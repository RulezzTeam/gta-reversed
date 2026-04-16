# Function: `GetObjectsInFrustum`

> **Qualified Name:** `CRenderer::GetObjectsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f76ac` |
| **Signature** | `int32 GetObjectsInFrustum(CEntity * * pEntityList, float farPlane, RwMatrix * pMatrix)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x5f76ac` .. `0x5f7883` |

## Function Metadata

**Comment:**

Renderer.cpp:2606
DWARF DIE: a86488
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f76ac
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: int32 GetObjectsInFrustum(CEntity * * pEntityList, float farPlane, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: ScanWorld @ 0x321560 | CWorldScan
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined * | undefined
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:2606
   DWARF DIE: a86488
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CRenderer::GetObjectsInFrustum(CEntity **pEntityList,float farPlane,RwMatrix *pMatrix)

{
  CSimpleTransform *pCVar1;
  code *HitFunc;
  RwMatrix *matrix;
  float fVar2;
  RwV2d local_f0;
  undefined8 uStack_e8;
  float local_e0;
  float fStack_dc;
  RwV3d local_d0;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  undefined1[100] auStack_94 [100];
  
                    /* Unresolved local var: RwV3d[13] frustumPoints@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwV2d[4] frustumTri@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwV2d * pVw@[???]
                       Unresolved local var: RwMatrix * pMatrix2@[???] */
  local_d0.x = 0.0;
  local_d0.y = 0.0;
  local_d0.z = 0.0;
  local_ac = ((TheCamera.m_pRwCamera)->viewWindow).x;
  fVar2 = ((TheCamera.m_pRwCamera)->viewWindow).y;
  local_a0 = -(local_ac * farPlane);
  local_ac = local_ac * farPlane;
  fStack_b4 = fVar2 * farPlane;
  fStack_a8 = -(fVar2 * farPlane);
  local_bc = farPlane;
  local_b0 = farPlane;
  local_a4 = farPlane;
  fStack_9c = fStack_a8;
  local_98 = farPlane;
  local_b8 = local_ac;
  local_c4 = local_a0;
  fStack_c0 = fStack_b4;
  memset(auStack_94,0,0x60);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  matrix = pMatrix;
  if (pMatrix == (RwMatrix *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwFrame * pFrame@[???] */
    matrix = (RwMatrix *)((long)((TheCamera.m_pRwCamera)->object).object.parent + 0x20);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  ms_vecCameraPosition.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  ms_vecCameraPosition.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  ms_vecCameraPosition.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
  ms_fFarClipPlane = 300.0;
  if (0.0 < (matrix->at).z) {
    local_bc = local_98;
    local_c4 = local_a0;
    fStack_c0 = fStack_9c;
    local_b8 = local_ac;
    fStack_b4 = fStack_a8;
    local_b0 = local_a4;
  }
  RwV3dTransformPoints(&local_d0,&local_d0,0xd,matrix);
  local_e0 = local_b8 / 50.0 + 60.0;
  fStack_dc = fStack_b4 / 50.0 + 60.0;
  uStack_e8 = CONCAT44(fStack_c0 / 50.0 + 60.0,local_c4 / 50.0 + 60.0);
  local_f0.y = *(float *)((ulong)&local_d0 | 4) / 50.0 + 60.0;
  local_f0.x = local_d0.x / 50.0 + 60.0;
  if (pMatrix == (RwMatrix *)0x0) {
    HitFunc = ScanSectorList_ListModelsVisible;
  }
  else {
    HitFunc = ScanSectorList_ListModels;
  }
  gpEntityList = pEntityList;
  CWorldScan::ScanWorld(&local_f0,3,HitFunc);
  return (int32)((ulong)((long)gpEntityList - (long)pEntityList) >> 3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f76ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f76c8` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 2 | `0x5f76c8` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f76c8` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5f76cc` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5f76e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 6 | `0x5f76e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x5f76e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f76e4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f76e4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f76e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f76ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f76f0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x5f76f0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 14 | `0x5f76f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x5f76f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x5f76fc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x5f76fc` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 18 | `0x5f7718` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 19 | `0x5f7718` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001ca, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100001ce, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5060, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100001d2, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100001d6, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100001da, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001de, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5080, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100001e2, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f7718` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100001e6, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f7718` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f7718` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f7718` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f7718` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f7718` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f7718` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f7718` | **COPY** | `(unique, 0x100001ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x5f7718` | **COPY** | `(unique, 0x100001ce, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x5f7718` | **COPY** | `(unique, 0x100001d2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 43 | `0x5f7718` | **COPY** | `(unique, 0x100001d6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 44 | `0x5f7718` | **COPY** | `(unique, 0x100001da, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 45 | `0x5f7718` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 46 | `0x5f7718` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 47 | `0x5f7718` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 48 | `0x5f772c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 49 | `0x5f7730` | **CBRANCH** | `` | `(ram, 0x5f773c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f7734` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 51 | `0x5f7738` | **BRANCH** | `` | `(ram, 0x5f7744, 1)` | Unconditional jump to target address |
| 52 | `0x5f773c` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 53 | `0x5f773c` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f773c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f773c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f773c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f773c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f773c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f773c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f773c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f7740` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 75 | `0x5f7744` | **MULTIEQUAL** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5f7744` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5f7744` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f7744` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5f774c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x5f774c` | **CBRANCH** | `` | `(ram, 0x5f775c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5f774c` | **COPY** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 96 | `0x5f7754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x5f7754` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(ram, 0xcbb200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f7754` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f7754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f7758` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x20, 8)` | Integer addition |
| 101 | `0x5f7758` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 102 | `0x5f7758` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 103 | `0x5f775c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100001ba, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5f7760` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f7760` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f7760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f7768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f776c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x5f7770` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5f7770` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001aa, 8), (unique, 0x100001b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5f7770` | **COPY** | `(unique, 0x100001aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x5f7770` | **COPY** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001fa, 8)` | Direct copy/assignment of a value |
| 113 | `0x5f7770` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x5f7778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5f7778` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5f7778` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5f7778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f7788` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5f7788` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5f7788` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f7788` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f7788` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f7788` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5f7788` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 125 | `0x5f7788` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 126 | `0x5f7788` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 127 | `0x5f7794` | **COPY** | `(ram, 0xccf8e0, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 128 | `0x5f7798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x5f7798` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5f7798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5f77a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 132 | `0x5f77a0` | **CBRANCH** | `` | `(ram, 0x5f77c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5f77a8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 134 | `0x5f77ac` | **COPY** | `(unique, 0x1000007a, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 135 | `0x5f77ac` | **COPY** | `(unique, 0x1000007e, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 136 | `0x5f77b4` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 137 | `0x5f77b4` | **COPY** | `(unique, 0x10000076, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 138 | `0x5f77c0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 139 | `0x5f77c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5f77c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f77c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f77c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f77c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f77c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f77c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f77c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5f77d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5f77d4` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 149 | `0x5f77d4` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f77d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f77d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f77d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f77d4` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(register, 0x4040, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f77d4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(unique, 0x48f00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f77d4` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f77d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f77d8` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x5f77ec` | **INT_OR** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Bitwise OR |
| 172 | `0x5f77ec` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x5f77ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 174 | `0x5f77f4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 175 | `0x5f7800` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42480000, 4)` | Floating-point division |
| 176 | `0x5f7804` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 177 | `0x5f7810` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 178 | `0x5f7814` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 179 | `0x5f7824` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4)` | Floating-point division |
| 180 | `0x5f7824` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42480000, 4)` | Floating-point division |
| 181 | `0x5f7824` | **FLOAT_DIV** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 182 | `0x5f7824` | **FLOAT_DIV** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42480000, 4)` | Floating-point division |
| 183 | `0x5f782c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 184 | `0x5f782c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 185 | `0x5f782c` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 186 | `0x5f782c` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 187 | `0x5f782c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 188 | `0x5f7834` | **PIECE** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000030, 4), (unique, 0x1000002c, 4)` | Concatenate two values into a larger one |
| 189 | `0x5f7834` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 190 | `0x5f7834` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 191 | `0x5f7840` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 192 | `0x5f7840` | **CBRANCH** | `` | `(ram, 0x5f7850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5f7848` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x5f7258, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5f784c` | **BRANCH** | `` | `(ram, 0x5f7858, 1)` | Unconditional jump to target address |
| 195 | `0x5f7854` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x5f752c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5f7858` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5f7860` | **CALL** | `` | `(ram, 0x321560, 8), (register, 0x8, 8), (const, 0x3, 4), (register, 0...` | Direct function call |
| 198 | `0x5f7860` | **INDIRECT** | `(ram, 0xcd3e48, 8)` | `(unique, 0x100001c2, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x1000002c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x5008, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5060, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f7860` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f7860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f7860` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f7860` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f7860` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f7860` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5f7860` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5f7860` | **COPY** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 224 | `0x5f7870` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000212, 8), (unique, 0x1000021a, 8)` | Integer subtraction |
| 225 | `0x5f7870` | **CAST** | `(unique, 0x10000212, 8)` | `(ram, 0xcd3e48, 8)` | Type cast without changing bit representation |
| 226 | `0x5f7870` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 227 | `0x5f7878` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 228 | `0x5f7878` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 229 | `0x5f7880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 230 | `0x5f7880` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x5f7880` | **COPY** | `(ram, 0xcd3e48, 8)` | `(ram, 0xcd3e48, 8)` | Direct copy/assignment of a value |
| 232 | `0x5f7880` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 233 | `0x5f7880` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 234 | `0x5f7880` | **COPY** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8)` | Direct copy/assignment of a value |
| 235 | `0x5f7880` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 236 | `0x5f7880` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 237 | `0x5f7880` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_e8 | (register, 0x5008, 8) | ? | — | 611 | 781 | 170 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 781 | 781 | 0 |
| fStack_dc | (register, 0x5020, 4) | ? | — | 343 | 791 | 448 |
| fStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 791 | 791 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 454 | 1025 | 571 |
| pCVar1 | (unique, 0x100001aa, 8) | ? | — | 454 | 1033 | 579 |
| pCVar1 | (unique, 0x100001b2, 8) | ? | — | 454 | 1034 | 580 |
| HitFunc | (register, 0x4010, 8) | ? | — | 396 | 532 | 136 |
| HitFunc | (register, 0x4010, 8) | ? | — | 389 | 532 | 143 |
| HitFunc | (register, 0x4010, 8) | ? | — | 430 | 532 | 102 |
| matrix | (unique, 0x23700, 8) | ? | — | 538 | 1046 | 508 |
| matrix | (unique, 0x100001ba, 8) | ? | — | 538 | 1035 | 497 |
| matrix | (register, 0x4018, 8) | ? | — | 274 | 1001 | 727 |
| fStack_9c | (unique, 0x100001d6, 4) | ? | — | 862 | 1040 | 178 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 862 | 866 | 4 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 863 | 866 | 3 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 864 | 939 | 75 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 864 | 865 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 865 | 865 | 0 |
| fStack_b4 | (unique, 0x10000076, 4) | ? | — | 917 | 919 | 2 |
| fStack_b4 | (register, 0x5080, 4) | ? | — | 81 | 1044 | 963 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 925 | 929 | 4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 925 | 927 | 2 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 917 | 925 | 8 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 913 | 917 | 4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 324 | 915 | 591 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 915 | 915 | 0 |
| local_f0 | (unique, 0x1000002c, 8) | ? | — | 585 | 776 | 191 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 776 | 776 | 0 |
| local_e0 | (register, 0x5060, 4) | ? | — | 338 | 786 | 448 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 786 | 786 | 0 |
| fStack_a8 | (register, 0x5060, 4) | ? | — | 87 | 1040 | 953 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 846 | 850 | 4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 847 | 850 | 3 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 848 | 919 | 71 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 848 | 849 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 849 | 849 | 0 |
| local_c4 | (unique, 0x1000007a, 4) | ? | — | 936 | 938 | 2 |
| local_c4 | (unique, 0x100001e2, 4) | ? | — | 948 | 1043 | 95 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 944 | 948 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 944 | 946 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 936 | 944 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 932 | 936 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 360 | 934 | 574 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 934 | 934 | 0 |
| fStack_c0 | (unique, 0x1000007e, 4) | ? | — | 937 | 939 | 2 |
| fStack_c0 | (unique, 0x100001e6, 4) | ? | — | 949 | 1044 | 95 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 945 | 949 | 4 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 945 | 947 | 2 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 937 | 945 | 8 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 933 | 937 | 4 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 361 | 935 | 574 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 935 | 935 | 0 |
| local_bc | (unique, 0x100001ca, 4) | ? | — | 816 | 1037 | 221 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 816 | 821 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 817 | 821 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 820 | 821 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 236 | 820 | 584 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 818 | 820 | 2 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 818 | 819 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 819 | 819 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 794 | 1019 | 225 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 794 | 798 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 795 | 798 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 796 | 798 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 793 | 797 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 797 | 797 | 0 |
| local_ac | (register, 0x5020, 4) | ? | — | 76 | 1042 | 966 |
| local_ac | (register, 0x5020, 4) | ? | — | 45 | 76 | 31 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 841 | 845 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 842 | 845 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 843 | 918 | 75 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 843 | 844 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 844 | 844 | 0 |
| local_a4 | (unique, 0x100001d2, 4) | ? | — | 851 | 1039 | 188 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 851 | 855 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 852 | 855 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 250 | 855 | 605 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 853 | 854 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 854 | 854 | 0 |
| local_b8 | (unique, 0x10000072, 4) | ? | — | 916 | 918 | 2 |
| local_b8 | (unique, 0x100001de, 4) | ? | — | 928 | 1042 | 114 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 924 | 928 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 924 | 926 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 916 | 924 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 912 | 916 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 319 | 914 | 595 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 914 | 914 | 0 |
| local_b0 | (unique, 0x100001ce, 4) | ? | — | 834 | 1038 | 204 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 834 | 839 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 835 | 839 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 838 | 839 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 250 | 838 | 588 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 836 | 838 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 836 | 837 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 837 | 837 | 0 |
| local_a0 | (register, 0x5040, 4) | ? | — | 71 | 1043 | 972 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 857 | 861 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 858 | 861 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 859 | 938 | 79 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 859 | 860 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 860 | 860 | 0 |
| local_98 | (unique, 0x100001da, 4) | ? | — | 867 | 1041 | 174 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 867 | 871 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 868 | 871 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 236 | 871 | 635 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 869 | 870 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 870 | 870 | 0 |
| fVar2 | (register, 0x5060, 4) | ? | — | 51 | 86 | 35 |
| pEntityList | (register, 0x4000, 8) | ? | — | 1036 | 1051 | 15 |
| pMatrix | (register, 0x4008, 8) | ? | — | 149 | 1035 | 886 |
| farPlane | (register, 0x5000, 4) | ? | — | 70 | 1041 | 971 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityList | CEntity * * | 1 |
| pMatrix | RwMatrix * | 1 |
| farPlane | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f7770 | PTRSUB@0x5f7778, PTRSUB@0x5f7788, PTRSUB@0x5f7788 |
| HitFunc | (register, 0x4010, 8) | 0x5f7858 | CALL@0x5f7860 |
| matrix | (register, 0x4018, 8) | 0x5f775c | PTRSUB@0x5f7798, CALL@0x5f77d4 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | 0x5f7744 | COPY@0x5f77ac, INDIRECT@0x5f77d4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x5f7744 | MULTIEQUAL@0x5f77c4 |
| fStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x5f77c4 | INDIRECT@0x5f77d4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x5f7744 | COPY@0x5f77b4, INDIRECT@0x5f77d4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5f7744 | MULTIEQUAL@0x5f77c4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5f77c4 | INDIRECT@0x5f77d4 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x5f7744 | MULTIEQUAL@0x5f77c4 |
| fStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x5f77c4 | INDIRECT@0x5f77d4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5f7744 | MULTIEQUAL@0x5f77c4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5f77c4 | INDIRECT@0x5f77d4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5f7744 | INDIRECT@0x5f77d4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5f7744 | COPY@0x5f77b4, INDIRECT@0x5f77d4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x5f7744 | COPY@0x5f77c0, INDIRECT@0x5f77d4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x5f7744 | MULTIEQUAL@0x5f77c4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x5f77c4 | INDIRECT@0x5f77d4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5f7744 | MULTIEQUAL@0x5f77c4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5f77c4 | INDIRECT@0x5f77d4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5f7744 | COPY@0x5f77ac, INDIRECT@0x5f77d4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x5f7744 | COPY@0x5f77a8, INDIRECT@0x5f77d4 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 247

## Decompiler AST

Nodes: 490 | Edges: 489

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f76ac | — |
| block_1 | BlockNode | B1 | 0x5f773c | — |
| block_2 | BlockNode | B2 | 0x5f7734 | — |
| block_3 | BlockNode | B3 | 0x5f7744 | — |
| block_4 | BlockNode | B4 | 0x5f7750 | — |
| block_5 | BlockNode | B5 | 0x5f775c | — |
| block_6 | BlockNode | B6 | 0x5f7770 | — |
| block_7 | BlockNode | B7 | 0x5f7770 | — |
| block_8 | BlockNode | B8 | 0x5f77a4 | — |
| block_9 | BlockNode | B9 | 0x5f77c4 | — |
| block_10 | BlockNode | B10 | 0x5f7850 | — |
| block_11 | BlockNode | B11 | 0x5f7844 | — |
| block_12 | BlockNode | B12 | 0x5f7858 | — |
| stmt_0 | StmtNode | assignment | 0x5f76ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f76c8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x5f76c8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f76c8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f76cc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5f76e4 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f76e4 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f76e4 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f76e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f76e4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f76e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f76ec | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f76f0 | 12 |
| expr_25 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f76f0 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f76f4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f76f8 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f76fc | 16 |
| expr_33 | ExprNode | (unique, 0x19a400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f76fc | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5f7718 | 18 |
| expr_37 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f7718 | 19 |
| expr_39 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (const, 0x75, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f7718 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x75, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f7718 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x75, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f7718 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x100001ca, 4), (const, 0x75, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f7718 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100001ce, 4), (const, 0x75, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f7718 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x75, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f7718 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5060, 4), (const, 0x75, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f7718 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100001d2, 4), (const, 0x75, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f7718 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4), (const, 0x75, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f7718 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100001d6, 4), (const, 0x75, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f7718 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100001da, 4), (const, 0x75, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f7718 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100001de, 4), (const, 0x75, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f7718 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5080, 4), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f7718 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x100001e2, 4), (const, 0x75, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f7718 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x100001e6, 4), (const, 0x75, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f7718 | 34 |
| expr_69 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x75, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f7718 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x75, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f7718 | 36 |
| expr_73 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x75, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f7718 | 37 |
| expr_75 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x75, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f7718 | 38 |
| expr_77 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x75, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f7718 | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x75, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f7718 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ca, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f7718 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f7718 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d2, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f7718 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d6, 4) (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f7718 | 44 |
| expr_89 | ExprNode | (unique, 0x100001da, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f7718 | 45 |
| expr_91 | ExprNode | (unique, 0x100001de, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f7718 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e2, 4) (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f7718 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e6, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f772c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x5f7730 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f773c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f7734 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x5f7738 | 51 |
| expr_103 | ExprNode | None (ram, 0x5f7744, 1) | — | — |
| stmt_104 | StmtNode | call | 0x5f773c | 52 |
| expr_105 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f773c | 53 |
| expr_107 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (const, 0x1b0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f773c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1b0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f773c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f773c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f773c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f773c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f773c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f773c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1b0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f773c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f773c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f773c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f773c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f773c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f773c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1b0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f773c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f773c | 68 |
| expr_137 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f773c | 69 |
| expr_139 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x1b0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f773c | 70 |
| expr_141 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x1b0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f773c | 71 |
| expr_143 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x1b0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f773c | 72 |
| expr_145 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x1b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f773c | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1b0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f7740 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f7744 | 75 |
| expr_151 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f7744 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x5f7744 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x5f7744 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5f7744 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5f7744 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5f7744 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5f7744 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5f7744 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5f7744 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x5f7744 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x5f7744 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f7744 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5f7744 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x5f7744 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x5f7744 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x5f7744 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f7744 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f774c | 93 |
| expr_187 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x5f774c | 94 |
| expr_189 | ExprNode | None (ram, 0x5f775c, 1), (unique, 0x31400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f774c | 95 |
| expr_191 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5f7754 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f7754 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ba, 8) (ram, 0xcbb200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f7754 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f7754 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f7758 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f7758 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f7758 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f775c | 103 |
| expr_207 | ExprNode | (register, 0x4018, 8) (unique, 0x100001ba, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f7760 | 104 |
| expr_209 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f7760 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f7760 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f7768 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f776c | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x5f7770 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f7770 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001aa, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f7770 | 111 |
| expr_223 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f7770 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f7770 | 113 |
| expr_227 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5f7778 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f7778 | 115 |
| expr_231 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f7778 | 116 |
| expr_233 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f7778 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f7788 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f7788 | 119 |
| expr_239 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f7788 | 120 |
| expr_241 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f7788 | 121 |
| expr_243 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f7788 | 122 |
| expr_245 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f7788 | 123 |
| expr_247 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f7788 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | load | 0x5f7788 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5f7788 | 126 |
| expr_253 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f7794 | 127 |
| expr_255 | ExprNode | (ram, 0xccf8e0, 4) (const, 0x43960000, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5f7798 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f7798 | 129 |
| expr_259 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f7798 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f77a0 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5f77a0 | 132 |
| expr_265 | ExprNode | None (ram, 0x5f77c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f77a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f77ac | 134 |
| expr_269 | ExprNode | (unique, 0x1000007a, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f77ac | 135 |
| expr_271 | ExprNode | (unique, 0x1000007e, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f77b4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000072, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f77b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000076, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f77c0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f77c4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x5f77c4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x5f77c4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (unique, 0x100... | — | — |
| stmt_284 | StmtNode | assignment | 0x5f77c4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (unique, 0x100... | — | — |
| stmt_286 | StmtNode | assignment | 0x5f77c4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (unique, 0x100... | — | — |
| stmt_288 | StmtNode | assignment | 0x5f77c4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (unique, 0x100... | — | — |
| stmt_290 | StmtNode | assignment | 0x5f77c4 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f77c8 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f77d0 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_296 | StmtNode | call | 0x5f77d4 | 148 |
| expr_297 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_298 | StmtNode | assignment | 0x5f77d4 | 149 |
| expr_299 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8), (const, 0x112, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f77d4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x112, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f77d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x112, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f77d4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x112, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f77d4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f77d4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f77d4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f77d4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f77d4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f77d4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x112, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f77d4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f77d4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x112, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f77d4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x112, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f77d4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x112, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f77d4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x112, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f77d4 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x112, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f77d4 | 165 |
| expr_331 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x112, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f77d4 | 166 |
| expr_333 | ExprNode | (ram, 0xccf8d0, 8) (register, 0x4040, 8), (const, 0x112, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f77d4 | 167 |
| expr_335 | ExprNode | (ram, 0xccf8d8, 4) (unique, 0x48f00, 4), (const, 0x112, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f77d4 | 168 |
| expr_337 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x112, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f77d4 | 169 |
| expr_339 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x112, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f77d8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f77ec | 171 |
| expr_343 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f77ec | 172 |
| expr_345 | ExprNode | (unique, 0x10000202, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f77ec | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_348 | StmtNode | load | 0x5f77f4 | 174 |
| expr_349 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f7800 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff48, 4), (const, 0x42480000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f7804 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f7810 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f7814 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f7824 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f7824 | 180 |
| expr_361 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x42480000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f7824 | 181 |
| expr_363 | ExprNode | (register, 0x5008, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f7824 | 182 |
| expr_365 | ExprNode | (register, 0x500c, 4) (stack, 0xffffffffffffff40, 4), (const, 0x42480000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f782c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f782c | 184 |
| expr_369 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x42700000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f782c | 185 |
| expr_371 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (const, 0x42700000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f782c | 186 |
| expr_373 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (const, 0x42700000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f782c | 187 |
| expr_375 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f7834 | 188 |
| expr_377 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000030, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f7834 | 189 |
| expr_379 | ExprNode | (unique, 0x10000030, 4) (register, 0x5004, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f7834 | 190 |
| expr_381 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f7840 | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x5f7840 | 192 |
| expr_385 | ExprNode | None (ram, 0x5f7850, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f7848 | 193 |
| expr_387 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x5f7258, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x5f784c | 194 |
| expr_389 | ExprNode | None (ram, 0x5f7858, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f7854 | 195 |
| expr_391 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x5f752c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f7858 | 196 |
| expr_393 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5f7860 | 197 |
| expr_395 | ExprNode | None (ram, 0x321560, 8), (register, 0x8, 8), (const, 0x3, 4), (register, 0x40... | — | — |
| stmt_396 | StmtNode | assignment | 0x5f7860 | 198 |
| expr_397 | ExprNode | (ram, 0xcd3e48, 8) (unique, 0x100001c2, 8), (const, 0x18c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f7860 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff10, 8) (unique, 0x1000002c, 8), (const, 0x18c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f7860 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff18, 8) (register, 0x5008, 8), (const, 0x18c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f7860 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5060, 4), (const, 0x18c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f7860 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4), (const, 0x18c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f7860 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x18c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f7860 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x18c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f7860 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x18c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f7860 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x18c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f7860 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x18c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f7860 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x18c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f7860 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x18c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f7860 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x18c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f7860 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x18c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f7860 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x18c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f7860 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x18c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f7860 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f7860 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x18c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f7860 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x18c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f7860 | 217 |
| expr_435 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x18c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f7860 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x18c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f7860 | 219 |
| expr_439 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x18c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f7860 | 220 |
| expr_441 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x18c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f7860 | 221 |
| expr_443 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x18c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f7860 | 222 |
| expr_445 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x18c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f7860 | 223 |
| expr_447 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f7870 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (unique, 0x10000212, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f7870 | 225 |
| expr_451 | ExprNode | (unique, 0x10000212, 8) (ram, 0xcd3e48, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f7870 | 226 |
| expr_453 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f7878 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (unique, 0x10000222, 8), (const, 0x3, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f7878 | 228 |
| expr_457 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8) | — | — |
| stmt_458 | StmtNode | return | 0x5f7880 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f7880 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f7880 | 231 |
| expr_463 | ExprNode | (ram, 0xcd3e48, 8) (ram, 0xcd3e48, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f7880 | 232 |
| expr_465 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f7880 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5f7880 | 234 |
| expr_469 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f7880 | 235 |
| expr_471 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f7880 | 236 |
| expr_473 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5f7880 | 237 |
| expr_475 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f76ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x5f76c8 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 2 | 0x5f76c8 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5f76c8 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5f76cc | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5f76e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 6 | 0x5f76e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x5f76e4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 8 | 0x5f76e4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f76e4 | (unique, 0x100000a2, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0x100000a2, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 10 | 0x5f76e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5f76ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 12 | 0x5f76f0 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5f76f0 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 14 | 0x5f76f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5f76f8 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x5f76fc | (unique, 0x19a400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x5f76fc | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 18 | 0x5f7718 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 19 | 0x5f7718 | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x75, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x75, 4) | inferred |
| 20 | 0x5f7718 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x75, 4) | inferred |
| 21 | 0x5f7718 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x75, 4) | inferred |
| 22 | 0x5f7718 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x100001ca, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100001ca, 4), (const, 0x75, 4) | inferred |
| 23 | 0x5f7718 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100001ce, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100001ce, 4), (const, 0x75, 4) | inferred |
| 24 | 0x5f7718 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x75, 4) | inferred |
| 25 | 0x5f7718 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5060, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5060, 4), (const, 0x75, 4) | inferred |
| 26 | 0x5f7718 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x100001d2, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100001d2, 4), (const, 0x75, 4) | inferred |
| 27 | 0x5f7718 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0x75, 4) | inferred |
| 28 | 0x5f7718 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100001d6, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100001d6, 4), (const, 0x75, 4) | inferred |
| 29 | 0x5f7718 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100001da, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100001da, 4), (const, 0x75, 4) | inferred |
| 30 | 0x5f7718 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100001de, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100001de, 4), (const, 0x75, 4) | inferred |
| 31 | 0x5f7718 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5080, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5080, 4), (const, 0x75, 4) | inferred |
| 32 | 0x5f7718 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x100001e2, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x100001e2, 4), (const, 0x75, 4) | inferred |
| 33 | 0x5f7718 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100001e6, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100001e6, 4), (const, 0x75, 4) | inferred |
| 34 | 0x5f7718 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x75, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x75, 4) | inferred |
| 35 | 0x5f7718 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x75, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x75, 4) | inferred |
| 36 | 0x5f7718 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x75, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x75, 4) | inferred |
| 37 | 0x5f7718 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x75, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x75, 4) | inferred |
| 38 | 0x5f7718 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x75, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x75, 4) | inferred |
| 39 | 0x5f7718 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x75, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x75, 4) | inferred |
| 40 | 0x5f7718 | (unique, 0x100001ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ca, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x5f7718 | (unique, 0x100001ce, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ce, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x5f7718 | (unique, 0x100001d2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001d2, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x5f7718 | (unique, 0x100001d6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001d6, 4) | (register, 0x5060, 4) | inferred |
| 44 | 0x5f7718 | (unique, 0x100001da, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001da, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x5f7718 | (unique, 0x100001de, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001de, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x5f7718 | (unique, 0x100001e2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001e2, 4) | (register, 0x5040, 4) | inferred |
| 47 | 0x5f7718 | (unique, 0x100001e6, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001e6, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x5f772c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 49 | 0x5f7730 | if ((register, 0x108, 1)) goto (ram, 0x5f773c, 1) |  | (ram, 0x5f773c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5f7734 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 51 | 0x5f7738 | branch((ram, 0x5f7744, 1)) |  | (ram, 0x5f7744, 1) | inferred |
| 52 | 0x5f773c | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 53 | 0x5f773c | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x1b0, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x1b0, 4) | inferred |
| 54 | 0x5f773c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1b0, 4) | inferred |
| 55 | 0x5f773c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b0, 4) | inferred |
| 56 | 0x5f773c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1b0, 4) | inferred |
| 57 | 0x5f773c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b0, 4) | inferred |
| 58 | 0x5f773c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b0, 4) | inferred |
| 59 | 0x5f773c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b0, 4) | inferred |
| 60 | 0x5f773c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1b0, 4) | inferred |
| 61 | 0x5f773c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b0, 4) | inferred |
| 62 | 0x5f773c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b0, 4) | inferred |
| 63 | 0x5f773c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4) | inferred |
| 64 | 0x5f773c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b0, 4) | inferred |
| 65 | 0x5f773c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1b0, 4) | inferred |
| 66 | 0x5f773c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1b0, 4) | inferred |
| 67 | 0x5f773c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b0, 4) | inferred |
| 68 | 0x5f773c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b0, 4) | inferred |
| 69 | 0x5f773c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x1b0, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x1b0, 4) | inferred |
| 70 | 0x5f773c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x1b0, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x1b0, 4) | inferred |
| 71 | 0x5f773c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1b0, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1b0, 4) | inferred |
| 72 | 0x5f773c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1b0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1b0, 4) | inferred |
| 73 | 0x5f773c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1b0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1b0, 4) | inferred |
| 74 | 0x5f7740 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 75 | 0x5f7744 | (ram, 0xcd3e48, 8) = phi((ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (ram, 0xcd3e48, 8) | inferred |
| 76 | 0x5f7744 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 77 | 0x5f7744 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 78 | 0x5f7744 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 79 | 0x5f7744 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 80 | 0x5f7744 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 81 | 0x5f7744 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 82 | 0x5f7744 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 83 | 0x5f7744 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 84 | 0x5f7744 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 85 | 0x5f7744 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 86 | 0x5f7744 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 87 | 0x5f7744 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 88 | 0x5f7744 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 89 | 0x5f7744 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 90 | 0x5f7744 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 91 | 0x5f7744 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 92 | 0x5f7744 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 93 | 0x5f774c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5f774c | if ((unique, 0x31400, 1)) goto (ram, 0x5f775c, 1) |  | (ram, 0x5f775c, 1), (unique, 0x31400, 1) | inferred |
| 95 | 0x5f774c | (unique, 0x100001ba, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x5f7754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x5f7754 | (unique, 0x100000ba, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (ram, 0xcbb200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5f7754 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5f7754 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5f7758 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x20, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x20, 8) | exact |
| 101 | 0x5f7758 | (unique, 0x100001ea, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8) | inferred |
| 102 | 0x5f7758 | (unique, 0x23700, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f2, 8) | inferred |
| 103 | 0x5f775c | (register, 0x4018, 8) = phi((unique, 0x100001ba, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (unique, 0x100001ba, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x5f7760 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 105 | 0x5f7760 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5f7760 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5f7768 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 108 | 0x5f776c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f7770 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x5f7770 | (unique, 0x3b500, 8) = phi((unique, 0x100001aa, 8), (unique, 0x100001b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001aa, 8), (unique, 0x100001b2, 8) | inferred |
| 111 | 0x5f7770 | (unique, 0x100001aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001aa, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x5f7770 | (unique, 0x100001b2, 8) = copy((unique, 0x100001fa, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001fa, 8) | inferred |
| 113 | 0x5f7770 | (unique, 0x100001fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fa, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x5f7778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5f7778 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5f7778 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5f7778 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5f7788 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5f7788 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5f7788 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5f7788 | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5f7788 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5f7788 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 124 | 0x5f7788 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 125 | 0x5f7788 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 126 | 0x5f7788 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 127 | 0x5f7794 | (ram, 0xccf8e0, 4) = copy((const, 0x43960000, 4)) | (ram, 0xccf8e0, 4) | (const, 0x43960000, 4) | inferred |
| 128 | 0x5f7798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x5f7798 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0x100000ea, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 130 | 0x5f7798 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 131 | 0x5f77a0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x5f77a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f77c4, 1) |  | (ram, 0x5f77c4, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x5f77a8 | (stack, 0xffffffffffffff44, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 134 | 0x5f77ac | (unique, 0x1000007a, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x1000007a, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 135 | 0x5f77ac | (unique, 0x1000007e, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x1000007e, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 136 | 0x5f77b4 | (unique, 0x10000072, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000072, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 137 | 0x5f77b4 | (unique, 0x10000076, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000076, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 138 | 0x5f77c0 | (stack, 0xffffffffffffff50, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 139 | 0x5f77c4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 140 | 0x5f77c4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 141 | 0x5f77c4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (unique, 0x10000072, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x10000072, 4) | inferred |
| 142 | 0x5f77c4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (unique, 0x10000076, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (unique, 0x10000076, 4) | inferred |
| 143 | 0x5f77c4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (unique, 0x1000007a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (unique, 0x1000007a, 4) | inferred |
| 144 | 0x5f77c4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (unique, 0x1000007e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (unique, 0x1000007e, 4) | inferred |
| 145 | 0x5f77c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 146 | 0x5f77c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 147 | 0x5f77d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 148 | 0x5f77d4 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0xd, 4), (register, 0x4018, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 149 | 0x5f77d4 | (ram, 0xcd3e48, 8) = indirect((ram, 0xcd3e48, 8), (const, 0x112, 4)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8), (const, 0x112, 4) | inferred |
| 150 | 0x5f77d4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x112, 4) | inferred |
| 151 | 0x5f77d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x112, 4) | inferred |
| 152 | 0x5f77d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x112, 4) | inferred |
| 153 | 0x5f77d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | inferred |
| 154 | 0x5f77d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | inferred |
| 155 | 0x5f77d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 156 | 0x5f77d4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x112, 4) | inferred |
| 157 | 0x5f77d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x112, 4) | inferred |
| 158 | 0x5f77d4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x112, 4) | inferred |
| 159 | 0x5f77d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | inferred |
| 160 | 0x5f77d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x112, 4) | inferred |
| 161 | 0x5f77d4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x112, 4) | inferred |
| 162 | 0x5f77d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x112, 4) | inferred |
| 163 | 0x5f77d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x112, 4) | inferred |
| 164 | 0x5f77d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x112, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x112, 4) | inferred |
| 165 | 0x5f77d4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x112, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x112, 4) | inferred |
| 166 | 0x5f77d4 | (ram, 0xccf8d0, 8) = indirect((register, 0x4040, 8), (const, 0x112, 4)) | (ram, 0xccf8d0, 8) | (register, 0x4040, 8), (const, 0x112, 4) | inferred |
| 167 | 0x5f77d4 | (ram, 0xccf8d8, 4) = indirect((unique, 0x48f00, 4), (const, 0x112, 4)) | (ram, 0xccf8d8, 4) | (unique, 0x48f00, 4), (const, 0x112, 4) | inferred |
| 168 | 0x5f77d4 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x112, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x112, 4) | inferred |
| 169 | 0x5f77d4 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x112, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x112, 4) | inferred |
| 170 | 0x5f77d8 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5f77ec | (unique, 0x1000020a, 8) = int_or((unique, 0x10000202, 8), (const, 0x4, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | inferred |
| 172 | 0x5f77ec | (unique, 0x10000202, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000202, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x5f77ec | (register, 0x4040, 8) = cast((unique, 0x1000020a, 8)) | (register, 0x4040, 8) | (unique, 0x1000020a, 8) | inferred |
| 174 | 0x5f77f4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 175 | 0x5f7800 | (register, 0x5060, 4) = float_div((stack, 0xffffffffffffff48, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x42480000, 4) | inferred |
| 176 | 0x5f7804 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x42480000, 4) | inferred |
| 177 | 0x5f7810 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 178 | 0x5f7814 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 179 | 0x5f7824 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4) | inferred |
| 180 | 0x5f7824 | (register, 0x5004, 4) = float_div((register, 0x5004, 4), (const, 0x42480000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x42480000, 4) | inferred |
| 181 | 0x5f7824 | (register, 0x5008, 4) = float_div((stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4)) | (register, 0x5008, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4) | inferred |
| 182 | 0x5f7824 | (register, 0x500c, 4) = float_div((stack, 0xffffffffffffff40, 4), (const, 0x42480000, 4)) | (register, 0x500c, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x42480000, 4) | inferred |
| 183 | 0x5f782c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 184 | 0x5f782c | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (const, 0x42700000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x42700000, 4) | inferred |
| 185 | 0x5f782c | (register, 0x5008, 4) = float_add((register, 0x5008, 4), (const, 0x42700000, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (const, 0x42700000, 4) | inferred |
| 186 | 0x5f782c | (register, 0x500c, 4) = float_add((register, 0x500c, 4), (const, 0x42700000, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (const, 0x42700000, 4) | inferred |
| 187 | 0x5f782c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 188 | 0x5f7834 | (unique, 0x1000002c, 8) = piece((unique, 0x10000030, 4), (unique, 0x1000002c, 4)) | (unique, 0x1000002c, 8) | (unique, 0x10000030, 4), (unique, 0x1000002c, 4) | inferred |
| 189 | 0x5f7834 | (unique, 0x10000030, 4) = copy((register, 0x5004, 4)) | (unique, 0x10000030, 4) | (register, 0x5004, 4) | inferred |
| 190 | 0x5f7834 | (unique, 0x1000002c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000002c, 4) | (register, 0x5000, 4) | inferred |
| 191 | 0x5f7840 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5f7840 | if ((unique, 0x31600, 1)) goto (ram, 0x5f7850, 1) |  | (ram, 0x5f7850, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x5f7848 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x5f7258, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x5f7258, 8) | inferred |
| 194 | 0x5f784c | branch((ram, 0x5f7858, 1)) |  | (ram, 0x5f7858, 1) | inferred |
| 195 | 0x5f7854 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x5f752c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x5f752c, 8) | inferred |
| 196 | 0x5f7858 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 197 | 0x5f7860 | (ram, 0x321560, 8)((register, 0x8, 8), (const, 0x3, 4), (register, 0x4010, 8)) |  | (ram, 0x321560, 8), (register, 0x8, 8), (const, 0x3, 4), (register,... | inferred |
| 198 | 0x5f7860 | (ram, 0xcd3e48, 8) = indirect((unique, 0x100001c2, 8), (const, 0x18c, 4)) | (ram, 0xcd3e48, 8) | (unique, 0x100001c2, 8), (const, 0x18c, 4) | inferred |
| 199 | 0x5f7860 | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x1000002c, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x1000002c, 8), (const, 0x18c, 4) | inferred |
| 200 | 0x5f7860 | (stack, 0xffffffffffffff18, 8) = indirect((register, 0x5008, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff18, 8) | (register, 0x5008, 8), (const, 0x18c, 4) | inferred |
| 201 | 0x5f7860 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5060, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5060, 4), (const, 0x18c, 4) | inferred |
| 202 | 0x5f7860 | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5020, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4), (const, 0x18c, 4) | inferred |
| 203 | 0x5f7860 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x18c, 4) | inferred |
| 204 | 0x5f7860 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x18c, 4) | inferred |
| 205 | 0x5f7860 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x18c, 4) | inferred |
| 206 | 0x5f7860 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18c, 4) | inferred |
| 207 | 0x5f7860 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x18c, 4) | inferred |
| 208 | 0x5f7860 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18c, 4) | inferred |
| 209 | 0x5f7860 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x18c, 4) | inferred |
| 210 | 0x5f7860 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x18c, 4) | inferred |
| 211 | 0x5f7860 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x18c, 4) | inferred |
| 212 | 0x5f7860 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x18c, 4) | inferred |
| 213 | 0x5f7860 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18c, 4) | inferred |
| 214 | 0x5f7860 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4) | inferred |
| 215 | 0x5f7860 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x18c, 4) | inferred |
| 216 | 0x5f7860 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x18c, 4) | inferred |
| 217 | 0x5f7860 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18c, 4) | inferred |
| 218 | 0x5f7860 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x18c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x18c, 4) | inferred |
| 219 | 0x5f7860 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x18c, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x18c, 4) | inferred |
| 220 | 0x5f7860 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x18c, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x18c, 4) | inferred |
| 221 | 0x5f7860 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x18c, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x18c, 4) | inferred |
| 222 | 0x5f7860 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x18c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x18c, 4) | inferred |
| 223 | 0x5f7860 | (unique, 0x100001c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8) | inferred |
| 224 | 0x5f7870 | (register, 0x4040, 8) = (unique, 0x10000212, 8) - (unique, 0x1000021a, 8) | (register, 0x4040, 8) | (unique, 0x10000212, 8), (unique, 0x1000021a, 8) | exact |
| 225 | 0x5f7870 | (unique, 0x10000212, 8) = cast((ram, 0xcd3e48, 8)) | (unique, 0x10000212, 8) | (ram, 0xcd3e48, 8) | inferred |
| 226 | 0x5f7870 | (unique, 0x1000021a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8) | inferred |
| 227 | 0x5f7878 | (register, 0x4000, 8) = int_right((unique, 0x10000222, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (unique, 0x10000222, 8), (const, 0x3, 8) | inferred |
| 228 | 0x5f7878 | (unique, 0x10000222, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8) | inferred |
| 229 | 0x5f7880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 230 | 0x5f7880 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 231 | 0x5f7880 | (ram, 0xcd3e48, 8) = copy((ram, 0xcd3e48, 8)) | (ram, 0xcd3e48, 8) | (ram, 0xcd3e48, 8) | inferred |
| 232 | 0x5f7880 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 233 | 0x5f7880 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 234 | 0x5f7880 | (ram, 0xccf8d0, 8) = copy((ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8) | inferred |
| 235 | 0x5f7880 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 236 | 0x5f7880 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 237 | 0x5f7880 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined8 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5f76ac\n0x5f7730"]
    BB1["Block 1\n0x5f773c\n0x5f7740"]
    BB2["Block 2\n0x5f7734\n0x5f7738"]
    BB3["Block 3\n0x5f7744\n0x5f774c"]
    BB4["Block 4\n0x5f7750\n0x5f7758"]
    BB5["Block 5\n0x5f775c\n0x5f7770"]
    BB6["Block 6\n0x5f7770\n0x5f7770"]
    BB7["Block 7\n0x5f7770\n0x5f77a0"]
    BB8["Block 8\n0x5f77a4\n0x5f77c0"]
    BB9["Block 9\n0x5f77c4\n0x5f7840"]
    BB10["Block 10\n0x5f7850\n0x5f7854"]
    BB11["Block 11\n0x5f7844\n0x5f784c"]
    BB12["Block 12\n0x5f7858\n0x5f7880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f76ac | 0x5f7730 | 0 | 2 |
| 1 | 0x5f773c | 0x5f7740 | 1 | 1 |
| 2 | 0x5f7734 | 0x5f7738 | 1 | 1 |
| 3 | 0x5f7744 | 0x5f774c | 2 | 2 |
| 4 | 0x5f7750 | 0x5f7758 | 1 | 1 |
| 5 | 0x5f775c | 0x5f7770 | 2 | 2 |
| 6 | 0x5f7770 | 0x5f7770 | 1 | 1 |
| 7 | 0x5f7770 | 0x5f77a0 | 2 | 2 |
| 8 | 0x5f77a4 | 0x5f77c0 | 1 | 1 |
| 9 | 0x5f77c4 | 0x5f7840 | 2 | 2 |
| 10 | 0x5f7850 | 0x5f7854 | 1 | 1 |
| 11 | 0x5f7844 | 0x5f784c | 1 | 1 |
| 12 | 0x5f7858 | 0x5f7880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f76ac\n0x5f7733"]
    BB1["Block 1\n0x5f7734\n0x5f773b"]
    BB2["Block 2\n0x5f773c\n0x5f7743"]
    BB3["Block 3\n0x5f7744\n0x5f774f"]
    BB4["Block 4\n0x5f7750\n0x5f775b"]
    BB5["Block 5\n0x5f775c\n0x5f77a3"]
    BB6["Block 6\n0x5f77a4\n0x5f77c3"]
    BB7["Block 7\n0x5f77c4\n0x5f7843"]
    BB8["Block 8\n0x5f7844\n0x5f784f"]
    BB9["Block 9\n0x5f7850\n0x5f7857"]
    BB10["Block 10\n0x5f7858\n0x5f7883"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f76ac | 0x5f7733 | 34 |
| 1 | 0x5f7734 | 0x5f773b | 2 |
| 2 | 0x5f773c | 0x5f7743 | 2 |
| 3 | 0x5f7744 | 0x5f774f | 3 |
| 4 | 0x5f7750 | 0x5f775b | 3 |
| 5 | 0x5f775c | 0x5f77a3 | 18 |
| 6 | 0x5f77a4 | 0x5f77c3 | 8 |
| 7 | 0x5f77c4 | 0x5f7843 | 32 |
| 8 | 0x5f7844 | 0x5f784f | 3 |
| 9 | 0x5f7850 | 0x5f7857 | 2 |
| 10 | 0x5f7858 | 0x5f7883 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityList | CEntity * * |
| parameter | pMatrix | RwMatrix * |
| parameter | farPlane | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x321560, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetObjectsInFrustum["GetObjectsInFrustum"]
    GetObjectsInFrustum_caller["GetObjectsInFrustum"]
    GetObjectsInFrustum_caller --> GetObjectsInFrustum
    memset_callee["memset"]
    GetObjectsInFrustum -->|"call"| memset_callee
    ClearScanCodes_callee["ClearScanCodes"]
    GetObjectsInFrustum -->|"call"| ClearScanCodes_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetObjectsInFrustum -->|"call"| RwV3dTransformPoints_callee
    ScanWorld_callee["ScanWorld"]
    GetObjectsInFrustum -->|"call"| ScanWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetObjectsInFrustum` | `CRenderer` | `0x32a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5f7718` | No | Yes | memset |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5f773c` | No | Yes | ClearScanCodes |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x5f77d4` | No | Yes | RwV3dTransformPoints |
| `ScanWorld` | `CWorldScan` | `0x321560` | `0x5f7860` | No | Yes | ScanWorld |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460b0` | — | — | DATA | No | Yes |
| `0x32a00c` | CRenderer::GetObjectsInFrustum | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879510` | — | — | INDIRECTION | No | Yes |
| `0x8d3708` | — | — | DATA | No | Yes |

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

