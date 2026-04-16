# Function: `RequestObjectsInFrustum`

> **Qualified Name:** `CRenderer::RequestObjectsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7014` |
| **Signature** | `void RequestObjectsInFrustum(RwMatrix * pMatrix, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x5f7014` .. `0x5f7257` |

## Function Metadata

**Comment:**

Renderer.cpp:2476
DWARF DIE: a85f95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f7014
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RequestObjectsInFrustum(RwMatrix * pMatrix, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: ScanWorld @ 0x321560 | CWorldScan
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: float | float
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:2476
   DWARF DIE: a85f95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RequestObjectsInFrustum(RwMatrix *pMatrix,int32 flags)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwV2d local_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  RwV3d local_f0;
  float local_e4;
  float fStack_e0;
  float local_dc;
  float fStack_d8;
  float local_d4;
  float fStack_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  
                    /* Unresolved local var: RwV3d[13] frustumPoints@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwV2d[4] frustumTri@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwV2d * pVw@[???]
                       Unresolved local var: float farPlane@[???]
                       Unresolved local var: uint32 camMode@[???] */
  fVar7 = (TheCamera.m_pRwCamera)->farPlane;
  local_f0.x = 0.0;
  local_f0.y = 0.0;
  local_f0.z = 0.0;
  fStack_d8 = ((TheCamera.m_pRwCamera)->viewWindow).x;
  fVar4 = ((TheCamera.m_pRwCamera)->viewWindow).y;
  local_e4 = -(fVar7 * fStack_d8);
  fStack_d8 = fVar7 * fStack_d8;
  fStack_e0 = fVar7 * fVar4;
  local_c8 = -(fVar7 * fVar4);
  local_dc = fVar7;
  local_d4 = fStack_e0;
  fStack_d0 = fVar7;
  local_cc = fStack_d8;
  local_c4 = fVar7;
  local_c0 = local_e4;
  local_bc = local_c8;
  local_b8 = fVar7;
  memset(&local_b4,0,0x60);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if (pMatrix == (RwMatrix *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwFrame * pFrame@[???] */
    pMatrix = (RwMatrix *)((long)((TheCamera.m_pRwCamera)->object).object.parent + 0x20);
  }
  ms_vecCameraPosition.super_RwV3d.z = (pMatrix->pos).z;
  ms_vecCameraPosition.super_RwV3d.x = (pMatrix->pos).x;
  ms_vecCameraPosition.super_RwV3d.y = (pMatrix->pos).y;
  ms_fFarClipPlane = 300.0;
  if ((pMatrix->at).z <= 0.0) {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    pfVar1 = &fStack_d8;
    pfVar2 = &local_d4;
    pfVar3 = &fStack_d0;
    fVar4 = local_e4;
    fVar5 = fStack_e0;
    fVar6 = local_dc;
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    pfVar1 = &local_cc;
    pfVar2 = &local_c8;
    pfVar3 = &local_c4;
    fVar4 = local_c0;
    fVar5 = local_bc;
    fVar6 = local_b8;
  }
  local_a0 = 1.0 / fVar7;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_b4 = local_a0 * fVar4 * 300.0;
  local_b0 = local_a0 * fVar5 * 300.0;
  local_ac = local_a0 * fVar6 * 300.0;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_a8 = local_a0 * *pfVar1 * 300.0;
  fStack_a4 = local_a0 * *pfVar2 * 300.0;
  local_a0 = local_a0 * *pfVar3 * 300.0;
  gStreamingFlags = flags;
  RwV3dTransformPoints(&local_f0,&local_f0,0xd,pMatrix);
  local_100 = local_a8 / 50.0 + 60.0;
  fStack_fc = fStack_a4 / 50.0 + 60.0;
  uStack_108 = CONCAT44(local_b0 / 50.0 + 60.0,local_b4 / 50.0 + 60.0);
  local_110.y = *(float *)((ulong)&local_f0 | 4) / 50.0 + 60.0;
  local_110.x = local_f0.x / 50.0 + 60.0;
  CWorldScan::ScanWorld(&local_110,3,ScanSectorList_RequestModels);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7014` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f7048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f7054` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5f7054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f7058` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 5 | `0x5f7058` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5f7058` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5f705c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5f7060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 9 | `0x5f7060` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x5f7060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f7060` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f7060` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f7060` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f7064` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x5f7064` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 16 | `0x5f7068` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x5f706c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x5f7070` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x5f7070` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 20 | `0x5f708c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 21 | `0x5f708c` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5060, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100001bf, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100001c3, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001c7, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100001cb, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100001cf, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100001d3, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001d7, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f708c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001db, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f708c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f708c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f708c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f708c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f708c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f708c` | **COPY** | `(unique, 0x100001bf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 42 | `0x5f708c` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 43 | `0x5f708c` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x5f708c` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 45 | `0x5f708c` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 46 | `0x5f708c` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 47 | `0x5f708c` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 48 | `0x5f708c` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 49 | `0x5f70a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 50 | `0x5f70a4` | **CBRANCH** | `` | `(ram, 0x5f7244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5f70a8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 52 | `0x5f70b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x5f70b8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f70b8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f70b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f70bc` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x20, 8)` | Integer addition |
| 57 | `0x5f70bc` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 58 | `0x5f70bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 59 | `0x5f70c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f70c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5f70c4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f70c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f70dc` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f70dc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f70dc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f70dc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5f70dc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 68 | `0x5f70dc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 69 | `0x5f70dc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 70 | `0x5f70e4` | **COPY** | `(ram, 0xccf8e0, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 71 | `0x5f70f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5f70f0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f70f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f70f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 75 | `0x5f70f8` | **CBRANCH** | `` | `(ram, 0x5f7124, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5f7110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f7114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f7118` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 79 | `0x5f711c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f7120` | **BRANCH** | `` | `(ram, 0x5f7148, 1)` | Unconditional jump to target address |
| 81 | `0x5f7120` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| 82 | `0x5f7120` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| 83 | `0x5f7120` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x10000144, 4)` | Direct copy/assignment of a value |
| 84 | `0x5f7138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f713c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f7144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5f7144` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| 88 | `0x5f7144` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| 89 | `0x5f7144` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x10000120, 4)` | Direct copy/assignment of a value |
| 90 | `0x5f7148` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 91 | `0x5f7148` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f7148` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5f7148` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5f7148` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5f7148` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5f7148` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5f714c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 98 | `0x5f7150` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 99 | `0x5f7154` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x5f7158` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 101 | `0x5f715c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 102 | `0x5f716c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 103 | `0x5f7174` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 104 | `0x5f7178` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 105 | `0x5f717c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f7180` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 107 | `0x5f7184` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 108 | `0x5f7188` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 109 | `0x5f718c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x5f7190` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 111 | `0x5f7194` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 112 | `0x5f7198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5f719c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5f71b8` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 115 | `0x5f71b8` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(unique, 0x100001bb, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x1000010c, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000114, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000118, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000011c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000120, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000124, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000128, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000012c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000130, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000134, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000138, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000013c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000140, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000144, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5060, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f71b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f71b8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(unique, 0x1000014a, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f71b8` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(register, 0x4040, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f71b8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(unique, 0x48f00, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f71b8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f71b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000148, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f71b8` | **COPY** | `(unique, 0x100001bb, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 142 | `0x5f71bc` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x5f71c8` | **INT_OR** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Bitwise OR |
| 144 | `0x5f71c8` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x5f71c8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 146 | `0x5f71cc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 147 | `0x5f71e0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42480000, 4)` | Floating-point division |
| 148 | `0x5f71e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 149 | `0x5f71f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 150 | `0x5f71fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 151 | `0x5f7204` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x42480000, 4)` | Floating-point division |
| 152 | `0x5f7204` | **FLOAT_DIV** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x42480000, 4)` | Floating-point division |
| 153 | `0x5f7204` | **FLOAT_DIV** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 154 | `0x5f7204` | **FLOAT_DIV** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42480000, 4)` | Floating-point division |
| 155 | `0x5f720c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 156 | `0x5f720c` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 157 | `0x5f720c` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 158 | `0x5f720c` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 159 | `0x5f720c` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 160 | `0x5f7210` | **PIECE** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000030, 4), (unique, 0x1000002c, 4)` | Concatenate two values into a larger one |
| 161 | `0x5f7210` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 162 | `0x5f7210` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 163 | `0x5f7224` | **CALL** | `` | `(ram, 0x321560, 8), (register, 0x8, 8), (const, 0x3, 4), (unique, 0x1...` | Direct function call |
| 164 | `0x5f7224` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f7224` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x1000002c, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f7224` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x5028, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f7224` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f7224` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f7224` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f7224` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f7224` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f7224` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f7224` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x5f6be0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5f7240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x5f7240` | **COPY** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4)` | Direct copy/assignment of a value |
| 197 | `0x5f7240` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 198 | `0x5f7240` | **COPY** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8)` | Direct copy/assignment of a value |
| 199 | `0x5f7240` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 200 | `0x5f7240` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 201 | `0x5f7240` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 202 | `0x5f7244` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 203 | `0x5f7244` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f7244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f7244` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f7244` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f7244` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f7244` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5f7244` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5f724c` | **COPY** | `(ram, 0xd18350, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 224 | `0x5f7250` | **INT_EQUAL** | `(unique, 0x1000010b, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x5f7250` | **CBRANCH** | `` | `(ram, 0x5f70c0, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x1000010c, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000138, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x1000013c, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x10000148, 2)` | `(ram, 0xd18350, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5f7250` | **MULTIEQUAL** | `(unique, 0x1000014a, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_110 | (unique, 0x1000002c, 8) | ? | — | 836 | 1079 | 243 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1079 | 1079 | 0 |
| local_100 | (register, 0x5040, 4) | ? | — | 465 | 1097 | 632 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1097 | 1097 | 0 |
| local_e4 | (unique, 0x10000118, 4) | ? | — | 1133 | 1471 | 338 |
| local_e4 | (register, 0x5020, 4) | ? | — | 85 | 1482 | 1397 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1131 | 1437 | 306 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1133 | 1134 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1134 | 1134 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1132 | 1437 | 305 |
| local_dc | (unique, 0x10000120, 4) | ? | — | 1151 | 1475 | 324 |
| local_dc | (unique, 0x100001bf, 4) | ? | — | 1149 | 1477 | 328 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1149 | 1439 | 290 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1151 | 1152 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1152 | 1152 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1150 | 1439 | 289 |
| local_f0 | (unique, 0x1000010c, 8) | ? | — | 1115 | 1435 | 320 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1113 | 1458 | 345 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1113 | 1435 | 322 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1112 | 1116 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1116 | 1116 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 1114 | 1435 | 321 |
| fVar5 | (unique, 0x100001ab, 4) | ? | — | 892 | 1472 | 580 |
| fVar5 | (unique, 0x100001af, 4) | ? | — | 892 | 1473 | 581 |
| fVar5 | (register, 0x5040, 4) | ? | — | 279 | 892 | 613 |
| local_c8 | (unique, 0x10000134, 4) | ? | — | 1196 | 1444 | 248 |
| local_c8 | (register, 0x5040, 4) | ? | — | 101 | 1483 | 1382 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1194 | 1444 | 250 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1196 | 1197 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1197 | 1197 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1195 | 1444 | 249 |
| fVar4 | (unique, 0x100001a3, 4) | ? | — | 841 | 1470 | 629 |
| fVar4 | (unique, 0x100001a7, 4) | ? | — | 841 | 1471 | 630 |
| fVar4 | (register, 0x5020, 4) | ? | — | 274 | 841 | 567 |
| fVar4 | (register, 0x5040, 4) | ? | — | 79 | 100 | 21 |
| local_c4 | (unique, 0x10000138, 4) | ? | — | 1205 | 1445 | 240 |
| local_c4 | (unique, 0x100001cf, 4) | ? | — | 1203 | 1481 | 278 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1203 | 1445 | 242 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1205 | 1206 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1206 | 1206 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1204 | 1445 | 241 |
| fVar7 | (register, 0x5100, 4) | ? | — | 61 | 1484 | 1423 |
| local_d4 | (unique, 0x10000128, 4) | ? | — | 1169 | 1441 | 272 |
| local_d4 | (unique, 0x100001c3, 4) | ? | — | 1167 | 1478 | 311 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1167 | 1441 | 274 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1169 | 1170 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1170 | 1170 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 1168 | 1441 | 273 |
| fVar6 | (unique, 0x100001b3, 4) | ? | — | 974 | 1474 | 500 |
| fVar6 | (unique, 0x100001b7, 4) | ? | — | 974 | 1475 | 501 |
| fVar6 | (register, 0x5080, 4) | ? | — | 284 | 974 | 690 |
| local_cc | (unique, 0x10000130, 4) | ? | — | 1187 | 1443 | 256 |
| local_cc | (unique, 0x100001cb, 4) | ? | — | 1185 | 1480 | 295 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1185 | 1443 | 258 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1187 | 1188 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1188 | 1188 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1186 | 1443 | 257 |
| local_b8 | (unique, 0x10000144, 4) | ? | — | 1232 | 1474 | 242 |
| local_b8 | (unique, 0x100001db, 4) | ? | — | 1230 | 1484 | 254 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1230 | 1448 | 218 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1232 | 1233 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1233 | 1233 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1231 | 1448 | 217 |
| local_b4 | (register, 0x5060, 4) | ? | — | 289 | 1241 | 952 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 483 | 1242 | 759 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1242 | 1242 | 0 |
| local_c0 | (unique, 0x1000013c, 4) | ? | — | 1214 | 1470 | 256 |
| local_c0 | (unique, 0x100001d3, 4) | ? | — | 1212 | 1482 | 270 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1212 | 1446 | 234 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1214 | 1215 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1215 | 1215 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1213 | 1446 | 233 |
| local_bc | (unique, 0x10000140, 4) | ? | — | 1223 | 1472 | 249 |
| local_bc | (unique, 0x100001d7, 4) | ? | — | 1221 | 1483 | 262 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1221 | 1447 | 226 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1223 | 1224 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1224 | 1224 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1222 | 1447 | 225 |
| local_a8 | (register, 0x5020, 4) | ? | — | 357 | 1268 | 911 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 444 | 1269 | 825 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1269 | 1269 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 367 | 1286 | 919 |
| local_a0 | (register, 0x5000, 4) | ? | — | 261 | 367 | 106 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1286 | 1287 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1287 | 1287 | 0 |
| fStack_a4 | (register, 0x5060, 4) | ? | — | 362 | 1277 | 915 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 449 | 1278 | 829 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1278 | 1278 | 0 |
| local_b0 | (register, 0x5020, 4) | ? | — | 294 | 1250 | 956 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 484 | 1251 | 767 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1251 | 1251 | 0 |
| local_ac | (register, 0x5040, 4) | ? | — | 299 | 1259 | 960 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1259 | 1260 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1260 | 1260 | 0 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 760 | 1425 | 665 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 760 | 1428 | 668 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 312 | 760 | 448 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 781 | 1427 | 646 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 781 | 1430 | 649 |
| pfVar3 | (register, 0x4050, 8) | ? | — | 330 | 781 | 451 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 774 | 1426 | 652 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 774 | 1429 | 655 |
| pfVar2 | (register, 0x4048, 8) | ? | — | 324 | 774 | 450 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 797 | 1486 | 689 |
| pMatrix | (register, 0x4000, 8) | ? | — | 613 | 797 | 184 |
| pMatrix | (register, 0x4098, 8) | ? | — | 409 | 1463 | 1054 |
| fStack_d0 | (unique, 0x1000012c, 4) | ? | — | 1178 | 1442 | 264 |
| fStack_d0 | (unique, 0x100001c7, 4) | ? | — | 1176 | 1479 | 303 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1176 | 1442 | 266 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1178 | 1179 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1179 | 1179 | 0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1177 | 1442 | 265 |
| flags | (register, 0x4008, 4) | ? | — | 1476 | 1476 | 0 |
| fStack_fc | (register, 0x5000, 4) | ? | — | 470 | 1106 | 636 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1106 | 1106 | 0 |
| fStack_e0 | (unique, 0x1000011c, 4) | ? | — | 1142 | 1473 | 331 |
| fStack_e0 | (register, 0x5060, 4) | ? | — | 95 | 1478 | 1383 |
| fStack_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1140 | 1438 | 298 |
| fStack_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1142 | 1143 | 1 |
| fStack_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1143 | 1143 | 0 |
| fStack_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1141 | 1438 | 297 |
| fStack_d8 | (unique, 0x10000124, 4) | ? | — | 1160 | 1440 | 280 |
| fStack_d8 | (register, 0x5000, 4) | ? | — | 90 | 1480 | 1390 |
| fStack_d8 | (register, 0x5000, 4) | ? | — | 73 | 90 | 17 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1158 | 1440 | 282 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1160 | 1161 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1161 | 1161 | 0 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1159 | 1440 | 281 |
| uStack_108 | (register, 0x5028, 8) | ? | — | 866 | 1088 | 222 |
| uStack_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 1088 | 1088 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | RwMatrix * | 3 |
| flags | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_e4 | (unique, 0x10000118, 4) | 0x5f7250 | COPY@0x5f7144, INDIRECT@0x5f71b8 |
| local_dc | (unique, 0x10000120, 4) | 0x5f7250 | COPY@0x5f7144, INDIRECT@0x5f71b8 |
| local_f0 | (unique, 0x1000010c, 8) | 0x5f7250 | INDIRECT@0x5f71b8 |
| fVar5 | (register, 0x5040, 4) | 0x5f7148 | FLOAT_MULT@0x5f714c |
| local_c8 | (unique, 0x10000134, 4) | 0x5f7250 | INDIRECT@0x5f71b8 |
| fVar4 | (register, 0x5020, 4) | 0x5f7148 | FLOAT_MULT@0x5f7148 |
| local_c4 | (unique, 0x10000138, 4) | 0x5f7250 | INDIRECT@0x5f71b8 |
| local_d4 | (unique, 0x10000128, 4) | 0x5f7250 | INDIRECT@0x5f71b8 |
| fVar6 | (register, 0x5080, 4) | 0x5f7148 | FLOAT_MULT@0x5f7150 |
| local_cc | (unique, 0x10000130, 4) | 0x5f7250 | INDIRECT@0x5f71b8 |
| local_b8 | (unique, 0x10000144, 4) | 0x5f7250 | COPY@0x5f7120, INDIRECT@0x5f71b8 |
| local_c0 | (unique, 0x1000013c, 4) | 0x5f7250 | COPY@0x5f7120, INDIRECT@0x5f71b8 |
| local_bc | (unique, 0x10000140, 4) | 0x5f7250 | COPY@0x5f7120, INDIRECT@0x5f71b8 |
| pfVar1 | (register, 0x4040, 8) | 0x5f7148 | LOAD@0x5f716c |
| pfVar3 | (register, 0x4050, 8) | 0x5f7148 | LOAD@0x5f7178 |
| pfVar2 | (register, 0x4048, 8) | 0x5f7148 | LOAD@0x5f7174 |
| pMatrix | (register, 0x4098, 8) | 0x5f70c0 | PTRSUB@0x5f70c4, PTRSUB@0x5f70dc, PTRSUB@0x5f70dc, PTRSUB@0x5f70f0, CALL@0x5f71b8 |
| fStack_d0 | (unique, 0x1000012c, 4) | 0x5f7250 | INDIRECT@0x5f71b8 |
| fStack_e0 | (unique, 0x1000011c, 4) | 0x5f7250 | COPY@0x5f7144, INDIRECT@0x5f71b8 |
| fStack_d8 | (unique, 0x10000124, 4) | 0x5f7250 | INDIRECT@0x5f71b8 |

### SSA Def-Use Graph

Nodes: 130 | Edges: 283

## Decompiler AST

Nodes: 494 | Edges: 493

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f7014 | — |
| block_1 | BlockNode | B1 | 0x5f7244 | — |
| block_2 | BlockNode | B2 | 0x5f70a8 | — |
| block_3 | BlockNode | B3 | 0x5f7250 | — |
| block_4 | BlockNode | B4 | 0x5f70b4 | — |
| block_5 | BlockNode | B5 | 0x5f70c0 | — |
| block_6 | BlockNode | B6 | 0x5f7124 | — |
| block_7 | BlockNode | B7 | 0x5f70fc | — |
| block_8 | BlockNode | B8 | 0x5f7148 | — |
| stmt_0 | StmtNode | assignment | 0x5f7014 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f7048 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f7054 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f7054 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f7058 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x5f7058 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff10, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f7058 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f705c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5f7060 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f7060 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f7060 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f7060 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f7060 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f7060 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f7064 | 14 |
| expr_29 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f7064 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f7068 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f706c | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f7070 | 18 |
| expr_37 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f7070 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5f708c | 20 |
| expr_41 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f708c | 21 |
| expr_43 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x83, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f708c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x83, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f708c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f708c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff1c, 4) (register, 0x5020, 4), (const, 0x83, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f708c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5060, 4), (const, 0x83, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f708c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x100001bf, 4), (const, 0x83, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f708c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5000, 4), (const, 0x83, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f708c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x100001c3, 4), (const, 0x83, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f708c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x100001c7, 4), (const, 0x83, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f708c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x100001cb, 4), (const, 0x83, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f708c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5040, 4), (const, 0x83, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f708c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x100001cf, 4), (const, 0x83, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f708c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x100001d3, 4), (const, 0x83, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f708c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x100001d7, 4), (const, 0x83, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f708c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100001db, 4), (const, 0x83, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f708c | 36 |
| expr_73 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x83, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f708c | 37 |
| expr_75 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x83, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f708c | 38 |
| expr_77 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x83, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f708c | 39 |
| expr_79 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x83, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f708c | 40 |
| expr_81 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x83, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f708c | 41 |
| expr_83 | ExprNode | (unique, 0x100001bf, 4) (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f708c | 42 |
| expr_85 | ExprNode | (unique, 0x100001c3, 4) (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f708c | 43 |
| expr_87 | ExprNode | (unique, 0x100001c7, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f708c | 44 |
| expr_89 | ExprNode | (unique, 0x100001cb, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f708c | 45 |
| expr_91 | ExprNode | (unique, 0x100001cf, 4) (register, 0x5100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f708c | 46 |
| expr_93 | ExprNode | (unique, 0x100001d3, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f708c | 47 |
| expr_95 | ExprNode | (unique, 0x100001d7, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f708c | 48 |
| expr_97 | ExprNode | (unique, 0x100001db, 4) (register, 0x5100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f70a0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x5f70a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x5f7244, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f70a8 | 51 |
| expr_103 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_104 | StmtNode | load | 0x5f70b8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f70b8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f70b8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f70b8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f70bc | 56 |
| expr_113 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f70bc | 57 |
| expr_115 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f70bc | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f70c0 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5f70c4 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f70c4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f70c4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f70dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000183, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f70dc | 64 |
| expr_129 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f70dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000193, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f70dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f70dc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5f70dc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5f70dc | 69 |
| expr_139 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f70e4 | 70 |
| expr_141 | ExprNode | (ram, 0xccf8e0, 4) (const, 0x43960000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x5f70f0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f70f0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f70f0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f70f8 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5f70f8 | 75 |
| expr_151 | ExprNode | None (ram, 0x5f7124, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f7110 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f7114 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f7118 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f711c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5f7120 | 80 |
| expr_161 | ExprNode | None (ram, 0x5f7148, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f7120 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a3, 4) (unique, 0x1000013c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f7120 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ab, 4) (unique, 0x10000140, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f7120 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x10000144, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f7138 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f713c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f7144 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f7144 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x10000118, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f7144 | 88 |
| expr_177 | ExprNode | (unique, 0x100001af, 4) (unique, 0x1000011c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f7144 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x10000120, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f7148 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43960000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f7148 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f7148 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f7148 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f7148 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (unique, 0x100001a3, 4), (unique, 0x100001a7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f7148 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (unique, 0x100001ab, 4), (unique, 0x100001af, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f7148 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (unique, 0x100001b3, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f714c | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43960000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f7150 | 98 |
| expr_197 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43960000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f7154 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f7158 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f715c | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | load | 0x5f716c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5f7174 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5f7178 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f717c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f7180 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43960000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f7184 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43960000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f7188 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x43960000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f718c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f7190 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f7194 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f7198 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f719c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_228 | StmtNode | call | 0x5f71b8 | 114 |
| expr_229 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x5f71b8 | 115 |
| expr_231 | ExprNode | (ram, 0xcd3e40, 4) (unique, 0x100001bb, 4), (const, 0x199, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f71b8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff10, 8) (unique, 0x1000010c, 8), (const, 0x199, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f71b8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x10000114, 4), (const, 0x199, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f71b8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x10000118, 4), (const, 0x199, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f71b8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x1000011c, 4), (const, 0x199, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f71b8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x10000120, 4), (const, 0x199, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f71b8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x10000124, 4), (const, 0x199, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f71b8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x10000128, 4), (const, 0x199, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f71b8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x1000012c, 4), (const, 0x199, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f71b8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x10000130, 4), (const, 0x199, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f71b8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x10000134, 4), (const, 0x199, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f71b8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000138, 4), (const, 0x199, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f71b8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x1000013c, 4), (const, 0x199, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f71b8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000140, 4), (const, 0x199, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f71b8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000144, 4), (const, 0x199, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f71b8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5060, 4), (const, 0x199, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f71b8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5020, 4), (const, 0x199, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f71b8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5040, 4), (const, 0x199, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f71b8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5020, 4), (const, 0x199, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f71b8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5060, 4), (const, 0x199, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f71b8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x199, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f71b8 | 136 |
| expr_273 | ExprNode | (ram, 0xcbb200, 8) (unique, 0x1000014a, 8), (const, 0x199, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f71b8 | 137 |
| expr_275 | ExprNode | (ram, 0xccf8d0, 8) (register, 0x4040, 8), (const, 0x199, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f71b8 | 138 |
| expr_277 | ExprNode | (ram, 0xccf8d8, 4) (unique, 0x48f00, 4), (const, 0x199, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f71b8 | 139 |
| expr_279 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x199, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f71b8 | 140 |
| expr_281 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000148, 2), (const, 0x199, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f71b8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001bb, 4) (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f71bc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f71c8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f71c8 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f71c8 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5f71cc | 146 |
| expr_293 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f71e0 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff58, 4), (const, 0x42480000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f71e4 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f71f8 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f71fc | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f7204 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff10, 4), (const, 0x42480000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f7204 | 152 |
| expr_305 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (const, 0x42480000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f7204 | 153 |
| expr_307 | ExprNode | (register, 0x5028, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f7204 | 154 |
| expr_309 | ExprNode | (register, 0x502c, 4) (stack, 0xffffffffffffff50, 4), (const, 0x42480000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f720c | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f720c | 156 |
| expr_313 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (const, 0x42700000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f720c | 157 |
| expr_315 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (const, 0x42700000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f720c | 158 |
| expr_317 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (const, 0x42700000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f720c | 159 |
| expr_319 | ExprNode | (register, 0x5028, 8) (register, 0x502c, 4), (register, 0x5028, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f7210 | 160 |
| expr_321 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000030, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f7210 | 161 |
| expr_323 | ExprNode | (unique, 0x10000030, 4) (register, 0x5024, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f7210 | 162 |
| expr_325 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | call | 0x5f7224 | 163 |
| expr_327 | ExprNode | None (ram, 0x321560, 8), (register, 0x8, 8), (const, 0x3, 4), (unique, 0x1000... | — | — |
| stmt_328 | StmtNode | assignment | 0x5f7224 | 164 |
| expr_329 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x200, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f7224 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffef0, 8) (unique, 0x1000002c, 8), (const, 0x200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f7224 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffef8, 8) (register, 0x5028, 8), (const, 0x200, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f7224 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5040, 4), (const, 0x200, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f7224 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff04, 4) (register, 0x5000, 4), (const, 0x200, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f7224 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x200, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f7224 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x200, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f7224 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x200, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f7224 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x200, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f7224 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x200, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f7224 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x200, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f7224 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x200, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f7224 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f7224 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x200, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f7224 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x200, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f7224 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f7224 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x200, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f7224 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f7224 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f7224 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x200, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f7224 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x200, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f7224 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x200, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f7224 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x200, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f7224 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f7224 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x200, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f7224 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x200, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f7224 | 190 |
| expr_381 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x200, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f7224 | 191 |
| expr_383 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x200, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f7224 | 192 |
| expr_385 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x200, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f7224 | 193 |
| expr_387 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x200, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f7224 | 194 |
| expr_389 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x5f6be0, 8) | — | — |
| stmt_390 | StmtNode | return | 0x5f7240 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f7240 | 196 |
| expr_393 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f7240 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f7240 | 198 |
| expr_397 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f7240 | 199 |
| expr_399 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f7240 | 200 |
| expr_401 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f7240 | 201 |
| expr_403 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_404 | StmtNode | call | 0x5f7244 | 202 |
| expr_405 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f7244 | 203 |
| expr_407 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x260, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f7244 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x260, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f7244 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x260, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f7244 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x260, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f7244 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x260, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f7244 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x260, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f7244 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x260, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f7244 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x260, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f7244 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x260, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f7244 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x260, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f7244 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x260, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f7244 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x260, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f7244 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x260, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f7244 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x260, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f7244 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x260, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f7244 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x260, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f7244 | 219 |
| expr_439 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x260, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f7244 | 220 |
| expr_441 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x260, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f7244 | 221 |
| expr_443 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x260, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f7244 | 222 |
| expr_445 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x260, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f724c | 223 |
| expr_447 | ExprNode | (ram, 0xd18350, 2) (const, 0x1, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f7250 | 224 |
| expr_449 | ExprNode | (unique, 0x1000010b, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x5f7250 | 225 |
| expr_451 | ExprNode | None (ram, 0x5f70c0, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f7250 | 226 |
| expr_453 | ExprNode | (unique, 0x1000010c, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xfffffffffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x5f7250 | 227 |
| expr_455 | ExprNode | (unique, 0x10000114, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xfffffffffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x5f7250 | 228 |
| expr_457 | ExprNode | (unique, 0x10000118, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x5f7250 | 229 |
| expr_459 | ExprNode | (unique, 0x1000011c, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x5f7250 | 230 |
| expr_461 | ExprNode | (unique, 0x10000120, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xfffffffffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x5f7250 | 231 |
| expr_463 | ExprNode | (unique, 0x10000124, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xfffffffffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x5f7250 | 232 |
| expr_465 | ExprNode | (unique, 0x10000128, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x5f7250 | 233 |
| expr_467 | ExprNode | (unique, 0x1000012c, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xfffffffffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x5f7250 | 234 |
| expr_469 | ExprNode | (unique, 0x10000130, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xfffffffffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x5f7250 | 235 |
| expr_471 | ExprNode | (unique, 0x10000134, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x5f7250 | 236 |
| expr_473 | ExprNode | (unique, 0x10000138, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x5f7250 | 237 |
| expr_475 | ExprNode | (unique, 0x1000013c, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x5f7250 | 238 |
| expr_477 | ExprNode | (unique, 0x10000140, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x5f7250 | 239 |
| expr_479 | ExprNode | (unique, 0x10000144, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_480 | StmtNode | assignment | 0x5f7250 | 240 |
| expr_481 | ExprNode | (unique, 0x10000148, 2) (ram, 0xd18350, 2), (unique, 0x74a00, 2) | — | — |
| stmt_482 | StmtNode | assignment | 0x5f7250 | 241 |
| expr_483 | ExprNode | (unique, 0x1000014a, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f7014 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x5f7048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 2 | 0x5f7054 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5f7054 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 4 | 0x5f7058 | (stack, 0xffffffffffffff10, 8) = piece((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 5 | 0x5f7058 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5f7058 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5f705c | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5f7060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 9 | 0x5f7060 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x5f7060 | (unique, 0xef00, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 11 | 0x5f7060 | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f7060 | (unique, 0x1000007b, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0x1000007b, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 13 | 0x5f7060 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5f7064 | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5f7064 | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 16 | 0x5f7068 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x5f706c | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x5f7070 | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x5f7070 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 20 | 0x5f708c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 21 | 0x5f708c | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x83, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x83, 4) | inferred |
| 22 | 0x5f708c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x83, 4) | inferred |
| 23 | 0x5f708c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x83, 4) | inferred |
| 24 | 0x5f708c | (stack, 0xffffffffffffff1c, 4) = indirect((register, 0x5020, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x5020, 4), (const, 0x83, 4) | inferred |
| 25 | 0x5f708c | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5060, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5060, 4), (const, 0x83, 4) | inferred |
| 26 | 0x5f708c | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x100001bf, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x100001bf, 4), (const, 0x83, 4) | inferred |
| 27 | 0x5f708c | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x83, 4) | inferred |
| 28 | 0x5f708c | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x100001c3, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x100001c3, 4), (const, 0x83, 4) | inferred |
| 29 | 0x5f708c | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100001c7, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100001c7, 4), (const, 0x83, 4) | inferred |
| 30 | 0x5f708c | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100001cb, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100001cb, 4), (const, 0x83, 4) | inferred |
| 31 | 0x5f708c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x83, 4) | inferred |
| 32 | 0x5f708c | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x100001cf, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x100001cf, 4), (const, 0x83, 4) | inferred |
| 33 | 0x5f708c | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100001d3, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100001d3, 4), (const, 0x83, 4) | inferred |
| 34 | 0x5f708c | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x100001d7, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100001d7, 4), (const, 0x83, 4) | inferred |
| 35 | 0x5f708c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100001db, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100001db, 4), (const, 0x83, 4) | inferred |
| 36 | 0x5f708c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x83, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x83, 4) | inferred |
| 37 | 0x5f708c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x83, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x83, 4) | inferred |
| 38 | 0x5f708c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x83, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x83, 4) | inferred |
| 39 | 0x5f708c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x83, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x83, 4) | inferred |
| 40 | 0x5f708c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x83, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x83, 4) | inferred |
| 41 | 0x5f708c | (unique, 0x100001bf, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001bf, 4) | (register, 0x5100, 4) | inferred |
| 42 | 0x5f708c | (unique, 0x100001c3, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001c3, 4) | (register, 0x5060, 4) | inferred |
| 43 | 0x5f708c | (unique, 0x100001c7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001c7, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x5f708c | (unique, 0x100001cb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001cb, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x5f708c | (unique, 0x100001cf, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001cf, 4) | (register, 0x5100, 4) | inferred |
| 46 | 0x5f708c | (unique, 0x100001d3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001d3, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x5f708c | (unique, 0x100001d7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001d7, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x5f708c | (unique, 0x100001db, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001db, 4) | (register, 0x5100, 4) | inferred |
| 49 | 0x5f70a0 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 50 | 0x5f70a4 | if ((register, 0x108, 1)) goto (ram, 0x5f7244, 1) |  | (ram, 0x5f7244, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5f70a8 | (unique, 0x74a00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 52 | 0x5f70b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x5f70b8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f70b8 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f70b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5f70bc | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x20, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x20, 8) | exact |
| 57 | 0x5f70bc | (unique, 0x100001df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001df, 8) | (register, 0x4040, 8) | inferred |
| 58 | 0x5f70bc | (unique, 0x23700, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8) | inferred |
| 59 | 0x5f70c0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x5f70c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5f70c4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x1000009b, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 62 | 0x5f70c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5f70dc | (unique, 0x10000183, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x10000183, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 64 | 0x5f70dc | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5f70dc | (unique, 0x10000193, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x10000193, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 66 | 0x5f70dc | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x4, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5f70dc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x5f70dc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 69 | 0x5f70dc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 70 | 0x5f70e4 | (ram, 0xccf8e0, 4) = copy((const, 0x43960000, 4)) | (ram, 0xccf8e0, 4) | (const, 0x43960000, 4) | inferred |
| 71 | 0x5f70f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5f70f0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000b3, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 73 | 0x5f70f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5f70f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x5f70f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f7124, 1) |  | (ram, 0x5f7124, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x5f7110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 77 | 0x5f7114 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 78 | 0x5f7118 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 79 | 0x5f711c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 80 | 0x5f7120 | branch((ram, 0x5f7148, 1)) |  | (ram, 0x5f7148, 1) | inferred |
| 81 | 0x5f7120 | (unique, 0x100001a3, 4) = copy((unique, 0x1000013c, 4)) | (unique, 0x100001a3, 4) | (unique, 0x1000013c, 4) | inferred |
| 82 | 0x5f7120 | (unique, 0x100001ab, 4) = copy((unique, 0x10000140, 4)) | (unique, 0x100001ab, 4) | (unique, 0x10000140, 4) | inferred |
| 83 | 0x5f7120 | (unique, 0x100001b3, 4) = copy((unique, 0x10000144, 4)) | (unique, 0x100001b3, 4) | (unique, 0x10000144, 4) | inferred |
| 84 | 0x5f7138 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 85 | 0x5f713c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 86 | 0x5f7144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 87 | 0x5f7144 | (unique, 0x100001a7, 4) = copy((unique, 0x10000118, 4)) | (unique, 0x100001a7, 4) | (unique, 0x10000118, 4) | inferred |
| 88 | 0x5f7144 | (unique, 0x100001af, 4) = copy((unique, 0x1000011c, 4)) | (unique, 0x100001af, 4) | (unique, 0x1000011c, 4) | inferred |
| 89 | 0x5f7144 | (unique, 0x100001b7, 4) = copy((unique, 0x10000120, 4)) | (unique, 0x100001b7, 4) | (unique, 0x10000120, 4) | inferred |
| 90 | 0x5f7148 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43960000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43960000, 4) | inferred |
| 91 | 0x5f7148 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x5f7148 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x5f7148 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x5f7148 | (register, 0x5020, 4) = phi((unique, 0x100001a3, 4), (unique, 0x100001a7, 4)) | (register, 0x5020, 4) | (unique, 0x100001a3, 4), (unique, 0x100001a7, 4) | inferred |
| 95 | 0x5f7148 | (register, 0x5040, 4) = phi((unique, 0x100001ab, 4), (unique, 0x100001af, 4)) | (register, 0x5040, 4) | (unique, 0x100001ab, 4), (unique, 0x100001af, 4) | inferred |
| 96 | 0x5f7148 | (register, 0x5080, 4) = phi((unique, 0x100001b3, 4), (unique, 0x100001b7, 4)) | (register, 0x5080, 4) | (unique, 0x100001b3, 4), (unique, 0x100001b7, 4) | inferred |
| 97 | 0x5f714c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x43960000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43960000, 4) | inferred |
| 98 | 0x5f7150 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x43960000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43960000, 4) | inferred |
| 99 | 0x5f7154 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x5f7158 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x5f715c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 102 | 0x5f716c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 103 | 0x5f7174 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 104 | 0x5f7178 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 105 | 0x5f717c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 106 | 0x5f7180 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43960000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43960000, 4) | inferred |
| 107 | 0x5f7184 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x43960000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43960000, 4) | inferred |
| 108 | 0x5f7188 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (const, 0x43960000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x43960000, 4) | inferred |
| 109 | 0x5f718c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x5f7190 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x5f7194 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x5f7198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 113 | 0x5f719c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 114 | 0x5f71b8 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0xd, 4), (register, 0x4098, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 115 | 0x5f71b8 | (ram, 0xcd3e40, 4) = indirect((unique, 0x100001bb, 4), (const, 0x199, 4)) | (ram, 0xcd3e40, 4) | (unique, 0x100001bb, 4), (const, 0x199, 4) | inferred |
| 116 | 0x5f71b8 | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x1000010c, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x1000010c, 8), (const, 0x199, 4) | inferred |
| 117 | 0x5f71b8 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x10000114, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x10000114, 4), (const, 0x199, 4) | inferred |
| 118 | 0x5f71b8 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x10000118, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000118, 4), (const, 0x199, 4) | inferred |
| 119 | 0x5f71b8 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x1000011c, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x1000011c, 4), (const, 0x199, 4) | inferred |
| 120 | 0x5f71b8 | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x10000120, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000120, 4), (const, 0x199, 4) | inferred |
| 121 | 0x5f71b8 | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x10000124, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000124, 4), (const, 0x199, 4) | inferred |
| 122 | 0x5f71b8 | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x10000128, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x10000128, 4), (const, 0x199, 4) | inferred |
| 123 | 0x5f71b8 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x1000012c, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x1000012c, 4), (const, 0x199, 4) | inferred |
| 124 | 0x5f71b8 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x10000130, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x10000130, 4), (const, 0x199, 4) | inferred |
| 125 | 0x5f71b8 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10000134, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000134, 4), (const, 0x199, 4) | inferred |
| 126 | 0x5f71b8 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000138, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000138, 4), (const, 0x199, 4) | inferred |
| 127 | 0x5f71b8 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x1000013c, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x1000013c, 4), (const, 0x199, 4) | inferred |
| 128 | 0x5f71b8 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000140, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000140, 4), (const, 0x199, 4) | inferred |
| 129 | 0x5f71b8 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000144, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000144, 4), (const, 0x199, 4) | inferred |
| 130 | 0x5f71b8 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5060, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5060, 4), (const, 0x199, 4) | inferred |
| 131 | 0x5f71b8 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x199, 4) | inferred |
| 132 | 0x5f71b8 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x199, 4) | inferred |
| 133 | 0x5f71b8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x199, 4) | inferred |
| 134 | 0x5f71b8 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5060, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5060, 4), (const, 0x199, 4) | inferred |
| 135 | 0x5f71b8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x199, 4) | inferred |
| 136 | 0x5f71b8 | (ram, 0xcbb200, 8) = indirect((unique, 0x1000014a, 8), (const, 0x199, 4)) | (ram, 0xcbb200, 8) | (unique, 0x1000014a, 8), (const, 0x199, 4) | inferred |
| 137 | 0x5f71b8 | (ram, 0xccf8d0, 8) = indirect((register, 0x4040, 8), (const, 0x199, 4)) | (ram, 0xccf8d0, 8) | (register, 0x4040, 8), (const, 0x199, 4) | inferred |
| 138 | 0x5f71b8 | (ram, 0xccf8d8, 4) = indirect((unique, 0x48f00, 4), (const, 0x199, 4)) | (ram, 0xccf8d8, 4) | (unique, 0x48f00, 4), (const, 0x199, 4) | inferred |
| 139 | 0x5f71b8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x199, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x199, 4) | inferred |
| 140 | 0x5f71b8 | (ram, 0xd18350, 2) = indirect((unique, 0x10000148, 2), (const, 0x199, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000148, 2), (const, 0x199, 4) | inferred |
| 141 | 0x5f71b8 | (unique, 0x100001bb, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001bb, 4) | (register, 0x4008, 4) | inferred |
| 142 | 0x5f71bc | (stack, 0xffffffffffffff10, 4) = subpiece((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5f71c8 | (unique, 0x100001f7, 8) = int_or((unique, 0x100001ef, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | inferred |
| 144 | 0x5f71c8 | (unique, 0x100001ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x5f71c8 | (register, 0x4040, 8) = cast((unique, 0x100001f7, 8)) | (register, 0x4040, 8) | (unique, 0x100001f7, 8) | inferred |
| 146 | 0x5f71cc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 147 | 0x5f71e0 | (register, 0x5040, 4) = float_div((stack, 0xffffffffffffff58, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x42480000, 4) | inferred |
| 148 | 0x5f71e4 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4) | inferred |
| 149 | 0x5f71f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 150 | 0x5f71fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 151 | 0x5f7204 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffff10, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x42480000, 4) | inferred |
| 152 | 0x5f7204 | (register, 0x5024, 4) = float_div((register, 0x5024, 4), (const, 0x42480000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x42480000, 4) | inferred |
| 153 | 0x5f7204 | (register, 0x5028, 4) = float_div((stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4)) | (register, 0x5028, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4) | inferred |
| 154 | 0x5f7204 | (register, 0x502c, 4) = float_div((stack, 0xffffffffffffff50, 4), (const, 0x42480000, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x42480000, 4) | inferred |
| 155 | 0x5f720c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 156 | 0x5f720c | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (const, 0x42700000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x42700000, 4) | inferred |
| 157 | 0x5f720c | (register, 0x5028, 4) = float_add((register, 0x5028, 4), (const, 0x42700000, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (const, 0x42700000, 4) | inferred |
| 158 | 0x5f720c | (register, 0x502c, 4) = float_add((register, 0x502c, 4), (const, 0x42700000, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (const, 0x42700000, 4) | inferred |
| 159 | 0x5f720c | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 160 | 0x5f7210 | (unique, 0x1000002c, 8) = piece((unique, 0x10000030, 4), (unique, 0x1000002c, 4)) | (unique, 0x1000002c, 8) | (unique, 0x10000030, 4), (unique, 0x1000002c, 4) | inferred |
| 161 | 0x5f7210 | (unique, 0x10000030, 4) = copy((register, 0x5024, 4)) | (unique, 0x10000030, 4) | (register, 0x5024, 4) | inferred |
| 162 | 0x5f7210 | (unique, 0x1000002c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000002c, 4) | (register, 0x5020, 4) | inferred |
| 163 | 0x5f7224 | (ram, 0x321560, 8)((register, 0x8, 8), (const, 0x3, 4), (unique, 0x1000004b, 8)) |  | (ram, 0x321560, 8), (register, 0x8, 8), (const, 0x3, 4), (unique, 0... | inferred |
| 164 | 0x5f7224 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x200, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x200, 4) | inferred |
| 165 | 0x5f7224 | (stack, 0xfffffffffffffef0, 8) = indirect((unique, 0x1000002c, 8), (const, 0x200, 4)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x1000002c, 8), (const, 0x200, 4) | inferred |
| 166 | 0x5f7224 | (stack, 0xfffffffffffffef8, 8) = indirect((register, 0x5028, 8), (const, 0x200, 4)) | (stack, 0xfffffffffffffef8, 8) | (register, 0x5028, 8), (const, 0x200, 4) | inferred |
| 167 | 0x5f7224 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5040, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5040, 4), (const, 0x200, 4) | inferred |
| 168 | 0x5f7224 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5000, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5000, 4), (const, 0x200, 4) | inferred |
| 169 | 0x5f7224 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x200, 4) | inferred |
| 170 | 0x5f7224 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x200, 4) | inferred |
| 171 | 0x5f7224 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x200, 4) | inferred |
| 172 | 0x5f7224 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x200, 4) | inferred |
| 173 | 0x5f7224 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x200, 4) | inferred |
| 174 | 0x5f7224 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x200, 4) | inferred |
| 175 | 0x5f7224 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x200, 4) | inferred |
| 176 | 0x5f7224 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x200, 4) | inferred |
| 177 | 0x5f7224 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x200, 4) | inferred |
| 178 | 0x5f7224 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x200, 4) | inferred |
| 179 | 0x5f7224 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x200, 4) | inferred |
| 180 | 0x5f7224 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x200, 4) | inferred |
| 181 | 0x5f7224 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x200, 4) | inferred |
| 182 | 0x5f7224 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x200, 4) | inferred |
| 183 | 0x5f7224 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x200, 4) | inferred |
| 184 | 0x5f7224 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x200, 4) | inferred |
| 185 | 0x5f7224 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x200, 4) | inferred |
| 186 | 0x5f7224 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x200, 4) | inferred |
| 187 | 0x5f7224 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x200, 4) | inferred |
| 188 | 0x5f7224 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x200, 4) | inferred |
| 189 | 0x5f7224 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x200, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x200, 4) | inferred |
| 190 | 0x5f7224 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x200, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x200, 4) | inferred |
| 191 | 0x5f7224 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x200, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x200, 4) | inferred |
| 192 | 0x5f7224 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x200, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x200, 4) | inferred |
| 193 | 0x5f7224 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x200, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x200, 4) | inferred |
| 194 | 0x5f7224 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x5f6be0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x5f6be0, 8) | inferred |
| 195 | 0x5f7240 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x5f7240 | (ram, 0xcd3e40, 4) = copy((ram, 0xcd3e40, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4) | inferred |
| 197 | 0x5f7240 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 198 | 0x5f7240 | (ram, 0xccf8d0, 8) = copy((ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8) | inferred |
| 199 | 0x5f7240 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 200 | 0x5f7240 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 201 | 0x5f7240 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 202 | 0x5f7244 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 203 | 0x5f7244 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x260, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x260, 4) | inferred |
| 204 | 0x5f7244 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x260, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x260, 4) | inferred |
| 205 | 0x5f7244 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x260, 4) | inferred |
| 206 | 0x5f7244 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x260, 4) | inferred |
| 207 | 0x5f7244 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x260, 4) | inferred |
| 208 | 0x5f7244 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x260, 4) | inferred |
| 209 | 0x5f7244 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x260, 4) | inferred |
| 210 | 0x5f7244 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x260, 4) | inferred |
| 211 | 0x5f7244 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x260, 4) | inferred |
| 212 | 0x5f7244 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x260, 4) | inferred |
| 213 | 0x5f7244 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x260, 4) | inferred |
| 214 | 0x5f7244 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x260, 4) | inferred |
| 215 | 0x5f7244 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x260, 4) | inferred |
| 216 | 0x5f7244 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x260, 4) | inferred |
| 217 | 0x5f7244 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x260, 4) | inferred |
| 218 | 0x5f7244 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x260, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x260, 4) | inferred |
| 219 | 0x5f7244 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x260, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x260, 4) | inferred |
| 220 | 0x5f7244 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x260, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x260, 4) | inferred |
| 221 | 0x5f7244 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x260, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x260, 4) | inferred |
| 222 | 0x5f7244 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x260, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x260, 4) | inferred |
| 223 | 0x5f724c | (ram, 0xd18350, 2) = copy((const, 0x1, 2)) | (ram, 0xd18350, 2) | (const, 0x1, 2) | inferred |
| 224 | 0x5f7250 | (unique, 0x1000010b, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5f7250 | if ((unique, 0x1000010b, 1)) goto (ram, 0x5f70c0, 1) |  | (ram, 0x5f70c0, 1), (unique, 0x1000010b, 1) | inferred |
| 226 | 0x5f7250 | (unique, 0x1000010c, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (unique, 0x1000010c, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 227 | 0x5f7250 | (unique, 0x10000114, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x10000114, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 228 | 0x5f7250 | (unique, 0x10000118, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (unique, 0x10000118, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 229 | 0x5f7250 | (unique, 0x1000011c, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x1000011c, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 230 | 0x5f7250 | (unique, 0x10000120, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x10000120, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 231 | 0x5f7250 | (unique, 0x10000124, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10000124, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 232 | 0x5f7250 | (unique, 0x10000128, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x10000128, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 233 | 0x5f7250 | (unique, 0x1000012c, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x1000012c, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 234 | 0x5f7250 | (unique, 0x10000130, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x10000130, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 235 | 0x5f7250 | (unique, 0x10000134, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x10000134, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 236 | 0x5f7250 | (unique, 0x10000138, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000138, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 237 | 0x5f7250 | (unique, 0x1000013c, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x1000013c, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 238 | 0x5f7250 | (unique, 0x10000140, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000140, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 239 | 0x5f7250 | (unique, 0x10000144, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000144, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 240 | 0x5f7250 | (unique, 0x10000148, 2) = phi((ram, 0xd18350, 2), (unique, 0x74a00, 2)) | (unique, 0x10000148, 2) | (ram, 0xd18350, 2), (unique, 0x74a00, 2) | inferred |
| 241 | 0x5f7250 | (unique, 0x1000014a, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (unique, 0x1000014a, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7014\n0x5f70a4"]
    BB1["Block 1\n0x5f7244\n0x5f7250"]
    BB2["Block 2\n0x5f70a8\n0x5f70b0"]
    BB3["Block 3\n0x5f7250\n0x5f7250"]
    BB4["Block 4\n0x5f70b4\n0x5f70bc"]
    BB5["Block 5\n0x5f70c0\n0x5f70f8"]
    BB6["Block 6\n0x5f7124\n0x5f7144"]
    BB7["Block 7\n0x5f70fc\n0x5f7120"]
    BB8["Block 8\n0x5f7148\n0x5f7240"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7014 | 0x5f70a4 | 0 | 2 |
| 1 | 0x5f7244 | 0x5f7250 | 1 | 1 |
| 2 | 0x5f70a8 | 0x5f70b0 | 1 | 1 |
| 3 | 0x5f7250 | 0x5f7250 | 2 | 2 |
| 4 | 0x5f70b4 | 0x5f70bc | 1 | 1 |
| 5 | 0x5f70c0 | 0x5f70f8 | 2 | 2 |
| 6 | 0x5f7124 | 0x5f7144 | 1 | 1 |
| 7 | 0x5f70fc | 0x5f7120 | 1 | 1 |
| 8 | 0x5f7148 | 0x5f7240 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7014\n0x5f70a7"]
    BB1["Block 1\n0x5f70a8\n0x5f70b3"]
    BB2["Block 2\n0x5f70b4\n0x5f70bf"]
    BB3["Block 3\n0x5f70c0\n0x5f70fb"]
    BB4["Block 4\n0x5f70fc\n0x5f7123"]
    BB5["Block 5\n0x5f7124\n0x5f7147"]
    BB6["Block 6\n0x5f7148\n0x5f7243"]
    BB7["Block 7\n0x5f7244\n0x5f7253"]
    BB8["Block 8\n0x5f7254\n0x5f7257"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f7014 | 0x5f70a7 | 37 |
| 1 | 0x5f70a8 | 0x5f70b3 | 3 |
| 2 | 0x5f70b4 | 0x5f70bf | 3 |
| 3 | 0x5f70c0 | 0x5f70fb | 15 |
| 4 | 0x5f70fc | 0x5f7123 | 10 |
| 5 | 0x5f7124 | 0x5f7147 | 9 |
| 6 | 0x5f7148 | 0x5f7243 | 63 |
| 7 | 0x5f7244 | 0x5f7253 | 4 |
| 8 | 0x5f7254 | 0x5f7257 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | RwMatrix * |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x321560, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330a60, 8) |

## Call Graph

```mermaid
flowchart LR
    RequestObjectsInFrustum["RequestObjectsInFrustum"]
    RequestObjectsInDirection_caller["RequestObjectsInDirection"]
    RequestObjectsInDirection_caller --> RequestObjectsInFrustum
    RequestObjectsInFrustum_caller["RequestObjectsInFrustum"]
    RequestObjectsInFrustum_caller --> RequestObjectsInFrustum
    memset_callee["memset"]
    RequestObjectsInFrustum -->|"call"| memset_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    RequestObjectsInFrustum -->|"call"| RwV3dTransformPoints_callee
    ScanWorld_callee["ScanWorld"]
    RequestObjectsInFrustum -->|"call"| ScanWorld_callee
    ClearScanCodes_callee["ClearScanCodes"]
    RequestObjectsInFrustum -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestObjectsInDirection` | `CRenderer` | `0x5f6f2c` |
| `RequestObjectsInFrustum` | `CRenderer` | `0x32c3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5f708c` | No | Yes | memset |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x5f71b8` | No | Yes | RwV3dTransformPoints |
| `ScanWorld` | `CWorldScan` | `0x321560` | `0x5f7224` | No | Yes | ScanWorld |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5f7244` | No | Yes | ClearScanCodes |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947298` | — | — | DATA | No | Yes |
| `0x32c3dc` | CRenderer::RequestObjectsInFrustum | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8794f8` | — | — | INDIRECTION | No | Yes |
| `0x8d36a0` | — | — | DATA | No | Yes |
| `0x5f6ffc` | CRenderer::RequestObjectsInDirection | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

