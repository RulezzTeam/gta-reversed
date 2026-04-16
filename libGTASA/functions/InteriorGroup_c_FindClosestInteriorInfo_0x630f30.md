# Function: `FindClosestInteriorInfo`

> **Qualified Name:** `InteriorGroup_c::FindClosestInteriorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630f30` |
| **Signature** | `bool8 FindClosestInteriorInfo(InteriorGroup_c * this, int32 infoType, CVector pos, float range, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior, float * distSq)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x630f30` .. `0x6310ff` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:329
DWARF DIE: b49a65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 FindClosestInteriorInfo(InteriorGroup_c * this, int32 infoType, CVector pos, float range, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior, float * distSq)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630f30
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 FindClosestInteriorInfo(InteriorGroup_c * this, int32 infoType, CVector pos, float range, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior, float * distSq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPtInside @ 0x322290 | Interior_c
 * TYPE: InteriorInfo_t * | InteriorInfo_t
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: Interior_c * | Interior_c
 * TYPE: char | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:329
   DWARF DIE: b49a65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 FindClosestInteriorInfo(InteriorGroup_c * this, int32 infoType,
   CVector pos, float range, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior, float *
   distSq) */

bool8 __thiscall
InteriorGroup_c::FindClosestInteriorInfo
          (InteriorGroup_c *this,int32 infoType,CVector pos,float range,
          InteriorInfo_t **ppInteriorInfo,Interior_c **ppInterior,float *distSq)

{
  char cVar1;
  bool8 bVar2;
  Interior_c *pIVar3;
  InteriorInfo_t *pIVar4;
  long lVar5;
  Interior_c *pIVar6;
  Interior_c *pIVar7;
  InteriorInfo_t *pIVar8;
  InteriorInfo_t *pIVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  RwV3d local_80;
  
                    /* Unresolved local var: float minDistSq@[???]
                       Unresolved local var: Interior_c * pClosestInterior@[???]
                       Unresolved local var: InteriorInfo_t * pClosestInfo@[???]
                       Unresolved local var: float rangeSq@[???] */
  local_80.z = pos.super_RwV3d.z;
  local_80.y = pos.super_RwV3d.y;
  local_80.x = pos.super_RwV3d.x;
  fVar14 = 999999.0;
  lVar10 = 0;
  pIVar8 = (InteriorInfo_t *)0x0;
  pIVar6 = (Interior_c *)0x0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
    pIVar3 = this->m_pInteriors[lVar10];
    if ((pIVar3 != (Interior_c *)0x0) &&
       (bVar2 = Interior_c::IsPtInside(pIVar3,&local_80,0.0,0.0,0.0), bVar2 != '\0')) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 k@[???] */
      pIVar3 = this->m_pInteriors[lVar10];
      cVar1 = pIVar3->m_numInteriorInfos;
      if (0 < (long)cVar1) {
        pIVar7 = pIVar6;
        pIVar4 = pIVar8;
        fVar11 = fVar14;
        if (((infoType == -1) || (pIVar3->m_interiorInfos[0].type == infoType)) &&
           (pIVar3->m_interiorInfos[0].beingUsed == '\0')) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: float thisDistSq@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar12 = local_80.y - pIVar3->m_interiorInfos[0].pos.y;
          fVar11 = local_80.x - pIVar3->m_interiorInfos[0].pos.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar13 = local_80.z - pIVar3->m_interiorInfos[0].pos.z;
          fVar11 = fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13;
          pIVar7 = pIVar3;
          pIVar4 = pIVar3->m_interiorInfos;
          if (range * range <= fVar11 || fVar14 <= fVar11) {
            pIVar7 = pIVar6;
            pIVar4 = pIVar8;
            fVar11 = fVar14;
          }
        }
        fVar14 = fVar11;
        pIVar8 = pIVar4;
        pIVar6 = pIVar7;
        if ('\x01' < cVar1) {
          pIVar4 = pIVar3->m_interiorInfos;
          lVar5 = 1;
          pIVar7 = pIVar6;
          pIVar9 = pIVar8;
          do {
            pIVar4 = pIVar4 + 1;
            pIVar6 = pIVar7;
            pIVar8 = pIVar9;
            fVar11 = fVar14;
            if (((infoType == -1) || (pIVar4->type == infoType)) &&
               ((pIVar4->beingUsed == '\0' &&
                (fVar12 = local_80.y - (pIVar4->pos).y, fVar11 = local_80.x - (pIVar4->pos).x,
                fVar13 = local_80.z - (pIVar4->pos).z,
                fVar11 = fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13, pIVar6 = pIVar3,
                pIVar8 = pIVar4, range * range <= fVar11 || fVar14 <= fVar11)))) {
              pIVar6 = pIVar7;
              pIVar8 = pIVar9;
              fVar11 = fVar14;
            }
            fVar14 = fVar11;
            lVar5 = lVar5 + 1;
            pIVar7 = pIVar6;
            pIVar9 = pIVar8;
          } while (lVar5 < cVar1);
        }
      }
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 8);
  if (pIVar8 != (InteriorInfo_t *)0x0) {
    *ppInteriorInfo = pIVar8;
    *ppInterior = pIVar6;
    *distSq = fVar14;
  }
  return pIVar8 != (InteriorInfo_t *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630f30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x630f30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x630f30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x630f30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x630f58` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 5 | `0x630f70` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x630f74` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x630f78` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x630f7c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 9 | `0x630f88` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x630f88` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x630f88` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x630f88` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x630f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x630f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x630f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x630f8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 17 | `0x630f8c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x630f8c` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100000c3, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x630f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x630f90` | **CBRANCH** | `` | `(ram, 0x6310b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x630fa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 22 | `0x630fa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x630fa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x630fa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x630fac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x630fac` | **CBRANCH** | `` | `(ram, 0x6310b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x630fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 28 | `0x630fb4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x630fb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x630fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x630fbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 32 | `0x630fbc` | **CBRANCH** | `` | `(ram, 0x6310b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x630fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 34 | `0x630fcc` | **CBRANCH** | `` | `(ram, 0x630fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x630fcc` | **COPY** | `(unique, 0x10000309, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 36 | `0x630fcc` | **COPY** | `(unique, 0x10000311, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 37 | `0x630fcc` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 38 | `0x630fd0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 39 | `0x630fd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x630fd0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x630fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 42 | `0x630fd4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x630fd8` | **CBRANCH** | `` | `(ram, 0x630fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x630fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x630fdc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x630fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x630fe0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x630fe0` | **CBRANCH** | `` | `(ram, 0x630ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x630fe8` | **INT_SLESS** | `(unique, 0x10000193, 1)` | `(const, 0x1, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 50 | `0x630fe8` | **CBRANCH** | `` | `(ram, 0x631040, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 51 | `0x630fe8` | **MULTIEQUAL** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000309, 8), (unique, 0x10000309, 8), (unique, 0x100002a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x630fe8` | **MULTIEQUAL** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000311, 8), (unique, 0x10000311, 8), (unique, 0x100002c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x630fe8` | **MULTIEQUAL** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000319, 4), (unique, 0x100002e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x630fe8` | **COPY** | `(unique, 0x10000194, 8)` | `(unique, 0x100002b1, 8)` | Direct copy/assignment of a value |
| 55 | `0x630fe8` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x100002d9, 8)` | Direct copy/assignment of a value |
| 56 | `0x630fe8` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x100002f1, 4)` | Direct copy/assignment of a value |
| 57 | `0x630ff0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x630ff0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x630ff0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x630ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x630ff4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 62 | `0x630ff4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x630ff4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x630ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x630ff8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x630ff8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x630ff8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x630ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x630ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x631000` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 71 | `0x631004` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 72 | `0x631008` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 73 | `0x63100c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 74 | `0x631010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 75 | `0x631010` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x631014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 77 | `0x631014` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x631018` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 79 | `0x631020` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 80 | `0x63102c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 81 | `0x63102c` | **BOOL_OR** | `(unique, 0x1000007d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 82 | `0x63102c` | **COPY** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 83 | `0x63102c` | **COPY** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x63102c` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 85 | `0x631034` | **COPY** | `(unique, 0x100002a9, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 86 | `0x631034` | **COPY** | `(unique, 0x100002d1, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 87 | `0x631034` | **COPY** | `(unique, 0x100002ed, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 88 | `0x631040` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x631040` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100001f9, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x631044` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 91 | `0x631044` | **COPY** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000194, 8)` | Direct copy/assignment of a value |
| 92 | `0x631044` | **COPY** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000019c, 8)` | Direct copy/assignment of a value |
| 93 | `0x631048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 94 | `0x631048` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x631048` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000023d, 8), (unique, 0x10000245, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x631048` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000026d, 8), (unique, 0x10000275, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x631048` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100001a4, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x631048` | **MULTIEQUAL** | `(unique, 0x100001f9, 8)` | `(unique, 0x1000013b, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x63104c` | **CBRANCH** | `` | `(ram, 0x63105c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x63104c` | **COPY** | `(unique, 0x100002f5, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 101 | `0x63104c` | **COPY** | `(unique, 0x100002fd, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 102 | `0x63104c` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 103 | `0x631050` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 104 | `0x631050` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x631054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 106 | `0x631054` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 107 | `0x631058` | **CBRANCH** | `` | `(ram, 0x6310a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x63105c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x63105c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x631060` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x631060` | **CBRANCH** | `` | `(ram, 0x6310a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x631064` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 113 | `0x631064` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x631064` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x631064` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x631064` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x631064` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x631068` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x631068` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x631068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63106c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 122 | `0x631070` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 123 | `0x631074` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 124 | `0x631078` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 125 | `0x63107c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 126 | `0x63107c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x631080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 128 | `0x631080` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x631084` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 130 | `0x63108c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 131 | `0x631098` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| 132 | `0x631098` | **BOOL_OR** | `(unique, 0x1000008c, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 133 | `0x631098` | **COPY** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 134 | `0x631098` | **COPY** | `(unique, 0x1000025d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 135 | `0x631098` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 136 | `0x6310a0` | **COPY** | `(unique, 0x10000235, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 137 | `0x6310a0` | **COPY** | `(unique, 0x10000265, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 138 | `0x6310a0` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 139 | `0x6310a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 140 | `0x6310a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100002f5, 8), (unique, 0x100002f5, 8), (unique, 0x1000022d...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6310a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100002fd, 8), (unique, 0x100002fd, 8), (unique, 0x1000025d...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6310a4` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000305, 4), (unique, 0x10000305, 4), (unique, 0x10000285...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6310a4` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| 144 | `0x6310b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 145 | `0x6310b0` | **CBRANCH** | `` | `(ram, 0x631048, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6310b0` | **COPY** | `(unique, 0x10000245, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 147 | `0x6310b0` | **COPY** | `(unique, 0x10000275, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 148 | `0x6310b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x6310b4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6310b4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6310b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6310b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6310b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6310b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6310b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 156 | `0x6310bc` | **CBRANCH** | `` | `(ram, 0x630f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6310c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x6310c0` | **CBRANCH** | `` | `(ram, 0x6310d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6310c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 160 | `0x6310cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 161 | `0x6310d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5100, 4)` | Store value to memory address |
| 162 | `0x6310d4` | **BRANCH** | `` | `(ram, 0x6310dc, 1)` | Unconditional jump to target address |
| 163 | `0x6310fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 164 | `0x6310fc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar9 | (unique, 0x1000026d, 8) | ? | — | 903 | 1338 | 435 |
| pIVar9 | (unique, 0x10000275, 8) | ? | — | 903 | 1339 | 436 |
| pIVar9 | (register, 0x40c8, 8) | ? | — | 903 | 1361 | 458 |
| pIVar8 | (unique, 0x1000019c, 8) | ? | — | 901 | 1354 | 453 |
| pIVar8 | (unique, 0x1000025d, 8) | ? | — | 900 | 1336 | 436 |
| pIVar8 | (unique, 0x10000265, 8) | ? | — | 900 | 1337 | 437 |
| pIVar8 | (unique, 0x100002fd, 8) | ? | — | 900 | 1361 | 461 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 204 | 904 | 700 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 901 | 1364 | 463 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 900 | 1339 | 439 |
| pIVar8 | (register, 0x40c8, 8) | ? | — | 57 | 904 | 847 |
| fVar11 | (unique, 0x10000285, 4) | ? | — | 1134 | 1342 | 208 |
| fVar11 | (unique, 0x10000289, 4) | ? | — | 1134 | 1343 | 209 |
| fVar11 | (unique, 0x1000028d, 4) | ? | — | 1134 | 1344 | 210 |
| fVar11 | (unique, 0x100002e9, 4) | ? | — | 1308 | 1357 | 49 |
| fVar11 | (unique, 0x100002ed, 4) | ? | — | 1308 | 1358 | 50 |
| fVar11 | (unique, 0x100002f1, 4) | ? | — | 1308 | 1359 | 51 |
| fVar11 | (unique, 0x10000305, 4) | ? | — | 1134 | 1362 | 228 |
| fVar11 | (unique, 0x10000319, 4) | ? | — | 1308 | 1365 | 57 |
| fVar11 | (register, 0x5060, 4) | ? | — | 478 | 1357 | 879 |
| fVar11 | (register, 0x5060, 4) | ? | — | 460 | 475 | 15 |
| fVar11 | (register, 0x5060, 4) | ? | — | 346 | 1342 | 996 |
| fVar11 | (register, 0x5060, 4) | ? | — | 328 | 343 | 15 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 553 | 556 | 3 |
| infoType | (register, 0x4008, 4) | ? | — | 147 | 293 | 146 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 188 | 905 | 717 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 188 | 1310 | 1122 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 56 | 905 | 849 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 408 | 861 | 453 |
| lVar5 | (register, 0x4058, 8) | ? | — | 408 | 861 | 453 |
| lVar5 | (register, 0x4058, 8) | ? | — | 274 | 861 | 587 |
| ppInteriorInfo | (register, 0x4010, 8) | ? | — | 208 | 208 | 0 |
| pIVar4 | (unique, 0x1000013b, 8) | ? | — | 1294 | 1320 | 26 |
| pIVar4 | (unique, 0x100001f9, 8) | ? | — | 1320 | 1324 | 4 |
| pIVar4 | (unique, 0x100002c9, 8) | ? | — | 1307 | 1352 | 45 |
| pIVar4 | (unique, 0x100002d1, 8) | ? | — | 1307 | 1353 | 46 |
| pIVar4 | (unique, 0x100002d9, 8) | ? | — | 1307 | 1354 | 47 |
| pIVar4 | (unique, 0x10000311, 8) | ? | — | 1307 | 1364 | 57 |
| pIVar4 | (register, 0x4050, 8) | ? | — | 1296 | 1336 | 40 |
| range | (register, 0x5060, 4) | ? | — | 59 | 59 | 0 |
| distSq | (register, 0x4020, 8) | ? | — | 212 | 212 | 0 |
| pIVar7 | (unique, 0x1000023d, 8) | ? | — | 898 | 1332 | 434 |
| pIVar7 | (unique, 0x10000245, 8) | ? | — | 898 | 1333 | 435 |
| pIVar7 | (unique, 0x100002a1, 8) | ? | — | 1306 | 1347 | 41 |
| pIVar7 | (unique, 0x100002a9, 8) | ? | — | 1306 | 1348 | 42 |
| pIVar7 | (unique, 0x100002b1, 8) | ? | — | 1306 | 1349 | 43 |
| pIVar7 | (unique, 0x10000309, 8) | ? | — | 1306 | 1363 | 57 |
| pIVar7 | (register, 0x40c0, 8) | ? | — | 898 | 1360 | 462 |
| pIVar6 | (unique, 0x10000194, 8) | ? | — | 896 | 1349 | 453 |
| pIVar6 | (unique, 0x1000022d, 8) | ? | — | 895 | 1330 | 435 |
| pIVar6 | (unique, 0x10000235, 8) | ? | — | 895 | 1331 | 436 |
| pIVar6 | (unique, 0x100002f5, 8) | ? | — | 895 | 1360 | 465 |
| pIVar6 | (register, 0x40c0, 8) | ? | — | 210 | 899 | 689 |
| pIVar6 | (register, 0x40c0, 8) | ? | — | 896 | 1363 | 467 |
| pIVar6 | (register, 0x40c0, 8) | ? | — | 895 | 1333 | 438 |
| pIVar6 | (register, 0x40c0, 8) | ? | — | 58 | 899 | 841 |
| ppInterior | (register, 0x4018, 8) | ? | — | 210 | 210 | 0 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 110 | 182 | 72 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 79 | 102 | 23 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 108 | 1347 | 1239 |
| bVar2 | (register, 0x4000, 1) | ? | — | 102 | 105 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1279 | 1279 | 0 |
| local_80 | (register, 0x5000, 4) | ? | — | 556 | 1193 | 637 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1191 | 1193 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 328 | 1192 | 864 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1192 | 1193 | 1 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 470 | 477 | 7 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 338 | 345 | 7 |
| fVar12 | (register, 0x5080, 4) | ? | — | 455 | 465 | 10 |
| fVar12 | (register, 0x5080, 4) | ? | — | 323 | 333 | 10 |
| fVar14 | (unique, 0x100001a4, 4) | ? | — | 1133 | 1359 | 226 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1131 | 1365 | 234 |
| fVar14 | (register, 0x5100, 4) | ? | — | 46 | 1131 | 1085 |
| fVar14 | (register, 0x5100, 4) | ? | — | 212 | 1141 | 929 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1133 | 1362 | 229 |
| fVar14 | (register, 0x5100, 4) | ? | — | 1133 | 1344 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| infoType | typedef int32 sdword | 1 |
| ppInteriorInfo | InteriorInfo_t * * | 1 |
| range | float | 1 |
| distSq | float * | 1 |
| ppInterior | Interior_c * * | 1 |
| this | InteriorGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar9 | (register, 0x40c8, 8) | 0x631048 | COPY@0x63104c, COPY@0x6310a0 |
| pIVar8 | (register, 0x40c8, 8) | 0x6310b4 | MULTIEQUAL@0x630f88, INT_NOTEQUAL@0x6310c0, STORE@0x6310c8 |
| pIVar8 | (register, 0x40c8, 8) | 0x630f88 | COPY@0x630fcc, COPY@0x631034, MULTIEQUAL@0x6310b4, MULTIEQUAL@0x6310b4, MULTIEQUAL@0x63... |
| pIVar8 | (register, 0x40c8, 8) | 0x6310a4 | COPY@0x6310b0, MULTIEQUAL@0x6310b4 |
| fVar11 | (unique, 0x1000028d, 4) | 0x6310a4 | COPY@0x6310a4 |
| fVar11 | (unique, 0x100002f1, 4) | 0x630fe8 | COPY@0x630fe8 |
| lVar10 | (register, 0x40d0, 8) | 0x630f88 | PTRADD@0x630f8c, INT_ADD@0x6310b4 |
| lVar5 | (register, 0x4058, 8) | 0x631048 | INT_ADD@0x6310a4 |
| pIVar4 | (unique, 0x100001f9, 8) | 0x631048 | PTRADD@0x631040 |
| pIVar4 | (unique, 0x100002d9, 8) | 0x630fe8 | COPY@0x630fe8 |
| pIVar7 | (unique, 0x100002b1, 8) | 0x630fe8 | COPY@0x630fe8 |
| pIVar7 | (register, 0x40c0, 8) | 0x631048 | COPY@0x63104c, COPY@0x6310a0 |
| pIVar6 | (register, 0x40c0, 8) | 0x6310b4 | MULTIEQUAL@0x630f88, STORE@0x6310cc |
| pIVar6 | (register, 0x40c0, 8) | 0x630f88 | COPY@0x630fcc, COPY@0x631034, MULTIEQUAL@0x6310b4, MULTIEQUAL@0x6310b4, MULTIEQUAL@0x63... |
| pIVar6 | (register, 0x40c0, 8) | 0x6310a4 | COPY@0x6310b0, MULTIEQUAL@0x6310b4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x630f88 | INDIRECT@0x630fa4, MULTIEQUAL@0x6310b4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6310b4 | MULTIEQUAL@0x630f88 |
| fVar14 | (register, 0x5100, 4) | 0x630f88 | COPY@0x630fcc, FLOAT_LESSEQUAL@0x631020, COPY@0x631034, MULTIEQUAL@0x6310b4, MULTIEQUAL... |
| fVar14 | (register, 0x5100, 4) | 0x6310b4 | MULTIEQUAL@0x630f88, STORE@0x6310d0 |
| fVar14 | (register, 0x5100, 4) | 0x631048 | COPY@0x63104c, FLOAT_LESSEQUAL@0x63108c, COPY@0x6310a0 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 220

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630f30 | — |
| block_1 | BlockNode | B1 | 0x630f88 | — |
| block_2 | BlockNode | B2 | 0x630f94 | — |
| block_3 | BlockNode | B3 | 0x630fb0 | — |
| block_4 | BlockNode | B4 | 0x630fc0 | — |
| block_5 | BlockNode | B5 | 0x630fd0 | — |
| block_6 | BlockNode | B6 | 0x630fdc | — |
| block_7 | BlockNode | B7 | 0x630ff0 | — |
| block_8 | BlockNode | B8 | 0x63102c | — |
| block_9 | BlockNode | B9 | 0x630fe8 | — |
| block_10 | BlockNode | B10 | 0x631040 | — |
| block_11 | BlockNode | B11 | 0x631048 | — |
| block_12 | BlockNode | B12 | 0x631050 | — |
| block_13 | BlockNode | B13 | 0x63105c | — |
| block_14 | BlockNode | B14 | 0x631064 | — |
| block_15 | BlockNode | B15 | 0x631098 | — |
| block_16 | BlockNode | B16 | 0x6310a4 | — |
| block_17 | BlockNode | B17 | 0x6310b4 | — |
| block_18 | BlockNode | B18 | 0x6310c0 | — |
| block_19 | BlockNode | B19 | 0x6310c4 | — |
| block_20 | BlockNode | B20 | 0x6310dc | — |
| stmt_0 | StmtNode | assignment | 0x630f30 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x630f30 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x630f30 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x630f30 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x630f58 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x497423f0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x630f70 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x630f74 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x630f78 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x630f7c | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x630f88 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x630f88 | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x630f88 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x630f88 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x630f88 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x630f88 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x630f88 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_32 | StmtNode | load | 0x630f8c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x630f8c | 17 |
| expr_35 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x630f8c | 18 |
| expr_37 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000c3, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x630f90 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x630f90 | 20 |
| expr_41 | ExprNode | None (ram, 0x6310b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x630fa4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x630fa4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x66, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x630fa4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x66, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x630fa4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x66, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x630fac | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x630fac | 26 |
| expr_53 | ExprNode | None (ram, 0x6310b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x630fb0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x630fb4 | 28 |
| expr_57 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x630fb4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x630fb4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x435, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x630fbc | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x630fbc | 32 |
| expr_65 | ExprNode | None (ram, 0x6310b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x630fc8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x630fcc | 34 |
| expr_69 | ExprNode | None (ram, 0x630fdc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x630fcc | 35 |
| expr_71 | ExprNode | (unique, 0x10000309, 8) (register, 0x40c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x630fcc | 36 |
| expr_73 | ExprNode | (unique, 0x10000311, 8) (register, 0x40c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x630fcc | 37 |
| expr_75 | ExprNode | (unique, 0x10000319, 4) (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | load | 0x630fd0 | 38 |
| expr_77 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x630fd0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x630fd0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x630fd4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x630fd4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x630fd8 | 43 |
| expr_87 | ExprNode | None (ram, 0x630fe4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x630fdc | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x630fdc | 45 |
| expr_91 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x630fdc | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x630fe0 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x630fe0 | 48 |
| expr_97 | ExprNode | None (ram, 0x630ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x630fe8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000193, 1) (const, 0x1, 1), (unique, 0x4b100, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x630fe8 | 50 |
| expr_101 | ExprNode | None (ram, 0x631040, 1), (unique, 0x10000193, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x630fe8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000309, 8), (unique, 0x10000309, 8), (un... | — | — |
| stmt_104 | StmtNode | assignment | 0x630fe8 | 52 |
| expr_105 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000311, 8), (unique, 0x10000311, 8), (un... | — | — |
| stmt_106 | StmtNode | assignment | 0x630fe8 | 53 |
| expr_107 | ExprNode | (unique, 0x100002f1, 4) (unique, 0x10000319, 4), (unique, 0x10000319, 4), (un... | — | — |
| stmt_108 | StmtNode | assignment | 0x630fe8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x630fe8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x630fe8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x100002f1, 4) | — | — |
| stmt_114 | StmtNode | load | 0x630ff0 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x630ff0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x630ff0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x630ff0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x630ff4 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x630ff4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x630ff4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x630ff4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x630ff8 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x630ff8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x630ff8 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000123, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x630ff8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x630ffc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x631000 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x631004 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x631008 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63100c | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x631010 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x631010 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x631014 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x631014 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x631018 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x631020 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x63102c | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x63102c | 81 |
| expr_163 | ExprNode | (unique, 0x1000007d, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x63102c | 82 |
| expr_165 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63102c | 83 |
| expr_167 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63102c | 84 |
| expr_169 | ExprNode | (unique, 0x100002e9, 4) (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x631034 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a9, 8) (register, 0x40c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x631034 | 86 |
| expr_173 | ExprNode | (unique, 0x100002d1, 8) (register, 0x40c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x631034 | 87 |
| expr_175 | ExprNode | (unique, 0x100002ed, 4) (register, 0x5100, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x631040 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x631040 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (unique, 0x100001f9, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x631044 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x631044 | 91 |
| expr_183 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000194, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x631044 | 92 |
| expr_185 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x631048 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x631048 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x631048 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000023d, 8), (unique, 0x10000245, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x631048 | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000026d, 8), (unique, 0x10000275, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x631048 | 97 |
| expr_195 | ExprNode | (register, 0x5100, 4) (unique, 0x100001a4, 4), (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x631048 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x1000013b, 8), (register, 0x4050, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x63104c | 99 |
| expr_199 | ExprNode | None (ram, 0x63105c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x63104c | 100 |
| expr_201 | ExprNode | (unique, 0x100002f5, 8) (register, 0x40c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63104c | 101 |
| expr_203 | ExprNode | (unique, 0x100002fd, 8) (register, 0x40c8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63104c | 102 |
| expr_205 | ExprNode | (unique, 0x10000305, 4) (register, 0x5100, 4) | — | — |
| stmt_206 | StmtNode | load | 0x631050 | 103 |
| expr_207 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x631050 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x631054 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (register, 0x4008, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x631054 | 106 |
| expr_213 | ExprNode | (register, 0x4060, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x631058 | 107 |
| expr_215 | ExprNode | None (ram, 0x6310a4, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x63105c | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63105c | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x631060 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x631060 | 111 |
| expr_223 | ExprNode | None (ram, 0x6310a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | load | 0x631064 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_226 | StmtNode | load | 0x631064 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x631064 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x631064 | 115 |
| expr_231 | ExprNode | (unique, 0x10000163, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x631064 | 116 |
| expr_233 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x631064 | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x631068 | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x631068 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x631068 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63106c | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5080, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x631070 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x631074 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x631078 | 124 |
| expr_249 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63107c | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63107c | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x631080 | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x631080 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x631084 | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63108c | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x631098 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x631098 | 132 |
| expr_265 | ExprNode | (unique, 0x1000008c, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x631098 | 133 |
| expr_267 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x631098 | 134 |
| expr_269 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4050, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x631098 | 135 |
| expr_271 | ExprNode | (unique, 0x10000285, 4) (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6310a0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000235, 8) (register, 0x40c0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6310a0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000265, 8) (register, 0x40c8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6310a0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000289, 4) (register, 0x5100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6310a4 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6310a4 | 140 |
| expr_281 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002f5, 8), (unique, 0x100002f5, 8), (uniq... | — | — |
| stmt_282 | StmtNode | assignment | 0x6310a4 | 141 |
| expr_283 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002fd, 8), (unique, 0x100002fd, 8), (uniq... | — | — |
| stmt_284 | StmtNode | assignment | 0x6310a4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000028d, 4) (unique, 0x10000305, 4), (unique, 0x10000305, 4), (un... | — | — |
| stmt_286 | StmtNode | assignment | 0x6310a4 | 143 |
| expr_287 | ExprNode | (register, 0x5100, 4) (unique, 0x1000028d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6310b0 | 144 |
| expr_289 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6310b0 | 145 |
| expr_291 | ExprNode | None (ram, 0x631048, 1), (unique, 0x2400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6310b0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000245, 8) (register, 0x40c0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6310b0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000275, 8) (register, 0x40c8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6310b4 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6310b4 | 149 |
| expr_299 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_300 | StmtNode | assignment | 0x6310b4 | 150 |
| expr_301 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x6310b4 | 151 |
| expr_303 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x6310b4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6310b4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6310b4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6310b8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6310bc | 156 |
| expr_313 | ExprNode | None (ram, 0x630f88, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6310c0 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6310c0 | 158 |
| expr_317 | ExprNode | None (ram, 0x6310d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | store | 0x6310c8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40c8, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6310cc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40c0, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6310d0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5100, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6310d4 | 162 |
| expr_325 | ExprNode | None (ram, 0x6310dc, 1) | — | — |
| stmt_326 | StmtNode | return | 0x6310fc | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6310fc | 164 |
| expr_329 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630f30 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x630f30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x630f30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x630f30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x630f58 | (register, 0x5100, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5100, 4) | (const, 0x497423f0, 4) | inferred |
| 5 | 0x630f70 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x630f74 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x630f78 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x630f7c | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x630f88 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 10 | 0x630f88 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 11 | 0x630f88 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x630f88 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 13 | 0x630f88 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 14 | 0x630f88 | (stack, 0xffffffffffffff84, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 15 | 0x630f88 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 16 | 0x630f8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 17 | 0x630f8c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x630f8c | (register, 0x40d8, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (unique, 0x100000c3, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x630f90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x630f90 | if ((unique, 0x31600, 1)) goto (ram, 0x6310b4, 1) |  | (ram, 0x6310b4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x630fa4 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 22 | 0x630fa4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x66, 4) | inferred |
| 23 | 0x630fa4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x66, 4) | inferred |
| 24 | 0x630fa4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x66, 4) | inferred |
| 25 | 0x630fac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 26 | 0x630fac | if ((unique, 0x31500, 1)) goto (ram, 0x6310b4, 1) |  | (ram, 0x6310b4, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x630fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 28 | 0x630fb4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x630fb4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 30 | 0x630fb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x435, 8) | inferred |
| 31 | 0x630fbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 32 | 0x630fbc | if ((unique, 0x2400, 1)) goto (ram, 0x6310b4, 1) |  | (ram, 0x6310b4, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x630fc8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 34 | 0x630fcc | if ((register, 0x108, 1)) goto (ram, 0x630fdc, 1) |  | (ram, 0x630fdc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x630fcc | (unique, 0x10000309, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000309, 8) | (register, 0x40c0, 8) | inferred |
| 36 | 0x630fcc | (unique, 0x10000311, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000311, 8) | (register, 0x40c8, 8) | inferred |
| 37 | 0x630fcc | (unique, 0x10000319, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000319, 4) | (register, 0x5100, 4) | inferred |
| 38 | 0x630fd0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 39 | 0x630fd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 40 | 0x630fd0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x630fd4 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4008, 4) | inferred |
| 42 | 0x630fd4 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 43 | 0x630fd8 | if ((register, 0x108, 1)) goto (ram, 0x630fe4, 1) |  | (ram, 0x630fe4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x630fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x630fdc | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 46 | 0x630fdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x1, 8) | inferred |
| 47 | 0x630fe0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x630fe0 | if ((unique, 0x31500, 1)) goto (ram, 0x630ff0, 1) |  | (ram, 0x630ff0, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x630fe8 | (unique, 0x10000193, 1) = int_sless((const, 0x1, 1), (unique, 0x4b100, 1)) | (unique, 0x10000193, 1) | (const, 0x1, 1), (unique, 0x4b100, 1) | inferred |
| 50 | 0x630fe8 | if ((unique, 0x10000193, 1)) goto (ram, 0x631040, 1) |  | (ram, 0x631040, 1), (unique, 0x10000193, 1) | inferred |
| 51 | 0x630fe8 | (unique, 0x100002b1, 8) = phi((unique, 0x10000309, 8), (unique, 0x10000309, 8), (unique, 0x100002a1, 8), (unique, 0x100002a9, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000309, 8), (unique, 0x10000309, 8), (unique, 0x100002... | inferred |
| 52 | 0x630fe8 | (unique, 0x100002d9, 8) = phi((unique, 0x10000311, 8), (unique, 0x10000311, 8), (unique, 0x100002c9, 8), (unique, 0x100002d1, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000311, 8), (unique, 0x10000311, 8), (unique, 0x100002... | inferred |
| 53 | 0x630fe8 | (unique, 0x100002f1, 4) = phi((unique, 0x10000319, 4), (unique, 0x10000319, 4), (unique, 0x100002e9, 4), (unique, 0x100002ed, 4)) | (unique, 0x100002f1, 4) | (unique, 0x10000319, 4), (unique, 0x10000319, 4), (unique, 0x100002... | inferred |
| 54 | 0x630fe8 | (unique, 0x10000194, 8) = copy((unique, 0x100002b1, 8)) | (unique, 0x10000194, 8) | (unique, 0x100002b1, 8) | inferred |
| 55 | 0x630fe8 | (unique, 0x1000019c, 8) = copy((unique, 0x100002d9, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100002d9, 8) | inferred |
| 56 | 0x630fe8 | (unique, 0x100001a4, 4) = copy((unique, 0x100002f1, 4)) | (unique, 0x100001a4, 4) | (unique, 0x100002f1, 4) | inferred |
| 57 | 0x630ff0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x630ff0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 59 | 0x630ff0 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 60 | 0x630ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 61 | 0x630ff4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 62 | 0x630ff4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 63 | 0x630ff4 | (unique, 0x1000011b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x630ff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x4, 8) | inferred |
| 65 | 0x630ff8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x630ff8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 67 | 0x630ff8 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x4, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000123, 8), (const, 0x4, 8) | inferred |
| 68 | 0x630ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x630ffc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 70 | 0x631000 | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x631004 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x631008 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 73 | 0x63100c | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4) | inferred |
| 74 | 0x631010 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x631010 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x631014 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 77 | 0x631014 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x631018 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x631020 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x63102c | if ((unique, 0x1000007d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000007d, 1) | inferred |
| 81 | 0x63102c | (unique, 0x1000007d, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000007d, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 82 | 0x63102c | (unique, 0x100002a1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a1, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x63102c | (unique, 0x100002c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x63102c | (unique, 0x100002e9, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002e9, 4) | (register, 0x5060, 4) | inferred |
| 85 | 0x631034 | (unique, 0x100002a9, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002a9, 8) | (register, 0x40c0, 8) | inferred |
| 86 | 0x631034 | (unique, 0x100002d1, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100002d1, 8) | (register, 0x40c8, 8) | inferred |
| 87 | 0x631034 | (unique, 0x100002ed, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002ed, 4) | (register, 0x5100, 4) | inferred |
| 88 | 0x631040 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 89 | 0x631040 | (register, 0x4050, 8) = ptradd((unique, 0x100001f9, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (unique, 0x100001f9, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 90 | 0x631044 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 91 | 0x631044 | (unique, 0x1000023d, 8) = copy((unique, 0x10000194, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000194, 8) | inferred |
| 92 | 0x631044 | (unique, 0x1000026d, 8) = copy((unique, 0x1000019c, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000019c, 8) | inferred |
| 93 | 0x631048 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 94 | 0x631048 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x631048 | (register, 0x40c0, 8) = phi((unique, 0x1000023d, 8), (unique, 0x10000245, 8)) | (register, 0x40c0, 8) | (unique, 0x1000023d, 8), (unique, 0x10000245, 8) | inferred |
| 96 | 0x631048 | (register, 0x40c8, 8) = phi((unique, 0x1000026d, 8), (unique, 0x10000275, 8)) | (register, 0x40c8, 8) | (unique, 0x1000026d, 8), (unique, 0x10000275, 8) | inferred |
| 97 | 0x631048 | (register, 0x5100, 4) = phi((unique, 0x100001a4, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100001a4, 4), (register, 0x5100, 4) | inferred |
| 98 | 0x631048 | (unique, 0x100001f9, 8) = phi((unique, 0x1000013b, 8), (register, 0x4050, 8)) | (unique, 0x100001f9, 8) | (unique, 0x1000013b, 8), (register, 0x4050, 8) | inferred |
| 99 | 0x63104c | if ((register, 0x108, 1)) goto (ram, 0x63105c, 1) |  | (ram, 0x63105c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x63104c | (unique, 0x100002f5, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002f5, 8) | (register, 0x40c0, 8) | inferred |
| 101 | 0x63104c | (unique, 0x100002fd, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100002fd, 8) | (register, 0x40c8, 8) | inferred |
| 102 | 0x63104c | (unique, 0x10000305, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000305, 4) | (register, 0x5100, 4) | inferred |
| 103 | 0x631050 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 104 | 0x631050 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 105 | 0x631054 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4008, 4) | inferred |
| 106 | 0x631054 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 107 | 0x631058 | if ((register, 0x108, 1)) goto (ram, 0x6310a4, 1) |  | (ram, 0x6310a4, 1), (register, 0x108, 1) | inferred |
| 108 | 0x63105c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x63105c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 110 | 0x631060 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x631060 | if ((unique, 0x31300, 1)) goto (ram, 0x6310a4, 1) |  | (ram, 0x6310a4, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x631064 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 113 | 0x631064 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x631064 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 115 | 0x631064 | (unique, 0x10000163, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x631064 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000016b, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 117 | 0x631064 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 118 | 0x631068 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x631068 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000017b, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 120 | 0x631068 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 121 | 0x63106c | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5080, 4) | inferred |
| 122 | 0x631070 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x631074 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 124 | 0x631078 | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4) | inferred |
| 125 | 0x63107c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x63107c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x631080 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 128 | 0x631080 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x631084 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 130 | 0x63108c | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 131 | 0x631098 | if ((unique, 0x1000008c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008c, 1) | inferred |
| 132 | 0x631098 | (unique, 0x1000008c, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000008c, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 133 | 0x631098 | (unique, 0x1000022d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8) | inferred |
| 134 | 0x631098 | (unique, 0x1000025d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000025d, 8) | (register, 0x4050, 8) | inferred |
| 135 | 0x631098 | (unique, 0x10000285, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000285, 4) | (register, 0x5060, 4) | inferred |
| 136 | 0x6310a0 | (unique, 0x10000235, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000235, 8) | (register, 0x40c0, 8) | inferred |
| 137 | 0x6310a0 | (unique, 0x10000265, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000265, 8) | (register, 0x40c8, 8) | inferred |
| 138 | 0x6310a0 | (unique, 0x10000289, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000289, 4) | (register, 0x5100, 4) | inferred |
| 139 | 0x6310a4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 140 | 0x6310a4 | (register, 0x40c0, 8) = phi((unique, 0x100002f5, 8), (unique, 0x100002f5, 8), (unique, 0x1000022d, 8), (unique, 0x10000235, 8)) | (register, 0x40c0, 8) | (unique, 0x100002f5, 8), (unique, 0x100002f5, 8), (unique, 0x100002... | inferred |
| 141 | 0x6310a4 | (register, 0x40c8, 8) = phi((unique, 0x100002fd, 8), (unique, 0x100002fd, 8), (unique, 0x1000025d, 8), (unique, 0x10000265, 8)) | (register, 0x40c8, 8) | (unique, 0x100002fd, 8), (unique, 0x100002fd, 8), (unique, 0x100002... | inferred |
| 142 | 0x6310a4 | (unique, 0x1000028d, 4) = phi((unique, 0x10000305, 4), (unique, 0x10000305, 4), (unique, 0x10000285, 4), (unique, 0x10000289, 4)) | (unique, 0x1000028d, 4) | (unique, 0x10000305, 4), (unique, 0x10000305, 4), (unique, 0x100002... | inferred |
| 143 | 0x6310a4 | (register, 0x5100, 4) = copy((unique, 0x1000028d, 4)) | (register, 0x5100, 4) | (unique, 0x1000028d, 4) | inferred |
| 144 | 0x6310b0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 145 | 0x6310b0 | if ((unique, 0x2400, 1)) goto (ram, 0x631048, 1) |  | (ram, 0x631048, 1), (unique, 0x2400, 1) | inferred |
| 146 | 0x6310b0 | (unique, 0x10000245, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000245, 8) | (register, 0x40c0, 8) | inferred |
| 147 | 0x6310b0 | (unique, 0x10000275, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000275, 8) | (register, 0x40c8, 8) | inferred |
| 148 | 0x6310b4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 149 | 0x6310b4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x10000194, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 150 | 0x6310b4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x1000019c, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 151 | 0x6310b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (unique, 0x100001a4, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 152 | 0x6310b4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 153 | 0x6310b4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 154 | 0x6310b4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 155 | 0x6310b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6310bc | if ((register, 0x108, 1)) goto (ram, 0x630f88, 1) |  | (ram, 0x630f88, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6310c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6310c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6310d8, 1) |  | (ram, 0x6310d8, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x6310c8 | *((register, 0x4010, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40c8, 8) | exact |
| 160 | 0x6310cc | *((register, 0x4018, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40c0, 8) | exact |
| 161 | 0x6310d0 | *((register, 0x4020, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5100, 4) | exact |
| 162 | 0x6310d4 | branch((ram, 0x6310dc, 1)) |  | (ram, 0x6310dc, 1) | inferred |
| 163 | 0x6310fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 164 | 0x6310fc | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x630f30\n0x630f84"]
    BB1["Block 1\n0x630f88\n0x630f90"]
    BB2["Block 2\n0x630f94\n0x630fac"]
    BB3["Block 3\n0x630fb0\n0x630fbc"]
    BB4["Block 4\n0x630fc0\n0x630fcc"]
    BB5["Block 5\n0x630fd0\n0x630fd8"]
    BB6["Block 6\n0x630fdc\n0x630fe0"]
    BB7["Block 7\n0x630ff0\n0x63102c"]
    BB8["Block 8\n0x63102c\n0x631034"]
    BB9["Block 9\n0x630fe8\n0x630fe8"]
    BB10["Block 10\n0x631040\n0x631044"]
    BB11["Block 11\n0x631048\n0x63104c"]
    BB12["Block 12\n0x631050\n0x631058"]
    BB13["Block 13\n0x63105c\n0x631060"]
    BB14["Block 14\n0x631064\n0x631098"]
    BB15["Block 15\n0x631098\n0x6310a0"]
    BB16["Block 16\n0x6310a4\n0x6310b0"]
    BB17["Block 17\n0x6310b4\n0x6310bc"]
    BB18["Block 18\n0x6310c0\n0x6310c0"]
    BB19["Block 19\n0x6310c4\n0x6310d4"]
    BB20["Block 20\n0x6310dc\n0x6310fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630f30 | 0x630f84 | 0 | 1 |
| 1 | 0x630f88 | 0x630f90 | 2 | 2 |
| 2 | 0x630f94 | 0x630fac | 1 | 2 |
| 3 | 0x630fb0 | 0x630fbc | 1 | 2 |
| 4 | 0x630fc0 | 0x630fcc | 1 | 2 |
| 5 | 0x630fd0 | 0x630fd8 | 1 | 2 |
| 6 | 0x630fdc | 0x630fe0 | 2 | 2 |
| 7 | 0x630ff0 | 0x63102c | 1 | 2 |
| 8 | 0x63102c | 0x631034 | 1 | 1 |
| 9 | 0x630fe8 | 0x630fe8 | 4 | 2 |
| 10 | 0x631040 | 0x631044 | 1 | 1 |
| 11 | 0x631048 | 0x63104c | 2 | 2 |
| 12 | 0x631050 | 0x631058 | 1 | 2 |
| 13 | 0x63105c | 0x631060 | 2 | 2 |
| 14 | 0x631064 | 0x631098 | 1 | 2 |
| 15 | 0x631098 | 0x6310a0 | 1 | 1 |
| 16 | 0x6310a4 | 0x6310b0 | 4 | 2 |
| 17 | 0x6310b4 | 0x6310bc | 5 | 2 |
| 18 | 0x6310c0 | 0x6310c0 | 1 | 2 |
| 19 | 0x6310c4 | 0x6310d4 | 1 | 1 |
| 20 | 0x6310dc | 0x6310fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x630f30\n0x630f87"]
    BB1["Block 1\n0x630f88\n0x630f93"]
    BB2["Block 2\n0x630f94\n0x630faf"]
    BB3["Block 3\n0x630fb0\n0x630fbf"]
    BB4["Block 4\n0x630fc0\n0x630fcf"]
    BB5["Block 5\n0x630fd0\n0x630fdb"]
    BB6["Block 6\n0x630fdc\n0x630fe3"]
    BB7["Block 7\n0x630fe4\n0x630feb"]
    BB8["Block 8\n0x630fec\n0x630fef"]
    BB9["Block 9\n0x630ff0\n0x63103f"]
    BB10["Block 10\n0x631040\n0x631047"]
    BB11["Block 11\n0x631048\n0x63104f"]
    BB12["Block 12\n0x631050\n0x63105b"]
    BB13["Block 13\n0x63105c\n0x631063"]
    BB14["Block 14\n0x631064\n0x6310a3"]
    BB15["Block 15\n0x6310a4\n0x6310b3"]
    BB16["Block 16\n0x6310b4\n0x6310bf"]
    BB17["Block 17\n0x6310c0\n0x6310c3"]
    BB18["Block 18\n0x6310c4\n0x6310d7"]
    BB19["Block 19\n0x6310d8\n0x6310db"]
    BB20["Block 20\n0x6310dc\n0x6310ff"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630f30 | 0x630f87 | 22 |
| 1 | 0x630f88 | 0x630f93 | 3 |
| 2 | 0x630f94 | 0x630faf | 7 |
| 3 | 0x630fb0 | 0x630fbf | 4 |
| 4 | 0x630fc0 | 0x630fcf | 4 |
| 5 | 0x630fd0 | 0x630fdb | 3 |
| 6 | 0x630fdc | 0x630fe3 | 2 |
| 7 | 0x630fe4 | 0x630feb | 2 |
| 8 | 0x630fec | 0x630fef | 1 |
| 9 | 0x630ff0 | 0x63103f | 20 |
| 10 | 0x631040 | 0x631047 | 2 |
| 11 | 0x631048 | 0x63104f | 2 |
| 12 | 0x631050 | 0x63105b | 3 |
| 13 | 0x63105c | 0x631063 | 2 |
| 14 | 0x631064 | 0x6310a3 | 16 |
| 15 | 0x6310a4 | 0x6310b3 | 4 |
| 16 | 0x6310b4 | 0x6310bf | 3 |
| 17 | 0x6310c0 | 0x6310c3 | 1 |
| 18 | 0x6310c4 | 0x6310d7 | 5 |
| 19 | 0x6310d8 | 0x6310db | 1 |
| 20 | 0x6310dc | 0x6310ff | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | infoType | typedef int32 sdword |
| parameter | ppInteriorInfo | InteriorInfo_t * * |
| parameter | range | float |
| parameter | distSq | float * |
| parameter | ppInterior | Interior_c * * |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322290, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindClosestInteriorInfo["FindClosestInteriorInfo"]
    FindClosestInteriorInfo_caller["FindClosestInteriorInfo"]
    FindClosestInteriorInfo_caller --> FindClosestInteriorInfo
    IsPtInside_callee["IsPtInside"]
    FindClosestInteriorInfo -->|"call"| IsPtInside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindClosestInteriorInfo` | `InteriorGroup_c` | `0x32f650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x630fa4` | No | Yes | IsPtInside |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bd8` | — | — | DATA | No | Yes |
| `0x32f65c` | InteriorGroup_c::FindClosestInteriorInfo | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a758` | — | — | INDIRECTION | No | Yes |
| `0x8d8660` | — | — | DATA | No | Yes |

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

