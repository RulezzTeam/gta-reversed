# Function: `PointInPoly`

> **Qualified Name:** `CCollision::PointInPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2fd4` |
| **Signature** | `bool PointInPoly(CVector * pP, CColTriangle * pPoly, CVector * pNormal, CVector * pV)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x4a2fd4` .. `0x4a313f` |

## Function Metadata

**Comment:**

Collision.cpp:7533
DWARF DIE: 4a7217
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2fd4
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool PointInPoly(CVector * pP, CColTriangle * pPoly, CVector * pNormal, CVector * pV)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CVector * | CVector
 * TYPE: CColTriangle * | CColTriangle
 */

/* Collision.cpp:7533
   DWARF DIE: 4a7217
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::PointInPoly(CVector *pP,CColTriangle *pPoly,CVector *pNormal,CVector *pV)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: bool[3] b@[???]
                       Unresolved local var: int32 principleAxis@[???]
                       Begin: inline int32 GetPrincipleAxis(CVector * pNormal) */
  bVar3 = false;
  fVar8 = ABS((pNormal->super_RwV3d).y);
  fVar9 = ABS((pNormal->super_RwV3d).z);
  fVar7 = ABS((pNormal->super_RwV3d).x);
  bVar6 = 2;
  if (fVar8 <= fVar9) {
    bVar6 = 4;
  }
  bVar1 = false;
  bVar4 = true;
  bVar5 = false;
  if (fVar9 < fVar7) {
    bVar1 = false;
    bVar4 = false;
    bVar5 = true;
    if (!NAN(fVar7) && !NAN(fVar8)) {
      bVar1 = fVar7 < fVar8;
      bVar4 = fVar7 == fVar8;
      bVar5 = false;
    }
  }
  bVar2 = 0;
  if (bVar4 || bVar1 != bVar5) {
    bVar2 = bVar6;
  }
  if (bVar2 == 0) {
    fVar7 = pV[1].super_RwV3d.y;
    fVar8 = pV[1].super_RwV3d.z;
    fVar9 = (pV->super_RwV3d).y;
    fVar10 = (pV->super_RwV3d).z;
    fVar11 = (pP->super_RwV3d).y;
    fVar12 = (pP->super_RwV3d).z;
    fVar13 = pV[2].super_RwV3d.y;
    fVar14 = pV[2].super_RwV3d.z;
  }
  else {
    if (bVar2 != 4) {
      if (bVar2 == 2) {
        fVar8 = (pV->super_RwV3d).x;
        fVar9 = (pP->super_RwV3d).z;
        fVar10 = (pV->super_RwV3d).z;
        fVar11 = pV[1].super_RwV3d.x;
        fVar7 = (pP->super_RwV3d).x;
        fVar12 = pV[1].super_RwV3d.z;
        fVar14 = pV[2].super_RwV3d.x;
        fVar13 = pV[2].super_RwV3d.z;
        bVar2 = (fVar7 - fVar8) * (fVar12 - fVar10) - (fVar9 - fVar10) * (fVar11 - fVar8) <= 0.0;
        bVar3 = (fVar10 - fVar13) * (fVar7 - fVar14) - (fVar9 - fVar13) * (fVar8 - fVar14) <= 0.0;
        if ((fVar7 - fVar11) * (fVar13 - fVar12) - (fVar9 - fVar12) * (fVar14 - fVar11) <= 0.0 !=
            (bool)bVar2) {
          return false;
        }
      }
      goto LAB_004a3098;
    }
    fVar7 = pV[1].super_RwV3d.x;
    fVar8 = pV[1].super_RwV3d.y;
    fVar9 = (pV->super_RwV3d).x;
    fVar10 = (pV->super_RwV3d).y;
    fVar11 = (pP->super_RwV3d).x;
    fVar12 = (pP->super_RwV3d).y;
    fVar13 = pV[2].super_RwV3d.x;
    fVar14 = pV[2].super_RwV3d.y;
  }
  bVar2 = 0.0 <= (fVar11 - fVar9) * (fVar8 - fVar10) - (fVar12 - fVar10) * (fVar7 - fVar9);
  bVar3 = 0.0 <= (fVar10 - fVar14) * (fVar11 - fVar13) - (fVar12 - fVar14) * (fVar9 - fVar13);
  if (0.0 <= (fVar11 - fVar7) * (fVar14 - fVar8) - (fVar12 - fVar8) * (fVar13 - fVar7) !=
      (bool)bVar2) {
    return false;
  }
