# Function: `GetNearestDistanceOfPedSphereToCameraNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0218` |
| **Signature** | `float GetNearestDistanceOfPedSphereToCameraNearClip(CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x5c0218` .. `0x5c02e3` |

## Function Metadata

**Comment:**

Camera.cpp:17137
DWARF DIE: 9849d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c0218
 * Signature: float GetNearestDistanceOfPedSphereToCameraNearClip(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnimatePedColModelSkinnedWorld @ 0x31ddd0 | CPedModelInfo
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17137
   DWARF DIE: 9849d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float GetNearestDistanceOfPedSphereToCameraNearClip(CPed *pPed)

{
  float *pfVar1;
  long lVar2;
  ulong uVar3;
  CPedModelInfo *this;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float nearestDist@[???]
                       Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float nearClip@[???]
                       Unresolved local var: float planeD@[???]
                       Unresolved local var: CCam * pCam@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this = (CPedModelInfo *)
         CModelInfo::ms_modelInfoPtrs[(pPed->super_CPhysical).super_CEntity.m_nModelIndex];
  CPedModelInfo::AnimatePedColModelSkinnedWorld
            (this,(RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
  lVar2 = 0;
  uVar3 = (ulong)TheCamera.ActiveCam;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = TheCamera.Cams[uVar3].Front.super_RwV3d.y;
  fVar5 = TheCamera.Cams[uVar3].Front.super_RwV3d.x;
  fVar7 = TheCamera.Cams[uVar3].Front.super_RwV3d.z;
  fVar4 = 999999.0;
  do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: float pdtp@[???]
                       Unresolved local var: CColSphere * pSphere@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pfVar1 = (float *)((long)&(this->m_pHitColModel->m_pColData->m_pSphereArray->super_CSphere).
                              m_vecCentre.super_RwV3d.x + lVar2);
    lVar2 = lVar2 + 0x14;
    fVar4 = (float)NEON_fminnm((((pfVar1[1] * fVar6 + fVar5 * *pfVar1 + fVar7 * pfVar1[2]) -
                                (fVar6 * TheCamera.Cams[uVar3].Source.super_RwV3d.y +
                                 TheCamera.Cams[uVar3].Source.super_RwV3d.x * fVar5 +
                                TheCamera.Cams[uVar3].Source.super_RwV3d.z * fVar7)) - pfVar1[3]) -
                               (Scene.camera)->nearPlane,fVar4);
  } while (lVar2 != 0xf0);
  return fVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0228` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5c0228` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5c0228` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c0228` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c0228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c0230` | **LOAD** | `(unique, 0x10000309, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5c0230` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c0230` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c0230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c0230` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 10 | `0x5c0234` | **LOAD** | `(unique, 0x10000311, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x5c0234` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c0234` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5c0234` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 14 | `0x5c023c` | **CALL** | `` | `(ram, 0x31ddd0, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x5c023c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c023c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5c0244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5c0244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c0254` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x5c0258` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5c0260` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5c0260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c0270` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5c0270` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c0270` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000029, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c0270` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000121, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5c0270` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c0270` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c0270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c0274` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5c0274` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c0274` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000059, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c0274` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000139, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c0274` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c0274` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c0274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c0278` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 38 | `0x5c0278` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c0278` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000019, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c0278` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000151, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c0278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c0278` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c0278` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c027c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 45 | `0x5c027c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c027c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000049, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c027c` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000169, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5c027c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c027c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c027c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c0280` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x5c0280` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c0280` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000039, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c0280` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000181, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c0280` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c0280` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c0280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c0284` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x5c0284` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c0284` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000069, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c0284` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000199, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5c0284` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c0284` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c0284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c028c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x5c028c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c0290` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x5c0290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5c0294` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5c0298` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 71 | `0x5c029c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 72 | `0x5c029c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x5c02a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 74 | `0x5c02a0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x5c02a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5c02a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5c02a4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5c02a4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c02a4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c02a4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c02a4` | **INT_ADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (register, 0x4040, 8)` | Integer addition |
| 82 | `0x5c02a4` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 83 | `0x5c02a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 84 | `0x5c02a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 85 | `0x5c02a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x5c02a8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5c02ac` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x5c02ac` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x5c02ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5c02ac` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5c02b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 92 | `0x5c02b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x5c02b8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 94 | `0x5c02bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 95 | `0x5c02bc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x5c02c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 97 | `0x5c02c0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x5c02c4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 99 | `0x5c02c8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 100 | `0x5c02cc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 101 | `0x5c02d0` | **CALLOTHER** | `(unique, 0x10000329, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x5c02d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| 103 | `0x5c02d4` | **CBRANCH** | `` | `(ram, 0x5c02a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5c02e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 105 | `0x5c02e0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 106 | `0x5c02e0` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 145 | 229 | 84 |
| lVar2 | (register, 0x4040, 8) | ? | — | 145 | 409 | 264 |
| lVar2 | (register, 0x4040, 8) | ? | — | 39 | 229 | 190 |
| uVar3 | (register, 0x4058, 8) | ? | — | 42 | 383 | 341 |
| this | (register, 0x4098, 8) | ? | — | 31 | 411 | 380 |
| fVar4 | (register, 0x5000, 4) | ? | — | 183 | 237 | 54 |
| fVar4 | (register, 0x5000, 4) | ? | — | 97 | 237 | 140 |
| fVar4 | (register, 0x5000, 4) | ? | — | 196 | 414 | 218 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 119 | 413 | 294 |
| fVar5 | (register, 0x5040, 4) | ? | — | 64 | 164 | 100 |
| fVar6 | (register, 0x5060, 4) | ? | — | 52 | 159 | 107 |
| fVar7 | (register, 0x5080, 4) | ? | — | 76 | 166 | 90 |
| pPed | (register, 0x4000, 8) | ? | — | 328 | 330 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x5c02a4 | INT_ADD@0x5c02a4, INT_ADD@0x5c02b0 |
| fVar4 | (register, 0x5000, 4) | 0x5c02a4 | CALLOTHER@0x5c02d0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c0218 | — |
| block_1 | BlockNode | B1 | 0x5c02a4 | — |
| block_2 | BlockNode | B2 | 0x5c02d8 | — |
| stmt_0 | StmtNode | load | 0x5c0228 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c0228 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c0228 | 2 |
| expr_5 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c0228 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c0228 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a9, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5c0230 | 5 |
| expr_11 | ExprNode | (unique, 0x10000309, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0230 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0230 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c0230 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0230 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x10000309, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5c0234 | 10 |
| expr_21 | ExprNode | (unique, 0x10000311, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c0234 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c0234 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x5c0234 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (unique, 0x10000311, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5c023c | 14 |
| expr_29 | ExprNode | None (ram, 0x31ddd0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c023c | 15 |
| expr_31 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c023c | 16 |
| expr_33 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5c0244 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c0244 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0254 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c0258 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5c0260 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c0260 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5c0270 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c0270 | 24 |
| expr_49 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c0270 | 25 |
| expr_51 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000029, 8), (const, 0x178, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c0270 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000121, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x5c0270 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x168, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c0270 | 28 |
| expr_57 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c0270 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5c0274 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c0274 | 31 |
| expr_63 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c0274 | 32 |
| expr_65 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000059, 8), (const, 0x178, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0274 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000139, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0274 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x174, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0274 | 35 |
| expr_71 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0274 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5c0278 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c0278 | 38 |
| expr_77 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c0278 | 39 |
| expr_79 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000019, 8), (const, 0x178, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0278 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000151, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x5c0278 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x168, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c0278 | 42 |
| expr_85 | ExprNode | (unique, 0x10000289, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c0278 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5c027c | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c027c | 45 |
| expr_91 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c027c | 46 |
| expr_93 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000049, 8), (const, 0x178, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c027c | 47 |
| expr_95 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000169, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x5c027c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x174, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c027c | 49 |
| expr_99 | ExprNode | (unique, 0x10000291, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c027c | 50 |
| expr_101 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5c0280 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c0280 | 52 |
| expr_105 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c0280 | 53 |
| expr_107 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000039, 8), (const, 0x178, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c0280 | 54 |
| expr_109 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000181, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x5c0280 | 55 |
| expr_111 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x168, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c0280 | 56 |
| expr_113 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c0280 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5c0284 | 58 |
| expr_117 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c0284 | 59 |
| expr_119 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c0284 | 60 |
| expr_121 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000069, 8), (const, 0x178, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c0284 | 61 |
| expr_123 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000199, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c0284 | 62 |
| expr_125 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x174, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c0284 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c0284 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5c028c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c028c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5c0290 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c0290 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c0294 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x497423f0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c0298 | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c029c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c029c | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c02a0 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c02a0 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c02a4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c02a4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c02a4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c02a4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c02a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c02a4 | 80 |
| expr_161 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c02a4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c02a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c02a4 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000321, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5c02a8 | 84 |
| expr_169 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5c02a8 | 85 |
| expr_171 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c02a8 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5c02ac | 87 |
| expr_175 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5c02ac | 88 |
| expr_177 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c02ac | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c02ac | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c02b0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c02b4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c02b8 | 93 |
| expr_187 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c02bc | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c02bc | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c02c0 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c02c0 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c02c4 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c02c8 | 99 |
| expr_199 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c02cc | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | call | 0x5c02d0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000329, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x5c02d0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x10000329, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5c02d4 | 103 |
| expr_207 | ExprNode | None (ram, 0x5c02a4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | return | 0x5c02e0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c02e0 | 105 |
| expr_211 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c02e0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c0228 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5c0228 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5c0228 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c0228 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5c0228 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a9, 8), (const, 0x32, 8) | inferred |
| 5 | 0x5c0230 | (unique, 0x10000309, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000309, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5c0230 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c0230 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c0230 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (const, 0x20, 8) | inferred |
| 9 | 0x5c0230 | (register, 0x4008, 8) = cast((unique, 0x10000309, 8)) | (register, 0x4008, 8) | (unique, 0x10000309, 8) | inferred |
| 10 | 0x5c0234 | (unique, 0x10000311, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000311, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x5c0234 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x5c0234 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5c0234 | (register, 0x4098, 8) = cast((unique, 0x10000311, 8)) | (register, 0x4098, 8) | (unique, 0x10000311, 8) | inferred |
| 14 | 0x5c023c | (ram, 0x31ddd0, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x31ddd0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x5c023c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f, 4) | inferred |
| 16 | 0x5c023c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1f, 4) | inferred |
| 17 | 0x5c0244 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5c0244 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 19 | 0x5c0254 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x5c0258 | (register, 0x4058, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4058, 8) | (ram, 0xcba92f, 1) | inferred |
| 21 | 0x5c0260 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5c0260 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 23 | 0x5c0270 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5c0270 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 25 | 0x5c0270 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x178, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000029, 8), (const, 0x178, 8) | inferred |
| 26 | 0x5c0270 | (unique, 0x100001c9, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000121, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 27 | 0x5c0270 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x168, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x168, 8) | inferred |
| 28 | 0x5c0270 | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5c0270 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5c0274 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5c0274 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 32 | 0x5c0274 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x178, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000059, 8), (const, 0x178, 8) | inferred |
| 33 | 0x5c0274 | (unique, 0x100001e1, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000139, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 34 | 0x5c0274 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x174, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x174, 8) | inferred |
| 35 | 0x5c0274 | (unique, 0x10000279, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5c0274 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 37 | 0x5c0278 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 38 | 0x5c0278 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 39 | 0x5c0278 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x178, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000019, 8), (const, 0x178, 8) | inferred |
| 40 | 0x5c0278 | (unique, 0x100001f9, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000151, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 41 | 0x5c0278 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x168, 8) | inferred |
| 42 | 0x5c0278 | (unique, 0x10000289, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5c0278 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5c027c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 45 | 0x5c027c | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 46 | 0x5c027c | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x178, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000049, 8), (const, 0x178, 8) | inferred |
| 47 | 0x5c027c | (unique, 0x10000209, 8) = ptradd((unique, 0x10000169, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000169, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 48 | 0x5c027c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x174, 8) | inferred |
| 49 | 0x5c027c | (unique, 0x10000291, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5c027c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5c0280 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x5c0280 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 53 | 0x5c0280 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x178, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000039, 8), (const, 0x178, 8) | inferred |
| 54 | 0x5c0280 | (unique, 0x10000219, 8) = ptradd((unique, 0x10000181, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000181, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 55 | 0x5c0280 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x168, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x168, 8) | inferred |
| 56 | 0x5c0280 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c0280 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5c0284 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x5c0284 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 60 | 0x5c0284 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x178, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000069, 8), (const, 0x178, 8) | inferred |
| 61 | 0x5c0284 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000199, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000199, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 62 | 0x5c0284 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x174, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x174, 8) | inferred |
| 63 | 0x5c0284 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5c0284 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5c028c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x5c028c | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 67 | 0x5c0290 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x5c0290 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5c0294 | (register, 0x5000, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5000, 4) | (const, 0x497423f0, 4) | inferred |
| 70 | 0x5c0298 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 71 | 0x5c029c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x5c029c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x5c02a0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x5c02a0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x5c02a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x5c02a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5c02a4 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5c02a4 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5c02a4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5c02a4 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5c02a4 | (unique, 0x10000321, 8) = (unique, 0x10000319, 8) + (register, 0x4040, 8) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (register, 0x4040, 8) | exact |
| 82 | 0x5c02a4 | (unique, 0x10000319, 8) = cast((unique, 0x100002f9, 8)) | (unique, 0x10000319, 8) | (unique, 0x100002f9, 8) | inferred |
| 83 | 0x5c02a4 | (unique, 0x24100, 8) = cast((unique, 0x10000321, 8)) | (unique, 0x24100, 8) | (unique, 0x10000321, 8) | inferred |
| 84 | 0x5c02a8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 85 | 0x5c02a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x5c02a8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 87 | 0x5c02ac | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x5c02ac | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x5c02ac | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x5c02ac | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5c02b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 92 | 0x5c02b4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf0, 8) | inferred |
| 93 | 0x5c02b8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x5c02bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 95 | 0x5c02bc | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x5c02c0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 97 | 0x5c02c0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x5c02c4 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 99 | 0x5c02c8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 100 | 0x5c02cc | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x5c02d0 | (unique, 0x10000329, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x10000329, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x5c02d0 | (register, 0x5000, 4) = cast((unique, 0x10000329, 4)) | (register, 0x5000, 4) | (unique, 0x10000329, 4) | inferred |
| 103 | 0x5c02d4 | if ((register, 0x108, 1)) goto (ram, 0x5c02a4, 1) |  | (ram, 0x5c02a4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x5c02e0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 105 | 0x5c02e0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 106 | 0x5c02e0 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0218\n0x5c02a0"]
    BB1["Block 1\n0x5c02a4\n0x5c02d4"]
    BB2["Block 2\n0x5c02d8\n0x5c02e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0218 | 0x5c02a0 | 0 | 1 |
| 1 | 0x5c02a4 | 0x5c02d4 | 2 | 2 |
| 2 | 0x5c02d8 | 0x5c02e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0218\n0x5c02a3"]
    BB1["Block 1\n0x5c02a4\n0x5c02d7"]
    BB2["Block 2\n0x5c02d8\n0x5c02e3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c0218 | 0x5c02a3 | 35 |
| 1 | 0x5c02a4 | 0x5c02d7 | 13 |
| 2 | 0x5c02d8 | 0x5c02e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ddd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestDistanceOfPedSphereToCameraNearClip["GetNearestDistanceOfPedSphereToCameraNearClip"]
    GetNearestDistanceOfPedSphereToCameraNearClip_caller["GetNearestDistanceOfPedSphereToCameraNearClip"]
    GetNearestDistanceOfPedSphereToCameraNearClip_caller --> GetNearestDistanceOfPedSphereToCameraNearClip
    AnimatePedColModelSkinnedWorld_callee["AnimatePedColModelSkinnedWorld"]
    GetNearestDistanceOfPedSphereToCameraNearClip -->|"call"| AnimatePedColModelSkinnedWorld_callee
    None_callee[""]
    GetNearestDistanceOfPedSphereToCameraNearClip -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestDistanceOfPedSphereToCameraNearClip` | `—` | `0x31ecc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x31ddd0` | `0x5c023c` | No | Yes | AnimatePedColModelSkinnedWorld |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5c02d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940710` | — | — | DATA | No | Yes |
| `0x31eccc` | GetNearestDistanceOfPedSphereToCameraNearClip | — | COMPUTED_CALL | Yes | Yes |
| `0x877f08` | — | — | INDIRECTION | No | Yes |
| `0x8cdcd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetNearestDistanceOfPedSphereToCameraNearClip | — | WRITE | Yes | Yes |
