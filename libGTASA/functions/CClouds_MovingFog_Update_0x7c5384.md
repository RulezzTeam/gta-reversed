# Function: `MovingFog_Update`

> **Qualified Name:** `CClouds::MovingFog_Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5384` |
| **Signature** | `void MovingFog_Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x7c5384` .. `0x7c552b` |

## Function Metadata

**Comment:**

clouds.cpp:2477
DWARF DIE: 120580d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c5384
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void MovingFog_Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MovingFog_Create @ 0x7c5230 | CClouds
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:2477
   DWARF DIE: 120580d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::MovingFog_Update(void)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  ulong uVar3;
  float fVar4;
  RwReal RVar5;
  RwReal RVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  CVector local_80;
  
  RVar6 = ms_mf.windVector.super_RwV3d.y;
                    /* Unresolved local var: int numFog@[???]
                       Unresolved local var: float fDistanceMax@[???]
                       Unresolved local var: CVector wind@[???]
                       Unresolved local var: CVector posCamera@[???]
                       Unresolved local var: float fNearClip@[???]
                       Begin: inline float MovingFog_GetFXIntensity(void) */
  RVar5 = ms_mf.windVector.super_RwV3d.x;
  if (CWeather::Foggyness_SF == 0.0) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar4 = (pCVar2->m_translate).super_RwV3d.z;
  uVar9 = 0x19;
  if (MobileSettings::settings[0].value != 0) {
    uVar9 = 0x32;
  }
  uVar7 = (pCVar2->m_translate).super_RwV3d.x;
  uVar8 = (pCVar2->m_translate).super_RwV3d.y;
  uVar1 = uVar9 * 3 >> 2;
  if (MobileSettings::settings[0].value != 1) {
    uVar1 = uVar9;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  if (uVar1 != 0) {
                    /* Begin: inline CVector MovingFog_GetWind(void) */
    lVar10 = 0;
    uVar11 = 0;
    lVar12 = 0x354;
    local_80.super_RwV3d.x = (RwReal)uVar7;
    local_80.super_RwV3d.y = (RwReal)uVar8;
    local_80.super_RwV3d.z = fVar4;
    do {
      fVar13 = CTimer::ms_fTimeStep;
                    /* Begin: lexical_block_3_0
                       Unresolved local var: float fDistance@[???] */
      if (ms_mf.bUsed[uVar11] == false) {
        MovingFog_Create(&local_80);
      }
      else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar14 = *(float *)((long)&ms_mf.pos[0].super_RwV3d.x + lVar10);
        fVar15 = *(float *)((long)&ms_mf.pos[0x1e].super_RwV3d.x + lVar12);
        uVar18 = *(undefined8 *)((long)&ms_mf.pos[0].super_RwV3d.y + lVar10);
        fVar20 = fVar14 - (float)uVar7;
        fVar16 = (float)uVar18;
        fVar17 = fVar16 - (float)uVar8;
        fVar19 = (float)((ulong)uVar18 >> 0x20) - fVar4;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        *(float *)((long)&ms_mf.pos[0].super_RwV3d.x + lVar10) = fVar14 + fVar15 * RVar5;
        *(float *)((long)&ms_mf.pos[0].super_RwV3d.y + lVar10) = fVar16 + fVar15 * RVar6;
        fVar14 = *(float *)(ms_mf.bUsed + lVar12);
        if (SQRT(fVar17 * fVar17 + fVar20 * fVar20 + fVar19 * fVar19) <= 60.0) {
          fVar15 = *(float *)((long)&ms_mf.pos[0xc].super_RwV3d.y + lVar12);
          fVar13 = fVar13 + fVar14;
          *(float *)(ms_mf.bUsed + lVar12) = fVar13;
          if (fVar15 < fVar13) {
            *(float *)(ms_mf.bUsed + lVar12) = fVar15;
          }
        }
        else {
          fVar14 = fVar14 - fVar13;
          *(float *)(ms_mf.bUsed + lVar12) = fVar14;
          if (fVar14 <= 0.0) {
                    /* Begin: inline void MovingFog_Delete(Int32 id) */
            uVar3 = uVar11;
            if (0x30 < (long)uVar11) {
              uVar3 = 0x31;
            }
            ms_mf.bUsed[uVar3 & 0xffffffff] = false;
          }
        }
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0xc;
      lVar12 = lVar12 + 4;
    } while ((long)uVar11 < (long)(ulong)uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5384` | **COPY** | `(unique, 0x100003a4, 4)` | `(ram, 0xdc68bc, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c5384` | **COPY** | `(unique, 0x100003a8, 4)` | `(ram, 0xdc68c0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7c5390` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xe2170c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 3 | `0x7c5394` | **CBRANCH** | `` | `(ram, 0x7c539c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c5398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7c5398` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 6 | `0x7c5398` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 7 | `0x7c5398` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 8 | `0x7c5398` | **COPY** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4)` | Direct copy/assignment of a value |
| 9 | `0x7c5398` | **COPY** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7c5398` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c539c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c53dc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c53dc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c53dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c53e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c53e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x7c53ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7c53ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bc, 8), (unique, 0x100003c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7c53ec` | **COPY** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x7c53ec` | **COPY** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003d8, 8)` | Direct copy/assignment of a value |
| 21 | `0x7c53ec` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x7c53f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7c53f0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c53f0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7c53f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7c53f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7c53fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c53fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7c53fc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c53fc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 31 | `0x7c5404` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7c5404` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c5404` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7c5404` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7c5404` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c5404` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7c5404` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 38 | `0x7c5404` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 39 | `0x7c5408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7c540c` | **INT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer multiplication |
| 41 | `0x7c5410` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000004a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x7c5414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7c5414` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7c5414` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c5414` | **COPY** | `(unique, 0x100003ac, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 46 | `0x7c5414` | **COPY** | `(unique, 0x100003b0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c541c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x7c541c` | **CBRANCH** | `` | `(ram, 0x7c5504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7c5448` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x7c544c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x7c5450` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x354, 8)` | Direct copy/assignment of a value |
| 52 | `0x7c5454` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003e0, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c5454` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003e4, 4)` | Direct copy/assignment of a value |
| 54 | `0x7c5454` | **COPY** | `(unique, 0x100003d4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x7c5454` | **CAST** | `(unique, 0x100003e0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 56 | `0x7c5454` | **CAST** | `(unique, 0x100003e4, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 57 | `0x7c5458` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x7c5458` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7c5458` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7c5458` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7c5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100003cc, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100003d0, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c5458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100003d4, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c5458` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c5458` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c5458` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c5458` | **MULTIEQUAL** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c5458` | **MULTIEQUAL** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7c5458` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7c5458` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c5458` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c5458` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7c5458` | **COPY** | `(unique, 0x100003a0, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 74 | `0x7c545c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x7c545c` | **CBRANCH** | `` | `(ram, 0x7c54cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7c5464` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7c5464` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7c5464` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000136, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7c5468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x7c5468` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7c5468` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000009e, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7c5468` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c5468` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7c5468` | **INT_ADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (register, 0x40a0, 8)` | Integer addition |
| 85 | `0x7c5468` | **CAST** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 86 | `0x7c5468` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 87 | `0x7c546c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7c546c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7c546c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000ee, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7c546c` | **PTRADD** | `(unique, 0x10000267, 8)` | `(unique, 0x100001c6, 8), (const, 0x1e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7c546c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7c546c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7c546c` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (register, 0x40b8, 8)` | Integer addition |
| 94 | `0x7c546c` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 95 | `0x7c546c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 96 | `0x7c5470` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x7c5470` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c5470` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100000be, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7c5470` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7c5470` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7c5470` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (register, 0x40a0, 8)` | Integer addition |
| 102 | `0x7c5470` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 103 | `0x7c5470` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 104 | `0x7c5478` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x10000418, 4)` | Floating-point subtraction |
| 105 | `0x7c5478` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 106 | `0x7c547c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| 107 | `0x7c547c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x7c5480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x100003a8, 4)` | Floating-point multiplication |
| 109 | `0x7c5480` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7c5480` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x7c5484` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000424, 4)` | Floating-point subtraction |
| 112 | `0x7c5484` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 113 | `0x7c5484` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000398, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x7c5484` | **INT_RIGHT** | `(unique, 0x10000398, 8)` | `(unique, 0x1000041c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x7c5484` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 116 | `0x7c5484` | **CAST** | `(unique, 0x10000424, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 117 | `0x7c5488` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 118 | `0x7c5488` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 119 | `0x7c548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 120 | `0x7c548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 121 | `0x7c548c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c548c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c548c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c548c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c548c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c548c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c548c` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c548c` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c548c` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c548c` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c548c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c548c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c548c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7c548c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7c548c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000ae, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7c548c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000ce, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c548c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c548c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7c548c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7c548c` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (register, 0x40a0, 8)` | Integer addition |
| 141 | `0x7c548c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x1000029f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7c548c` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (register, 0x40a0, 8)` | Integer addition |
| 143 | `0x7c548c` | **CAST** | `(unique, 0x10000428, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 144 | `0x7c548c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 145 | `0x7c548c` | **CAST** | `(unique, 0x10000438, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 146 | `0x7c548c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 147 | `0x7c5490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 148 | `0x7c5490` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x7c5498` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5064, 4)` | Floating-point addition |
| 150 | `0x7c549c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 151 | `0x7c549c` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 152 | `0x7c54a0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 153 | `0x7c54a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 154 | `0x7c54a8` | **CBRANCH** | `` | `(ram, 0x7c54d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7c54ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x100003a0, 4)` | Floating-point subtraction |
| 156 | `0x7c54b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x5000, 4)` | Store value to memory address |
| 157 | `0x7c54b4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c54b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c54b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c54b4` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c54b4` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c54b4` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c54b4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7c54b4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7c54b4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000016e, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7c54b4` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0x284300, 8)` | Type cast without changing bit representation |
| 167 | `0x7c54b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 168 | `0x7c54b8` | **CBRANCH** | `` | `(ram, 0x7c54f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7c54c0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x30, 8), (unique, 0x10000478, 8)` | Signed integer less-than (<) |
| 170 | `0x7c54c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7c54c0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x31, 8)` | Direct copy/assignment of a value |
| 172 | `0x7c54c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b4, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7c54c0` | **COPY** | `(unique, 0x100003b4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 174 | `0x7c54c0` | **CAST** | `(unique, 0x10000478, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 175 | `0x7c54c4` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x3b500, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 176 | `0x7c54c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 177 | `0x7c54c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c54c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c54c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c54c4` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c54c4` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c54c4` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c54c4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7c54c4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7c54c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017e, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7c54c8` | **BRANCH** | `` | `(ram, 0x7c54f0, 1)` | Unconditional jump to target address |
| 187 | `0x7c54d0` | **CALL** | `` | `(ram, 0x7c5230, 8), (register, 0x8, 8)` | Direct function call |
| 188 | `0x7c54d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c54d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c54d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c54d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c54d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c54d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c54d0` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c54d0` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c54d0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c54d4` | **BRANCH** | `` | `(ram, 0x7c54f0, 1)` | Unconditional jump to target address |
| 198 | `0x7c54d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x7c54d8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c54d8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100000de, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7c54d8` | **PTRADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000226, 8), (const, 0xc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7c54d8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7c54d8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100002bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7c54d8` | **INT_ADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (register, 0x40b8, 8)` | Integer addition |
| 205 | `0x7c54d8` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 206 | `0x7c54d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 207 | `0x7c54dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 208 | `0x7c54e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000460, 8), (register, 0x5000, 4)` | Store value to memory address |
| 209 | `0x7c54e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c54e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c54e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c54e0` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c54e0` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c54e0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c54e0` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 216 | `0x7c54e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 217 | `0x7c54e8` | **CBRANCH** | `` | `(ram, 0x7c54f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7c54ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (register, 0x5040, 4)` | Store value to memory address |
| 219 | `0x7c54ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c54ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c54ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c54ec` | **INDIRECT** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c54ec` | **INDIRECT** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c54ec` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c54ec` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7c54ec` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7c54ec` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000196, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7c54ec` | **CAST** | `(unique, 0x10000468, 8)` | `(unique, 0x284300, 8)` | Type cast without changing bit representation |
| 229 | `0x7c54f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 230 | `0x7c54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7c54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7c54f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7c54f0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7c54f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7c54f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7c54f0` | **MULTIEQUAL** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7c54f0` | **MULTIEQUAL** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7c54f0` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7c54f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 240 | `0x7c54fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 241 | `0x7c5500` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000480, 8), (unique, 0x10000488, 8)` | Signed integer less-than (<) |
| 242 | `0x7c5500` | **CBRANCH** | `` | `(ram, 0x7c5458, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7c5500` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x7c5500` | **CAST** | `(unique, 0x10000488, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 245 | `0x7c5504` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7c5504` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7c5504` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7c5504` | **MULTIEQUAL** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7c5504` | **MULTIEQUAL** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7c5504` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7c5528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x7c5528` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 253 | `0x7c5528` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 254 | `0x7c5528` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 255 | `0x7c5528` | **COPY** | `(ram, 0xdc68bc, 4)` | `(ram, 0xdc68bc, 4)` | Direct copy/assignment of a value |
| 256 | `0x7c5528` | **COPY** | `(ram, 0xdc68c0, 4)` | `(ram, 0xdc68c0, 4)` | Direct copy/assignment of a value |
| 257 | `0x7c5528` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x5064, 4) | ? | — | 255 | 260 | 5 |
| fVar20 | (register, 0x5080, 4) | ? | — | 245 | 268 | 23 |
| fVar15 | (register, 0x5040, 4) | ? | — | 229 | 252 | 23 |
| fVar15 | (register, 0x5040, 4) | ? | — | 447 | 476 | 29 |
| fVar16 | (register, 0x5060, 4) | ? | — | 253 | 756 | 503 |
| fVar17 | (register, 0x5060, 4) | ? | — | 254 | 259 | 5 |
| uVar18 | (register, 0x5060, 8) | ? | — | 235 | 1238 | 1003 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 348 | 566 | 218 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 344 | 566 | 222 |
| uVar3 | (unique, 0x100003b4, 8) | ? | — | 566 | 1222 | 656 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 111 | 1227 | 1116 |
| RVar5 | (unique, 0x100003a4, 4) | ? | — | 250 | 1218 | 968 |
| RVar6 | (unique, 0x100003a8, 4) | ? | — | 252 | 1219 | 967 |
| local_80 | (unique, 0x100003cc, 4) | ? | — | 957 | 1225 | 268 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 954 | 957 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 954 | 955 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 955 | 957 | 2 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 155 | 564 | 409 |
| uVar1 | (unique, 0x100003ac, 4) | ? | — | 564 | 1220 | 656 |
| uVar1 | (unique, 0x100003b0, 4) | ? | — | 564 | 1221 | 657 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 570 | 1210 | 640 |
| pCVar2 | (unique, 0x100003bc, 8) | ? | — | 570 | 1223 | 653 |
| pCVar2 | (unique, 0x100003c4, 8) | ? | — | 570 | 1224 | 654 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 357 | 1251 | 894 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 357 | 1250 | 893 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 197 | 687 | 490 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 380 | 690 | 310 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 380 | 1205 | 825 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 198 | 690 | 492 |
| fVar13 | (unique, 0x100003a0, 4) | ? | — | 306 | 1217 | 911 |
| fVar13 | (register, 0x5000, 4) | ? | — | 452 | 472 | 20 |
| fVar14 | (register, 0x5000, 4) | ? | — | 306 | 329 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 281 | 452 | 171 |
| fVar14 | (register, 0x5020, 4) | ? | — | 223 | 251 | 28 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1214 | 1237 | 23 |
| uVar8 | (register, 0x4044, 4) | ? | — | 1215 | 1239 | 24 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 565 | 1221 | 656 |
| uVar9 | (register, 0x4058, 4) | ? | — | 565 | 668 | 103 |
| uVar9 | (register, 0x4060, 4) | ? | — | 565 | 678 | 113 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 364 | 685 | 321 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 364 | 1202 | 838 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 196 | 685 | 489 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b500, 8) | 0x7c54c0 | INT_AND@0x7c54c4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7c5458 | INDIRECT@0x7c54d0, MULTIEQUAL@0x7c54f0, MULTIEQUAL@0x7c54f0, MULTIEQUAL@0x7c54f0, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7c54f0 | MULTIEQUAL@0x7c5458 |
| uVar1 | (unique, 0x3b200, 4) | 0x7c5414 | INT_ZEXT@0x7c5414, INT_NOTEQUAL@0x7c541c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c53ec | PTRSUB@0x7c53f0, PTRSUB@0x7c5404, PTRSUB@0x7c5404 |
| uVar11 | (register, 0x40a8, 8) | 0x7c5458 | PTRADD@0x7c5458, CAST@0x7c54c0, COPY@0x7c54c0, INT_ADD@0x7c54f0 |
| lVar12 | (register, 0x40b8, 8) | 0x7c5458 | PTRADD@0x7c5464, INT_ADD@0x7c546c, INT_ADD@0x7c54d8, PTRADD@0x7c54ec, PTRADD@0x7c54b4, ... |
| uVar9 | (unique, 0x3b200, 4) | 0x7c53fc | INT_MULT@0x7c540c, COPY@0x7c5414 |
| lVar10 | (register, 0x40a0, 8) | 0x7c5458 | INT_ADD@0x7c5468, INT_ADD@0x7c5470, INT_ADD@0x7c548c, INT_ADD@0x7c548c, INT_ADD@0x7c54f4 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 120

## Decompiler AST

Nodes: 538 | Edges: 537

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c5384 | — |
| block_1 | BlockNode | B1 | 0x7c539c | — |
| block_2 | BlockNode | B2 | 0x7c53ec | — |
| block_3 | BlockNode | B3 | 0x7c53ec | — |
| block_4 | BlockNode | B4 | 0x7c53fc | — |
| block_5 | BlockNode | B5 | 0x7c53fc | — |
| block_6 | BlockNode | B6 | 0x7c5414 | — |
| block_7 | BlockNode | B7 | 0x7c5414 | — |
| block_8 | BlockNode | B8 | 0x7c5420 | — |
| block_9 | BlockNode | B9 | 0x7c5458 | — |
| block_10 | BlockNode | B10 | 0x7c54cc | — |
| block_11 | BlockNode | B11 | 0x7c5460 | — |
| block_12 | BlockNode | B12 | 0x7c54d8 | — |
| block_13 | BlockNode | B13 | 0x7c54ec | — |
| block_14 | BlockNode | B14 | 0x7c54ac | — |
| block_15 | BlockNode | B15 | 0x7c54bc | — |
| block_16 | BlockNode | B16 | 0x7c54c0 | — |
| block_17 | BlockNode | B17 | 0x7c54c0 | — |
| block_18 | BlockNode | B18 | 0x7c54f0 | — |
| block_19 | BlockNode | B19 | 0x7c5504 | — |
| block_20 | BlockNode | B20 | 0x7c5398 | — |
| stmt_0 | StmtNode | assignment | 0x7c5384 | 0 |
| expr_1 | ExprNode | (unique, 0x100003a4, 4) (ram, 0xdc68bc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c5384 | 1 |
| expr_3 | ExprNode | (unique, 0x100003a8, 4) (ram, 0xdc68c0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c5390 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (ram, 0xe2170c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7c5394 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c539c, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7c5398 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c5398 | 5 |
| expr_11 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c5398 | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c5398 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c5398 | 8 |
| expr_17 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c5398 | 9 |
| expr_19 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c5398 | 10 |
| expr_21 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c539c | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c53dc | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c53dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c53dc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c53e4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c53e8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7c53ec | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c53ec | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c53ec | 19 |
| expr_39 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c53ec | 20 |
| expr_41 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c53ec | 21 |
| expr_43 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7c53f0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c53f0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c53f0 | 24 |
| expr_49 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c53f0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c53f8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c53fc | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c53fc | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c53fc | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c53fc | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (const, 0x19, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c5404 | 31 |
| expr_63 | ExprNode | (unique, 0x10000368, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c5404 | 32 |
| expr_65 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c5404 | 33 |
| expr_67 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c5404 | 34 |
| expr_69 | ExprNode | (unique, 0x10000380, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c5404 | 35 |
| expr_71 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c5404 | 36 |
| expr_73 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7c5404 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7c5404 | 38 |
| expr_77 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000390, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c5408 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c540c | 40 |
| expr_81 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c5410 | 41 |
| expr_83 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000004a, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7c5414 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c5414 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c5414 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003ac, 4), (unique, 0x100003b0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c5414 | 45 |
| expr_91 | ExprNode | (unique, 0x100003ac, 4) (unique, 0x50c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c5414 | 46 |
| expr_93 | ExprNode | (unique, 0x100003b0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c541c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7c541c | 48 |
| expr_97 | ExprNode | None (ram, 0x7c5504, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c5448 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c544c | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c5450 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (const, 0x354, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c5454 | 52 |
| expr_105 | ExprNode | (unique, 0x100003cc, 4) (unique, 0x100003e0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c5454 | 53 |
| expr_107 | ExprNode | (unique, 0x100003d0, 4) (unique, 0x100003e4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c5454 | 54 |
| expr_109 | ExprNode | (unique, 0x100003d4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c5454 | 55 |
| expr_111 | ExprNode | (unique, 0x100003e0, 4) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c5454 | 56 |
| expr_113 | ExprNode | (unique, 0x100003e4, 4) (register, 0x4044, 4) | — | — |
| stmt_114 | StmtNode | load | 0x7c5458 | 57 |
| expr_115 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c5458 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c5458 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c5458 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c5458 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100003cc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x7c5458 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100003d0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7c5458 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100003d4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x7c5458 | 64 |
| expr_129 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c5458 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c5458 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c5458 | 67 |
| expr_135 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c5458 | 68 |
| expr_137 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c5458 | 69 |
| expr_139 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c5458 | 70 |
| expr_141 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c5458 | 71 |
| expr_143 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c5458 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x7c5458 | 73 |
| expr_147 | ExprNode | (unique, 0x100003a0, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c545c | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x7c545c | 75 |
| expr_151 | ExprNode | None (ram, 0x7c54cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c5464 | 76 |
| expr_153 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c5464 | 77 |
| expr_155 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c5464 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000136, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_158 | StmtNode | load | 0x7c5468 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c5468 | 80 |
| expr_161 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c5468 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000009e, 8), (const, 0x34, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c5468 | 82 |
| expr_165 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c5468 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c5468 | 84 |
| expr_169 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c5468 | 85 |
| expr_171 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c5468 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7c546c | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c546c | 88 |
| expr_177 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c546c | 89 |
| expr_179 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000ee, 8), (const, 0x34, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c546c | 90 |
| expr_181 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001c6, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x7c546c | 91 |
| expr_183 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c546c | 92 |
| expr_185 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c546c | 93 |
| expr_187 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (register, 0x40b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c546c | 94 |
| expr_189 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c546c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7c5470 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c5470 | 97 |
| expr_195 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c5470 | 98 |
| expr_197 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000be, 8), (const, 0x34, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c5470 | 99 |
| expr_199 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c5470 | 100 |
| expr_201 | ExprNode | (unique, 0x10000310, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c5470 | 101 |
| expr_203 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c5470 | 102 |
| expr_205 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000310, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c5470 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000410, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c5478 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x10000418, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c5478 | 105 |
| expr_211 | ExprNode | (unique, 0x10000418, 4) (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c547c | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x100003a4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c547c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c5480 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x100003a8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c5480 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c5480 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c5484 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x10000424, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c5484 | 112 |
| expr_225 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c5484 | 113 |
| expr_227 | ExprNode | (register, 0x5064, 4) (unique, 0x10000398, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c5484 | 114 |
| expr_229 | ExprNode | (unique, 0x10000398, 8) (unique, 0x1000041c, 8), (const, 0x20, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c5484 | 115 |
| expr_231 | ExprNode | (unique, 0x1000041c, 8) (register, 0x5060, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c5484 | 116 |
| expr_233 | ExprNode | (unique, 0x10000424, 4) (register, 0x4044, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c5488 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c5488 | 118 |
| expr_237 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_238 | StmtNode | store | 0x7c548c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | store | 0x7c548c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c548c | 121 |
| expr_243 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x109, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c548c | 122 |
| expr_245 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x10b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c548c | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x109, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c548c | 124 |
| expr_249 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c548c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x109, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c548c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c548c | 127 |
| expr_255 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x109, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c548c | 128 |
| expr_257 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x10b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c548c | 129 |
| expr_259 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x109, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c548c | 130 |
| expr_261 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x10b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c548c | 131 |
| expr_263 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x109, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c548c | 132 |
| expr_265 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x10b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c548c | 133 |
| expr_267 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c548c | 134 |
| expr_269 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c548c | 135 |
| expr_271 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000ae, 8), (const, 0x34, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c548c | 136 |
| expr_273 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000ce, 8), (const, 0x34, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c548c | 137 |
| expr_275 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c548c | 138 |
| expr_277 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c548c | 139 |
| expr_279 | ExprNode | (unique, 0x10000320, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c548c | 140 |
| expr_281 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (register, 0x40a0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c548c | 141 |
| expr_283 | ExprNode | (unique, 0x10000338, 8) (unique, 0x1000029f, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c548c | 142 |
| expr_285 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (register, 0x40a0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c548c | 143 |
| expr_287 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000320, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c548c | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000430, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c548c | 145 |
| expr_291 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000338, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c548c | 146 |
| expr_293 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000440, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c5490 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c5490 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c5498 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5064, 4) | — | — |
| stmt_300 | StmtNode | load | 0x7c549c | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c549c | 151 |
| expr_303 | ExprNode | (unique, 0x10000448, 8) (unique, 0x24100, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c54a0 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c54a8 | 153 |
| expr_307 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7c54a8 | 154 |
| expr_309 | ExprNode | None (ram, 0x7c54d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c54ac | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x100003a0, 4) | — | — |
| stmt_312 | StmtNode | store | 0x7c54b4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c54b4 | 157 |
| expr_315 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x146, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c54b4 | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x146, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c54b4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x146, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c54b4 | 160 |
| expr_321 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x146, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c54b4 | 161 |
| expr_323 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x146, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c54b4 | 162 |
| expr_325 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x146, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c54b4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c54b4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c54b4 | 165 |
| expr_331 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000016e, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x7c54b4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000470, 8) (unique, 0x284300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c54b8 | 167 |
| expr_335 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x7c54b8 | 168 |
| expr_337 | ExprNode | None (ram, 0x7c54f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c54c0 | 169 |
| expr_339 | ExprNode | (unique, 0x3d00, 1) (const, 0x30, 8), (unique, 0x10000478, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x7c54c0 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c54c0 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (const, 0x31, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c54c0 | 172 |
| expr_345 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b4, 8), (unique, 0x3b500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c54c0 | 173 |
| expr_347 | ExprNode | (unique, 0x100003b4, 8) (register, 0x40a8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c54c0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000478, 8) (register, 0x40a8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c54c4 | 175 |
| expr_351 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b500, 8), (const, 0xffffffff, 8) | — | — |
| stmt_352 | StmtNode | store | 0x7c54c4 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c54c4 | 177 |
| expr_355 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x160, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c54c4 | 178 |
| expr_357 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x160, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c54c4 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x160, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c54c4 | 180 |
| expr_361 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x160, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c54c4 | 181 |
| expr_363 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x160, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c54c4 | 182 |
| expr_365 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x160, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c54c4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c54c4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c54c4 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017e, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | branch | 0x7c54c8 | 186 |
| expr_373 | ExprNode | None (ram, 0x7c54f0, 1) | — | — |
| stmt_374 | StmtNode | call | 0x7c54d0 | 187 |
| expr_375 | ExprNode | None (ram, 0x7c5230, 8), (register, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c54d0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1df, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c54d0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1df, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c54d0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1df, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c54d0 | 191 |
| expr_383 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1df, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c54d0 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1df, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c54d0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1df, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c54d0 | 194 |
| expr_389 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x1df, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c54d0 | 195 |
| expr_391 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x1df, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c54d0 | 196 |
| expr_393 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x1df, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x7c54d4 | 197 |
| expr_395 | ExprNode | None (ram, 0x7c54f0, 1) | — | — |
| stmt_396 | StmtNode | load | 0x7c54d8 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c54d8 | 199 |
| expr_399 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c54d8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100000de, 8), (const, 0x34, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c54d8 | 201 |
| expr_403 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000226, 8), (const, 0xc, 8), (const, 0xc... | — | — |
| stmt_404 | StmtNode | assignment | 0x7c54d8 | 202 |
| expr_405 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c54d8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100002bf, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c54d8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (register, 0x40b8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c54d8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000350, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c54d8 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000458, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c54dc | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a0, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | store | 0x7c54e0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000460, 8), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c54e0 | 209 |
| expr_419 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1ca, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c54e0 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ca, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c54e0 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ca, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c54e0 | 212 |
| expr_425 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x1ca, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c54e0 | 213 |
| expr_427 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x1ca, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c54e0 | 214 |
| expr_429 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x1ca, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c54e0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000460, 8) (unique, 0x24100, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c54e8 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x7c54e8 | 217 |
| expr_435 | ExprNode | None (ram, 0x7c54f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | store | 0x7c54ec | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c54ec | 219 |
| expr_439 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1dc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c54ec | 220 |
| expr_441 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1dc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c54ec | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1dc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c54ec | 222 |
| expr_445 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (const, 0x1dc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c54ec | 223 |
| expr_447 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (const, 0x1dc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c54ec | 224 |
| expr_449 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x1dc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c54ec | 225 |
| expr_451 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xdc63d8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c54ec | 226 |
| expr_453 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c54ec | 227 |
| expr_455 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000196, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_456 | StmtNode | assignment | 0x7c54ec | 228 |
| expr_457 | ExprNode | (unique, 0x10000468, 8) (unique, 0x284300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c54f0 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c54f0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x7c54f0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7c54f0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x7c54f0 | 233 |
| expr_467 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)... | — | — |
| stmt_468 | StmtNode | assignment | 0x7c54f0 | 234 |
| expr_469 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_470 | StmtNode | assignment | 0x7c54f0 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_472 | StmtNode | assignment | 0x7c54f0 | 236 |
| expr_473 | ExprNode | (ram, 0xdc68bc, 4) (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4)... | — | — |
| stmt_474 | StmtNode | assignment | 0x7c54f0 | 237 |
| expr_475 | ExprNode | (ram, 0xdc68c0, 4) (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4)... | — | — |
| stmt_476 | StmtNode | assignment | 0x7c54f0 | 238 |
| expr_477 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5384 | (unique, 0x100003a4, 4) = copy((ram, 0xdc68bc, 4)) | (unique, 0x100003a4, 4) | (ram, 0xdc68bc, 4) | inferred |
| 1 | 0x7c5384 | (unique, 0x100003a8, 4) = copy((ram, 0xdc68c0, 4)) | (unique, 0x100003a8, 4) | (ram, 0xdc68c0, 4) | inferred |
| 2 | 0x7c5390 | (register, 0x101, 1) = float_equal((ram, 0xe2170c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xe2170c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7c5394 | if ((register, 0x101, 1)) goto (ram, 0x7c539c, 1) |  | (ram, 0x7c539c, 1), (register, 0x101, 1) | inferred |
| 4 | 0x7c5398 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7c5398 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 6 | 0x7c5398 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 7 | 0x7c5398 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 8 | 0x7c5398 | (ram, 0xdc68bc, 4) = copy((ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4) | inferred |
| 9 | 0x7c5398 | (ram, 0xdc68c0, 4) = copy((ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4) | inferred |
| 10 | 0x7c5398 | (ram, 0xe2170c, 4) = copy((ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4) | inferred |
| 11 | 0x7c539c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 12 | 0x7c53dc | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 13 | 0x7c53dc | (unique, 0x10000106, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7c53dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7c53e4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7c53e8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c53ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7c53ec | (unique, 0x3b500, 8) = phi((unique, 0x100003bc, 8), (unique, 0x100003c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | inferred |
| 19 | 0x7c53ec | (unique, 0x100003bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x7c53ec | (unique, 0x100003c4, 8) = copy((unique, 0x100003d8, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003d8, 8) | inferred |
| 21 | 0x7c53ec | (unique, 0x100003d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d8, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x7c53f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7c53f0 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7c53f0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7c53f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7c53f8 | (register, 0x108, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7c53fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7c53fc | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 29 | 0x7c53fc | (register, 0x4058, 4) = copy((const, 0x32, 4)) | (register, 0x4058, 4) | (const, 0x32, 4) | inferred |
| 30 | 0x7c53fc | (register, 0x4060, 4) = copy((const, 0x19, 4)) | (register, 0x4060, 4) | (const, 0x19, 4) | inferred |
| 31 | 0x7c5404 | (unique, 0x10000368, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7c5404 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7c5404 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7c5404 | (unique, 0x10000380, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7c5404 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7c5404 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x4, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7c5404 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 38 | 0x7c5404 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 39 | 0x7c5408 | (register, 0x108, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x1, 4) | inferred |
| 40 | 0x7c540c | (unique, 0x1000004a, 4) = int_mult((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x1000004a, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 41 | 0x7c5410 | (unique, 0x50c00, 4) = int_right((unique, 0x1000004a, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000004a, 4), (const, 0x2, 4) | inferred |
| 42 | 0x7c5414 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7c5414 | (register, 0x4098, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4098, 8) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x7c5414 | (unique, 0x3b200, 4) = phi((unique, 0x100003ac, 4), (unique, 0x100003b0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003ac, 4), (unique, 0x100003b0, 4) | inferred |
| 45 | 0x7c5414 | (unique, 0x100003ac, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100003ac, 4) | (unique, 0x50c00, 4) | inferred |
| 46 | 0x7c5414 | (unique, 0x100003b0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003b0, 4) | (unique, 0x3b200, 4) | inferred |
| 47 | 0x7c541c | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 48 | 0x7c541c | if ((unique, 0x31500, 1)) goto (ram, 0x7c5504, 1) |  | (ram, 0x7c5504, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7c5448 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x7c544c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x7c5450 | (register, 0x40b8, 8) = copy((const, 0x354, 8)) | (register, 0x40b8, 8) | (const, 0x354, 8) | inferred |
| 52 | 0x7c5454 | (unique, 0x100003cc, 4) = copy((unique, 0x100003e0, 4)) | (unique, 0x100003cc, 4) | (unique, 0x100003e0, 4) | inferred |
| 53 | 0x7c5454 | (unique, 0x100003d0, 4) = copy((unique, 0x100003e4, 4)) | (unique, 0x100003d0, 4) | (unique, 0x100003e4, 4) | inferred |
| 54 | 0x7c5454 | (unique, 0x100003d4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003d4, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x7c5454 | (unique, 0x100003e0, 4) = cast((register, 0x4040, 4)) | (unique, 0x100003e0, 4) | (register, 0x4040, 4) | inferred |
| 56 | 0x7c5454 | (unique, 0x100003e4, 4) = cast((register, 0x4044, 4)) | (unique, 0x100003e4, 4) | (register, 0x4044, 4) | inferred |
| 57 | 0x7c5458 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x7c5458 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x7c5458 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x7c5458 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7c5458 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100003cc, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100003cc, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 62 | 0x7c5458 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x100003d0, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100003d0, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 63 | 0x7c5458 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100003d4, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100003d4, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 64 | 0x7c5458 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 65 | 0x7c5458 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 66 | 0x7c5458 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x7c5458 | (ram, 0xdc68bc, 4) = phi((ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4) | inferred |
| 68 | 0x7c5458 | (ram, 0xdc68c0, 4) = phi((ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4) | inferred |
| 69 | 0x7c5458 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 70 | 0x7c5458 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 71 | 0x7c5458 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7c5458 | (unique, 0xe300, 8) = ptradd((unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000126, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 73 | 0x7c5458 | (unique, 0x100003a0, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100003a0, 4) | (ram, 0xcdc580, 4) | inferred |
| 74 | 0x7c545c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 75 | 0x7c545c | if ((unique, 0x31500, 1)) goto (ram, 0x7c54cc, 1) |  | (ram, 0x7c54cc, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x7c5464 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 77 | 0x7c5464 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7c5464 | (unique, 0x24100, 8) = ptradd((unique, 0x10000136, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000136, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 79 | 0x7c5468 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x7c5468 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 81 | 0x7c5468 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x34, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000009e, 8), (const, 0x34, 8) | inferred |
| 82 | 0x7c5468 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7c5468 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7c5468 | (unique, 0x100003f0, 8) = (unique, 0x100003e8, 8) + (register, 0x40a0, 8) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (register, 0x40a0, 8) | exact |
| 85 | 0x7c5468 | (unique, 0x100003e8, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002e8, 8) | inferred |
| 86 | 0x7c5468 | (unique, 0xc000, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f0, 8) | inferred |
| 87 | 0x7c546c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7c546c | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 89 | 0x7c546c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x34, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000ee, 8), (const, 0x34, 8) | inferred |
| 90 | 0x7c546c | (unique, 0x10000267, 8) = ptradd((unique, 0x100001c6, 8), (const, 0x1e, 8), (const, 0xc, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001c6, 8), (const, 0x1e, 8), (const, 0xc, 8) | inferred |
| 91 | 0x7c546c | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7c546c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7c546c | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (register, 0x40b8, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (register, 0x40b8, 8) | exact |
| 94 | 0x7c546c | (unique, 0x100003f8, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002f8, 8) | inferred |
| 95 | 0x7c546c | (unique, 0xc000, 8) = cast((unique, 0x10000400, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8) | inferred |
| 96 | 0x7c5470 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x7c5470 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 98 | 0x7c5470 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x34, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000be, 8), (const, 0x34, 8) | inferred |
| 99 | 0x7c5470 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7c5470 | (unique, 0x10000310, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0x10000310, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7c5470 | (unique, 0x10000410, 8) = (unique, 0x10000408, 8) + (register, 0x40a0, 8) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (register, 0x40a0, 8) | exact |
| 102 | 0x7c5470 | (unique, 0x10000408, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000310, 8) | inferred |
| 103 | 0x7c5470 | (unique, 0xc200, 8) = cast((unique, 0x10000410, 8)) | (unique, 0xc200, 8) | (unique, 0x10000410, 8) | inferred |
| 104 | 0x7c5478 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000418, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x10000418, 4) | inferred |
| 105 | 0x7c5478 | (unique, 0x10000418, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000418, 4) | (register, 0x4040, 4) | inferred |
| 106 | 0x7c547c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x100003a4, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x100003a4, 4) | inferred |
| 107 | 0x7c547c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x7c5480 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x100003a8, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x100003a8, 4) | inferred |
| 109 | 0x7c5480 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7c5480 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 111 | 0x7c5484 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000424, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x10000424, 4) | inferred |
| 112 | 0x7c5484 | (register, 0x5064, 4) = float_sub((register, 0x5064, 4), (unique, 0x48f00, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x7c5484 | (register, 0x5064, 4) = subpiece((unique, 0x10000398, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000398, 8), (const, 0x0, 4) | inferred |
| 114 | 0x7c5484 | (unique, 0x10000398, 8) = int_right((unique, 0x1000041c, 8), (const, 0x20, 4)) | (unique, 0x10000398, 8) | (unique, 0x1000041c, 8), (const, 0x20, 4) | inferred |
| 115 | 0x7c5484 | (unique, 0x1000041c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000041c, 8) | (register, 0x5060, 8) | inferred |
| 116 | 0x7c5484 | (unique, 0x10000424, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000424, 4) | (register, 0x4044, 4) | inferred |
| 117 | 0x7c5488 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x7c5488 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 119 | 0x7c548c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 120 | 0x7c548c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 121 | 0x7c548c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x109, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x109, 4) | inferred |
| 122 | 0x7c548c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x10b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x10b, 4) | inferred |
| 123 | 0x7c548c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x109, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x109, 4) | inferred |
| 124 | 0x7c548c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10b, 4) | inferred |
| 125 | 0x7c548c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 126 | 0x7c548c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 127 | 0x7c548c | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x109, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x109, 4) | inferred |
| 128 | 0x7c548c | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x10b, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x10b, 4) | inferred |
| 129 | 0x7c548c | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x109, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x109, 4) | inferred |
| 130 | 0x7c548c | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x10b, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x10b, 4) | inferred |
| 131 | 0x7c548c | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x109, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x109, 4) | inferred |
| 132 | 0x7c548c | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x10b, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x10b, 4) | inferred |
| 133 | 0x7c548c | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 134 | 0x7c548c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 135 | 0x7c548c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x34, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100000ae, 8), (const, 0x34, 8) | inferred |
| 136 | 0x7c548c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x34, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000ce, 8), (const, 0x34, 8) | inferred |
| 137 | 0x7c548c | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7c548c | (unique, 0x1000029f, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7c548c | (unique, 0x10000320, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7c548c | (unique, 0x10000430, 8) = (unique, 0x10000428, 8) + (register, 0x40a0, 8) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (register, 0x40a0, 8) | exact |
| 141 | 0x7c548c | (unique, 0x10000338, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x4, 8)) | (unique, 0x10000338, 8) | (unique, 0x1000029f, 8), (const, 0x4, 8) | inferred |
| 142 | 0x7c548c | (unique, 0x10000440, 8) = (unique, 0x10000438, 8) + (register, 0x40a0, 8) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (register, 0x40a0, 8) | exact |
| 143 | 0x7c548c | (unique, 0x10000428, 8) = cast((unique, 0x10000320, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000320, 8) | inferred |
| 144 | 0x7c548c | (unique, 0xef00, 8) = cast((unique, 0x10000430, 8)) | (unique, 0xef00, 8) | (unique, 0x10000430, 8) | inferred |
| 145 | 0x7c548c | (unique, 0x10000438, 8) = cast((unique, 0x10000338, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000338, 8) | inferred |
| 146 | 0x7c548c | (unique, 0x282500, 8) = cast((unique, 0x10000440, 8)) | (unique, 0x282500, 8) | (unique, 0x10000440, 8) | inferred |
| 147 | 0x7c5490 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 148 | 0x7c5490 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x7c5498 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5064, 4) | inferred |
| 150 | 0x7c549c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 151 | 0x7c549c | (unique, 0x10000448, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000448, 8) | (unique, 0x24100, 8) | inferred |
| 152 | 0x7c54a0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 153 | 0x7c54a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x42700000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 154 | 0x7c54a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c54d8, 1) |  | (ram, 0x7c54d8, 1), (unique, 0x2b00, 1) | inferred |
| 155 | 0x7c54ac | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x100003a0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x100003a0, 4) | inferred |
| 156 | 0x7c54b4 | *((unique, 0x10000470, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (register, 0x5000, 4) | exact |
| 157 | 0x7c54b4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x146, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x146, 4) | inferred |
| 158 | 0x7c54b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x146, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x146, 4) | inferred |
| 159 | 0x7c54b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 160 | 0x7c54b4 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x146, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x146, 4) | inferred |
| 161 | 0x7c54b4 | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x146, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x146, 4) | inferred |
| 162 | 0x7c54b4 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x146, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x146, 4) | inferred |
| 163 | 0x7c54b4 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 164 | 0x7c54b4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7c54b4 | (unique, 0x284300, 8) = ptradd((unique, 0x1000016e, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x284300, 8) | (unique, 0x1000016e, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 166 | 0x7c54b4 | (unique, 0x10000470, 8) = cast((unique, 0x284300, 8)) | (unique, 0x10000470, 8) | (unique, 0x284300, 8) | inferred |
| 167 | 0x7c54b8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x7c54b8 | if ((unique, 0x2800, 1)) goto (ram, 0x7c54f0, 1) |  | (ram, 0x7c54f0, 1), (unique, 0x2800, 1) | inferred |
| 169 | 0x7c54c0 | (unique, 0x3d00, 1) = int_sless((const, 0x30, 8), (unique, 0x10000478, 8)) | (unique, 0x3d00, 1) | (const, 0x30, 8), (unique, 0x10000478, 8) | inferred |
| 170 | 0x7c54c0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 171 | 0x7c54c0 | (unique, 0x3b500, 8) = copy((const, 0x31, 8)) | (unique, 0x3b500, 8) | (const, 0x31, 8) | inferred |
| 172 | 0x7c54c0 | (unique, 0x3b500, 8) = phi((unique, 0x100003b4, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b4, 8), (unique, 0x3b500, 8) | inferred |
| 173 | 0x7c54c0 | (unique, 0x100003b4, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003b4, 8) | (register, 0x40a8, 8) | inferred |
| 174 | 0x7c54c0 | (unique, 0x10000478, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000478, 8) | (register, 0x40a8, 8) | inferred |
| 175 | 0x7c54c4 | (unique, 0xab00, 8) = int_and((unique, 0x3b500, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (unique, 0x3b500, 8), (const, 0xffffffff, 8) | inferred |
| 176 | 0x7c54c4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 177 | 0x7c54c4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x160, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x160, 4) | inferred |
| 178 | 0x7c54c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x160, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x160, 4) | inferred |
| 179 | 0x7c54c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 180 | 0x7c54c4 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x160, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x160, 4) | inferred |
| 181 | 0x7c54c4 | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x160, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x160, 4) | inferred |
| 182 | 0x7c54c4 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x160, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x160, 4) | inferred |
| 183 | 0x7c54c4 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 184 | 0x7c54c4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7c54c4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017e, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017e, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 186 | 0x7c54c8 | branch((ram, 0x7c54f0, 1)) |  | (ram, 0x7c54f0, 1) | inferred |
| 187 | 0x7c54d0 | (ram, 0x7c5230, 8)((register, 0x8, 8)) |  | (ram, 0x7c5230, 8), (register, 0x8, 8) | inferred |
| 188 | 0x7c54d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1df, 4) | inferred |
| 189 | 0x7c54d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1df, 4) | inferred |
| 190 | 0x7c54d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1df, 4) | inferred |
| 191 | 0x7c54d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1df, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1df, 4) | inferred |
| 192 | 0x7c54d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1df, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1df, 4) | inferred |
| 193 | 0x7c54d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1df, 4) | inferred |
| 194 | 0x7c54d0 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x1df, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x1df, 4) | inferred |
| 195 | 0x7c54d0 | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x1df, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x1df, 4) | inferred |
| 196 | 0x7c54d0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x1df, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x1df, 4) | inferred |
| 197 | 0x7c54d4 | branch((ram, 0x7c54f0, 1)) |  | (ram, 0x7c54f0, 1) | inferred |
| 198 | 0x7c54d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x7c54d8 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 200 | 0x7c54d8 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x34, 8)) | (unique, 0x10000226, 8) | (unique, 0x100000de, 8), (const, 0x34, 8) | inferred |
| 201 | 0x7c54d8 | (unique, 0x100002b7, 8) = ptradd((unique, 0x10000226, 8), (const, 0xc, 8), (const, 0xc, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000226, 8), (const, 0xc, 8), (const, 0xc, 8) | inferred |
| 202 | 0x7c54d8 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7c54d8 | (unique, 0x10000350, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x4, 8)) | (unique, 0x10000350, 8) | (unique, 0x100002bf, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7c54d8 | (unique, 0x10000458, 8) = (unique, 0x10000450, 8) + (register, 0x40b8, 8) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (register, 0x40b8, 8) | exact |
| 205 | 0x7c54d8 | (unique, 0x10000450, 8) = cast((unique, 0x10000350, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000350, 8) | inferred |
| 206 | 0x7c54d8 | (unique, 0xc000, 8) = cast((unique, 0x10000458, 8)) | (unique, 0xc000, 8) | (unique, 0x10000458, 8) | inferred |
| 207 | 0x7c54dc | (register, 0x5000, 4) = float_add((unique, 0x100003a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100003a0, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x7c54e0 | *((unique, 0x10000460, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000460, 8), (register, 0x5000, 4) | exact |
| 209 | 0x7c54e0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1ca, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1ca, 4) | inferred |
| 210 | 0x7c54e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ca, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ca, 4) | inferred |
| 211 | 0x7c54e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ca, 4) | inferred |
| 212 | 0x7c54e0 | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x1ca, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x1ca, 4) | inferred |
| 213 | 0x7c54e0 | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x1ca, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x1ca, 4) | inferred |
| 214 | 0x7c54e0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x1ca, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x1ca, 4) | inferred |
| 215 | 0x7c54e0 | (unique, 0x10000460, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000460, 8) | (unique, 0x24100, 8) | inferred |
| 216 | 0x7c54e8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x7c54e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c54f0, 1) |  | (ram, 0x7c54f0, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x7c54ec | *((unique, 0x10000468, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (register, 0x5040, 4) | exact |
| 219 | 0x7c54ec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1dc, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1dc, 4) | inferred |
| 220 | 0x7c54ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dc, 4) | inferred |
| 221 | 0x7c54ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 222 | 0x7c54ec | (ram, 0xdc68bc, 4) = indirect((ram, 0xdc68bc, 4), (const, 0x1dc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (const, 0x1dc, 4) | inferred |
| 223 | 0x7c54ec | (ram, 0xdc68c0, 4) = indirect((ram, 0xdc68c0, 4), (const, 0x1dc, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (const, 0x1dc, 4) | inferred |
| 224 | 0x7c54ec | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x1dc, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x1dc, 4) | inferred |
| 225 | 0x7c54ec | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 226 | 0x7c54ec | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7c54ec | (unique, 0x284300, 8) = ptradd((unique, 0x10000196, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x284300, 8) | (unique, 0x10000196, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 228 | 0x7c54ec | (unique, 0x10000468, 8) = cast((unique, 0x284300, 8)) | (unique, 0x10000468, 8) | (unique, 0x284300, 8) | inferred |
| 229 | 0x7c54f0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 230 | 0x7c54f0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 231 | 0x7c54f0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 232 | 0x7c54f0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 233 | 0x7c54f0 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 234 | 0x7c54f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 235 | 0x7c54f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 236 | 0x7c54f0 | (ram, 0xdc68bc, 4) = phi((ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4), (ram, 0... | inferred |
| 237 | 0x7c54f0 | (ram, 0xdc68c0, 4) = phi((ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4), (ram, 0... | inferred |
| 238 | 0x7c54f0 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0... | inferred |
| 239 | 0x7c54f4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | exact |
| 240 | 0x7c54fc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 241 | 0x7c5500 | (unique, 0x2400, 1) = int_sless((unique, 0x10000480, 8), (unique, 0x10000488, 8)) | (unique, 0x2400, 1) | (unique, 0x10000480, 8), (unique, 0x10000488, 8) | inferred |
| 242 | 0x7c5500 | if ((unique, 0x2400, 1)) goto (ram, 0x7c5458, 1) |  | (ram, 0x7c5458, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x7c5500 | (unique, 0x10000480, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000480, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x7c5500 | (unique, 0x10000488, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000488, 8) | (register, 0x4098, 8) | inferred |
| 245 | 0x7c5504 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 246 | 0x7c5504 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 247 | 0x7c5504 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 248 | 0x7c5504 | (ram, 0xdc68bc, 4) = phi((ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4), (ram, 0xdc68bc, 4) | inferred |
| 249 | 0x7c5504 | (ram, 0xdc68c0, 4) = phi((ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4), (ram, 0xdc68c0, 4) | inferred |
| 250 | 0x7c5504 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 251 | 0x7c5528 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x7c5528 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 253 | 0x7c5528 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 254 | 0x7c5528 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 255 | 0x7c5528 | (ram, 0xdc68bc, 4) = copy((ram, 0xdc68bc, 4)) | (ram, 0xdc68bc, 4) | (ram, 0xdc68bc, 4) | inferred |
| 256 | 0x7c5528 | (ram, 0xdc68c0, 4) = copy((ram, 0xdc68c0, 4)) | (ram, 0xdc68c0, 4) | (ram, 0xdc68c0, 4) | inferred |
| 257 | 0x7c5528 | (ram, 0xe2170c, 4) = copy((ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5384\n0x7c5394"]
    BB1["Block 1\n0x7c539c\n0x7c53ec"]
    BB2["Block 2\n0x7c53ec\n0x7c53ec"]
    BB3["Block 3\n0x7c53ec\n0x7c53fc"]
    BB4["Block 4\n0x7c53fc\n0x7c53fc"]
    BB5["Block 5\n0x7c53fc\n0x7c5414"]
    BB6["Block 6\n0x7c5414\n0x7c5414"]
    BB7["Block 7\n0x7c5414\n0x7c541c"]
    BB8["Block 8\n0x7c5420\n0x7c5454"]
    BB9["Block 9\n0x7c5458\n0x7c545c"]
    BB10["Block 10\n0x7c54cc\n0x7c54d4"]
    BB11["Block 11\n0x7c5460\n0x7c54a8"]
    BB12["Block 12\n0x7c54d8\n0x7c54e8"]
    BB13["Block 13\n0x7c54ec\n0x7c54ec"]
    BB14["Block 14\n0x7c54ac\n0x7c54b8"]
    BB15["Block 15\n0x7c54bc\n0x7c54c0"]
    BB16["Block 16\n0x7c54c0\n0x7c54c0"]
    BB17["Block 17\n0x7c54c0\n0x7c54c8"]
    BB18["Block 18\n0x7c54f0\n0x7c5500"]
    BB19["Block 19\n0x7c5504\n0x7c5528"]
    BB20["Block 20\n0x7c5398\n0x7c5398"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5384 | 0x7c5394 | 0 | 2 |
| 1 | 0x7c539c | 0x7c53ec | 1 | 2 |
| 2 | 0x7c53ec | 0x7c53ec | 1 | 1 |
| 3 | 0x7c53ec | 0x7c53fc | 2 | 2 |
| 4 | 0x7c53fc | 0x7c53fc | 1 | 1 |
| 5 | 0x7c53fc | 0x7c5414 | 2 | 2 |
| 6 | 0x7c5414 | 0x7c5414 | 1 | 1 |
| 7 | 0x7c5414 | 0x7c541c | 2 | 2 |
| 8 | 0x7c5420 | 0x7c5454 | 1 | 1 |
| 9 | 0x7c5458 | 0x7c545c | 2 | 2 |
| 10 | 0x7c54cc | 0x7c54d4 | 1 | 1 |
| 11 | 0x7c5460 | 0x7c54a8 | 1 | 2 |
| 12 | 0x7c54d8 | 0x7c54e8 | 1 | 2 |
| 13 | 0x7c54ec | 0x7c54ec | 1 | 1 |
| 14 | 0x7c54ac | 0x7c54b8 | 1 | 2 |
| 15 | 0x7c54bc | 0x7c54c0 | 1 | 2 |
| 16 | 0x7c54c0 | 0x7c54c0 | 1 | 1 |
| 17 | 0x7c54c0 | 0x7c54c8 | 2 | 1 |
| 18 | 0x7c54f0 | 0x7c5500 | 5 | 2 |
| 19 | 0x7c5504 | 0x7c5528 | 2 | 0 |
| 20 | 0x7c5398 | 0x7c5398 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5384\n0x7c5397"]
    BB1["Block 1\n0x7c5398\n0x7c539b"]
    BB2["Block 2\n0x7c539c\n0x7c541f"]
    BB3["Block 3\n0x7c5420\n0x7c5457"]
    BB4["Block 4\n0x7c5458\n0x7c545f"]
    BB5["Block 5\n0x7c5460\n0x7c54ab"]
    BB6["Block 6\n0x7c54ac\n0x7c54bb"]
    BB7["Block 7\n0x7c54bc\n0x7c54cb"]
    BB8["Block 8\n0x7c54cc\n0x7c54d7"]
    BB9["Block 9\n0x7c54d8\n0x7c54eb"]
    BB10["Block 10\n0x7c54ec\n0x7c54ef"]
    BB11["Block 11\n0x7c54f0\n0x7c5503"]
    BB12["Block 12\n0x7c5504\n0x7c552b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c5384 | 0x7c5397 | 5 |
| 1 | 0x7c5398 | 0x7c539b | 1 |
| 2 | 0x7c539c | 0x7c541f | 33 |
| 3 | 0x7c5420 | 0x7c5457 | 14 |
| 4 | 0x7c5458 | 0x7c545f | 2 |
| 5 | 0x7c5460 | 0x7c54ab | 19 |
| 6 | 0x7c54ac | 0x7c54bb | 4 |
| 7 | 0x7c54bc | 0x7c54cb | 4 |
| 8 | 0x7c54cc | 0x7c54d7 | 3 |
| 9 | 0x7c54d8 | 0x7c54eb | 5 |
| 10 | 0x7c54ec | 0x7c54ef | 1 |
| 11 | 0x7c54f0 | 0x7c5503 | 5 |
| 12 | 0x7c5504 | 0x7c552b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 7 | 8 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x7c5230, 8) |
| global_write | addr: (unique, 0x10000460, 8) |
| global_write | addr: (unique, 0x10000468, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MovingFog_Update["MovingFog_Update"]
    MovingFogRender_caller["MovingFogRender"]
    MovingFogRender_caller --> MovingFog_Update
    MovingFog_Create_callee["MovingFog_Create"]
    MovingFog_Update -->|"call"| MovingFog_Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MovingFogRender` | `CClouds` | `0x7c552c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MovingFog_Create` | `CClouds` | `0x7c5230` | `0x7c54d0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860e8` | — | — | INDIRECTION | No | Yes |
| `0x909120` | — | — | DATA | No | Yes |
| `0x7c5994` | CClouds::MovingFogRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CClouds::MovingFog_Update | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