LAB_004a3098:
  return (bool)((bVar3 ^ bVar2 ^ 1) & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2fd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 1 | `0x4a2fd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a2fd4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a2fd4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a2fd4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2fd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2fd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4a2fd8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a2fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2fe0` | **COPY** | `(unique, 0x10000057, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x4a2fe4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 11 | `0x4a2fe8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 12 | `0x4a2fec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 13 | `0x4a2ff4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 14 | `0x4a2ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4a2ff4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a2ff4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 17 | `0x4a2ff4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 18 | `0x4a2ffc` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 19 | `0x4a2ffc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x4a2ffc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x4a2ffc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x4a2ffc` | **CBRANCH** | `` | `(ram, 0x4a3000, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a2ffc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x4a2ffc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x4a2ffc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x4a2ffc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 27 | `0x4a2ffc` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 28 | `0x4a2ffc` | **CBRANCH** | `` | `(ram, 0x4a3000, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4a2ffc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 30 | `0x4a2ffc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 31 | `0x4a2ffc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x4a2ffc` | **BOOL_AND** | `(unique, 0x10000047, 1)` | `(unique, 0x10000048, 1), (unique, 0x10000049, 1)` | Boolean AND |
| 33 | `0x4a2ffc` | **BOOL_NEGATE** | `(unique, 0x10000048, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 34 | `0x4a2ffc` | **BOOL_NEGATE** | `(unique, 0x10000049, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 35 | `0x4a3000` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 36 | `0x4a3000` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4a3000` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a3000` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a3000` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4a3000` | **BOOL_OR** | `(unique, 0x1000004a, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 41 | `0x4a3000` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100002f9, 1), (unique, 0x100002fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4a3000` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x4a3000` | **COPY** | `(unique, 0x100002f9, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 44 | `0x4a3000` | **COPY** | `(unique, 0x100002fa, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 45 | `0x4a3004` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x4a3004` | **CBRANCH** | `` | `(ram, 0x4a30a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4a3008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 48 | `0x4a300c` | **CBRANCH** | `` | `(ram, 0x4a30bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4a3010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 50 | `0x4a3014` | **CBRANCH** | `` | `(ram, 0x4a3098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4a3018` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 52 | `0x4a3018` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a3018` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a301c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4a301c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a301c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a3020` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x4a3020` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 59 | `0x4a3020` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a3020` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4a3020` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a3020` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a3020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a3024` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 65 | `0x4a3024` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a3024` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a3028` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x4a3028` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 69 | `0x4a3028` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4a3028` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a3028` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4a3028` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a3028` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4a3028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a302c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x4a302c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4a302c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a302c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a3030` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 80 | `0x4a3034` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 81 | `0x4a3038` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 82 | `0x4a303c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 83 | `0x4a3040` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 84 | `0x4a3044` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 85 | `0x4a3048` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 86 | `0x4a304c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 87 | `0x4a3050` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 88 | `0x4a3054` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 89 | `0x4a3058` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 90 | `0x4a305c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 91 | `0x4a3060` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 92 | `0x4a3064` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 93 | `0x4a3068` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x4a306c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 95 | `0x4a306c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 96 | `0x4a3070` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 97 | `0x4a3070` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 98 | `0x4a3078` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x4a3078` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 100 | `0x4a307c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 101 | `0x4a3084` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 102 | `0x4a308c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 103 | `0x4a3090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5d00, 1), (unique, 0x100002fb, 1)` | Integer inequality comparison (!=) |
| 104 | `0x4a3090` | **CAST** | `(unique, 0x100002fb, 1)` | `(unique, 0x5d00, 1)` | Type cast without changing bit representation |
| 105 | `0x4a3094` | **CBRANCH** | `` | `(ram, 0x4a3134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4a3098` | **INT_XOR** | `(unique, 0x1000003b, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | Bitwise exclusive OR |
| 107 | `0x4a3098` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000057, 1), (unique, 0x5d00, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4a3098` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x3b200, 1), (unique, 0x5d00, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4a309c` | **INT_XOR** | `(unique, 0x10000039, 1)` | `(unique, 0x1000003b, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 110 | `0x4a30a0` | **INT_AND** | `(unique, 0x100002fd, 1)` | `(unique, 0x10000039, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x4a30a0` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x100002fd, 1)` | Type cast without changing bit representation |
| 112 | `0x4a30a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x4a30a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 114 | `0x4a30a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x4a30a8` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4a30a8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a30a8` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4a30a8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a30a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a30a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a30ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 122 | `0x4a30ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x4a30ac` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a30ac` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a30ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4a30ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4a30b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 128 | `0x4a30b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x4a30b0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a30b0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a30b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4a30b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a30b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x4a30b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x4a30b4` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4a30b4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a30b4` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4a30b4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a30b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a30b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a30b8` | **BRANCH** | `` | `(ram, 0x4a30cc, 1)` | Unconditional jump to target address |
| 142 | `0x4a30bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 143 | `0x4a30bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x4a30bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4a30bc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4a30bc` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4a30bc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4a30bc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4a30bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4a30c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 151 | `0x4a30c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x4a30c0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4a30c0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4a30c0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4a30c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4a30c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 157 | `0x4a30c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x4a30c4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4a30c4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4a30c4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4a30c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4a30c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 163 | `0x4a30c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 164 | `0x4a30c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4a30c8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a30c8` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4a30c8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4a30c8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4a30c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4a30cc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 171 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4a30cc` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4a30d0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 180 | `0x4a30d4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 181 | `0x4a30d8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 182 | `0x4a30dc` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 183 | `0x4a30e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 184 | `0x4a30e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 185 | `0x4a30e8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 186 | `0x4a30ec` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 187 | `0x4a30f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 188 | `0x4a30f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 189 | `0x4a30f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 190 | `0x4a30fc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 191 | `0x4a3100` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x4a3104` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 193 | `0x4a3108` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 194 | `0x4a3108` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 195 | `0x4a310c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 196 | `0x4a310c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x4a3110` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 198 | `0x4a3114` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 199 | `0x4a3114` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 200 | `0x4a311c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 201 | `0x4a3124` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 202 | `0x4a312c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x100, 1), (unique, 0x100002fc, 1)` | Integer inequality comparison (!=) |
| 203 | `0x4a312c` | **CAST** | `(unique, 0x100002fc, 1)` | `(register, 0x100, 1)` | Type cast without changing bit representation |
| 204 | `0x4a3130` | **CBRANCH** | `` | `(ram, 0x4a3098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4a313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 206 | `0x4a313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x4a313c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x4a313c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | ? | — | 25 | 69 | 44 |
| fVar9 | (register, 0x5040, 4) | ? | — | 391 | 754 | 363 |
| fVar9 | (register, 0x5040, 4) | ? | — | 351 | 754 | 403 |
| fVar9 | (register, 0x5040, 4) | ? | — | 547 | 754 | 207 |
| fVar9 | (register, 0x5040, 4) | ? | — | 131 | 207 | 76 |
| fVar10 | (register, 0x5060, 4) | ? | — | 386 | 769 | 383 |
| fVar10 | (register, 0x5060, 4) | ? | — | 357 | 769 | 412 |
| fVar10 | (register, 0x5060, 4) | ? | — | 553 | 769 | 216 |
| fVar10 | (register, 0x5060, 4) | ? | — | 137 | 202 | 65 |
| fVar11 | (register, 0x5080, 4) | ? | — | 396 | 784 | 388 |
| fVar11 | (register, 0x5080, 4) | ? | — | 363 | 784 | 421 |
| fVar11 | (register, 0x5080, 4) | ? | — | 559 | 784 | 225 |
| fVar11 | (register, 0x5080, 4) | ? | — | 143 | 217 | 74 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 386 | 799 | 413 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 369 | 799 | 430 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 565 | 799 | 234 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 155 | 197 | 42 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 431 | 814 | 383 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 375 | 814 | 439 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 571 | 814 | 243 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 167 | 207 | 40 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 406 | 829 | 423 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 381 | 829 | 448 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 577 | 829 | 252 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 161 | 227 | 66 |
| bVar1 | (register, 0x100, 1) | ? | — | 92 | 636 | 544 |
| bVar1 | (register, 0x100, 1) | ? | — | 71 | 636 | 565 |
| bVar1 | (register, 0x100, 1) | ? | — | 79 | 636 | 557 |
| bVar1 | (register, 0x100, 1) | ? | — | 87 | 636 | 549 |
| bVar2 | (unique, 0x5d00, 1) | ? | — | 279 | 1101 | 822 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 99 | 1002 | 903 |
| bVar2 | (unique, 0x100002f9, 1) | ? | — | 1002 | 1099 | 97 |
| bVar2 | (unique, 0x100002fa, 1) | ? | — | 1002 | 1100 | 98 |
| bVar2 | (register, 0x100, 1) | ? | — | 950 | 1102 | 152 |
| bVar2 | (register, 0x4040, 1) | ? | — | 324 | 997 | 673 |
| bVar3 | (unique, 0x5d00, 1) | ? | — | 311 | 990 | 679 |
| bVar3 | (unique, 0x10000057, 1) | ? | — | 990 | 1011 | 21 |
| bVar3 | (register, 0x100, 1) | ? | — | 958 | 990 | 32 |
| bVar3 | (register, 0x4048, 1) | ? | — | 324 | 990 | 666 |
| bVar4 | (register, 0x101, 1) | ? | — | 648 | 981 | 333 |
| bVar4 | (register, 0x101, 1) | ? | — | 73 | 648 | 575 |
| bVar4 | (register, 0x101, 1) | ? | — | 80 | 648 | 568 |
| bVar4 | (register, 0x101, 1) | ? | — | 88 | 648 | 560 |
| bVar5 | (register, 0x103, 1) | ? | — | 92 | 672 | 580 |
| bVar5 | (register, 0x103, 1) | ? | — | 77 | 672 | 595 |
| bVar5 | (register, 0x103, 1) | ? | — | 82 | 672 | 590 |
| bVar5 | (register, 0x103, 1) | ? | — | 90 | 672 | 582 |
| bVar6 | (unique, 0x3b200, 1) | ? | — | 1003 | 1100 | 97 |
| bVar6 | (register, 0x4040, 1) | ? | — | 1003 | 1004 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 1003 | 1005 | 2 |
| fVar7 | (register, 0x5000, 4) | ? | — | 30 | 88 | 58 |
| fVar7 | (register, 0x5000, 4) | ? | — | 391 | 724 | 333 |
| fVar7 | (register, 0x5000, 4) | ? | — | 339 | 724 | 385 |
| fVar7 | (register, 0x5000, 4) | ? | — | 535 | 724 | 189 |
| fVar7 | (register, 0x5000, 4) | ? | — | 149 | 222 | 73 |
| fVar8 | (register, 0x5020, 4) | ? | — | 20 | 88 | 68 |
| fVar8 | (register, 0x5020, 4) | ? | — | 401 | 739 | 338 |
| fVar8 | (register, 0x5020, 4) | ? | — | 345 | 739 | 394 |
| fVar8 | (register, 0x5020, 4) | ? | — | 541 | 739 | 198 |
| fVar8 | (register, 0x5020, 4) | ? | — | 125 | 227 | 102 |
| pP | (register, 0x4000, 8) | ? | — | 1018 | 1062 | 44 |
| pNormal | (register, 0x4010, 8) | ? | — | 1012 | 1015 | 3 |
| pPoly | (register, 0x4008, 8) | ? | — | — | — | — |
| pV | (register, 0x4018, 8) | ? | — | 1017 | 1066 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pP | CVector * | 1 |
| pNormal | CVector * | 1 |
| pPoly | CColTriangle * | 1 |
| pV | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | 0x4a30cc | FLOAT_SUB@0x4a30d0, FLOAT_SUB@0x4a30d4, FLOAT_SUB@0x4a30f8 |
| fVar10 | (register, 0x5060, 4) | 0x4a30cc | FLOAT_SUB@0x4a30cc, FLOAT_SUB@0x4a30d8, FLOAT_SUB@0x4a30e4 |
| fVar11 | (register, 0x5080, 4) | 0x4a30cc | FLOAT_SUB@0x4a30d4, FLOAT_SUB@0x4a30ec, FLOAT_SUB@0x4a30f4 |
| fVar12 | (register, 0x50a0, 4) | 0x4a30cc | FLOAT_SUB@0x4a30cc, FLOAT_SUB@0x4a30e0, FLOAT_SUB@0x4a30e8 |
| fVar13 | (register, 0x50c0, 4) | 0x4a30cc | FLOAT_SUB@0x4a30f0, FLOAT_SUB@0x4a30f4, FLOAT_SUB@0x4a30f8 |
| fVar14 | (register, 0x50e0, 4) | 0x4a30cc | FLOAT_SUB@0x4a30dc, FLOAT_SUB@0x4a30e4, FLOAT_SUB@0x4a30e8 |
| bVar1 | (register, 0x100, 1) | 0x4a3000 | INT_NOTEQUAL@0x4a3000 |
| bVar2 | (unique, 0x3b200, 1) | 0x4a3000 | INT_EQUAL@0x4a3004, INT_NOTEQUAL@0x4a3008, INT_EQUAL@0x4a3010, MULTIEQUAL@0x4a3098 |
| bVar2 | (register, 0x4040, 1) | 0x4a3098 | INT_XOR@0x4a3098 |
| bVar3 | (register, 0x4048, 1) | 0x4a3098 | INT_XOR@0x4a3098 |
| bVar4 | (register, 0x101, 1) | 0x4a3000 | BOOL_OR@0x4a3000 |
| bVar5 | (register, 0x103, 1) | 0x4a3000 | INT_NOTEQUAL@0x4a3000 |
| bVar6 | (unique, 0x3b200, 1) | 0x4a2ff4 | COPY@0x4a3000 |
| fVar7 | (register, 0x5000, 4) | 0x4a30cc | FLOAT_SUB@0x4a30d0, FLOAT_SUB@0x4a30ec, FLOAT_SUB@0x4a30f0 |
| fVar8 | (register, 0x5020, 4) | 0x4a30cc | FLOAT_SUB@0x4a30d8, FLOAT_SUB@0x4a30dc, FLOAT_SUB@0x4a30e0 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 191

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2fd4 | — |
| block_1 | BlockNode | B1 | 0x4a2ff4 | — |
| block_2 | BlockNode | B2 | 0x4a2ff4 | — |
| block_3 | BlockNode | B3 | 0x4a2ffc | — |
| block_4 | BlockNode | B4 | 0x4a2ffc | — |
| block_5 | BlockNode | B5 | 0x4a3000 | — |
| block_6 | BlockNode | B6 | 0x4a3000 | — |
| block_7 | BlockNode | B7 | 0x4a3000 | — |
| block_8 | BlockNode | B8 | 0x4a30a8 | — |
| block_9 | BlockNode | B9 | 0x4a3008 | — |
| block_10 | BlockNode | B10 | 0x4a3010 | — |
| block_11 | BlockNode | B11 | 0x4a3018 | — |
| block_12 | BlockNode | B12 | 0x4a3134 | — |
| block_13 | BlockNode | B13 | 0x4a30bc | — |
| block_14 | BlockNode | B14 | 0x4a30cc | — |
| block_15 | BlockNode | B15 | 0x4a3134 | — |
| block_16 | BlockNode | B16 | 0x4a3098 | — |
| stmt_0 | StmtNode | load | 0x4a2fd4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a2fd4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a2fd4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2fd4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2fd4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2fd4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a2fd8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2fd8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2fd8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2fe0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2fe4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a2fe8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a2fec | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2ff4 | 13 |
| expr_27 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4a2ff4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2ff4 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (register, 0x4040, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2ff4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2ff4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2ffc | 18 |
| expr_37 | ExprNode | (unique, 0x138c00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2ffc | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2ffc | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a2ffc | 21 |
| expr_43 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4a2ffc | 22 |
| expr_45 | ExprNode | None (ram, 0x4a3000, 1), (unique, 0x138c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2ffc | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2ffc | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2ffc | 25 |
| expr_51 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2ffc | 26 |
| expr_53 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a2ffc | 27 |
| expr_55 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4a2ffc | 28 |
| expr_57 | ExprNode | None (ram, 0x4a3000, 1), (unique, 0x10000047, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2ffc | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2ffc | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2ffc | 31 |
| expr_63 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2ffc | 32 |
| expr_65 | ExprNode | (unique, 0x10000047, 1) (unique, 0x10000048, 1), (unique, 0x10000049, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2ffc | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 1) (unique, 0x1b500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2ffc | 34 |
| expr_69 | ExprNode | (unique, 0x10000049, 1) (unique, 0x1b600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3000 | 35 |
| expr_71 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4a3000 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3000 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3000 | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4a3000 | 39 |
| expr_79 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4a3000 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004a, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a3000 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100002f9, 1), (unique, 0x100002fa, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3000 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a3000 | 43 |
| expr_87 | ExprNode | (unique, 0x100002f9, 1) (unique, 0x3b200, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3000 | 44 |
| expr_89 | ExprNode | (unique, 0x100002fa, 1) (unique, 0x3b200, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3004 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x4a3004 | 46 |
| expr_93 | ExprNode | None (ram, 0x4a30a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a3008 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 1), (const, 0x4, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4a300c | 48 |
| expr_97 | ExprNode | None (ram, 0x4a30bc, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a3010 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 1), (const, 0x2, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x4a3014 | 50 |
| expr_101 | ExprNode | None (ram, 0x4a3098, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4a3018 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3018 | 52 |
| expr_105 | ExprNode | (unique, 0x10000080, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a3018 | 53 |
| expr_107 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4a301c | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a301c | 55 |
| expr_111 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a301c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4a3020 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4a3020 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a3020 | 59 |
| expr_119 | ExprNode | (unique, 0x10000098, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a3020 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a3020 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3020 | 62 |
| expr_125 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a3020 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4a3024 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a3024 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3024 | 66 |
| expr_133 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4a3028 | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4a3028 | 68 |
| expr_137 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3028 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a3028 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a3028 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a3028 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a3028 | 73 |
| expr_147 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a3028 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4a302c | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a302c | 76 |
| expr_153 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a302c | 77 |
| expr_155 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a302c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a3030 | 79 |
| expr_159 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a3034 | 80 |
| expr_161 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a3038 | 81 |
| expr_163 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a303c | 82 |
| expr_165 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a3040 | 83 |
| expr_167 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a3044 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a3048 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a304c | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a3050 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a3054 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a3058 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a305c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a3060 | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a3064 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a3068 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a306c | 94 |
| expr_189 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a306c | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a3070 | 96 |
| expr_193 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5280, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a3070 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a3078 | 98 |
| expr_197 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a3078 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a307c | 100 |
| expr_201 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a3084 | 101 |
| expr_203 | ExprNode | (unique, 0x5d00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a308c | 102 |
| expr_205 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a3090 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x5d00, 1), (unique, 0x100002fb, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a3090 | 104 |
| expr_209 | ExprNode | (unique, 0x100002fb, 1) (unique, 0x5d00, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4a3094 | 105 |
| expr_211 | ExprNode | None (ram, 0x4a3134, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a3098 | 106 |
| expr_213 | ExprNode | (unique, 0x1000003b, 1) (register, 0x4048, 1), (register, 0x4040, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a3098 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 1) (unique, 0x10000057, 1), (unique, 0x5d00, 1), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x4a3098 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 1) (unique, 0x3b200, 1), (unique, 0x5d00, 1), (register, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x4a309c | 109 |
| expr_219 | ExprNode | (unique, 0x10000039, 1) (unique, 0x1000003b, 1), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a30a0 | 110 |
| expr_221 | ExprNode | (unique, 0x100002fd, 1) (unique, 0x10000039, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a30a0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (unique, 0x100002fd, 1) | — | — |
| stmt_224 | StmtNode | return | 0x4a30a4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | load | 0x4a30a8 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4a30a8 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a30a8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000100, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a30a8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a30a8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000118, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a30a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a30a8 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a30a8 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4a30ac | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4a30ac | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a30ac | 123 |
| expr_247 | ExprNode | (unique, 0x10000130, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a30ac | 124 |
| expr_249 | ExprNode | (unique, 0x10000140, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a30ac | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000130, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a30ac | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4a30b0 | 127 |
| expr_255 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4a30b0 | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a30b0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a30b0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a30b0 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a30b0 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4a30b4 | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4a30b4 | 134 |
| expr_269 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a30b4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000170, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a30b4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a30b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000188, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a30b4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a30b4 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a30b4 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4a30b8 | 141 |
| expr_283 | ExprNode | None (ram, 0x4a30cc, 1) | — | — |
| stmt_284 | StmtNode | load | 0x4a30bc | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4a30bc | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a30bc | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a30bc | 145 |
| expr_291 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a30bc | 146 |
| expr_293 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a30bc | 147 |
| expr_295 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a30bc | 148 |
| expr_297 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a30bc | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b8, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4a30c0 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4a30c0 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a30c0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a30c0 | 153 |
| expr_307 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a30c0 | 154 |
| expr_309 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a30c0 | 155 |
| expr_311 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4a30c4 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4a30c4 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a30c4 | 158 |
| expr_317 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a30c4 | 159 |
| expr_319 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a30c4 | 160 |
| expr_321 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a30c4 | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4a30c8 | 162 |
| expr_325 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4a30c8 | 163 |
| expr_327 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a30c8 | 164 |
| expr_329 | ExprNode | (unique, 0xef00, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a30c8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000200, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a30c8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000208, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a30c8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a30c8 | 168 |
| expr_337 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a30c8 | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a30cc | 170 |
| expr_341 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a30cc | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a30cc | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a30cc | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a30cc | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a30cc | 175 |
| expr_351 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a30cc | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a30cc | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a30cc | 178 |
| expr_357 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a30d0 | 179 |
| expr_359 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a30d4 | 180 |
| expr_361 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a30d8 | 181 |
| expr_363 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a30dc | 182 |
| expr_365 | ExprNode | (register, 0x5280, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a30e0 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a30e4 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a30e8 | 185 |
| expr_371 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a30ec | 186 |
| expr_373 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a30f0 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a30f4 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a30f8 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a30fc | 190 |
| expr_381 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a3100 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a3104 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a3108 | 193 |
| expr_387 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a3108 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a310c | 195 |
| expr_391 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5280, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a310c | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a3110 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a3114 | 198 |
| expr_397 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a3114 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a311c | 200 |
| expr_401 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a3124 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a312c | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x100, 1), (unique, 0x100002fc, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a312c | 203 |
| expr_407 | ExprNode | (unique, 0x100002fc, 1) (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x4a3130 | 204 |
| expr_409 | ExprNode | None (ram, 0x4a3098, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | return | 0x4a313c | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a313c | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a313c | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | return | 0x4a313c | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2fd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 1 | 0x4a2fd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a2fd4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a2fd4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a2fd4 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a2fd4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a2fd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4a2fd8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a2fd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a2fe0 | (unique, 0x10000057, 1) = copy((const, 0x0, 1)) | (unique, 0x10000057, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x4a2fe4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x4a2fe8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x4a2fec | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x4a2ff4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x4a2ff4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 15 | 0x4a2ff4 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (register, 0x4040, 1) | inferred |
| 16 | 0x4a2ff4 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 17 | 0x4a2ff4 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 18 | 0x4a2ffc | (unique, 0x138c00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x138c00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4a2ffc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x4a2ffc | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x4a2ffc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x4a2ffc | if ((unique, 0x138c00, 1)) goto (ram, 0x4a3000, 1) |  | (ram, 0x4a3000, 1), (unique, 0x138c00, 1) | inferred |
| 23 | 0x4a2ffc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x4a2ffc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x4a2ffc | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x4a2ffc | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 27 | 0x4a2ffc | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 28 | 0x4a2ffc | if ((unique, 0x10000047, 1)) goto (ram, 0x4a3000, 1) |  | (ram, 0x4a3000, 1), (unique, 0x10000047, 1) | inferred |
| 29 | 0x4a2ffc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x4a2ffc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x4a2ffc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x4a2ffc | (unique, 0x10000047, 1) = bool_and((unique, 0x10000048, 1), (unique, 0x10000049, 1)) | (unique, 0x10000047, 1) | (unique, 0x10000048, 1), (unique, 0x10000049, 1) | inferred |
| 33 | 0x4a2ffc | (unique, 0x10000048, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000048, 1) | (unique, 0x1b500, 1) | inferred |
| 34 | 0x4a2ffc | (unique, 0x10000049, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000049, 1) | (unique, 0x1b600, 1) | inferred |
| 35 | 0x4a3000 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 36 | 0x4a3000 | if ((unique, 0x1000004a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000004a, 1) | inferred |
| 37 | 0x4a3000 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 38 | 0x4a3000 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 39 | 0x4a3000 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 40 | 0x4a3000 | (unique, 0x1000004a, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000004a, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 41 | 0x4a3000 | (unique, 0x3b200, 1) = phi((unique, 0x100002f9, 1), (unique, 0x100002fa, 1)) | (unique, 0x3b200, 1) | (unique, 0x100002f9, 1), (unique, 0x100002fa, 1) | inferred |
| 42 | 0x4a3000 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x4a3000 | (unique, 0x100002f9, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100002f9, 1) | (unique, 0x3b200, 1) | inferred |
| 44 | 0x4a3000 | (unique, 0x100002fa, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100002fa, 1) | (unique, 0x3b200, 1) | inferred |
| 45 | 0x4a3004 | (unique, 0x31500, 1) = int_equal((unique, 0x3b200, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x3b200, 1), (const, 0x0, 1) | inferred |
| 46 | 0x4a3004 | if ((unique, 0x31500, 1)) goto (ram, 0x4a30a8, 1) |  | (ram, 0x4a30a8, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x4a3008 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x3b200, 1), (const, 0x4, 1) | inferred |
| 48 | 0x4a300c | if ((register, 0x108, 1)) goto (ram, 0x4a30bc, 1) |  | (ram, 0x4a30bc, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4a3010 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x3b200, 1), (const, 0x2, 1) | inferred |
| 50 | 0x4a3014 | if ((register, 0x108, 1)) goto (ram, 0x4a3098, 1) |  | (ram, 0x4a3098, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4a3018 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 52 | 0x4a3018 | (unique, 0x10000080, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a3018 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a301c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4a301c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a301c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4a3020 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x4a3020 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 59 | 0x4a3020 | (unique, 0x10000098, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4a3020 | (unique, 0x1a2300, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 61 | 0x4a3020 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a3020 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a3020 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4a3024 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 65 | 0x4a3024 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a3024 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4a3028 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x4a3028 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 69 | 0x4a3028 | (unique, 0x100000c0, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000c0, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 70 | 0x4a3028 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a3028 | (unique, 0x1a2300, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 72 | 0x4a3028 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4a3028 | (unique, 0x10000260, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4a3028 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4a302c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x4a302c | (unique, 0x100000e8, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000e8, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 77 | 0x4a302c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a302c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 79 | 0x4a3030 | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x4a3034 | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x4a3038 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x4a303c | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x4a3040 | (register, 0x5280, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 84 | 0x4a3044 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 85 | 0x4a3048 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 86 | 0x4a304c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 87 | 0x4a3050 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x4a3054 | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 89 | 0x4a3058 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 90 | 0x4a305c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 91 | 0x4a3060 | (register, 0x50e0, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 92 | 0x4a3064 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x4a3068 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x4a306c | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 95 | 0x4a306c | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 96 | 0x4a3070 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 97 | 0x4a3070 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x4a3078 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4a3078 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x4a307c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 101 | 0x4a3084 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 102 | 0x4a308c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x4a3090 | (register, 0x108, 1) = int_notequal((unique, 0x5d00, 1), (unique, 0x100002fb, 1)) | (register, 0x108, 1) | (unique, 0x5d00, 1), (unique, 0x100002fb, 1) | inferred |
| 104 | 0x4a3090 | (unique, 0x100002fb, 1) = cast((unique, 0x5d00, 1)) | (unique, 0x100002fb, 1) | (unique, 0x5d00, 1) | inferred |
| 105 | 0x4a3094 | if ((register, 0x108, 1)) goto (ram, 0x4a3134, 1) |  | (ram, 0x4a3134, 1), (register, 0x108, 1) | inferred |
| 106 | 0x4a3098 | (unique, 0x1000003b, 1) = int_xor((register, 0x4048, 1), (register, 0x4040, 1)) | (unique, 0x1000003b, 1) | (register, 0x4048, 1), (register, 0x4040, 1) | inferred |
| 107 | 0x4a3098 | (register, 0x4048, 1) = phi((unique, 0x10000057, 1), (unique, 0x5d00, 1), (register, 0x100, 1)) | (register, 0x4048, 1) | (unique, 0x10000057, 1), (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 108 | 0x4a3098 | (register, 0x4040, 1) = phi((unique, 0x3b200, 1), (unique, 0x5d00, 1), (register, 0x100, 1)) | (register, 0x4040, 1) | (unique, 0x3b200, 1), (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 109 | 0x4a309c | (unique, 0x10000039, 1) = int_xor((unique, 0x1000003b, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x1000003b, 1), (const, 0x1, 1) | inferred |
| 110 | 0x4a30a0 | (unique, 0x100002fd, 1) = int_and((unique, 0x10000039, 1), (const, 0x1, 1)) | (unique, 0x100002fd, 1) | (unique, 0x10000039, 1), (const, 0x1, 1) | inferred |
| 111 | 0x4a30a0 | (register, 0x4000, 1) = cast((unique, 0x100002fd, 1)) | (register, 0x4000, 1) | (unique, 0x100002fd, 1) | inferred |
| 112 | 0x4a30a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x4a30a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 114 | 0x4a30a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x4a30a8 | (unique, 0x10000100, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000100, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 116 | 0x4a30a8 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a30a8 | (unique, 0x10000118, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000118, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 118 | 0x4a30a8 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4a30a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 120 | 0x4a30a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 121 | 0x4a30ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 122 | 0x4a30ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x4a30ac | (unique, 0x10000130, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4a30ac | (unique, 0x10000140, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4a30ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000130, 8), (const, 0x4, 8) | inferred |
| 126 | 0x4a30ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 127 | 0x4a30b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 128 | 0x4a30b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x4a30b0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4a30b0 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4a30b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 132 | 0x4a30b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 133 | 0x4a30b4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x4a30b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x4a30b4 | (unique, 0x10000170, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000170, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 136 | 0x4a30b4 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4a30b4 | (unique, 0x10000188, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000188, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 138 | 0x4a30b4 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4a30b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 140 | 0x4a30b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4a30b8 | branch((ram, 0x4a30cc, 1)) |  | (ram, 0x4a30cc, 1) | inferred |
| 142 | 0x4a30bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 143 | 0x4a30bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x4a30bc | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 145 | 0x4a30bc | (unique, 0x100001a8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4a30bc | (unique, 0x100001b0, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001b0, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 147 | 0x4a30bc | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4a30bc | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4a30bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b8, 8), (const, 0x4, 8) | inferred |
| 150 | 0x4a30c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 151 | 0x4a30c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x4a30c0 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4a30c0 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4a30c0 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4a30c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | inferred |
| 156 | 0x4a30c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 157 | 0x4a30c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x4a30c4 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4a30c4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4a30c4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4a30c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 162 | 0x4a30c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 163 | 0x4a30c8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 164 | 0x4a30c8 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 165 | 0x4a30c8 | (unique, 0x10000200, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4a30c8 | (unique, 0x10000208, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000208, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 167 | 0x4a30c8 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4a30c8 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4a30c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 170 | 0x4a30cc | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 171 | 0x4a30cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x4a30cc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x4a30cc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x4a30cc | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 175 | 0x4a30cc | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 176 | 0x4a30cc | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 177 | 0x4a30cc | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 178 | 0x4a30cc | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 179 | 0x4a30d0 | (register, 0x5260, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 180 | 0x4a30d4 | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 181 | 0x4a30d8 | (register, 0x5220, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x4a30dc | (register, 0x5280, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x4a30e0 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x4a30e4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 185 | 0x4a30e8 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 186 | 0x4a30ec | (register, 0x50e0, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x4a30f0 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x4a30f4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 189 | 0x4a30f8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 190 | 0x4a30fc | (register, 0x50c0, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 191 | 0x4a3100 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x4a3104 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x4a3108 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 194 | 0x4a3108 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 195 | 0x4a310c | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5280, 4) | inferred |
| 196 | 0x4a310c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x4a3110 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 198 | 0x4a3114 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 199 | 0x4a3114 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x4a311c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x4a3124 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x4a312c | (register, 0x108, 1) = int_notequal((register, 0x100, 1), (unique, 0x100002fc, 1)) | (register, 0x108, 1) | (register, 0x100, 1), (unique, 0x100002fc, 1) | inferred |
| 203 | 0x4a312c | (unique, 0x100002fc, 1) = cast((register, 0x100, 1)) | (unique, 0x100002fc, 1) | (register, 0x100, 1) | inferred |
| 204 | 0x4a3130 | if ((register, 0x108, 1)) goto (ram, 0x4a3098, 1) |  | (ram, 0x4a3098, 1), (register, 0x108, 1) | inferred |
| 205 | 0x4a313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 206 | 0x4a313c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x4a313c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x4a313c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2fd4\n0x4a2ff4"]
    BB1["Block 1\n0x4a2ff4\n0x4a2ff4"]
    BB2["Block 2\n0x4a2ff4\n0x4a2ffc"]
    BB3["Block 3\n0x4a2ffc\n0x4a2ffc"]
    BB4["Block 4\n0x4a2ffc\n0x4a2ffc"]
    BB5["Block 5\n0x4a3000\n0x4a3000"]
    BB6["Block 6\n0x4a3000\n0x4a3000"]
    BB7["Block 7\n0x4a3000\n0x4a3004"]
    BB8["Block 8\n0x4a30a8\n0x4a30b8"]
    BB9["Block 9\n0x4a3008\n0x4a300c"]
    BB10["Block 10\n0x4a3010\n0x4a3014"]
    BB11["Block 11\n0x4a3018\n0x4a3094"]
    BB12["Block 12\n0x4a3134\n0x4a313c"]
    BB13["Block 13\n0x4a30bc\n0x4a30c8"]
    BB14["Block 14\n0x4a30cc\n0x4a3130"]
    BB15["Block 15\n0x4a3134\n0x4a313c"]
    BB16["Block 16\n0x4a3098\n0x4a30a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2fd4 | 0x4a2ff4 | 0 | 2 |
| 1 | 0x4a2ff4 | 0x4a2ff4 | 1 | 1 |
| 2 | 0x4a2ff4 | 0x4a2ffc | 2 | 2 |
| 3 | 0x4a2ffc | 0x4a2ffc | 1 | 2 |
| 4 | 0x4a2ffc | 0x4a2ffc | 1 | 1 |
| 5 | 0x4a3000 | 0x4a3000 | 3 | 2 |
| 6 | 0x4a3000 | 0x4a3000 | 1 | 1 |
| 7 | 0x4a3000 | 0x4a3004 | 2 | 2 |
| 8 | 0x4a30a8 | 0x4a30b8 | 1 | 1 |
| 9 | 0x4a3008 | 0x4a300c | 1 | 2 |
| 10 | 0x4a3010 | 0x4a3014 | 1 | 2 |
| 11 | 0x4a3018 | 0x4a3094 | 1 | 2 |
| 12 | 0x4a3134 | 0x4a313c | 1 | 0 |
| 13 | 0x4a30bc | 0x4a30c8 | 1 | 1 |
| 14 | 0x4a30cc | 0x4a3130 | 2 | 2 |
| 15 | 0x4a3134 | 0x4a313c | 1 | 0 |
| 16 | 0x4a3098 | 0x4a30a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2fd4\n0x4a3007"]
    BB1["Block 1\n0x4a3008\n0x4a300f"]
    BB2["Block 2\n0x4a3010\n0x4a3017"]
    BB3["Block 3\n0x4a3018\n0x4a3097"]
    BB4["Block 4\n0x4a3098\n0x4a30a7"]
    BB5["Block 5\n0x4a30a8\n0x4a30bb"]
    BB6["Block 6\n0x4a30bc\n0x4a30cb"]
    BB7["Block 7\n0x4a30cc\n0x4a3133"]
    BB8["Block 8\n0x4a3134\n0x4a313f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2fd4 | 0x4a3007 | 13 |
| 1 | 0x4a3008 | 0x4a300f | 2 |
| 2 | 0x4a3010 | 0x4a3017 | 2 |
| 3 | 0x4a3018 | 0x4a3097 | 32 |
| 4 | 0x4a3098 | 0x4a30a7 | 4 |
| 5 | 0x4a30a8 | 0x4a30bb | 5 |
| 6 | 0x4a30bc | 0x4a30cb | 4 |
| 7 | 0x4a30cc | 0x4a3133 | 26 |
| 8 | 0x4a3134 | 0x4a313f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 13 |
| 7 | 14 |
| 7 | 15 |
| 7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pP | CVector * |
| parameter | pNormal | CVector * |
| parameter | pPoly | CColTriangle * |
| parameter | pV | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PointInPoly["PointInPoly"]
    SphereCastVersusVsPoly_caller["SphereCastVersusVsPoly"]
    SphereCastVersusVsPoly_caller --> PointInPoly
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ef0` | — | — | INDIRECTION | No | Yes |
| `0x8b14e8` | — | — | DATA | No | Yes |
| `0x4a388c` | CCollision::SphereCastVersusVsPoly | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

