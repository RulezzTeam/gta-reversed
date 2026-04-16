# Function: `GetHeadAndFootPositions`

> **Qualified Name:** `CPed::GetHeadAndFootPositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f4c4` |
| **Signature** | `void GetHeadAndFootPositions(CPed * this, CVector * vecPedHead, CVector * vecPedFeet, bool bOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x69f4c4` .. `0x69f68f` |

## Function Metadata

**Comment:**

Ped.cpp:9459
DWARF DIE: d5b50f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetHeadAndFootPositions(CPed * this, CVector * vecPedHead, CVector * vecPedFeet, bool bOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f4c4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GetHeadAndFootPositions(CPed * this, CVector * vecPedHead, CVector * vecPedFeet, bool bOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformVectors @ 0x31b2c0 | (global)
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
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CPed * | CPed
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9459
   DWARF DIE: d5b50f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetHeadAndFootPositions(CPed * this, CVector * vecPedHead, CVector
   * vecPedFeet, bool bOffset) */

void __thiscall
CPed::GetHeadAndFootPositions(CPed *this,CVector *vecPedHead,CVector *vecPedFeet,bool bOffset)

{
  RwReal RVar1;
  RwReal RVar2;
  RwInt32 RVar3;
  RwInt32 RVar4;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar5;
  RwMatrix *pRVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  RwV3d local_90;
  RwV3d local_80;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nHeadBoneID@[???]
                       Unresolved local var: int32 nLeftFootBoneID@[???]
                       Unresolved local var: int32 nRightFootBoneID@[???]
                       Unresolved local var: RwMatrix * pMatHead@[???]
                       Unresolved local var: RwMatrix * pMatLeftFoot@[???]
                       Unresolved local var: RwMatrix * pMatRightFoot@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  RVar3 = RpHAnimIDGetIndex(hierarchy,this->m_aPedFrames[2]->boneTag);
  pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RVar1 = pRVar5[RVar3].pos.x;
  RVar2 = pRVar5[RVar3].pos.y;
  (vecPedHead->super_RwV3d).z = pRVar5[RVar3].pos.z;
  (vecPedHead->super_RwV3d).x = RVar1;
  (vecPedHead->super_RwV3d).y = RVar2;
  RVar3 = RpHAnimIDGetIndex(hierarchy,this->m_aPedFrames[9]->boneTag);
  pRVar5 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RVar4 = RpHAnimIDGetIndex(hierarchy,this->m_aPedFrames[10]->boneTag);
  pRVar6 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  fVar7 = pRVar5[RVar3].pos.y;
  fVar8 = pRVar6[RVar4].pos.y;
  fVar9 = pRVar5[RVar3].pos.z;
  fVar10 = pRVar6[RVar4].pos.z;
  (vecPedFeet->super_RwV3d).x = (pRVar5[RVar3].pos.x + pRVar6[RVar4].pos.x) * 0.5;
  (vecPedFeet->super_RwV3d).y = (fVar7 + fVar8) * 0.5;
  (vecPedFeet->super_RwV3d).z = (fVar9 + fVar10) * 0.5;
  if (bOffset) {
    local_60.x = 0.0;
    local_60.y = 0.0;
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector tempVectorHead@[???]
                       Unresolved local var: CVector vecOffsetHead@[???]
                       Unresolved local var: CVector tempVectorFeet@[???]
                       Unresolved local var: CVector vecOffsetFeet@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_60.z = 0.0;
    local_70.x = 0.0;
    local_70.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_70.z = 0.0;
    local_80.x = 0.5;
    local_80.y = 0.0;
    local_80.z = 0.2;
    local_90.x = -0.5;
    local_90.y = 0.0;
    local_90.z = -0.2;
    RwV3dTransformVectors(&local_60,&local_80,1,(RwMatrix *)&TheCamera.m_cameraMatrix);
    RwV3dTransformVectors(&local_70,&local_90,1,(RwMatrix *)&TheCamera.m_cameraMatrix);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (vecPedHead->super_RwV3d).x = local_60.x + (vecPedHead->super_RwV3d).x;
    (vecPedHead->super_RwV3d).y = local_60.y + (vecPedHead->super_RwV3d).y;
    (vecPedHead->super_RwV3d).z = local_60.z + (vecPedHead->super_RwV3d).z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (vecPedFeet->super_RwV3d).x = local_70.x + (vecPedFeet->super_RwV3d).x;
    (vecPedFeet->super_RwV3d).y = local_70.y + (vecPedFeet->super_RwV3d).y;
    (vecPedFeet->super_RwV3d).z = local_70.z + (vecPedFeet->super_RwV3d).z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f4c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69f4e4` | **LOAD** | `(unique, 0x10000443, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x69f4e4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f4e4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69f4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000323, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69f4e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 6 | `0x69f4f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x69f4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69f4f8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69f4f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x69f500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x69f500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69f504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 13 | `0x69f510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x69f514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x69f514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x69f51c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x69f51c` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69f51c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69f51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69f520` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x69f520` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100000eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69f520` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69f520` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100000eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69f520` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69f520` | **LOAD** | `(unique, 0x1000041b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 26 | `0x69f520` | **LOAD** | `(unique, 0x1000041f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 27 | `0x69f528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x69f528` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69f528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69f52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (unique, 0x1000041b, 4)` | Store value to memory address |
| 31 | `0x69f52c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69f52c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69f52c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69f52c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69f52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x1000041f, 4)` | Store value to memory address |
| 36 | `0x69f530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x69f530` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69f530` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x69f534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x69f534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69f538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 42 | `0x69f544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x69f548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x69f548` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69f548` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x69f554` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x69f554` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x69f554` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x69f558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x69f558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69f55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 52 | `0x69f568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x69f56c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x69f56c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x69f56c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x69f578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 57 | `0x69f578` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x69f578` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x69f578` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69f578` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69f578` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x69f578` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69f578` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69f57c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 65 | `0x69f57c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x69f57c` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x69f57c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69f57c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69f57c` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x69f57c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69f57c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69f580` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x69f580` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x69f580` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x69f580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69f584` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x69f584` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x69f584` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69f584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69f588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 81 | `0x69f58c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 82 | `0x69f594` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 83 | `0x69f598` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 84 | `0x69f59c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 85 | `0x69f5a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 86 | `0x69f5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x69f5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x69f5a4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x69f5a4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x69f5a4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69f5a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000023b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69f5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 93 | `0x69f5a8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69f5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69f5ac` | **CBRANCH** | `` | `(ram, 0x69f674, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 96 | `0x69f5c8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 97 | `0x69f5c8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x69f5c8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x69f5cc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x69f5d0` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 101 | `0x69f5d0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x69f5d0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x69f5d4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x69f5d8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 105 | `0x69f5d8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 106 | `0x69f5d8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x69f5dc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 108 | `0x69f5e0` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 109 | `0x69f5e0` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 110 | `0x69f5e0` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x69f5e4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 112 | `0x69f5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69f5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x69f604` | **CALL** | `` | `(ram, 0x31b2c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 115 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x69f604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69f604` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x69f604` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x69f604` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 126 | `0x69f608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69f618` | **CALL** | `` | `(ram, 0x31b2c0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 128 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x69f618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x69f618` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x69f618` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x69f618` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 139 | `0x69f61c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x69f620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 141 | `0x69f620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 142 | `0x69f620` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x69f620` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x69f620` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x69f620` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x69f624` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 147 | `0x69f628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 148 | `0x69f628` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x69f628` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x69f62c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x69f630` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x69f630` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x69f630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x69f634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5040, 4)` | Floating-point addition |
| 155 | `0x69f638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x69f638` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x69f638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x69f640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)` | Floating-point addition |
| 159 | `0x69f644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x69f644` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x69f644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x69f648` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x69f64c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 164 | `0x69f64c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x69f64c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x69f64c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x69f64c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x69f64c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x69f650` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | Floating-point addition |
| 170 | `0x69f654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x69f654` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x69f654` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x69f658` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x69f65c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x69f65c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x69f65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x69f660` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)` | Floating-point addition |
| 178 | `0x69f664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 179 | `0x69f664` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x69f664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x69f66c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5020, 4)` | Floating-point addition |
| 182 | `0x69f670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x69f670` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x69f670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x69f68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x50a0, 4) | ? | — | 146 | 166 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 929 | 1240 | 311 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 929 | 930 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 930 | 930 | 0 |
| fVar8 | (register, 0x5060, 4) | ? | — | 134 | 156 | 22 |
| fVar9 | (register, 0x5080, 4) | ? | — | 140 | 166 | 26 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 97 | 1160 | 1063 |
| fVar7 | (register, 0x5020, 4) | ? | — | 122 | 156 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 971 | 1234 | 263 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 971 | 972 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 962 | 972 | 10 |
| hierarchy | (register, 0x4000, 8) | ? | — | 41 | 97 | 56 |
| this | (register, 0x4000, 8) | ? | — | 1102 | 1124 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 949 | 1237 | 288 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 949 | 950 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 950 | 950 | 0 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 53 | 1116 | 1063 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 83 | 1157 | 1074 |
| RVar3 | (register, 0x4000, 4) | ? | — | 49 | 1112 | 1063 |
| RVar3 | (register, 0x4000, 4) | ? | — | 79 | 1135 | 1056 |
| RVar4 | (register, 0x4000, 4) | ? | — | 93 | 1144 | 1051 |
| RVar1 | (unique, 0x1000041b, 4) | ? | — | 72 | 1224 | 1152 |
| RVar2 | (unique, 0x1000041f, 4) | ? | — | 1225 | 1230 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 993 | 1231 | 238 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 993 | 994 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 984 | 994 | 10 |
| vecPedHead | (register, 0x4008, 8) | ? | — | 1118 | 1228 | 110 |
| bOffset | (register, 0x4018, 1) | ? | — | 196 | 196 | 0 |
| vecPedFeet | (register, 0x4010, 8) | ? | — | 1163 | 1191 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| vecPedHead | CVector * | 1 |
| bOffset | bool | 1 |
| vecPedFeet | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 88

## Decompiler AST

Nodes: 376 | Edges: 375

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f4c4 | — |
| block_1 | BlockNode | B1 | 0x69f5b0 | — |
| block_2 | BlockNode | B2 | 0x69f674 | — |
| stmt_0 | StmtNode | assignment | 0x69f4c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69f4e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000443, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f4e4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f4e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f4e4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000323, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69f4e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000443, 8) | — | — |
| stmt_12 | StmtNode | call | 0x69f4f4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x69f4f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69f4f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69f4f8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x69f500 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69f500 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | call | 0x69f504 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_26 | StmtNode | call | 0x69f510 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69f514 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69f514 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x69f51c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69f51c | 17 |
| expr_35 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x69f51c | 18 |
| expr_37 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69f51c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69f520 | 20 |
| expr_41 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x69f520 | 21 |
| expr_43 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100000eb, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69f520 | 22 |
| expr_45 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69f520 | 23 |
| expr_47 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100000eb, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69f520 | 24 |
| expr_49 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x69f520 | 25 |
| expr_51 | ExprNode | (unique, 0x1000041b, 4) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_52 | StmtNode | load | 0x69f520 | 26 |
| expr_53 | ExprNode | (unique, 0x1000041f, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_54 | StmtNode | store | 0x69f528 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69f528 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f528 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x69f52c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (unique, 0x1000041b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69f52c | 31 |
| expr_63 | ExprNode | (unique, 0x10000423, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69f52c | 32 |
| expr_65 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69f52c | 33 |
| expr_67 | ExprNode | (unique, 0x10000433, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69f52c | 34 |
| expr_69 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x69f52c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x1000041f, 4) | — | — |
| stmt_72 | StmtNode | load | 0x69f530 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69f530 | 37 |
| expr_75 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69f530 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x69f534 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69f534 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x69f538 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_84 | StmtNode | call | 0x69f544 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x69f548 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69f548 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69f548 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69f554 | 46 |
| expr_93 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69f554 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x69f554 | 48 |
| expr_97 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | load | 0x69f558 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69f558 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | call | 0x69f55c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_104 | StmtNode | call | 0x69f568 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69f56c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69f56c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69f56c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x69f578 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_114 | StmtNode | load | 0x69f578 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69f578 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x69f578 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a3, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69f578 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69f578 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x69f578 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69f578 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x69f57c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_130 | StmtNode | load | 0x69f57c | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69f57c | 66 |
| expr_133 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x69f57c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d3, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69f57c | 68 |
| expr_137 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69f57c | 69 |
| expr_139 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x69f57c | 70 |
| expr_141 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69f57c | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x69f580 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69f580 | 73 |
| expr_147 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x69f580 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69f580 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x69f584 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69f584 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x69f584 | 78 |
| expr_157 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69f584 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69f588 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69f58c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69f594 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69f598 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69f59c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69f5a0 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x69f5a4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x69f5a4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69f5a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000233, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69f5a4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69f5a4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69f5a4 | 91 |
| expr_183 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000023b, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x69f5a8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69f5a8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69f5a8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x69f5ac | 95 |
| expr_191 | ExprNode | None (ram, 0x69f674, 1), (register, 0x4018, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x69f5c8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x69f5c8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x69f5c8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69f5cc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x69f5d0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x69f5d0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x69f5d0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x69f5d4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x69f5d8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x69f5d8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x3f000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69f5d8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x69f5dc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x69f5e0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x69f5e0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0xbf000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x69f5e0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69f5e4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x69f5f0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69f5f4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_228 | StmtNode | call | 0x69f604 | 114 |
| expr_229 | ExprNode | None (ram, 0x31b2c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x69f604 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x69f604 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69f604 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69f604 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x69f604 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x69f604 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x69f604 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x69f604 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x100, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69f604 | 123 |
| expr_247 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x69f604 | 124 |
| expr_249 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x970, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x69f604 | 125 |
| expr_251 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69f608 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_254 | StmtNode | call | 0x69f618 | 127 |
| expr_255 | ExprNode | None (ram, 0x31b2c0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x69f618 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69f618 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x69f618 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69f618 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69f618 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x10c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69f618 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x10c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x69f618 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x69f618 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x69f618 | 136 |
| expr_273 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69f618 | 137 |
| expr_275 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x970, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69f618 | 138 |
| expr_277 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69f61c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x69f620 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_282 | StmtNode | load | 0x69f620 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x69f620 | 142 |
| expr_285 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x69f620 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69f620 | 144 |
| expr_289 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69f620 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028b, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x69f624 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | store | 0x69f628 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x69f628 | 148 |
| expr_297 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x69f628 | 149 |
| expr_299 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x69f62c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x69f630 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x69f630 | 152 |
| expr_305 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x69f630 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x69f634 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | store | 0x69f638 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69f638 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x69f638 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b3, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x69f640 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | store | 0x69f644 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69f644 | 160 |
| expr_321 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x69f644 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x69f648 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x69f64c | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c3, 8) | — | — |
| stmt_328 | StmtNode | load | 0x69f64c | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x69f64c | 165 |
| expr_331 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x69f64c | 166 |
| expr_333 | ExprNode | (unique, 0x100002db, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x69f64c | 167 |
| expr_335 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x69f64c | 168 |
| expr_337 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002db, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x69f650 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | store | 0x69f654 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x69f654 | 171 |
| expr_343 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69f654 | 172 |
| expr_345 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x69f658 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x69f65c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69f65c | 175 |
| expr_351 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x69f65c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x69f660 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | store | 0x69f664 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x69f664 | 179 |
| expr_359 | ExprNode | (unique, 0x10000303, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x69f664 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x69f66c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | store | 0x69f670 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x69f670 | 183 |
| expr_367 | ExprNode | (unique, 0x10000313, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x69f670 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000313, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | return | 0x69f68c | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f4c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x69f4e4 | (unique, 0x10000443, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000443, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x69f4e4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69f4e4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69f4e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000323, 8), (const, 0x20, 8) | inferred |
| 5 | 0x69f4e4 | (register, 0x4000, 8) = cast((unique, 0x10000443, 8)) | (register, 0x4000, 8) | (unique, 0x10000443, 8) | inferred |
| 6 | 0x69f4f4 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x69f4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69f4f8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 9 | 0x69f4f8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x69f500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x69f500 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 12 | 0x69f504 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 13 | 0x69f510 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x69f514 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x69f514 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x69f51c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x69f51c | (unique, 0x100000d3, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 18 | 0x69f51c | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x30, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x30, 8) | inferred |
| 19 | 0x69f51c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 20 | 0x69f520 | (unique, 0x100000eb, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 21 | 0x69f520 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x30, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100000eb, 8), (const, 0x30, 8) | inferred |
| 22 | 0x69f520 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69f520 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x30, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100000eb, 8), (const, 0x30, 8) | inferred |
| 24 | 0x69f520 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x4, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | inferred |
| 25 | 0x69f520 | (unique, 0x1000041b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041b, 4) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 26 | 0x69f520 | (unique, 0x1000041f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041f, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 27 | 0x69f528 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x69f528 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69f528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 30 | 0x69f52c | *((unique, 0x1000042b, 8)) = (unique, 0x1000041b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (unique, 0x1000041b, 4) | exact |
| 31 | 0x69f52c | (unique, 0x10000423, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x69f52c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 33 | 0x69f52c | (unique, 0x10000433, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x69f52c | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x4, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x4, 8) | inferred |
| 35 | 0x69f52c | *((unique, 0x1000043b, 8)) = (unique, 0x1000041f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x1000041f, 4) | exact |
| 36 | 0x69f530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x69f530 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 38 | 0x69f530 | (unique, 0xc200, 8) = ptradd((unique, 0x10000113, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 39 | 0x69f534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x69f534 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 41 | 0x69f538 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 42 | 0x69f544 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x69f548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x69f548 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 45 | 0x69f548 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012b, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 46 | 0x69f554 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 47 | 0x69f554 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 48 | 0x69f554 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 49 | 0x69f558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x69f558 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 51 | 0x69f55c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 52 | 0x69f568 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x69f56c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 54 | 0x69f56c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 55 | 0x69f56c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 56 | 0x69f578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 57 | 0x69f578 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x69f578 | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 59 | 0x69f578 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a3, 8), (const, 0x30, 8) | inferred |
| 60 | 0x69f578 | (unique, 0x100001b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x69f578 | (unique, 0x100001bb, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 62 | 0x69f578 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x30, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x30, 8) | inferred |
| 63 | 0x69f578 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | inferred |
| 64 | 0x69f57c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 65 | 0x69f57c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x69f57c | (unique, 0x100001d3, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 67 | 0x69f57c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d3, 8), (const, 0x30, 8) | inferred |
| 68 | 0x69f57c | (unique, 0x100001e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x69f57c | (unique, 0x100001eb, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 70 | 0x69f57c | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x30, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x30, 8) | inferred |
| 71 | 0x69f57c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 72 | 0x69f580 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x69f580 | (unique, 0x10000203, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 74 | 0x69f580 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x30, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x30, 8) | inferred |
| 75 | 0x69f580 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 76 | 0x69f584 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x69f584 | (unique, 0x1000021b, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 78 | 0x69f584 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x30, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x30, 8) | inferred |
| 79 | 0x69f584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 80 | 0x69f588 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x69f58c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x69f594 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 83 | 0x69f598 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 84 | 0x69f59c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 85 | 0x69f5a0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 86 | 0x69f5a4 | *((unique, 0x1000037b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (register, 0x5000, 4) | exact |
| 87 | 0x69f5a4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 88 | 0x69f5a4 | (unique, 0x10000233, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x69f5a4 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x69f5a4 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 91 | 0x69f5a4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000023b, 8), (const, 0x4, 8) | inferred |
| 92 | 0x69f5a8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 93 | 0x69f5a8 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 94 | 0x69f5a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 95 | 0x69f5ac | if ((register, 0x4018, 1)) goto (ram, 0x69f674, 1) |  | (ram, 0x69f674, 1), (register, 0x4018, 1) | inferred |
| 96 | 0x69f5c8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 97 | 0x69f5c8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x69f5c8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x69f5cc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x69f5d0 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 101 | 0x69f5d0 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x69f5d0 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x69f5d4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x69f5d8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 105 | 0x69f5d8 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x3f000000, 4) | inferred |
| 106 | 0x69f5d8 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x69f5dc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 108 | 0x69f5e0 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 109 | 0x69f5e0 | (stack, 0xffffffffffffff70, 4) = copy((const, 0xbf000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0xbf000000, 4) | inferred |
| 110 | 0x69f5e0 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x69f5e4 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xbe4ccccd, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 112 | 0x69f5f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 113 | 0x69f5f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 114 | 0x69f604 | (ram, 0x31b2c0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x1000044b, 8)) |  | (ram, 0x31b2c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 115 | 0x69f604 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x100, 4) | inferred |
| 116 | 0x69f604 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x100, 4) | inferred |
| 117 | 0x69f604 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x100, 4) | inferred |
| 118 | 0x69f604 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x100, 4) | inferred |
| 119 | 0x69f604 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x100, 4) | inferred |
| 120 | 0x69f604 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x100, 4) | inferred |
| 121 | 0x69f604 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x100, 4) | inferred |
| 122 | 0x69f604 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x100, 4) | inferred |
| 123 | 0x69f604 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 124 | 0x69f604 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x970, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x970, 8) | inferred |
| 125 | 0x69f604 | (unique, 0x1000044b, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000006b, 8) | inferred |
| 126 | 0x69f608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 127 | 0x69f618 | (ram, 0x31b2c0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x10000453, 8)) |  | (ram, 0x31b2c0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 128 | 0x69f618 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10c, 4) | inferred |
| 129 | 0x69f618 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10c, 4) | inferred |
| 130 | 0x69f618 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10c, 4) | inferred |
| 131 | 0x69f618 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10c, 4) | inferred |
| 132 | 0x69f618 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10c, 4) | inferred |
| 133 | 0x69f618 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10c, 4) | inferred |
| 134 | 0x69f618 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4) | inferred |
| 135 | 0x69f618 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4) | inferred |
| 136 | 0x69f618 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 137 | 0x69f618 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x970, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x970, 8) | inferred |
| 138 | 0x69f618 | (unique, 0x10000453, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000007b, 8) | inferred |
| 139 | 0x69f61c | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x69f620 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 141 | 0x69f620 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 142 | 0x69f620 | (unique, 0x10000283, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x69f620 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 144 | 0x69f620 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 145 | 0x69f620 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028b, 8), (const, 0x4, 8) | inferred |
| 146 | 0x69f624 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x69f628 | *((unique, 0x100003a3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (register, 0x5000, 4) | exact |
| 148 | 0x69f628 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x69f628 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 150 | 0x69f62c | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 151 | 0x69f630 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x69f630 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x69f630 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 154 | 0x69f634 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa4, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x69f638 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x69f638 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x69f638 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b3, 8), (const, 0x4, 8) | inferred |
| 158 | 0x69f640 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x69f644 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 160 | 0x69f644 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x69f644 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 162 | 0x69f648 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 163 | 0x69f64c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 164 | 0x69f64c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x69f64c | (unique, 0x100002d3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 166 | 0x69f64c | (unique, 0x100002db, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x69f64c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 168 | 0x69f64c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002db, 8), (const, 0x4, 8) | inferred |
| 169 | 0x69f650 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x69f654 | *((unique, 0x100003d3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (register, 0x5000, 4) | exact |
| 171 | 0x69f654 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 172 | 0x69f654 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 173 | 0x69f658 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 174 | 0x69f65c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x69f65c | (unique, 0x100002f3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 176 | 0x69f65c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 177 | 0x69f660 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff94, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x69f664 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 179 | 0x69f664 | (unique, 0x10000303, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 180 | 0x69f664 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 181 | 0x69f66c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff98, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x69f670 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 183 | 0x69f670 | (unique, 0x10000313, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 184 | 0x69f670 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 185 | 0x69f68c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69f4c4\n0x69f5ac"]
    BB1["Block 1\n0x69f5b0\n0x69f670"]
    BB2["Block 2\n0x69f674\n0x69f68c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f4c4 | 0x69f5ac | 0 | 2 |
| 1 | 0x69f5b0 | 0x69f670 | 1 | 1 |
| 2 | 0x69f674 | 0x69f68c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69f4c4\n0x69f5af"]
    BB1["Block 1\n0x69f5b0\n0x69f673"]
    BB2["Block 2\n0x69f674\n0x69f68f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f4c4 | 0x69f5af | 59 |
| 1 | 0x69f5b0 | 0x69f673 | 49 |
| 2 | 0x69f674 | 0x69f68f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | vecPedHead | CVector * |
| parameter | bOffset | bool |
| parameter | vecPedFeet | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b2c0, 8) |
| call_arg | callee: (ram, 0x31b2c0, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetHeadAndFootPositions["GetHeadAndFootPositions"]
    GetHeadAndFootPositions_caller["GetHeadAndFootPositions"]
    GetHeadAndFootPositions_caller --> GetHeadAndFootPositions
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    GetHeadAndFootPositions -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    GetHeadAndFootPositions -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    GetHeadAndFootPositions -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    GetHeadAndFootPositions -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    GetHeadAndFootPositions -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    GetHeadAndFootPositions -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    GetHeadAndFootPositions -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    GetHeadAndFootPositions -->|"call"| RwV3dTransformVectors_callee
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    GetHeadAndFootPositions -->|"call"| RwV3dTransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHeadAndFootPositions` | `CPed` | `0x31b5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69f4f4` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69f504` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69f510` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69f538` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69f544` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69f55c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69f568` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` | `0x69f604` | No | Yes | RwV3dTransformVectors |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` | `0x69f618` | No | Yes | RwV3dTransformVectors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb80` | — | — | DATA | No | Yes |
| `0x31b5ac` | CPed::GetHeadAndFootPositions | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce90` | — | — | INDIRECTION | No | Yes |
| `0x8e2fe0` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
