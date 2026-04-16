# Function: `ProcessDiscCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e320` |
| **Signature** | `bool ProcessDiscCollision(CColPoint * tempTriCol, CMatrix * matBA, CColDisk * disk, CColPoint * colPoint, bool * lineCollision, float * lineRatio, CColPoint * lineColPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x49e320` .. `0x49e487` |

## Function Metadata

**Comment:**

Collision.cpp:2765
DWARF DIE: 49fe88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49e320
 * Signature: bool ProcessDiscCollision(CColPoint * tempTriCol, CMatrix * matBA, CColDisk * disk, CColPoint * colPoint, bool * lineCollision, float * lineRatio, CColPoint * lineColPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: operator= @ 0x329990 | CColPoint
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColDisk * | CColDisk
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool * | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* Collision.cpp:2765
   DWARF DIE: 49fe88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool ProcessDiscCollision
               (CColPoint *tempTriCol,CMatrix *matBA,CColDisk *disk,CColPoint *colPoint,
               bool *lineCollision,float *lineRatio,CColPoint *lineColPoint)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CVector CVar6;
  CVector CVar7;
  
                    /* Unresolved local var: bool bCollided@[???]
                       Unresolved local var: float fWheelOffsetCalc@[???]
                       Unresolved local var: CVector vecTempColPt@[???]
                       Unresolved local var: CVector vecTempColNorm@[???] */
  CVar6 = operator*(matBA,&tempTriCol->m_vecPosition);
  CVar7 = Multiply3x3(matBA,&tempTriCol->m_vecNormal);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar3 = (disk->m_vecThickness).super_RwV3d.x;
  fVar5 = (disk->m_vecThickness).super_RwV3d.y;
  fVar4 = (disk->m_vecThickness).super_RwV3d.z;
  if (ABS(CVar7.super_RwV3d.y * fVar5 + CVar7.super_RwV3d.x * fVar3 + fVar4 * CVar7.super_RwV3d.z) <
      0.77) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar2 = CVar6.super_RwV3d.y - (disk->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.y;
    fVar1 = CVar6.super_RwV3d.x - (disk->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (ABS(fVar5 * fVar2 + fVar1 * fVar3 +
            (CVar6.super_RwV3d.z - (disk->super_CColSphere).super_CSphere.m_vecCentre.super_RwV3d.z)
            * fVar4) < disk->m_fThickness) {
      fVar3 = (disk->super_CColSphere).super_CSphere.m_fRadius;
      fVar3 = CVar6.super_RwV3d.z + SQRT((fVar3 * fVar3 - fVar2 * fVar2) - fVar1 * fVar1);
      if (fVar3 < *lineRatio) {
        return false;
      }
      *lineCollision = true;
      *lineRatio = fVar3;
      CColPoint::operator=(lineColPoint,tempTriCol);
                    /* Begin: inline float GetDepth(CColPoint * this) */
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
      lineColPoint->m_fDepth = tempTriCol->m_fDepth;
      return false;
    }
  }
  if (((disk->super_CColSphere).m_data.m_nPieceType < 0x11) &&
     (colPoint->m_fDepth < tempTriCol->m_fDepth)) {
    CColPoint::operator=(colPoint,tempTriCol);
    fVar3 = tempTriCol->m_fDepth;
                    /* Begin: inline void SetSurfaceTypeB(CColPoint * this, uint8 nSurfaceType) */
    (colPoint->m_dataB).m_nSurfaceType = '<';
                    /* Begin: inline void SetDepth(CColPoint * this, float fDepth) */
    colPoint->m_fDepth = fVar3;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49e364` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x10000231, 8)` | Direct function call |
| 1 | `0x49e364` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x49e364` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x49e364` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x49e364` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x49e368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49e37c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x49e37c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x49e37c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x49e37c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x49e380` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 11 | `0x49e380` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x49e380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49e380` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49e380` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49e380` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49e380` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49e380` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49e384` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x49e384` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49e384` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49e384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49e390` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 23 | `0x49e394` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 24 | `0x49e394` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x49e398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x49e398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x49e39c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 28 | `0x49e3a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f451eb8, 4)` | Floating-point less-than |
| 29 | `0x49e3a4` | **CBRANCH** | `` | `(ram, 0x49e424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x49e3a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 31 | `0x49e3a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x49e3a8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49e3a8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49e3a8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49e3a8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49e3a8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49e3a8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49e3a8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49e3a8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49e3a8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49e3a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49e3ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x49e3ac` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49e3ac` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49e3ac` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49e3ac` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49e3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49e3b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x49e3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49e3b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x49e3b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 52 | `0x49e3bc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x49e3c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x49e3c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 55 | `0x49e3c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x49e3c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 57 | `0x49e3c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x49e3cc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 59 | `0x49e3d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 60 | `0x49e3d4` | **CBRANCH** | `` | `(ram, 0x49e424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x49e3d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x49e3d8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49e3d8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49e3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49e3dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x49e3e0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x49e3e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 68 | `0x49e3e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 69 | `0x49e3e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x49e3e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 71 | `0x49e3ec` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 72 | `0x49e3f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 73 | `0x49e3f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 74 | `0x49e3f8` | **CBRANCH** | `` | `(ram, 0x49e464, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x49e408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x49e40c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x49e410` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4030, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x49e414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x49e414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x49e41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 81 | `0x49e41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4030, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49e424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x49e424` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49e424` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49e424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x49e42c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 87 | `0x49e42c` | **CBRANCH** | `` | `(ram, 0x49e464, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x49e430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x49e430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49e434` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x49e434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49e43c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 93 | `0x49e43c` | **CBRANCH** | `` | `(ram, 0x49e464, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x49e448` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4018, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x49e44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x49e44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49e458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x3c, 1)` | Store value to memory address |
| 98 | `0x49e458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x49e458` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x49e45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x49e45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x49e484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 103 | `0x49e484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x49e484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x49e484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 106 | `0x49e484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x49e484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x49e484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x49e484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tempTriCol | (register, 0x4000, 8) | ? | — | 247 | 1028 | 781 |
| disk | (register, 0x4010, 8) | ? | — | 962 | 978 | 16 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 76 | 156 | 80 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 49 | 373 | 324 |
| matBA | (register, 0x4008, 8) | ? | — | 49 | 68 | 19 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 68 | 377 | 309 |
| lineCollision | (register, 0x4020, 8) | ? | — | 243 | 243 | 0 |
| colPoint | (register, 0x4018, 8) | ? | — | 348 | 985 | 637 |
| lineColPoint | (register, 0x4030, 8) | ? | — | 247 | 977 | 730 |
| lineRatio | (register, 0x4028, 8) | ? | — | 207 | 245 | 38 |
| fVar1 | (register, 0x5000, 4) | ? | — | 151 | 212 | 61 |
| fVar2 | (register, 0x5020, 4) | ? | — | 146 | 195 | 49 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 350 | 360 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 219 | 860 | 641 |
| fVar3 | (register, 0x5040, 4) | ? | — | 190 | 200 | 10 |
| fVar3 | (register, 0x5060, 4) | ? | — | 70 | 166 | 96 |
| fVar4 | (register, 0x5080, 4) | ? | — | 82 | 168 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tempTriCol | CColPoint * | 1 |
| disk | CColDisk * | 1 |
| matBA | CMatrix * | 1 |
| lineCollision | bool * | 1 |
| colPoint | CColPoint * | 1 |
| lineColPoint | CColPoint * | 1 |
| lineRatio | float * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49e320 | — |
| block_1 | BlockNode | B1 | 0x49e3a8 | — |
| block_2 | BlockNode | B2 | 0x49e3d8 | — |
| block_3 | BlockNode | B3 | 0x49e3fc | — |
| block_4 | BlockNode | B4 | 0x49e464 | — |
| block_5 | BlockNode | B5 | 0x49e424 | — |
| block_6 | BlockNode | B6 | 0x49e430 | — |
| block_7 | BlockNode | B7 | 0x49e440 | — |
| block_8 | BlockNode | B8 | 0x49e464 | — |
| stmt_0 | StmtNode | call | 0x49e364 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x100... | — | — |
| stmt_2 | StmtNode | assignment | 0x49e364 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49e364 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49e364 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49e364 | 4 |
| expr_9 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49e368 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x49e37c | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x237... | — | — |
| stmt_14 | StmtNode | assignment | 0x49e37c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49e37c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49e37c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x49e380 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_22 | StmtNode | load | 0x49e380 | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49e380 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49e380 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49e380 | 14 |
| expr_29 | ExprNode | (unique, 0x10000086, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49e380 | 15 |
| expr_31 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49e380 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49e380 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013e, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49e384 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49e384 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49e384 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49e384 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49e390 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49e394 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49e394 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49e398 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49e398 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49e39c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49e3a0 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f451eb8, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x49e3a4 | 29 |
| expr_59 | ExprNode | None (ram, 0x49e424, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | load | 0x49e3a8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_62 | StmtNode | load | 0x49e3a8 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49e3a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49e3a8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49e3a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49e3a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49e3a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49e3a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49e3a8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49e3a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49e3a8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49e3a8 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f6, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x49e3ac | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49e3ac | 43 |
| expr_87 | ExprNode | (unique, 0x100000be, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49e3ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49e3ac | 45 |
| expr_91 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49e3ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49e3ac | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x49e3b0 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49e3b0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49e3b4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49e3b8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49e3bc | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49e3c0 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49e3c4 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49e3c4 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49e3c8 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49e3c8 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49e3cc | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49e3d0 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x49e3d4 | 60 |
| expr_121 | ExprNode | None (ram, 0x49e424, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x49e3d8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49e3d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49e3d8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49e3d8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49e3dc | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49e3e0 | 66 |
| expr_133 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49e3e0 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | load | 0x49e3e4 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49e3e8 | 69 |
| expr_139 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49e3e8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49e3ec | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49e3f0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49e3f4 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x49e3f8 | 74 |
| expr_149 | ExprNode | None (ram, 0x49e464, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | store | 0x49e408 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | store | 0x49e40c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x49e410 | 77 |
| expr_155 | ExprNode | None (ram, 0x329990, 8), (register, 0x4030, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x49e414 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49e414 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | store | 0x49e41c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49e41c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4030, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | load | 0x49e424 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49e424 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49e424 | 84 |
| expr_169 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49e424 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49e42c | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x11, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x49e42c | 87 |
| expr_175 | ExprNode | None (ram, 0x49e464, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x49e430 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49e430 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | load | 0x49e434 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49e434 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49e43c | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x49e43c | 93 |
| expr_187 | ExprNode | None (ram, 0x49e464, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | call | 0x49e448 | 94 |
| expr_189 | ExprNode | None (ram, 0x329990, 8), (register, 0x4018, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | load | 0x49e44c | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49e44c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | store | 0x49e458 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x3c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x49e458 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x23, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49e458 | 99 |
| expr_199 | ExprNode | (unique, 0x10000126, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x49e45c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49e45c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | return | 0x49e484 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x49e484 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x49e484 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | return | 0x49e484 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x49e484 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | return | 0x49e484 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x49e484 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | return | 0x49e484 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49e364 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4008, 8), (unique, 0x10000231, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x10000231, 8) | inferred |
| 1 | 0x49e364 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x49e364 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x49e364 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x49e364 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x49e368 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x49e37c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x49e37c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 8 | 0x49e37c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x49e37c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x49e380 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 11 | 0x49e380 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x49e380 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 13 | 0x49e380 | (unique, 0x1000007e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49e380 | (unique, 0x10000086, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x10000086, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 15 | 0x49e380 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49e380 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49e380 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013e, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49e384 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x49e384 | (unique, 0x10000096, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x10000096, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 20 | 0x49e384 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49e384 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 22 | 0x49e390 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x49e394 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x49e394 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x49e398 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x49e398 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x49e39c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x49e3a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f451eb8, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f451eb8, 4) | inferred |
| 29 | 0x49e3a4 | if ((register, 0x100, 1)) goto (ram, 0x49e424, 1) |  | (ram, 0x49e424, 1), (register, 0x100, 1) | inferred |
| 30 | 0x49e3a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 31 | 0x49e3a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x49e3a8 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49e3a8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49e3a8 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49e3a8 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 36 | 0x49e3a8 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49e3a8 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49e3a8 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49e3a8 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49e3a8 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49e3a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f6, 8), (const, 0x4, 8) | inferred |
| 42 | 0x49e3ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x49e3ac | (unique, 0x100000be, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x49e3ac | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 45 | 0x49e3ac | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 46 | 0x49e3ac | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 47 | 0x49e3ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 48 | 0x49e3b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x49e3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 50 | 0x49e3b4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x49e3b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x49e3bc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x49e3c0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x49e3c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x49e3c4 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x49e3c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 57 | 0x49e3c8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x49e3cc | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 59 | 0x49e3d0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 60 | 0x49e3d4 | if ((register, 0x100, 1)) goto (ram, 0x49e424, 1) |  | (ram, 0x49e424, 1), (register, 0x100, 1) | inferred |
| 61 | 0x49e3d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x49e3d8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49e3d8 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 64 | 0x49e3d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0xc, 8) | inferred |
| 65 | 0x49e3dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x49e3e0 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x49e3e0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x49e3e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 69 | 0x49e3e8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x49e3e8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 71 | 0x49e3ec | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x49e3f0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x49e3f4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x49e3f8 | if ((register, 0x100, 1)) goto (ram, 0x49e464, 1) |  | (ram, 0x49e464, 1), (register, 0x100, 1) | inferred |
| 75 | 0x49e408 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 76 | 0x49e40c | *((register, 0x4028, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | exact |
| 77 | 0x49e410 | (ram, 0x329990, 8)((register, 0x4030, 8), (register, 0x4000, 8)) |  | (ram, 0x329990, 8), (register, 0x4030, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x49e414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x49e414 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x49e41c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 81 | 0x49e41c | (unique, 0xc000, 8) = ptrsub((register, 0x4030, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4030, 8), (const, 0x28, 8) | inferred |
| 82 | 0x49e424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x49e424 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x49e424 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 85 | 0x49e424 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0x1, 8) | inferred |
| 86 | 0x49e42c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x11, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x11, 1) | inferred |
| 87 | 0x49e42c | if ((unique, 0x1d00, 1)) goto (ram, 0x49e464, 1) |  | (ram, 0x49e464, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x49e430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x49e430 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x49e434 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x49e434 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 92 | 0x49e43c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x49e43c | if ((unique, 0x2b00, 1)) goto (ram, 0x49e464, 1) |  | (ram, 0x49e464, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x49e448 | (ram, 0x329990, 8)((register, 0x4018, 8), (register, 0x4000, 8)) |  | (ram, 0x329990, 8), (register, 0x4018, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x49e44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x49e44c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 97 | 0x49e458 | *((unique, 0x10000126, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x3c, 1) | exact |
| 98 | 0x49e458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x23, 8) | inferred |
| 99 | 0x49e458 | (unique, 0x10000126, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x49e45c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x49e45c | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 102 | 0x49e484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 103 | 0x49e484 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x49e484 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x49e484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 106 | 0x49e484 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x49e484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x49e484 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x49e484 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x49e320\n0x49e3a4"]
    BB1["Block 1\n0x49e3a8\n0x49e3d4"]
    BB2["Block 2\n0x49e3d8\n0x49e3f8"]
    BB3["Block 3\n0x49e3fc\n0x49e484"]
    BB4["Block 4\n0x49e464\n0x49e484"]
    BB5["Block 5\n0x49e424\n0x49e42c"]
    BB6["Block 6\n0x49e430\n0x49e43c"]
    BB7["Block 7\n0x49e440\n0x49e484"]
    BB8["Block 8\n0x49e464\n0x49e484"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e320 | 0x49e3a4 | 0 | 2 |
| 1 | 0x49e3a8 | 0x49e3d4 | 1 | 2 |
| 2 | 0x49e3d8 | 0x49e3f8 | 1 | 2 |
| 3 | 0x49e3fc | 0x49e484 | 1 | 0 |
| 4 | 0x49e464 | 0x49e484 | 1 | 0 |
| 5 | 0x49e424 | 0x49e42c | 2 | 2 |
| 6 | 0x49e430 | 0x49e43c | 1 | 2 |
| 7 | 0x49e440 | 0x49e484 | 1 | 0 |
| 8 | 0x49e464 | 0x49e484 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x49e320\n0x49e3a7"]
    BB1["Block 1\n0x49e3a8\n0x49e3d7"]
    BB2["Block 2\n0x49e3d8\n0x49e3fb"]
    BB3["Block 3\n0x49e3fc\n0x49e423"]
    BB4["Block 4\n0x49e424\n0x49e42f"]
    BB5["Block 5\n0x49e430\n0x49e43f"]
    BB6["Block 6\n0x49e440\n0x49e463"]
    BB7["Block 7\n0x49e464\n0x49e467"]
    BB8["Block 8\n0x49e468\n0x49e487"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49e320 | 0x49e3a7 | 34 |
| 1 | 0x49e3a8 | 0x49e3d7 | 12 |
| 2 | 0x49e3d8 | 0x49e3fb | 9 |
| 3 | 0x49e3fc | 0x49e423 | 10 |
| 4 | 0x49e424 | 0x49e42f | 3 |
| 5 | 0x49e430 | 0x49e43f | 4 |
| 6 | 0x49e440 | 0x49e463 | 9 |
| 7 | 0x49e464 | 0x49e467 | 1 |
| 8 | 0x49e468 | 0x49e487 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tempTriCol | CColPoint * |
| parameter | disk | CColDisk * |
| parameter | matBA | CMatrix * |
| parameter | lineCollision | bool * |
| parameter | colPoint | CColPoint * |
| parameter | lineColPoint | CColPoint * |
| parameter | lineRatio | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x329990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329990, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessDiscCollision["ProcessDiscCollision"]
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessDiscCollision
    operator__callee["operator*"]
    ProcessDiscCollision -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessDiscCollision -->|"call"| Multiply3x3_callee
    operator__callee["operator="]
    ProcessDiscCollision -->|"call"| operator__callee
    operator__callee["operator="]
    ProcessDiscCollision -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessColModels` | `CCollision` | `0x49f854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x49e364` | No | Yes | operator* |
| `Multiply3x3` | `—` | `0x31b400` | `0x49e37c` | No | Yes | Multiply3x3 |
| `operator=` | `CColPoint` | `0x329990` | `0x49e410` | No | Yes | operator= |
| `operator=` | `CColPoint` | `0x329990` | `0x49e448` | No | Yes | operator= |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e28` | — | — | INDIRECTION | No | Yes |
| `0x8b10d0` | — | — | DATA | No | Yes |
| `0x4a0d9c` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ProcessDiscCollision | — | WRITE | Yes | Yes |
