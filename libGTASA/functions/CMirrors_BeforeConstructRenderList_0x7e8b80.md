# Function: `BeforeConstructRenderList`

> **Qualified Name:** `CMirrors::BeforeConstructRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e8b80` |
| **Signature** | `void BeforeConstructRenderList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 187 |
| **Body Range** | `0x7e8b80` .. `0x7e8e6b` |

## Function Metadata

**Comment:**

specialfx.cpp:5008
DWARF DIE: 12923ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e8b80
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void BeforeConstructRenderList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindMirrorAttributesForCoors @ 0x32b860 | CCullZones
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: CreateBuffer @ 0x7e8e6c | CMirrors
 * CALLEE: DealWithMirrorBeforeConstructRenderList @ 0x319410 | CCamera
 * CALLEE: BuildCameraMatrixForScreens @ 0x7e9010 | CMirrors
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CMirrorAttributeZone * | CMirrorAttributeZone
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
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x007e8d28) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:5008
   DWARF DIE: 12923ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMirrors::BeforeConstructRenderList(void)

{
  RwV3d *pRVar1;
  byte bVar2;
  CVector MirrorNormal;
  CVector MirrorNormal_00;
  bool bVar3;
  bool bVar4;
  CVehicle *pCVar5;
  CMirrorAttributeZone *pCVar6;
  CMatrix local_90;
  
                    /* Unresolved local var: bool bMirrorsGoingOn@[???]
                       Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: CMirrorAttributeZone * pMirrorZone@[???] */
  if (d3dRestored) {
    d3dRestored = false;
                    /* Begin: inline void Init(void) */
    TypeOfMirror = 0;
    MirrorFlags = 0;
  }
  pCVar5 = FindPlayerVehicle(-1,false);
  if ((pCVar5 == (CVehicle *)0x0) || (1 < pCVar5->m_vehicleType - 3U)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pRVar1 = (RwV3d *)&TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    pCVar6 = CCullZones::FindMirrorAttributesForCoors((CVector)*pRVar1);
    if (pCVar6 == (CMirrorAttributeZone *)0x0) goto LAB_007e8d04;
    bVar2 = pCVar6->Flags;
    if ((bVar2 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 S@[???] */
      TheCamera.m_bMirrorActive = false;
      local_90.xx = (Screens8Track[0].x1 + Screens8Track[0].x2 + Screens8Track[0].x3 +
                    Screens8Track[0].x4) * 0.25;
      local_90.yx = (Screens8Track[0].y1 + Screens8Track[0].y2 + Screens8Track[0].y3 +
                    Screens8Track[0].y4) * 0.25;
      local_90.zx = (Screens8Track[0].z1 + Screens8Track[0].z2 + Screens8Track[0].z3 +
                    Screens8Track[0].z4) * 0.25;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      bVar3 = CCamera::IsSphereVisible(&TheCamera,(CVector *)&local_90,8.0);
      TheCamera.m_bMirrorActive = false;
      local_90.xx = (Screens8Track[1].x1 + Screens8Track[1].x2 + Screens8Track[1].x3 +
                    Screens8Track[1].x4) * 0.25;
      local_90.zx = (Screens8Track[1].z1 + Screens8Track[1].z2 + Screens8Track[1].z3 +
                    Screens8Track[1].z4) * 0.25;
      local_90.yx = (Screens8Track[1].y1 + Screens8Track[1].y2 + Screens8Track[1].y3 +
                    Screens8Track[1].y4) * 0.25;
      bVar4 = CCamera::IsSphereVisible(&TheCamera,(CVector *)&local_90,8.0);
      if ((!bVar4) && (!bVar3)) goto LAB_007e8d04;
      bVar2 = pCVar6->Flags;
    }
    MirrorV = pCVar6->MirrorV;
    MirrorFlags = (UInt32)(char)bVar2;
    CMirrors::MirrorNormal.super_RwV3d.x = (float)(int)pCVar6->MirrorNormalX / 100.0;
    CMirrors::MirrorNormal.super_RwV3d.y = (float)(int)pCVar6->MirrorNormalY / 100.0;
    CMirrors::MirrorNormal.super_RwV3d.z = (float)(int)pCVar6->MirrorNormalZ / 100.0;
    TypeOfMirror = 2;
    if (ABS(CMirrors::MirrorNormal.super_RwV3d.z) <= 0.7) {
      TypeOfMirror = 1;
    }
    CreateBuffer();
    bVar3 = true;
    if ((MirrorFlags & 2) != 0) goto LAB_007e8e0c;
  }
  else {
LAB_007e8d04:
                    /* Begin: inline void Init(void) */
    bVar3 = false;
    TypeOfMirror = 0;
    MirrorFlags = 0;
  }
  if (bFudgeNow == false) {
    MirrorNormal.super_RwV3d.y = CMirrors::MirrorNormal.super_RwV3d.y;
    MirrorNormal.super_RwV3d.x = CMirrors::MirrorNormal.super_RwV3d.x;
    MirrorNormal.super_RwV3d.z = CMirrors::MirrorNormal.super_RwV3d.z;
    CCamera::DealWithMirrorBeforeConstructRenderList
              (&TheCamera,bVar3,MirrorNormal,MirrorV,(CMatrix *)0x0);
    return;
  }
LAB_007e8e0c:
                    /* Begin: lexical_block_5
                       Unresolved local var: CMatrix CamMatrix@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_90.m_pRwMat = (RwMatrix *)0x0;
  local_90.m_owner = 0;
  BuildCameraMatrixForScreens(&local_90);
  MirrorNormal_00.super_RwV3d.y = CMirrors::MirrorNormal.super_RwV3d.y;
  MirrorNormal_00.super_RwV3d.x = CMirrors::MirrorNormal.super_RwV3d.x;
  MirrorNormal_00.super_RwV3d.z = CMirrors::MirrorNormal.super_RwV3d.z;
  CCamera::DealWithMirrorBeforeConstructRenderList
            (&TheCamera,bVar3,MirrorNormal_00,MirrorV,&local_90);
  CMatrix::~CMatrix(&local_90);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e8b8c` | **CBRANCH** | `` | `(ram, 0x7e8bac, 1), (ram, 0xdfe679, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7e8b90` | **COPY** | `(ram, 0xdfe679, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e8ba4` | **COPY** | `(ram, 0xdfe670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7e8ba8` | **COPY** | `(ram, 0xdfe674, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7e8bac` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e8bac` | **MULTIEQUAL** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (ram, 0xdfe674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e8bac` | **MULTIEQUAL** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (ram, 0xdfe679, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e8bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e8bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e8bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e8bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e8bac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e8bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 13 | `0x7e8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e8bcc` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e8bcc` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e8bd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x7e8bd0` | **CBRANCH** | `` | `(ram, 0x7e8be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7e8bd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x7e8bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e8bd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 55 | `0x7e8bdc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 56 | `0x7e8be0` | **CBRANCH** | `` | `(ram, 0x7e8d04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7e8bf0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e8bf0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e8bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e8bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e8bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x7e8bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7e8bfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100001d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7e8bfc` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001d8, 8)` | Direct copy/assignment of a value |
| 65 | `0x7e8bfc` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001e0, 8)` | Direct copy/assignment of a value |
| 66 | `0x7e8bfc` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x7e8bfc` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x7e8c04` | **LOAD** | `(unique, 0x100000c3, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 69 | `0x7e8c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b860, 8), (unique, 0x100001e8, 12)` | Direct function call |
| 70 | `0x7e8c08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e8c08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e8c08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e8c08` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e8c08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e8c08` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e8c08` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e8c08` | **CAST** | `(unique, 0x100001e8, 12)` | `(unique, 0x100000c3, 12)` | Type cast without changing bit representation |
| 108 | `0x7e8c10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x7e8c10` | **CBRANCH** | `` | `(ram, 0x7e8d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7e8c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x7e8c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e8c18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x7e8c18` | **CBRANCH** | `` | `(ram, 0x7e8d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7e8c18` | **INT_RIGHT** | `(unique, 0x100000b0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x7e8c18` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x7e8c40` | **COPY** | `(ram, 0xcbb238, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x7e8c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98ed48, 4), (ram, 0x98ed54, 4)` | Floating-point addition |
| 118 | `0x7e8c48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x98ed4c, 4), (ram, 0x98ed58, 4)` | Floating-point addition |
| 119 | `0x7e8c50` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0x98ed50, 4), (ram, 0x98ed5c, 4)` | Floating-point addition |
| 120 | `0x7e8c58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ed60, 4)` | Floating-point addition |
| 121 | `0x7e8c5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ed64, 4)` | Floating-point addition |
| 122 | `0x7e8c60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (ram, 0x98ed68, 4)` | Floating-point addition |
| 123 | `0x7e8c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ed6c, 4)` | Floating-point addition |
| 124 | `0x7e8c70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ed70, 4)` | Floating-point addition |
| 125 | `0x7e8c74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 126 | `0x7e8c78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 127 | `0x7e8c7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (ram, 0x98ed74, 4)` | Floating-point addition |
| 128 | `0x7e8c80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 129 | `0x7e8c90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000011f, 8), (unique, 0x100001f4, 8),...` | Direct function call |
| 130 | `0x7e8c90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e8c90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e8c90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e8c90` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e8c90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e8c90` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e8c90` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e8c90` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7e8c90` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 169 | `0x7e8ca8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x98ed78, 4), (ram, 0x98ed84, 4)` | Floating-point addition |
| 170 | `0x7e8cac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x98ed7c, 4), (ram, 0x98ed88, 4)` | Floating-point addition |
| 171 | `0x7e8cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98ed80, 4), (ram, 0x98ed8c, 4)` | Floating-point addition |
| 172 | `0x7e8cbc` | **COPY** | `(ram, 0xcbb238, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x7e8cc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ed90, 4)` | Floating-point addition |
| 174 | `0x7e8cc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0x98ed94, 4)` | Floating-point addition |
| 175 | `0x7e8ccc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ed98, 4)` | Floating-point addition |
| 176 | `0x7e8cd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ed9c, 4)` | Floating-point addition |
| 177 | `0x7e8cd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 178 | `0x7e8cdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98eda4, 4)` | Floating-point addition |
| 179 | `0x7e8ce0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0x98eda0, 4)` | Floating-point addition |
| 180 | `0x7e8ce4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 181 | `0x7e8ce8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 182 | `0x7e8cf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000127, 8), (unique, 0x100001fc, 8),...` | Direct function call |
| 183 | `0x7e8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e8cf8` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e8cf8` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e8cf8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e8cf8` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 222 | `0x7e8cfc` | **CBRANCH** | `` | `(ram, 0x7e8d2c, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7e8cfc` | **BOOL_NEGATE** | `(unique, 0x100000eb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 224 | `0x7e8d00` | **CBRANCH** | `` | `(ram, 0x7e8d2c, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7e8d00` | **BOOL_NEGATE** | `(unique, 0x100000ec, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 226 | `0x7e8d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7e8d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7e8d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (ram, 0x98ed48, 4), (ram, 0x98ed48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (ram, 0x98ed50, 4), (ram, 0x98ed50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (ram, 0x98ed54, 4), (ram, 0x98ed54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (ram, 0x98ed58, 4), (ram, 0x98ed58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (ram, 0x98ed60, 4), (ram, 0x98ed60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (ram, 0x98ed64, 4), (ram, 0x98ed64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (ram, 0x98ed68, 4), (ram, 0x98ed68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (ram, 0x98ed70, 4), (ram, 0x98ed70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (ram, 0x98ed74, 4), (ram, 0x98ed74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (ram, 0x98ed78, 4), (ram, 0x98ed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (ram, 0x98ed80, 4), (ram, 0x98ed80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (ram, 0x98ed84, 4), (ram, 0x98ed84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (ram, 0x98ed88, 4), (ram, 0x98ed88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (ram, 0x98ed90, 4), (ram, 0x98ed90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (ram, 0x98ed94, 4), (ram, 0x98ed94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (ram, 0x98ed98, 4), (ram, 0x98ed98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (ram, 0x98eda0, 4), (ram, 0x98eda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (ram, 0x98eda4, 4), (ram, 0x98eda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (ram, 0xdfe660, 4), (ram, 0xdfe660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (ram, 0xdfe664, 4), (ram, 0xdfe664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (ram, 0xdfe668, 4), (ram, 0xdfe668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (ram, 0xdfe679, 1), (ram, 0xdfe679, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7e8d04` | **MULTIEQUAL** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7e8d14` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x7e8d18` | **COPY** | `(ram, 0xdfe670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x7e8d20` | **COPY** | `(ram, 0xdfe674, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x7e8d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x7e8d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7e8d30` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7e8d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7e8d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7e8d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (ram, 0x98ed48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (ram, 0x98ed50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (ram, 0x98ed54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (ram, 0x98ed58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (ram, 0x98ed60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (ram, 0x98ed64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (ram, 0x98ed68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (ram, 0x98ed70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (ram, 0x98ed74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (ram, 0x98ed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (ram, 0x98ed80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (ram, 0x98ed84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (ram, 0x98ed88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (ram, 0x98ed90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (ram, 0x98ed94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (ram, 0x98ed98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (ram, 0x98eda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (ram, 0x98eda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (ram, 0xdfe679, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7e8d30` | **MULTIEQUAL** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7e8d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x7e8d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7e8d3c` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x10000204, 1)` | Sign-extend integer to a larger bit-width |
| 301 | `0x7e8d3c` | **CAST** | `(unique, 0x10000204, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 302 | `0x7e8d44` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 303 | `0x7e8d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7e8d50` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x7e8d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7e8d54` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 307 | `0x7e8d54` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 308 | `0x7e8d60` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x7e8d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7e8d6c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 311 | `0x7e8d6c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 312 | `0x7e8d70` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 313 | `0x7e8d70` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 314 | `0x7e8d78` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 315 | `0x7e8d7c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 316 | `0x7e8d80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 317 | `0x7e8d9c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 318 | `0x7e8da8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 319 | `0x7e8da8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7e8da8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 321 | `0x7e8da8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7e8da8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 323 | `0x7e8db0` | **CALL** | `` | `(ram, 0x7e8e6c, 8)` | Direct function call |
| 324 | `0x7e8db0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e8db0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e8db0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e8db0` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e8db0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e8db0` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(unique, 0x48f00, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(register, 0x5020, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(register, 0x5040, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(register, 0x5000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(unique, 0x3c500, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(unique, 0x7c200, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e8db0` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e8db8` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 362 | `0x7e8dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 363 | `0x7e8dbc` | **INT_AND** | `(unique, 0x1000011b, 4)` | `(ram, 0xdfe674, 4), (const, 0x2, 4)` | Bitwise AND |
| 364 | `0x7e8dc4` | **CBRANCH** | `` | `(ram, 0x7e8e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x7e8dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7e8dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7e8dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7e8dc8` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (ram, 0x98ed48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (ram, 0x98ed50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (ram, 0x98ed54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (ram, 0x98ed58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (ram, 0x98ed60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (ram, 0x98ed64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (ram, 0x98ed68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (ram, 0x98ed70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (ram, 0x98ed74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (ram, 0x98ed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (ram, 0x98ed80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (ram, 0x98ed84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (ram, 0x98ed88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (ram, 0x98ed90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (ram, 0x98ed94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (ram, 0x98ed98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (ram, 0x98eda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (ram, 0x98eda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (ram, 0xdfe660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (ram, 0xdfe664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (ram, 0xdfe668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (ram, 0xdfe674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (ram, 0xdfe679, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7e8dc8` | **MULTIEQUAL** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7e8dd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe67a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 404 | `0x7e8dd4` | **CBRANCH** | `` | `(ram, 0x7e8e0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7e8df4` | **PIECE** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000f7, 4), (unique, 0x100000f3, 4)` | Concatenate two values into a larger one |
| 406 | `0x7e8df4` | **PIECE** | `(unique, 0x100000f3, 12)` | `(unique, 0x100000fb, 4), (unique, 0x100000f3, 8)` | Concatenate two values into a larger one |
| 407 | `0x7e8df4` | **COPY** | `(unique, 0x100000fb, 4)` | `(ram, 0xdfe66c, 4)` | Direct copy/assignment of a value |
| 408 | `0x7e8df4` | **COPY** | `(unique, 0x100000f7, 4)` | `(ram, 0xdfe668, 4)` | Direct copy/assignment of a value |
| 409 | `0x7e8df4` | **COPY** | `(unique, 0x100000f3, 4)` | `(ram, 0xdfe664, 4)` | Direct copy/assignment of a value |
| 410 | `0x7e8e04` | **CALL** | `` | `(ram, 0x319410, 8), (unique, 0x1000012f, 8), (register, 0x4098, 1), (...` | Direct function call |
| 411 | `0x7e8e04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e8e04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e8e04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e8e04` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e8e04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e8e04` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e8e04` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7e8e04` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7e8e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7e8e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7e8e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7e8e0c` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (ram, 0x98ed48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (ram, 0x98ed50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (ram, 0x98ed54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (ram, 0x98ed58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (ram, 0x98ed60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (ram, 0x98ed64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (ram, 0x98ed68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (ram, 0x98ed70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (ram, 0x98ed74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (ram, 0x98ed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (ram, 0x98ed80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (ram, 0x98ed84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (ram, 0x98ed88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (ram, 0x98ed90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (ram, 0x98ed94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (ram, 0x98ed98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (ram, 0x98eda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (ram, 0x98eda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (ram, 0xdfe660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (ram, 0xdfe664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (ram, 0xdfe668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (ram, 0xdfe674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (ram, 0xdfe679, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7e8e0c` | **MULTIEQUAL** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7e8e10` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 488 | `0x7e8e14` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x7e8e18` | **CALL** | `` | `(ram, 0x7e9010, 8), (register, 0x8, 8)` | Direct function call |
| 490 | `0x7e8e18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e8e18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e8e18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e8e18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e8e18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e8e18` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e8e18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e8e18` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e8e18` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e8e38` | **PIECE** | `(unique, 0x10000107, 8)` | `(unique, 0x1000010b, 4), (unique, 0x10000107, 4)` | Concatenate two values into a larger one |
| 530 | `0x7e8e38` | **PIECE** | `(unique, 0x10000107, 12)` | `(unique, 0x1000010f, 4), (unique, 0x10000107, 8)` | Concatenate two values into a larger one |
| 531 | `0x7e8e38` | **COPY** | `(unique, 0x1000010f, 4)` | `(ram, 0xdfe66c, 4)` | Direct copy/assignment of a value |
| 532 | `0x7e8e38` | **COPY** | `(unique, 0x1000010b, 4)` | `(ram, 0xdfe668, 4)` | Direct copy/assignment of a value |
| 533 | `0x7e8e38` | **COPY** | `(unique, 0x10000107, 4)` | `(ram, 0xdfe664, 4)` | Direct copy/assignment of a value |
| 534 | `0x7e8e48` | **CALL** | `` | `(ram, 0x319410, 8), (unique, 0x10000137, 8), (register, 0x4098, 1), (...` | Direct function call |
| 535 | `0x7e8e48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e8e48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e8e48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e8e48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e8e48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7e8e48` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7e8e48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7e8e48` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7e8e48` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7e8e48` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7e8e50` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 576 | `0x7e8e50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7e8e50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7e8e50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7e8e50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7e8e50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e8e50` | **INDIRECT** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e8e50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e8e50` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7e8e50` | **INDIRECT** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e8e54` | **COPY** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4)` | Direct copy/assignment of a value |
| 616 | `0x7e8e54` | **COPY** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4)` | Direct copy/assignment of a value |
| 617 | `0x7e8e54` | **COPY** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4)` | Direct copy/assignment of a value |
| 618 | `0x7e8e54` | **COPY** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4)` | Direct copy/assignment of a value |
| 619 | `0x7e8e54` | **COPY** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4)` | Direct copy/assignment of a value |
| 620 | `0x7e8e54` | **COPY** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4)` | Direct copy/assignment of a value |
| 621 | `0x7e8e54` | **COPY** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4)` | Direct copy/assignment of a value |
| 622 | `0x7e8e54` | **COPY** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4)` | Direct copy/assignment of a value |
| 623 | `0x7e8e54` | **COPY** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4)` | Direct copy/assignment of a value |
| 624 | `0x7e8e54` | **COPY** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4)` | Direct copy/assignment of a value |
| 625 | `0x7e8e54` | **COPY** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4)` | Direct copy/assignment of a value |
| 626 | `0x7e8e54` | **COPY** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4)` | Direct copy/assignment of a value |
| 627 | `0x7e8e54` | **COPY** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4)` | Direct copy/assignment of a value |
| 628 | `0x7e8e54` | **COPY** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4)` | Direct copy/assignment of a value |
| 629 | `0x7e8e54` | **COPY** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4)` | Direct copy/assignment of a value |
| 630 | `0x7e8e54` | **COPY** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4)` | Direct copy/assignment of a value |
| 631 | `0x7e8e54` | **COPY** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4)` | Direct copy/assignment of a value |
| 632 | `0x7e8e54` | **COPY** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4)` | Direct copy/assignment of a value |
| 633 | `0x7e8e54` | **COPY** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4)` | Direct copy/assignment of a value |
| 634 | `0x7e8e54` | **COPY** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4)` | Direct copy/assignment of a value |
| 635 | `0x7e8e54` | **COPY** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4)` | Direct copy/assignment of a value |
| 636 | `0x7e8e54` | **COPY** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4)` | Direct copy/assignment of a value |
| 637 | `0x7e8e54` | **COPY** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4)` | Direct copy/assignment of a value |
| 638 | `0x7e8e54` | **COPY** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4)` | Direct copy/assignment of a value |
| 639 | `0x7e8e54` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 640 | `0x7e8e54` | **COPY** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1)` | Direct copy/assignment of a value |
| 641 | `0x7e8e54` | **COPY** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4)` | Direct copy/assignment of a value |
| 642 | `0x7e8e54` | **COPY** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4)` | Direct copy/assignment of a value |
| 643 | `0x7e8e54` | **COPY** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4)` | Direct copy/assignment of a value |
| 644 | `0x7e8e54` | **COPY** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4)` | Direct copy/assignment of a value |
| 645 | `0x7e8e54` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 646 | `0x7e8e54` | **COPY** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4)` | Direct copy/assignment of a value |
| 647 | `0x7e8e54` | **COPY** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1)` | Direct copy/assignment of a value |
| 648 | `0x7e8e54` | **COPY** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1)` | Direct copy/assignment of a value |
| 649 | `0x7e8e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 650 | `0x7e8e68` | **COPY** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4)` | Direct copy/assignment of a value |
| 651 | `0x7e8e68` | **COPY** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4)` | Direct copy/assignment of a value |
| 652 | `0x7e8e68` | **COPY** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4)` | Direct copy/assignment of a value |
| 653 | `0x7e8e68` | **COPY** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4)` | Direct copy/assignment of a value |
| 654 | `0x7e8e68` | **COPY** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4)` | Direct copy/assignment of a value |
| 655 | `0x7e8e68` | **COPY** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4)` | Direct copy/assignment of a value |
| 656 | `0x7e8e68` | **COPY** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4)` | Direct copy/assignment of a value |
| 657 | `0x7e8e68` | **COPY** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4)` | Direct copy/assignment of a value |
| 658 | `0x7e8e68` | **COPY** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4)` | Direct copy/assignment of a value |
| 659 | `0x7e8e68` | **COPY** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4)` | Direct copy/assignment of a value |
| 660 | `0x7e8e68` | **COPY** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4)` | Direct copy/assignment of a value |
| 661 | `0x7e8e68` | **COPY** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4)` | Direct copy/assignment of a value |
| 662 | `0x7e8e68` | **COPY** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4)` | Direct copy/assignment of a value |
| 663 | `0x7e8e68` | **COPY** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4)` | Direct copy/assignment of a value |
| 664 | `0x7e8e68` | **COPY** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4)` | Direct copy/assignment of a value |
| 665 | `0x7e8e68` | **COPY** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4)` | Direct copy/assignment of a value |
| 666 | `0x7e8e68` | **COPY** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4)` | Direct copy/assignment of a value |
| 667 | `0x7e8e68` | **COPY** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4)` | Direct copy/assignment of a value |
| 668 | `0x7e8e68` | **COPY** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4)` | Direct copy/assignment of a value |
| 669 | `0x7e8e68` | **COPY** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4)` | Direct copy/assignment of a value |
| 670 | `0x7e8e68` | **COPY** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4)` | Direct copy/assignment of a value |
| 671 | `0x7e8e68` | **COPY** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4)` | Direct copy/assignment of a value |
| 672 | `0x7e8e68` | **COPY** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4)` | Direct copy/assignment of a value |
| 673 | `0x7e8e68` | **COPY** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4)` | Direct copy/assignment of a value |
| 674 | `0x7e8e68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 675 | `0x7e8e68` | **COPY** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1)` | Direct copy/assignment of a value |
| 676 | `0x7e8e68` | **COPY** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4)` | Direct copy/assignment of a value |
| 677 | `0x7e8e68` | **COPY** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4)` | Direct copy/assignment of a value |
| 678 | `0x7e8e68` | **COPY** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4)` | Direct copy/assignment of a value |
| 679 | `0x7e8e68` | **COPY** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4)` | Direct copy/assignment of a value |
| 680 | `0x7e8e68` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 681 | `0x7e8e68` | **COPY** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4)` | Direct copy/assignment of a value |
| 682 | `0x7e8e68` | **COPY** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1)` | Direct copy/assignment of a value |
| 683 | `0x7e8e68` | **COPY** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1)` | Direct copy/assignment of a value |
| 684 | `0x7e8e68` | **COPY** | `(ram, 0x98ed48, 4)` | `(ram, 0x98ed48, 4)` | Direct copy/assignment of a value |
| 685 | `0x7e8e68` | **COPY** | `(ram, 0x98ed4c, 4)` | `(ram, 0x98ed4c, 4)` | Direct copy/assignment of a value |
| 686 | `0x7e8e68` | **COPY** | `(ram, 0x98ed50, 4)` | `(ram, 0x98ed50, 4)` | Direct copy/assignment of a value |
| 687 | `0x7e8e68` | **COPY** | `(ram, 0x98ed54, 4)` | `(ram, 0x98ed54, 4)` | Direct copy/assignment of a value |
| 688 | `0x7e8e68` | **COPY** | `(ram, 0x98ed58, 4)` | `(ram, 0x98ed58, 4)` | Direct copy/assignment of a value |
| 689 | `0x7e8e68` | **COPY** | `(ram, 0x98ed5c, 4)` | `(ram, 0x98ed5c, 4)` | Direct copy/assignment of a value |
| 690 | `0x7e8e68` | **COPY** | `(ram, 0x98ed60, 4)` | `(ram, 0x98ed60, 4)` | Direct copy/assignment of a value |
| 691 | `0x7e8e68` | **COPY** | `(ram, 0x98ed64, 4)` | `(ram, 0x98ed64, 4)` | Direct copy/assignment of a value |
| 692 | `0x7e8e68` | **COPY** | `(ram, 0x98ed68, 4)` | `(ram, 0x98ed68, 4)` | Direct copy/assignment of a value |
| 693 | `0x7e8e68` | **COPY** | `(ram, 0x98ed6c, 4)` | `(ram, 0x98ed6c, 4)` | Direct copy/assignment of a value |
| 694 | `0x7e8e68` | **COPY** | `(ram, 0x98ed70, 4)` | `(ram, 0x98ed70, 4)` | Direct copy/assignment of a value |
| 695 | `0x7e8e68` | **COPY** | `(ram, 0x98ed74, 4)` | `(ram, 0x98ed74, 4)` | Direct copy/assignment of a value |
| 696 | `0x7e8e68` | **COPY** | `(ram, 0x98ed78, 4)` | `(ram, 0x98ed78, 4)` | Direct copy/assignment of a value |
| 697 | `0x7e8e68` | **COPY** | `(ram, 0x98ed7c, 4)` | `(ram, 0x98ed7c, 4)` | Direct copy/assignment of a value |
| 698 | `0x7e8e68` | **COPY** | `(ram, 0x98ed80, 4)` | `(ram, 0x98ed80, 4)` | Direct copy/assignment of a value |
| 699 | `0x7e8e68` | **COPY** | `(ram, 0x98ed84, 4)` | `(ram, 0x98ed84, 4)` | Direct copy/assignment of a value |
| 700 | `0x7e8e68` | **COPY** | `(ram, 0x98ed88, 4)` | `(ram, 0x98ed88, 4)` | Direct copy/assignment of a value |
| 701 | `0x7e8e68` | **COPY** | `(ram, 0x98ed8c, 4)` | `(ram, 0x98ed8c, 4)` | Direct copy/assignment of a value |
| 702 | `0x7e8e68` | **COPY** | `(ram, 0x98ed90, 4)` | `(ram, 0x98ed90, 4)` | Direct copy/assignment of a value |
| 703 | `0x7e8e68` | **COPY** | `(ram, 0x98ed94, 4)` | `(ram, 0x98ed94, 4)` | Direct copy/assignment of a value |
| 704 | `0x7e8e68` | **COPY** | `(ram, 0x98ed98, 4)` | `(ram, 0x98ed98, 4)` | Direct copy/assignment of a value |
| 705 | `0x7e8e68` | **COPY** | `(ram, 0x98ed9c, 4)` | `(ram, 0x98ed9c, 4)` | Direct copy/assignment of a value |
| 706 | `0x7e8e68` | **COPY** | `(ram, 0x98eda0, 4)` | `(ram, 0x98eda0, 4)` | Direct copy/assignment of a value |
| 707 | `0x7e8e68` | **COPY** | `(ram, 0x98eda4, 4)` | `(ram, 0x98eda4, 4)` | Direct copy/assignment of a value |
| 708 | `0x7e8e68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 709 | `0x7e8e68` | **COPY** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1)` | Direct copy/assignment of a value |
| 710 | `0x7e8e68` | **COPY** | `(ram, 0xdfe660, 4)` | `(ram, 0xdfe660, 4)` | Direct copy/assignment of a value |
| 711 | `0x7e8e68` | **COPY** | `(ram, 0xdfe664, 4)` | `(ram, 0xdfe664, 4)` | Direct copy/assignment of a value |
| 712 | `0x7e8e68` | **COPY** | `(ram, 0xdfe668, 4)` | `(ram, 0xdfe668, 4)` | Direct copy/assignment of a value |
| 713 | `0x7e8e68` | **COPY** | `(ram, 0xdfe66c, 4)` | `(ram, 0xdfe66c, 4)` | Direct copy/assignment of a value |
| 714 | `0x7e8e68` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 715 | `0x7e8e68` | **COPY** | `(ram, 0xdfe674, 4)` | `(ram, 0xdfe674, 4)` | Direct copy/assignment of a value |
| 716 | `0x7e8e68` | **COPY** | `(ram, 0xdfe679, 1)` | `(ram, 0xdfe679, 1)` | Direct copy/assignment of a value |
| 717 | `0x7e8e68` | **COPY** | `(ram, 0xdfe67a, 1)` | `(ram, 0xdfe67a, 1)` | Direct copy/assignment of a value |
| 718 | `0x7e8e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 906 | 1944 | 1038 |
| pRVar1 | (unique, 0x100001c8, 8) | ? | — | 906 | 2766 | 1860 |
| pRVar1 | (unique, 0x100001d0, 8) | ? | — | 906 | 2767 | 1861 |
| local_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 485 | 1995 | 1510 |
| local_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1995 | 1996 | 1 |
| local_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1996 | 1997 | 1 |
| local_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1997 | 1997 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 58 | 2679 | 2621 |
| bVar4 | (register, 0x4000, 1) | ? | — | 453 | 2138 | 1685 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 130 | 2688 | 2558 |
| MirrorNormal | (unique, 0x100000f3, 12) | ? | — | 612 | 2556 | 1944 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1912 | 2773 | 861 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 135 | 1939 | 1804 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 615 | 1912 | 1297 |
| bVar3 | (register, 0x4000, 1) | ? | — | 303 | 2139 | 1836 |
| bVar3 | (register, 0x4098, 1) | ? | — | 527 | 2147 | 1620 |
| bVar3 | (register, 0x4098, 1) | ? | — | 612 | 2147 | 1535 |
| bVar3 | (register, 0x4098, 1) | ? | — | 2146 | 2149 | 3 |
| bVar3 | (register, 0x4098, 1) | ? | — | 2146 | 2148 | 2 |
| MirrorNormal_00 | (unique, 0x10000107, 12) | ? | — | 527 | 2558 | 2031 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x7e8bfc | LOAD@0x7e8c04 |
| bVar2 | (unique, 0x4a100, 1) | 0x7e8d30 | CAST@0x7e8d3c |
| bVar3 | (register, 0x4098, 1) | 0x7e8e0c | CALL@0x7e8e48 |
| bVar3 | (register, 0x4098, 1) | 0x7e8dc8 | CALL@0x7e8e04, MULTIEQUAL@0x7e8e0c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 49

## Decompiler AST

Nodes: 1457 | Edges: 1456

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e8b80 | — |
| block_1 | BlockNode | B1 | 0x7e8b90 | — |
| block_2 | BlockNode | B2 | 0x7e8bac | — |
| block_3 | BlockNode | B3 | 0x7e8bd4 | — |
| block_4 | BlockNode | B4 | 0x7e8be4 | — |
| block_5 | BlockNode | B5 | 0x7e8bfc | — |
| block_6 | BlockNode | B6 | 0x7e8bfc | — |
| block_7 | BlockNode | B7 | 0x7e8c14 | — |
| block_8 | BlockNode | B8 | 0x7e8c1c | — |
| block_9 | BlockNode | B9 | 0x7e8d00 | — |
| block_10 | BlockNode | B10 | 0x7e8d2c | — |
| block_11 | BlockNode | B11 | 0x7e8d30 | — |
| block_12 | BlockNode | B12 | 0x7e8da8 | — |
| block_13 | BlockNode | B13 | 0x7e8da8 | — |
| block_14 | BlockNode | B14 | 0x7e8d04 | — |
| block_15 | BlockNode | B15 | 0x7e8dc8 | — |
| block_16 | BlockNode | B16 | 0x7e8dd8 | — |
| block_17 | BlockNode | B17 | 0x7e8e0c | — |
| stmt_0 | StmtNode | branch | 0x7e8b8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e8bac, 1), (ram, 0xdfe679, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e8b90 | 1 |
| expr_3 | ExprNode | (ram, 0xdfe679, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e8ba4 | 2 |
| expr_5 | ExprNode | (ram, 0xdfe670, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e8ba8 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe674, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e8bac | 4 |
| expr_9 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8bac | 5 |
| expr_11 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (ram, 0xdfe674, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e8bac | 6 |
| expr_13 | ExprNode | (ram, 0xdfe679, 1) (ram, 0xdfe679, 1), (ram, 0xdfe679, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e8bac | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e8bac | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e8bac | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e8bac | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e8bac | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7e8bcc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x7e8bcc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e8bcc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e8bcc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e8bcc | 16 |
| expr_33 | ExprNode | (ram, 0x98ed48, 4) (ram, 0x98ed48, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e8bcc | 17 |
| expr_35 | ExprNode | (ram, 0x98ed4c, 4) (ram, 0x98ed4c, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e8bcc | 18 |
| expr_37 | ExprNode | (ram, 0x98ed50, 4) (ram, 0x98ed50, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e8bcc | 19 |
| expr_39 | ExprNode | (ram, 0x98ed54, 4) (ram, 0x98ed54, 4), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e8bcc | 20 |
| expr_41 | ExprNode | (ram, 0x98ed58, 4) (ram, 0x98ed58, 4), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e8bcc | 21 |
| expr_43 | ExprNode | (ram, 0x98ed5c, 4) (ram, 0x98ed5c, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e8bcc | 22 |
| expr_45 | ExprNode | (ram, 0x98ed60, 4) (ram, 0x98ed60, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e8bcc | 23 |
| expr_47 | ExprNode | (ram, 0x98ed64, 4) (ram, 0x98ed64, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e8bcc | 24 |
| expr_49 | ExprNode | (ram, 0x98ed68, 4) (ram, 0x98ed68, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e8bcc | 25 |
| expr_51 | ExprNode | (ram, 0x98ed6c, 4) (ram, 0x98ed6c, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e8bcc | 26 |
| expr_53 | ExprNode | (ram, 0x98ed70, 4) (ram, 0x98ed70, 4), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e8bcc | 27 |
| expr_55 | ExprNode | (ram, 0x98ed74, 4) (ram, 0x98ed74, 4), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e8bcc | 28 |
| expr_57 | ExprNode | (ram, 0x98ed78, 4) (ram, 0x98ed78, 4), (const, 0x3a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e8bcc | 29 |
| expr_59 | ExprNode | (ram, 0x98ed7c, 4) (ram, 0x98ed7c, 4), (const, 0x3a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e8bcc | 30 |
| expr_61 | ExprNode | (ram, 0x98ed80, 4) (ram, 0x98ed80, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e8bcc | 31 |
| expr_63 | ExprNode | (ram, 0x98ed84, 4) (ram, 0x98ed84, 4), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e8bcc | 32 |
| expr_65 | ExprNode | (ram, 0x98ed88, 4) (ram, 0x98ed88, 4), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e8bcc | 33 |
| expr_67 | ExprNode | (ram, 0x98ed8c, 4) (ram, 0x98ed8c, 4), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e8bcc | 34 |
| expr_69 | ExprNode | (ram, 0x98ed90, 4) (ram, 0x98ed90, 4), (const, 0x3a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e8bcc | 35 |
| expr_71 | ExprNode | (ram, 0x98ed94, 4) (ram, 0x98ed94, 4), (const, 0x3a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e8bcc | 36 |
| expr_73 | ExprNode | (ram, 0x98ed98, 4) (ram, 0x98ed98, 4), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e8bcc | 37 |
| expr_75 | ExprNode | (ram, 0x98ed9c, 4) (ram, 0x98ed9c, 4), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e8bcc | 38 |
| expr_77 | ExprNode | (ram, 0x98eda0, 4) (ram, 0x98eda0, 4), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e8bcc | 39 |
| expr_79 | ExprNode | (ram, 0x98eda4, 4) (ram, 0x98eda4, 4), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e8bcc | 40 |
| expr_81 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e8bcc | 41 |
| expr_83 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e8bcc | 42 |
| expr_85 | ExprNode | (ram, 0xdfe660, 4) (ram, 0xdfe660, 4), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e8bcc | 43 |
| expr_87 | ExprNode | (ram, 0xdfe664, 4) (ram, 0xdfe664, 4), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e8bcc | 44 |
| expr_89 | ExprNode | (ram, 0xdfe668, 4) (ram, 0xdfe668, 4), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e8bcc | 45 |
| expr_91 | ExprNode | (ram, 0xdfe66c, 4) (ram, 0xdfe66c, 4), (const, 0x3a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e8bcc | 46 |
| expr_93 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x3a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e8bcc | 47 |
| expr_95 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (const, 0x3a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e8bcc | 48 |
| expr_97 | ExprNode | (ram, 0xdfe679, 1) (ram, 0xdfe679, 1), (const, 0x3a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e8bcc | 49 |
| expr_99 | ExprNode | (ram, 0xdfe67a, 1) (ram, 0xdfe67a, 1), (const, 0x3a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e8bd0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7e8bd0 | 51 |
| expr_103 | ExprNode | None (ram, 0x7e8be4, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7e8bd4 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e8bd4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e8bd8 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e8bdc | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7e8be0 | 56 |
| expr_113 | ExprNode | None (ram, 0x7e8d04, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e8bf0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e8bf0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e8bf0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e8bf4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e8bf8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7e8bfc | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e8bfc | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e8bfc | 64 |
| expr_129 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e8bfc | 65 |
| expr_131 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e8bfc | 66 |
| expr_133 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e8bfc | 67 |
| expr_135 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7e8c04 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c3, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7e8c08 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32b860, 8), (unique, 0x100001e8, 12) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e8c08 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e8c08 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e8c08 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e8c08 | 73 |
| expr_147 | ExprNode | (ram, 0x98ed48, 4) (ram, 0x98ed48, 4), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e8c08 | 74 |
| expr_149 | ExprNode | (ram, 0x98ed4c, 4) (ram, 0x98ed4c, 4), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e8c08 | 75 |
| expr_151 | ExprNode | (ram, 0x98ed50, 4) (ram, 0x98ed50, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e8c08 | 76 |
| expr_153 | ExprNode | (ram, 0x98ed54, 4) (ram, 0x98ed54, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e8c08 | 77 |
| expr_155 | ExprNode | (ram, 0x98ed58, 4) (ram, 0x98ed58, 4), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e8c08 | 78 |
| expr_157 | ExprNode | (ram, 0x98ed5c, 4) (ram, 0x98ed5c, 4), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e8c08 | 79 |
| expr_159 | ExprNode | (ram, 0x98ed60, 4) (ram, 0x98ed60, 4), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e8c08 | 80 |
| expr_161 | ExprNode | (ram, 0x98ed64, 4) (ram, 0x98ed64, 4), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e8c08 | 81 |
| expr_163 | ExprNode | (ram, 0x98ed68, 4) (ram, 0x98ed68, 4), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e8c08 | 82 |
| expr_165 | ExprNode | (ram, 0x98ed6c, 4) (ram, 0x98ed6c, 4), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e8c08 | 83 |
| expr_167 | ExprNode | (ram, 0x98ed70, 4) (ram, 0x98ed70, 4), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e8c08 | 84 |
| expr_169 | ExprNode | (ram, 0x98ed74, 4) (ram, 0x98ed74, 4), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e8c08 | 85 |
| expr_171 | ExprNode | (ram, 0x98ed78, 4) (ram, 0x98ed78, 4), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e8c08 | 86 |
| expr_173 | ExprNode | (ram, 0x98ed7c, 4) (ram, 0x98ed7c, 4), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e8c08 | 87 |
| expr_175 | ExprNode | (ram, 0x98ed80, 4) (ram, 0x98ed80, 4), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e8c08 | 88 |
| expr_177 | ExprNode | (ram, 0x98ed84, 4) (ram, 0x98ed84, 4), (const, 0x82, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e8c08 | 89 |
| expr_179 | ExprNode | (ram, 0x98ed88, 4) (ram, 0x98ed88, 4), (const, 0x82, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e8c08 | 90 |
| expr_181 | ExprNode | (ram, 0x98ed8c, 4) (ram, 0x98ed8c, 4), (const, 0x82, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e8c08 | 91 |
| expr_183 | ExprNode | (ram, 0x98ed90, 4) (ram, 0x98ed90, 4), (const, 0x82, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e8c08 | 92 |
| expr_185 | ExprNode | (ram, 0x98ed94, 4) (ram, 0x98ed94, 4), (const, 0x82, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e8c08 | 93 |
| expr_187 | ExprNode | (ram, 0x98ed98, 4) (ram, 0x98ed98, 4), (const, 0x82, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e8c08 | 94 |
| expr_189 | ExprNode | (ram, 0x98ed9c, 4) (ram, 0x98ed9c, 4), (const, 0x82, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e8c08 | 95 |
| expr_191 | ExprNode | (ram, 0x98eda0, 4) (ram, 0x98eda0, 4), (const, 0x82, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e8c08 | 96 |
| expr_193 | ExprNode | (ram, 0x98eda4, 4) (ram, 0x98eda4, 4), (const, 0x82, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e8c08 | 97 |
| expr_195 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x82, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e8c08 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e8c08 | 99 |
| expr_199 | ExprNode | (ram, 0xdfe660, 4) (ram, 0xdfe660, 4), (const, 0x82, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e8c08 | 100 |
| expr_201 | ExprNode | (ram, 0xdfe664, 4) (ram, 0xdfe664, 4), (const, 0x82, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e8c08 | 101 |
| expr_203 | ExprNode | (ram, 0xdfe668, 4) (ram, 0xdfe668, 4), (const, 0x82, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e8c08 | 102 |
| expr_205 | ExprNode | (ram, 0xdfe66c, 4) (ram, 0xdfe66c, 4), (const, 0x82, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e8c08 | 103 |
| expr_207 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x82, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e8c08 | 104 |
| expr_209 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (const, 0x82, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e8c08 | 105 |
| expr_211 | ExprNode | (ram, 0xdfe679, 1) (ram, 0xdfe679, 1), (const, 0x82, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e8c08 | 106 |
| expr_213 | ExprNode | (ram, 0xdfe67a, 1) (ram, 0xdfe67a, 1), (const, 0x82, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e8c08 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e8, 12) (unique, 0x100000c3, 12) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e8c10 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x7e8c10 | 109 |
| expr_219 | ExprNode | None (ram, 0x7e8d04, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x7e8c14 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e8c14 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e8c18 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b1, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x7e8c18 | 113 |
| expr_227 | ExprNode | None (ram, 0x7e8d30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e8c18 | 114 |
| expr_229 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e8c18 | 115 |
| expr_231 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000b0, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e8c40 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb238, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e8c44 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x98ed48, 4), (ram, 0x98ed54, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e8c48 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (ram, 0x98ed4c, 4), (ram, 0x98ed58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e8c50 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (ram, 0x98ed50, 4), (ram, 0x98ed5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e8c58 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98ed60, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e8c5c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x98ed64, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e8c60 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (ram, 0x98ed68, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e8c68 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98ed6c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e8c70 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x98ed70, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e8c74 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e8c78 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e8c7c | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (ram, 0x98ed74, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e8c80 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7e8c90 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000011f, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x7e8c90 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x12f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e8c90 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x12f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e8c90 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x12f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e8c90 | 133 |
| expr_267 | ExprNode | (ram, 0x98ed48, 4) (ram, 0x98ed48, 4), (const, 0x12f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e8c90 | 134 |
| expr_269 | ExprNode | (ram, 0x98ed4c, 4) (ram, 0x98ed4c, 4), (const, 0x12f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e8c90 | 135 |
| expr_271 | ExprNode | (ram, 0x98ed50, 4) (ram, 0x98ed50, 4), (const, 0x12f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e8c90 | 136 |
| expr_273 | ExprNode | (ram, 0x98ed54, 4) (ram, 0x98ed54, 4), (const, 0x12f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e8c90 | 137 |
| expr_275 | ExprNode | (ram, 0x98ed58, 4) (ram, 0x98ed58, 4), (const, 0x12f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e8c90 | 138 |
| expr_277 | ExprNode | (ram, 0x98ed5c, 4) (ram, 0x98ed5c, 4), (const, 0x12f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e8c90 | 139 |
| expr_279 | ExprNode | (ram, 0x98ed60, 4) (ram, 0x98ed60, 4), (const, 0x12f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e8c90 | 140 |
| expr_281 | ExprNode | (ram, 0x98ed64, 4) (ram, 0x98ed64, 4), (const, 0x12f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e8c90 | 141 |
| expr_283 | ExprNode | (ram, 0x98ed68, 4) (ram, 0x98ed68, 4), (const, 0x12f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e8c90 | 142 |
| expr_285 | ExprNode | (ram, 0x98ed6c, 4) (ram, 0x98ed6c, 4), (const, 0x12f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e8c90 | 143 |
| expr_287 | ExprNode | (ram, 0x98ed70, 4) (ram, 0x98ed70, 4), (const, 0x12f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e8c90 | 144 |
| expr_289 | ExprNode | (ram, 0x98ed74, 4) (ram, 0x98ed74, 4), (const, 0x12f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e8c90 | 145 |
| expr_291 | ExprNode | (ram, 0x98ed78, 4) (ram, 0x98ed78, 4), (const, 0x12f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e8c90 | 146 |
| expr_293 | ExprNode | (ram, 0x98ed7c, 4) (ram, 0x98ed7c, 4), (const, 0x12f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e8c90 | 147 |
| expr_295 | ExprNode | (ram, 0x98ed80, 4) (ram, 0x98ed80, 4), (const, 0x12f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e8c90 | 148 |
| expr_297 | ExprNode | (ram, 0x98ed84, 4) (ram, 0x98ed84, 4), (const, 0x12f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e8c90 | 149 |
| expr_299 | ExprNode | (ram, 0x98ed88, 4) (ram, 0x98ed88, 4), (const, 0x12f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e8c90 | 150 |
| expr_301 | ExprNode | (ram, 0x98ed8c, 4) (ram, 0x98ed8c, 4), (const, 0x12f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e8c90 | 151 |
| expr_303 | ExprNode | (ram, 0x98ed90, 4) (ram, 0x98ed90, 4), (const, 0x12f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e8c90 | 152 |
| expr_305 | ExprNode | (ram, 0x98ed94, 4) (ram, 0x98ed94, 4), (const, 0x12f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e8c90 | 153 |
| expr_307 | ExprNode | (ram, 0x98ed98, 4) (ram, 0x98ed98, 4), (const, 0x12f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e8c90 | 154 |
| expr_309 | ExprNode | (ram, 0x98ed9c, 4) (ram, 0x98ed9c, 4), (const, 0x12f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e8c90 | 155 |
| expr_311 | ExprNode | (ram, 0x98eda0, 4) (ram, 0x98eda0, 4), (const, 0x12f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e8c90 | 156 |
| expr_313 | ExprNode | (ram, 0x98eda4, 4) (ram, 0x98eda4, 4), (const, 0x12f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e8c90 | 157 |
| expr_315 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e8c90 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x12f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e8c90 | 159 |
| expr_319 | ExprNode | (ram, 0xdfe660, 4) (ram, 0xdfe660, 4), (const, 0x12f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e8c90 | 160 |
| expr_321 | ExprNode | (ram, 0xdfe664, 4) (ram, 0xdfe664, 4), (const, 0x12f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e8c90 | 161 |
| expr_323 | ExprNode | (ram, 0xdfe668, 4) (ram, 0xdfe668, 4), (const, 0x12f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e8c90 | 162 |
| expr_325 | ExprNode | (ram, 0xdfe66c, 4) (ram, 0xdfe66c, 4), (const, 0x12f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e8c90 | 163 |
| expr_327 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x12f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e8c90 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (const, 0x12f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e8c90 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe679, 1) (ram, 0xdfe679, 1), (const, 0x12f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e8c90 | 166 |
| expr_333 | ExprNode | (ram, 0xdfe67a, 1) (ram, 0xdfe67a, 1), (const, 0x12f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e8c90 | 167 |
| expr_335 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e8c90 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f4, 8) (register, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e8ca8 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (ram, 0x98ed78, 4), (ram, 0x98ed84, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e8cac | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (ram, 0x98ed7c, 4), (ram, 0x98ed88, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e8cb4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (ram, 0x98ed80, 4), (ram, 0x98ed8c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e8cbc | 172 |
| expr_345 | ExprNode | (ram, 0xcbb238, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e8cc0 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x98ed90, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e8cc8 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0x98ed94, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e8ccc | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98ed98, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e8cd4 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x98ed9c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e8cd8 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e8cdc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98eda4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e8ce0 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0x98eda0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e8ce4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e8ce8 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_364 | StmtNode | call | 0x7e8cf8 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x10000127, 8), (unique, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x7e8cf8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5020, 4), (const, 0x1c5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e8cf8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5040, 4), (const, 0x1c5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e8cf8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x1c5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e8cf8 | 186 |
| expr_373 | ExprNode | (ram, 0x98ed48, 4) (ram, 0x98ed48, 4), (const, 0x1c5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e8cf8 | 187 |
| expr_375 | ExprNode | (ram, 0x98ed4c, 4) (ram, 0x98ed4c, 4), (const, 0x1c5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e8cf8 | 188 |
| expr_377 | ExprNode | (ram, 0x98ed50, 4) (ram, 0x98ed50, 4), (const, 0x1c5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e8cf8 | 189 |
| expr_379 | ExprNode | (ram, 0x98ed54, 4) (ram, 0x98ed54, 4), (const, 0x1c5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e8cf8 | 190 |
| expr_381 | ExprNode | (ram, 0x98ed58, 4) (ram, 0x98ed58, 4), (const, 0x1c5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e8cf8 | 191 |
| expr_383 | ExprNode | (ram, 0x98ed5c, 4) (ram, 0x98ed5c, 4), (const, 0x1c5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e8cf8 | 192 |
| expr_385 | ExprNode | (ram, 0x98ed60, 4) (ram, 0x98ed60, 4), (const, 0x1c5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e8cf8 | 193 |
| expr_387 | ExprNode | (ram, 0x98ed64, 4) (ram, 0x98ed64, 4), (const, 0x1c5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e8cf8 | 194 |
| expr_389 | ExprNode | (ram, 0x98ed68, 4) (ram, 0x98ed68, 4), (const, 0x1c5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e8cf8 | 195 |
| expr_391 | ExprNode | (ram, 0x98ed6c, 4) (ram, 0x98ed6c, 4), (const, 0x1c5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e8cf8 | 196 |
| expr_393 | ExprNode | (ram, 0x98ed70, 4) (ram, 0x98ed70, 4), (const, 0x1c5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e8cf8 | 197 |
| expr_395 | ExprNode | (ram, 0x98ed74, 4) (ram, 0x98ed74, 4), (const, 0x1c5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e8cf8 | 198 |
| expr_397 | ExprNode | (ram, 0x98ed78, 4) (ram, 0x98ed78, 4), (const, 0x1c5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e8cf8 | 199 |
| expr_399 | ExprNode | (ram, 0x98ed7c, 4) (ram, 0x98ed7c, 4), (const, 0x1c5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e8cf8 | 200 |
| expr_401 | ExprNode | (ram, 0x98ed80, 4) (ram, 0x98ed80, 4), (const, 0x1c5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e8cf8 | 201 |
| expr_403 | ExprNode | (ram, 0x98ed84, 4) (ram, 0x98ed84, 4), (const, 0x1c5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e8cf8 | 202 |
| expr_405 | ExprNode | (ram, 0x98ed88, 4) (ram, 0x98ed88, 4), (const, 0x1c5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e8cf8 | 203 |
| expr_407 | ExprNode | (ram, 0x98ed8c, 4) (ram, 0x98ed8c, 4), (const, 0x1c5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e8cf8 | 204 |
| expr_409 | ExprNode | (ram, 0x98ed90, 4) (ram, 0x98ed90, 4), (const, 0x1c5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e8cf8 | 205 |
| expr_411 | ExprNode | (ram, 0x98ed94, 4) (ram, 0x98ed94, 4), (const, 0x1c5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e8cf8 | 206 |
| expr_413 | ExprNode | (ram, 0x98ed98, 4) (ram, 0x98ed98, 4), (const, 0x1c5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e8cf8 | 207 |
| expr_415 | ExprNode | (ram, 0x98ed9c, 4) (ram, 0x98ed9c, 4), (const, 0x1c5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e8cf8 | 208 |
| expr_417 | ExprNode | (ram, 0x98eda0, 4) (ram, 0x98eda0, 4), (const, 0x1c5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e8cf8 | 209 |
| expr_419 | ExprNode | (ram, 0x98eda4, 4) (ram, 0x98eda4, 4), (const, 0x1c5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e8cf8 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e8cf8 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x1c5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e8cf8 | 212 |
| expr_425 | ExprNode | (ram, 0xdfe660, 4) (ram, 0xdfe660, 4), (const, 0x1c5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e8cf8 | 213 |
| expr_427 | ExprNode | (ram, 0xdfe664, 4) (ram, 0xdfe664, 4), (const, 0x1c5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e8cf8 | 214 |
| expr_429 | ExprNode | (ram, 0xdfe668, 4) (ram, 0xdfe668, 4), (const, 0x1c5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e8cf8 | 215 |
| expr_431 | ExprNode | (ram, 0xdfe66c, 4) (ram, 0xdfe66c, 4), (const, 0x1c5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e8cf8 | 216 |
| expr_433 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x1c5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e8cf8 | 217 |
| expr_435 | ExprNode | (ram, 0xdfe674, 4) (ram, 0xdfe674, 4), (const, 0x1c5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e8cf8 | 218 |
| expr_437 | ExprNode | (ram, 0xdfe679, 1) (ram, 0xdfe679, 1), (const, 0x1c5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e8cf8 | 219 |
| expr_439 | ExprNode | (ram, 0xdfe67a, 1) (ram, 0xdfe67a, 1), (const, 0x1c5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e8cf8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e8cf8 | 221 |
| expr_443 | ExprNode | (unique, 0x100001fc, 8) (register, 0x8, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x7e8cfc | 222 |
| expr_445 | ExprNode | None (ram, 0x7e8d2c, 1), (unique, 0x100000eb, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e8cfc | 223 |
| expr_447 | ExprNode | (unique, 0x100000eb, 1) (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x7e8d00 | 224 |
| expr_449 | ExprNode | None (ram, 0x7e8d2c, 1), (unique, 0x100000ec, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e8d00 | 225 |
| expr_451 | ExprNode | (unique, 0x100000ec, 1) (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e8d04 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7e8d04 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7e8d04 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x7e8d04 | 229 |
| expr_459 | ExprNode | (ram, 0x98ed48, 4) (ram, 0x98ed48, 4), (ram, 0x98ed48, 4), (ram, 0x98ed48, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e8d04 | 230 |
| expr_461 | ExprNode | (ram, 0x98ed4c, 4) (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e8d04 | 231 |
| expr_463 | ExprNode | (ram, 0x98ed50, 4) (ram, 0x98ed50, 4), (ram, 0x98ed50, 4), (ram, 0x98ed50, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e8d04 | 232 |
| expr_465 | ExprNode | (ram, 0x98ed54, 4) (ram, 0x98ed54, 4), (ram, 0x98ed54, 4), (ram, 0x98ed54, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e8d04 | 233 |
| expr_467 | ExprNode | (ram, 0x98ed58, 4) (ram, 0x98ed58, 4), (ram, 0x98ed58, 4), (ram, 0x98ed58, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e8d04 | 234 |
| expr_469 | ExprNode | (ram, 0x98ed5c, 4) (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e8d04 | 235 |
| expr_471 | ExprNode | (ram, 0x98ed60, 4) (ram, 0x98ed60, 4), (ram, 0x98ed60, 4), (ram, 0x98ed60, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e8d04 | 236 |
| expr_473 | ExprNode | (ram, 0x98ed64, 4) (ram, 0x98ed64, 4), (ram, 0x98ed64, 4), (ram, 0x98ed64, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e8d04 | 237 |
| expr_475 | ExprNode | (ram, 0x98ed68, 4) (ram, 0x98ed68, 4), (ram, 0x98ed68, 4), (ram, 0x98ed68, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e8d04 | 238 |
| expr_477 | ExprNode | (ram, 0x98ed6c, 4) (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e8d04 | 239 |
| expr_479 | ExprNode | (ram, 0x98ed70, 4) (ram, 0x98ed70, 4), (ram, 0x98ed70, 4), (ram, 0x98ed70, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e8d04 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e8b8c | if ((ram, 0xdfe679, 1)) goto (ram, 0x7e8bac, 1) |  | (ram, 0x7e8bac, 1), (ram, 0xdfe679, 1) | inferred |
| 1 | 0x7e8b90 | (ram, 0xdfe679, 1) = copy((const, 0x0, 1)) | (ram, 0xdfe679, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e8ba4 | (ram, 0xdfe670, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe670, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7e8ba8 | (ram, 0xdfe674, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe674, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7e8bac | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 5 | 0x7e8bac | (ram, 0xdfe674, 4) = phi((ram, 0xdfe674, 4), (ram, 0xdfe674, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (ram, 0xdfe674, 4) | inferred |
| 6 | 0x7e8bac | (ram, 0xdfe679, 1) = phi((ram, 0xdfe679, 1), (ram, 0xdfe679, 1)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (ram, 0xdfe679, 1) | inferred |
| 7 | 0x7e8bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 8 | 0x7e8bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 9 | 0x7e8bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 10 | 0x7e8bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 11 | 0x7e8bac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 12 | 0x7e8bcc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 13 | 0x7e8bcc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x7e8bcc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x7e8bcc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x7e8bcc | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x3a, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x7e8bcc | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x3a, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x7e8bcc | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x3a, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x7e8bcc | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x3a, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x3a, 4) | inferred |
| 20 | 0x7e8bcc | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x3a, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x3a, 4) | inferred |
| 21 | 0x7e8bcc | (ram, 0x98ed5c, 4) = indirect((ram, 0x98ed5c, 4), (const, 0x3a, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x7e8bcc | (ram, 0x98ed60, 4) = indirect((ram, 0x98ed60, 4), (const, 0x3a, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x7e8bcc | (ram, 0x98ed64, 4) = indirect((ram, 0x98ed64, 4), (const, 0x3a, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x7e8bcc | (ram, 0x98ed68, 4) = indirect((ram, 0x98ed68, 4), (const, 0x3a, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x7e8bcc | (ram, 0x98ed6c, 4) = indirect((ram, 0x98ed6c, 4), (const, 0x3a, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x7e8bcc | (ram, 0x98ed70, 4) = indirect((ram, 0x98ed70, 4), (const, 0x3a, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (const, 0x3a, 4) | inferred |
| 27 | 0x7e8bcc | (ram, 0x98ed74, 4) = indirect((ram, 0x98ed74, 4), (const, 0x3a, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (const, 0x3a, 4) | inferred |
| 28 | 0x7e8bcc | (ram, 0x98ed78, 4) = indirect((ram, 0x98ed78, 4), (const, 0x3a, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (const, 0x3a, 4) | inferred |
| 29 | 0x7e8bcc | (ram, 0x98ed7c, 4) = indirect((ram, 0x98ed7c, 4), (const, 0x3a, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (const, 0x3a, 4) | inferred |
| 30 | 0x7e8bcc | (ram, 0x98ed80, 4) = indirect((ram, 0x98ed80, 4), (const, 0x3a, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x7e8bcc | (ram, 0x98ed84, 4) = indirect((ram, 0x98ed84, 4), (const, 0x3a, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (const, 0x3a, 4) | inferred |
| 32 | 0x7e8bcc | (ram, 0x98ed88, 4) = indirect((ram, 0x98ed88, 4), (const, 0x3a, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (const, 0x3a, 4) | inferred |
| 33 | 0x7e8bcc | (ram, 0x98ed8c, 4) = indirect((ram, 0x98ed8c, 4), (const, 0x3a, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (const, 0x3a, 4) | inferred |
| 34 | 0x7e8bcc | (ram, 0x98ed90, 4) = indirect((ram, 0x98ed90, 4), (const, 0x3a, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (const, 0x3a, 4) | inferred |
| 35 | 0x7e8bcc | (ram, 0x98ed94, 4) = indirect((ram, 0x98ed94, 4), (const, 0x3a, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (const, 0x3a, 4) | inferred |
| 36 | 0x7e8bcc | (ram, 0x98ed98, 4) = indirect((ram, 0x98ed98, 4), (const, 0x3a, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (const, 0x3a, 4) | inferred |
| 37 | 0x7e8bcc | (ram, 0x98ed9c, 4) = indirect((ram, 0x98ed9c, 4), (const, 0x3a, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (const, 0x3a, 4) | inferred |
| 38 | 0x7e8bcc | (ram, 0x98eda0, 4) = indirect((ram, 0x98eda0, 4), (const, 0x3a, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (const, 0x3a, 4) | inferred |
| 39 | 0x7e8bcc | (ram, 0x98eda4, 4) = indirect((ram, 0x98eda4, 4), (const, 0x3a, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (const, 0x3a, 4) | inferred |
| 40 | 0x7e8bcc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a, 4) | inferred |
| 41 | 0x7e8bcc | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x3a, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x3a, 4) | inferred |
| 42 | 0x7e8bcc | (ram, 0xdfe660, 4) = indirect((ram, 0xdfe660, 4), (const, 0x3a, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (const, 0x3a, 4) | inferred |
| 43 | 0x7e8bcc | (ram, 0xdfe664, 4) = indirect((ram, 0xdfe664, 4), (const, 0x3a, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (const, 0x3a, 4) | inferred |
| 44 | 0x7e8bcc | (ram, 0xdfe668, 4) = indirect((ram, 0xdfe668, 4), (const, 0x3a, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (const, 0x3a, 4) | inferred |
| 45 | 0x7e8bcc | (ram, 0xdfe66c, 4) = indirect((ram, 0xdfe66c, 4), (const, 0x3a, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (const, 0x3a, 4) | inferred |
| 46 | 0x7e8bcc | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x3a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x3a, 4) | inferred |
| 47 | 0x7e8bcc | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x3a, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x3a, 4) | inferred |
| 48 | 0x7e8bcc | (ram, 0xdfe679, 1) = indirect((ram, 0xdfe679, 1), (const, 0x3a, 4)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (const, 0x3a, 4) | inferred |
| 49 | 0x7e8bcc | (ram, 0xdfe67a, 1) = indirect((ram, 0xdfe67a, 1), (const, 0x3a, 4)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (const, 0x3a, 4) | inferred |
| 50 | 0x7e8bd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7e8bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x7e8be4, 1) |  | (ram, 0x7e8be4, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x7e8bd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x7e8bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 54 | 0x7e8bd8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 55 | 0x7e8bdc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 56 | 0x7e8be0 | if ((register, 0x105, 1)) goto (ram, 0x7e8d04, 1) |  | (ram, 0x7e8d04, 1), (register, 0x105, 1) | inferred |
| 57 | 0x7e8bf0 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 58 | 0x7e8bf0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7e8bf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7e8bf4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 61 | 0x7e8bf8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7e8bfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7e8bfc | (unique, 0x3b500, 8) = phi((unique, 0x100001c8, 8), (unique, 0x100001d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c8, 8), (unique, 0x100001d0, 8) | inferred |
| 64 | 0x7e8bfc | (unique, 0x100001c8, 8) = copy((unique, 0x100001d8, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001d8, 8) | inferred |
| 65 | 0x7e8bfc | (unique, 0x100001d0, 8) = copy((unique, 0x100001e0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001e0, 8) | inferred |
| 66 | 0x7e8bfc | (unique, 0x100001d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d8, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x7e8bfc | (unique, 0x100001e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e0, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x7e8c04 | (unique, 0x100000c3, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 69 | 0x7e8c08 | (register, 0x4000, 8) = (ram, 0x32b860, 8)((unique, 0x100001e8, 12)) | (register, 0x4000, 8) | (ram, 0x32b860, 8), (unique, 0x100001e8, 12) | inferred |
| 70 | 0x7e8c08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x82, 4) | inferred |
| 71 | 0x7e8c08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x82, 4) | inferred |
| 72 | 0x7e8c08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | inferred |
| 73 | 0x7e8c08 | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x82, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x82, 4) | inferred |
| 74 | 0x7e8c08 | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x82, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x82, 4) | inferred |
| 75 | 0x7e8c08 | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x82, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x82, 4) | inferred |
| 76 | 0x7e8c08 | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x82, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x82, 4) | inferred |
| 77 | 0x7e8c08 | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x82, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x82, 4) | inferred |
| 78 | 0x7e8c08 | (ram, 0x98ed5c, 4) = indirect((ram, 0x98ed5c, 4), (const, 0x82, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (const, 0x82, 4) | inferred |
| 79 | 0x7e8c08 | (ram, 0x98ed60, 4) = indirect((ram, 0x98ed60, 4), (const, 0x82, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (const, 0x82, 4) | inferred |
| 80 | 0x7e8c08 | (ram, 0x98ed64, 4) = indirect((ram, 0x98ed64, 4), (const, 0x82, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (const, 0x82, 4) | inferred |
| 81 | 0x7e8c08 | (ram, 0x98ed68, 4) = indirect((ram, 0x98ed68, 4), (const, 0x82, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (const, 0x82, 4) | inferred |
| 82 | 0x7e8c08 | (ram, 0x98ed6c, 4) = indirect((ram, 0x98ed6c, 4), (const, 0x82, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (const, 0x82, 4) | inferred |
| 83 | 0x7e8c08 | (ram, 0x98ed70, 4) = indirect((ram, 0x98ed70, 4), (const, 0x82, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (const, 0x82, 4) | inferred |
| 84 | 0x7e8c08 | (ram, 0x98ed74, 4) = indirect((ram, 0x98ed74, 4), (const, 0x82, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (const, 0x82, 4) | inferred |
| 85 | 0x7e8c08 | (ram, 0x98ed78, 4) = indirect((ram, 0x98ed78, 4), (const, 0x82, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (const, 0x82, 4) | inferred |
| 86 | 0x7e8c08 | (ram, 0x98ed7c, 4) = indirect((ram, 0x98ed7c, 4), (const, 0x82, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (const, 0x82, 4) | inferred |
| 87 | 0x7e8c08 | (ram, 0x98ed80, 4) = indirect((ram, 0x98ed80, 4), (const, 0x82, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (const, 0x82, 4) | inferred |
| 88 | 0x7e8c08 | (ram, 0x98ed84, 4) = indirect((ram, 0x98ed84, 4), (const, 0x82, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (const, 0x82, 4) | inferred |
| 89 | 0x7e8c08 | (ram, 0x98ed88, 4) = indirect((ram, 0x98ed88, 4), (const, 0x82, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (const, 0x82, 4) | inferred |
| 90 | 0x7e8c08 | (ram, 0x98ed8c, 4) = indirect((ram, 0x98ed8c, 4), (const, 0x82, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (const, 0x82, 4) | inferred |
| 91 | 0x7e8c08 | (ram, 0x98ed90, 4) = indirect((ram, 0x98ed90, 4), (const, 0x82, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (const, 0x82, 4) | inferred |
| 92 | 0x7e8c08 | (ram, 0x98ed94, 4) = indirect((ram, 0x98ed94, 4), (const, 0x82, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (const, 0x82, 4) | inferred |
| 93 | 0x7e8c08 | (ram, 0x98ed98, 4) = indirect((ram, 0x98ed98, 4), (const, 0x82, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (const, 0x82, 4) | inferred |
| 94 | 0x7e8c08 | (ram, 0x98ed9c, 4) = indirect((ram, 0x98ed9c, 4), (const, 0x82, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (const, 0x82, 4) | inferred |
| 95 | 0x7e8c08 | (ram, 0x98eda0, 4) = indirect((ram, 0x98eda0, 4), (const, 0x82, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (const, 0x82, 4) | inferred |
| 96 | 0x7e8c08 | (ram, 0x98eda4, 4) = indirect((ram, 0x98eda4, 4), (const, 0x82, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (const, 0x82, 4) | inferred |
| 97 | 0x7e8c08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x82, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x82, 4) | inferred |
| 98 | 0x7e8c08 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x82, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x82, 4) | inferred |
| 99 | 0x7e8c08 | (ram, 0xdfe660, 4) = indirect((ram, 0xdfe660, 4), (const, 0x82, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (const, 0x82, 4) | inferred |
| 100 | 0x7e8c08 | (ram, 0xdfe664, 4) = indirect((ram, 0xdfe664, 4), (const, 0x82, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (const, 0x82, 4) | inferred |
| 101 | 0x7e8c08 | (ram, 0xdfe668, 4) = indirect((ram, 0xdfe668, 4), (const, 0x82, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (const, 0x82, 4) | inferred |
| 102 | 0x7e8c08 | (ram, 0xdfe66c, 4) = indirect((ram, 0xdfe66c, 4), (const, 0x82, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (const, 0x82, 4) | inferred |
| 103 | 0x7e8c08 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x82, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x82, 4) | inferred |
| 104 | 0x7e8c08 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x82, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x82, 4) | inferred |
| 105 | 0x7e8c08 | (ram, 0xdfe679, 1) = indirect((ram, 0xdfe679, 1), (const, 0x82, 4)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (const, 0x82, 4) | inferred |
| 106 | 0x7e8c08 | (ram, 0xdfe67a, 1) = indirect((ram, 0xdfe67a, 1), (const, 0x82, 4)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (const, 0x82, 4) | inferred |
| 107 | 0x7e8c08 | (unique, 0x100001e8, 12) = cast((unique, 0x100000c3, 12)) | (unique, 0x100001e8, 12) | (unique, 0x100000c3, 12) | inferred |
| 108 | 0x7e8c10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7e8c10 | if ((unique, 0x31600, 1)) goto (ram, 0x7e8d04, 1) |  | (ram, 0x7e8d04, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x7e8c14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x7e8c14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 112 | 0x7e8c18 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 1) | inferred |
| 113 | 0x7e8c18 | if ((unique, 0x30c00, 1)) goto (ram, 0x7e8d30, 1) |  | (ram, 0x7e8d30, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x7e8c18 | (unique, 0x100000b0, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000b0, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 115 | 0x7e8c18 | (unique, 0x100000b1, 1) = int_and((unique, 0x100000b0, 1), (const, 0x1, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000b0, 1), (const, 0x1, 1) | inferred |
| 116 | 0x7e8c40 | (ram, 0xcbb238, 1) = copy((const, 0x0, 1)) | (ram, 0xcbb238, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x7e8c44 | (register, 0x5000, 4) = float_add((ram, 0x98ed48, 4), (ram, 0x98ed54, 4)) | (register, 0x5000, 4) | (ram, 0x98ed48, 4), (ram, 0x98ed54, 4) | inferred |
| 118 | 0x7e8c48 | (register, 0x5020, 4) = float_add((ram, 0x98ed4c, 4), (ram, 0x98ed58, 4)) | (register, 0x5020, 4) | (ram, 0x98ed4c, 4), (ram, 0x98ed58, 4) | inferred |
| 119 | 0x7e8c50 | (register, 0x5080, 4) = float_add((ram, 0x98ed50, 4), (ram, 0x98ed5c, 4)) | (register, 0x5080, 4) | (ram, 0x98ed50, 4), (ram, 0x98ed5c, 4) | inferred |
| 120 | 0x7e8c58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x98ed60, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98ed60, 4) | inferred |
| 121 | 0x7e8c5c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0x98ed64, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ed64, 4) | inferred |
| 122 | 0x7e8c60 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (ram, 0x98ed68, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (ram, 0x98ed68, 4) | inferred |
| 123 | 0x7e8c68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x98ed6c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98ed6c, 4) | inferred |
| 124 | 0x7e8c70 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0x98ed70, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ed70, 4) | inferred |
| 125 | 0x7e8c74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 126 | 0x7e8c78 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 127 | 0x7e8c7c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (ram, 0x98ed74, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (ram, 0x98ed74, 4) | inferred |
| 128 | 0x7e8c80 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 129 | 0x7e8c90 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000011f, 8), (unique, 0x100001f4, 8), (const, 0x41000000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000011f, 8), (unique, 0x100001f4, 8... | inferred |
| 130 | 0x7e8c90 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x12f, 4) | inferred |
| 131 | 0x7e8c90 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x12f, 4) | inferred |
| 132 | 0x7e8c90 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x12f, 4) | inferred |
| 133 | 0x7e8c90 | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x12f, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x12f, 4) | inferred |
| 134 | 0x7e8c90 | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x12f, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x12f, 4) | inferred |
| 135 | 0x7e8c90 | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x12f, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x12f, 4) | inferred |
| 136 | 0x7e8c90 | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x12f, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x12f, 4) | inferred |
| 137 | 0x7e8c90 | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x12f, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x12f, 4) | inferred |
| 138 | 0x7e8c90 | (ram, 0x98ed5c, 4) = indirect((ram, 0x98ed5c, 4), (const, 0x12f, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (const, 0x12f, 4) | inferred |
| 139 | 0x7e8c90 | (ram, 0x98ed60, 4) = indirect((ram, 0x98ed60, 4), (const, 0x12f, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (const, 0x12f, 4) | inferred |
| 140 | 0x7e8c90 | (ram, 0x98ed64, 4) = indirect((ram, 0x98ed64, 4), (const, 0x12f, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (const, 0x12f, 4) | inferred |
| 141 | 0x7e8c90 | (ram, 0x98ed68, 4) = indirect((ram, 0x98ed68, 4), (const, 0x12f, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (const, 0x12f, 4) | inferred |
| 142 | 0x7e8c90 | (ram, 0x98ed6c, 4) = indirect((ram, 0x98ed6c, 4), (const, 0x12f, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (const, 0x12f, 4) | inferred |
| 143 | 0x7e8c90 | (ram, 0x98ed70, 4) = indirect((ram, 0x98ed70, 4), (const, 0x12f, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (const, 0x12f, 4) | inferred |
| 144 | 0x7e8c90 | (ram, 0x98ed74, 4) = indirect((ram, 0x98ed74, 4), (const, 0x12f, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (const, 0x12f, 4) | inferred |
| 145 | 0x7e8c90 | (ram, 0x98ed78, 4) = indirect((ram, 0x98ed78, 4), (const, 0x12f, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (const, 0x12f, 4) | inferred |
| 146 | 0x7e8c90 | (ram, 0x98ed7c, 4) = indirect((ram, 0x98ed7c, 4), (const, 0x12f, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (const, 0x12f, 4) | inferred |
| 147 | 0x7e8c90 | (ram, 0x98ed80, 4) = indirect((ram, 0x98ed80, 4), (const, 0x12f, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (const, 0x12f, 4) | inferred |
| 148 | 0x7e8c90 | (ram, 0x98ed84, 4) = indirect((ram, 0x98ed84, 4), (const, 0x12f, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (const, 0x12f, 4) | inferred |
| 149 | 0x7e8c90 | (ram, 0x98ed88, 4) = indirect((ram, 0x98ed88, 4), (const, 0x12f, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (const, 0x12f, 4) | inferred |
| 150 | 0x7e8c90 | (ram, 0x98ed8c, 4) = indirect((ram, 0x98ed8c, 4), (const, 0x12f, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (const, 0x12f, 4) | inferred |
| 151 | 0x7e8c90 | (ram, 0x98ed90, 4) = indirect((ram, 0x98ed90, 4), (const, 0x12f, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (const, 0x12f, 4) | inferred |
| 152 | 0x7e8c90 | (ram, 0x98ed94, 4) = indirect((ram, 0x98ed94, 4), (const, 0x12f, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (const, 0x12f, 4) | inferred |
| 153 | 0x7e8c90 | (ram, 0x98ed98, 4) = indirect((ram, 0x98ed98, 4), (const, 0x12f, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (const, 0x12f, 4) | inferred |
| 154 | 0x7e8c90 | (ram, 0x98ed9c, 4) = indirect((ram, 0x98ed9c, 4), (const, 0x12f, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (const, 0x12f, 4) | inferred |
| 155 | 0x7e8c90 | (ram, 0x98eda0, 4) = indirect((ram, 0x98eda0, 4), (const, 0x12f, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (const, 0x12f, 4) | inferred |
| 156 | 0x7e8c90 | (ram, 0x98eda4, 4) = indirect((ram, 0x98eda4, 4), (const, 0x12f, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (const, 0x12f, 4) | inferred |
| 157 | 0x7e8c90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12f, 4) | inferred |
| 158 | 0x7e8c90 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x12f, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x12f, 4) | inferred |
| 159 | 0x7e8c90 | (ram, 0xdfe660, 4) = indirect((ram, 0xdfe660, 4), (const, 0x12f, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (const, 0x12f, 4) | inferred |
| 160 | 0x7e8c90 | (ram, 0xdfe664, 4) = indirect((ram, 0xdfe664, 4), (const, 0x12f, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (const, 0x12f, 4) | inferred |
| 161 | 0x7e8c90 | (ram, 0xdfe668, 4) = indirect((ram, 0xdfe668, 4), (const, 0x12f, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (const, 0x12f, 4) | inferred |
| 162 | 0x7e8c90 | (ram, 0xdfe66c, 4) = indirect((ram, 0xdfe66c, 4), (const, 0x12f, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (const, 0x12f, 4) | inferred |
| 163 | 0x7e8c90 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x12f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x12f, 4) | inferred |
| 164 | 0x7e8c90 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x12f, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x12f, 4) | inferred |
| 165 | 0x7e8c90 | (ram, 0xdfe679, 1) = indirect((ram, 0xdfe679, 1), (const, 0x12f, 4)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (const, 0x12f, 4) | inferred |
| 166 | 0x7e8c90 | (ram, 0xdfe67a, 1) = indirect((ram, 0xdfe67a, 1), (const, 0x12f, 4)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (const, 0x12f, 4) | inferred |
| 167 | 0x7e8c90 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 168 | 0x7e8c90 | (unique, 0x100001f4, 8) = cast((register, 0x8, 8)) | (unique, 0x100001f4, 8) | (register, 0x8, 8) | inferred |
| 169 | 0x7e8ca8 | (register, 0x5020, 4) = float_add((ram, 0x98ed78, 4), (ram, 0x98ed84, 4)) | (register, 0x5020, 4) | (ram, 0x98ed78, 4), (ram, 0x98ed84, 4) | inferred |
| 170 | 0x7e8cac | (register, 0x5060, 4) = float_add((ram, 0x98ed7c, 4), (ram, 0x98ed88, 4)) | (register, 0x5060, 4) | (ram, 0x98ed7c, 4), (ram, 0x98ed88, 4) | inferred |
| 171 | 0x7e8cb4 | (register, 0x5000, 4) = float_add((ram, 0x98ed80, 4), (ram, 0x98ed8c, 4)) | (register, 0x5000, 4) | (ram, 0x98ed80, 4), (ram, 0x98ed8c, 4) | inferred |
| 172 | 0x7e8cbc | (ram, 0xcbb238, 1) = copy((const, 0x0, 1)) | (ram, 0xcbb238, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x7e8cc0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0x98ed90, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ed90, 4) | inferred |
| 174 | 0x7e8cc8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (ram, 0x98ed94, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0x98ed94, 4) | inferred |
| 175 | 0x7e8ccc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x98ed98, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98ed98, 4) | inferred |
| 176 | 0x7e8cd4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0x98ed9c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ed9c, 4) | inferred |
| 177 | 0x7e8cd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 178 | 0x7e8cdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x98eda4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98eda4, 4) | inferred |
| 179 | 0x7e8ce0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (ram, 0x98eda0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0x98eda0, 4) | inferred |
| 180 | 0x7e8ce4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 181 | 0x7e8ce8 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 182 | 0x7e8cf8 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000127, 8), (unique, 0x100001fc, 8), (const, 0x41000000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000127, 8), (unique, 0x100001fc, 8... | inferred |
| 183 | 0x7e8cf8 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x1c5, 4) | inferred |
| 184 | 0x7e8cf8 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5040, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5040, 4), (const, 0x1c5, 4) | inferred |
| 185 | 0x7e8cf8 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x1c5, 4) | inferred |
| 186 | 0x7e8cf8 | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x1c5, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x1c5, 4) | inferred |
| 187 | 0x7e8cf8 | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x1c5, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x1c5, 4) | inferred |
| 188 | 0x7e8cf8 | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x1c5, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x1c5, 4) | inferred |
| 189 | 0x7e8cf8 | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x1c5, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x1c5, 4) | inferred |
| 190 | 0x7e8cf8 | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x1c5, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x1c5, 4) | inferred |
| 191 | 0x7e8cf8 | (ram, 0x98ed5c, 4) = indirect((ram, 0x98ed5c, 4), (const, 0x1c5, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (const, 0x1c5, 4) | inferred |
| 192 | 0x7e8cf8 | (ram, 0x98ed60, 4) = indirect((ram, 0x98ed60, 4), (const, 0x1c5, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (const, 0x1c5, 4) | inferred |
| 193 | 0x7e8cf8 | (ram, 0x98ed64, 4) = indirect((ram, 0x98ed64, 4), (const, 0x1c5, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (const, 0x1c5, 4) | inferred |
| 194 | 0x7e8cf8 | (ram, 0x98ed68, 4) = indirect((ram, 0x98ed68, 4), (const, 0x1c5, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (const, 0x1c5, 4) | inferred |
| 195 | 0x7e8cf8 | (ram, 0x98ed6c, 4) = indirect((ram, 0x98ed6c, 4), (const, 0x1c5, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (const, 0x1c5, 4) | inferred |
| 196 | 0x7e8cf8 | (ram, 0x98ed70, 4) = indirect((ram, 0x98ed70, 4), (const, 0x1c5, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (const, 0x1c5, 4) | inferred |
| 197 | 0x7e8cf8 | (ram, 0x98ed74, 4) = indirect((ram, 0x98ed74, 4), (const, 0x1c5, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (const, 0x1c5, 4) | inferred |
| 198 | 0x7e8cf8 | (ram, 0x98ed78, 4) = indirect((ram, 0x98ed78, 4), (const, 0x1c5, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (const, 0x1c5, 4) | inferred |
| 199 | 0x7e8cf8 | (ram, 0x98ed7c, 4) = indirect((ram, 0x98ed7c, 4), (const, 0x1c5, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (const, 0x1c5, 4) | inferred |
| 200 | 0x7e8cf8 | (ram, 0x98ed80, 4) = indirect((ram, 0x98ed80, 4), (const, 0x1c5, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (const, 0x1c5, 4) | inferred |
| 201 | 0x7e8cf8 | (ram, 0x98ed84, 4) = indirect((ram, 0x98ed84, 4), (const, 0x1c5, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (const, 0x1c5, 4) | inferred |
| 202 | 0x7e8cf8 | (ram, 0x98ed88, 4) = indirect((ram, 0x98ed88, 4), (const, 0x1c5, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (const, 0x1c5, 4) | inferred |
| 203 | 0x7e8cf8 | (ram, 0x98ed8c, 4) = indirect((ram, 0x98ed8c, 4), (const, 0x1c5, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (const, 0x1c5, 4) | inferred |
| 204 | 0x7e8cf8 | (ram, 0x98ed90, 4) = indirect((ram, 0x98ed90, 4), (const, 0x1c5, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (const, 0x1c5, 4) | inferred |
| 205 | 0x7e8cf8 | (ram, 0x98ed94, 4) = indirect((ram, 0x98ed94, 4), (const, 0x1c5, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (const, 0x1c5, 4) | inferred |
| 206 | 0x7e8cf8 | (ram, 0x98ed98, 4) = indirect((ram, 0x98ed98, 4), (const, 0x1c5, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (const, 0x1c5, 4) | inferred |
| 207 | 0x7e8cf8 | (ram, 0x98ed9c, 4) = indirect((ram, 0x98ed9c, 4), (const, 0x1c5, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (const, 0x1c5, 4) | inferred |
| 208 | 0x7e8cf8 | (ram, 0x98eda0, 4) = indirect((ram, 0x98eda0, 4), (const, 0x1c5, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (const, 0x1c5, 4) | inferred |
| 209 | 0x7e8cf8 | (ram, 0x98eda4, 4) = indirect((ram, 0x98eda4, 4), (const, 0x1c5, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (const, 0x1c5, 4) | inferred |
| 210 | 0x7e8cf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c5, 4) | inferred |
| 211 | 0x7e8cf8 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x1c5, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x1c5, 4) | inferred |
| 212 | 0x7e8cf8 | (ram, 0xdfe660, 4) = indirect((ram, 0xdfe660, 4), (const, 0x1c5, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (const, 0x1c5, 4) | inferred |
| 213 | 0x7e8cf8 | (ram, 0xdfe664, 4) = indirect((ram, 0xdfe664, 4), (const, 0x1c5, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (const, 0x1c5, 4) | inferred |
| 214 | 0x7e8cf8 | (ram, 0xdfe668, 4) = indirect((ram, 0xdfe668, 4), (const, 0x1c5, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (const, 0x1c5, 4) | inferred |
| 215 | 0x7e8cf8 | (ram, 0xdfe66c, 4) = indirect((ram, 0xdfe66c, 4), (const, 0x1c5, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (const, 0x1c5, 4) | inferred |
| 216 | 0x7e8cf8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1c5, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1c5, 4) | inferred |
| 217 | 0x7e8cf8 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x1c5, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x1c5, 4) | inferred |
| 218 | 0x7e8cf8 | (ram, 0xdfe679, 1) = indirect((ram, 0xdfe679, 1), (const, 0x1c5, 4)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (const, 0x1c5, 4) | inferred |
| 219 | 0x7e8cf8 | (ram, 0xdfe67a, 1) = indirect((ram, 0xdfe67a, 1), (const, 0x1c5, 4)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (const, 0x1c5, 4) | inferred |
| 220 | 0x7e8cf8 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 221 | 0x7e8cf8 | (unique, 0x100001fc, 8) = cast((register, 0x8, 8)) | (unique, 0x100001fc, 8) | (register, 0x8, 8) | inferred |
| 222 | 0x7e8cfc | if ((unique, 0x100000eb, 1)) goto (ram, 0x7e8d2c, 1) |  | (ram, 0x7e8d2c, 1), (unique, 0x100000eb, 1) | inferred |
| 223 | 0x7e8cfc | (unique, 0x100000eb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000eb, 1) | (register, 0x4000, 1) | inferred |
| 224 | 0x7e8d00 | if ((unique, 0x100000ec, 1)) goto (ram, 0x7e8d2c, 1) |  | (ram, 0x7e8d2c, 1), (unique, 0x100000ec, 1) | inferred |
| 225 | 0x7e8d00 | (unique, 0x100000ec, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ec, 1) | (register, 0x4000, 1) | inferred |
| 226 | 0x7e8d04 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 227 | 0x7e8d04 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 228 | 0x7e8d04 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 229 | 0x7e8d04 | (ram, 0x98ed48, 4) = phi((ram, 0x98ed48, 4), (ram, 0x98ed48, 4), (ram, 0x98ed48, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (ram, 0x98ed48, 4), (ram, 0x98ed48, 4) | inferred |
| 230 | 0x7e8d04 | (ram, 0x98ed4c, 4) = phi((ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4) | inferred |
| 231 | 0x7e8d04 | (ram, 0x98ed50, 4) = phi((ram, 0x98ed50, 4), (ram, 0x98ed50, 4), (ram, 0x98ed50, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (ram, 0x98ed50, 4), (ram, 0x98ed50, 4) | inferred |
| 232 | 0x7e8d04 | (ram, 0x98ed54, 4) = phi((ram, 0x98ed54, 4), (ram, 0x98ed54, 4), (ram, 0x98ed54, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (ram, 0x98ed54, 4), (ram, 0x98ed54, 4) | inferred |
| 233 | 0x7e8d04 | (ram, 0x98ed58, 4) = phi((ram, 0x98ed58, 4), (ram, 0x98ed58, 4), (ram, 0x98ed58, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (ram, 0x98ed58, 4), (ram, 0x98ed58, 4) | inferred |
| 234 | 0x7e8d04 | (ram, 0x98ed5c, 4) = phi((ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4) | inferred |
| 235 | 0x7e8d04 | (ram, 0x98ed60, 4) = phi((ram, 0x98ed60, 4), (ram, 0x98ed60, 4), (ram, 0x98ed60, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (ram, 0x98ed60, 4), (ram, 0x98ed60, 4) | inferred |
| 236 | 0x7e8d04 | (ram, 0x98ed64, 4) = phi((ram, 0x98ed64, 4), (ram, 0x98ed64, 4), (ram, 0x98ed64, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (ram, 0x98ed64, 4), (ram, 0x98ed64, 4) | inferred |
| 237 | 0x7e8d04 | (ram, 0x98ed68, 4) = phi((ram, 0x98ed68, 4), (ram, 0x98ed68, 4), (ram, 0x98ed68, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (ram, 0x98ed68, 4), (ram, 0x98ed68, 4) | inferred |
| 238 | 0x7e8d04 | (ram, 0x98ed6c, 4) = phi((ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4) | inferred |
| 239 | 0x7e8d04 | (ram, 0x98ed70, 4) = phi((ram, 0x98ed70, 4), (ram, 0x98ed70, 4), (ram, 0x98ed70, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (ram, 0x98ed70, 4), (ram, 0x98ed70, 4) | inferred |
| 240 | 0x7e8d04 | (ram, 0x98ed74, 4) = phi((ram, 0x98ed74, 4), (ram, 0x98ed74, 4), (ram, 0x98ed74, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (ram, 0x98ed74, 4), (ram, 0x98ed74, 4) | inferred |
| 241 | 0x7e8d04 | (ram, 0x98ed78, 4) = phi((ram, 0x98ed78, 4), (ram, 0x98ed78, 4), (ram, 0x98ed78, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (ram, 0x98ed78, 4), (ram, 0x98ed78, 4) | inferred |
| 242 | 0x7e8d04 | (ram, 0x98ed7c, 4) = phi((ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4) | inferred |
| 243 | 0x7e8d04 | (ram, 0x98ed80, 4) = phi((ram, 0x98ed80, 4), (ram, 0x98ed80, 4), (ram, 0x98ed80, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (ram, 0x98ed80, 4), (ram, 0x98ed80, 4) | inferred |
| 244 | 0x7e8d04 | (ram, 0x98ed84, 4) = phi((ram, 0x98ed84, 4), (ram, 0x98ed84, 4), (ram, 0x98ed84, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (ram, 0x98ed84, 4), (ram, 0x98ed84, 4) | inferred |
| 245 | 0x7e8d04 | (ram, 0x98ed88, 4) = phi((ram, 0x98ed88, 4), (ram, 0x98ed88, 4), (ram, 0x98ed88, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (ram, 0x98ed88, 4), (ram, 0x98ed88, 4) | inferred |
| 246 | 0x7e8d04 | (ram, 0x98ed8c, 4) = phi((ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4) | inferred |
| 247 | 0x7e8d04 | (ram, 0x98ed90, 4) = phi((ram, 0x98ed90, 4), (ram, 0x98ed90, 4), (ram, 0x98ed90, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (ram, 0x98ed90, 4), (ram, 0x98ed90, 4) | inferred |
| 248 | 0x7e8d04 | (ram, 0x98ed94, 4) = phi((ram, 0x98ed94, 4), (ram, 0x98ed94, 4), (ram, 0x98ed94, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (ram, 0x98ed94, 4), (ram, 0x98ed94, 4) | inferred |
| 249 | 0x7e8d04 | (ram, 0x98ed98, 4) = phi((ram, 0x98ed98, 4), (ram, 0x98ed98, 4), (ram, 0x98ed98, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (ram, 0x98ed98, 4), (ram, 0x98ed98, 4) | inferred |
| 250 | 0x7e8d04 | (ram, 0x98ed9c, 4) = phi((ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4) | inferred |
| 251 | 0x7e8d04 | (ram, 0x98eda0, 4) = phi((ram, 0x98eda0, 4), (ram, 0x98eda0, 4), (ram, 0x98eda0, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (ram, 0x98eda0, 4), (ram, 0x98eda0, 4) | inferred |
| 252 | 0x7e8d04 | (ram, 0x98eda4, 4) = phi((ram, 0x98eda4, 4), (ram, 0x98eda4, 4), (ram, 0x98eda4, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (ram, 0x98eda4, 4), (ram, 0x98eda4, 4) | inferred |
| 253 | 0x7e8d04 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 254 | 0x7e8d04 | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 255 | 0x7e8d04 | (ram, 0xdfe660, 4) = phi((ram, 0xdfe660, 4), (ram, 0xdfe660, 4), (ram, 0xdfe660, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (ram, 0xdfe660, 4), (ram, 0xdfe660, 4) | inferred |
| 256 | 0x7e8d04 | (ram, 0xdfe664, 4) = phi((ram, 0xdfe664, 4), (ram, 0xdfe664, 4), (ram, 0xdfe664, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (ram, 0xdfe664, 4), (ram, 0xdfe664, 4) | inferred |
| 257 | 0x7e8d04 | (ram, 0xdfe668, 4) = phi((ram, 0xdfe668, 4), (ram, 0xdfe668, 4), (ram, 0xdfe668, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (ram, 0xdfe668, 4), (ram, 0xdfe668, 4) | inferred |
| 258 | 0x7e8d04 | (ram, 0xdfe66c, 4) = phi((ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4) | inferred |
| 259 | 0x7e8d04 | (ram, 0xdfe679, 1) = phi((ram, 0xdfe679, 1), (ram, 0xdfe679, 1), (ram, 0xdfe679, 1)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (ram, 0xdfe679, 1), (ram, 0xdfe679, 1) | inferred |
| 260 | 0x7e8d04 | (ram, 0xdfe67a, 1) = phi((ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1) | inferred |
| 261 | 0x7e8d14 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x7e8d18 | (ram, 0xdfe670, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe670, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x7e8d20 | (ram, 0xdfe674, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe674, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x7e8d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x7e8d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 266 | 0x7e8d30 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 267 | 0x7e8d30 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 268 | 0x7e8d30 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 269 | 0x7e8d30 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 270 | 0x7e8d30 | (ram, 0x98ed48, 4) = phi((ram, 0x98ed48, 4), (ram, 0x98ed48, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (ram, 0x98ed48, 4) | inferred |
| 271 | 0x7e8d30 | (ram, 0x98ed4c, 4) = phi((ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4) | inferred |
| 272 | 0x7e8d30 | (ram, 0x98ed50, 4) = phi((ram, 0x98ed50, 4), (ram, 0x98ed50, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (ram, 0x98ed50, 4) | inferred |
| 273 | 0x7e8d30 | (ram, 0x98ed54, 4) = phi((ram, 0x98ed54, 4), (ram, 0x98ed54, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (ram, 0x98ed54, 4) | inferred |
| 274 | 0x7e8d30 | (ram, 0x98ed58, 4) = phi((ram, 0x98ed58, 4), (ram, 0x98ed58, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (ram, 0x98ed58, 4) | inferred |
| 275 | 0x7e8d30 | (ram, 0x98ed5c, 4) = phi((ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4) | inferred |
| 276 | 0x7e8d30 | (ram, 0x98ed60, 4) = phi((ram, 0x98ed60, 4), (ram, 0x98ed60, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (ram, 0x98ed60, 4) | inferred |
| 277 | 0x7e8d30 | (ram, 0x98ed64, 4) = phi((ram, 0x98ed64, 4), (ram, 0x98ed64, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (ram, 0x98ed64, 4) | inferred |
| 278 | 0x7e8d30 | (ram, 0x98ed68, 4) = phi((ram, 0x98ed68, 4), (ram, 0x98ed68, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (ram, 0x98ed68, 4) | inferred |
| 279 | 0x7e8d30 | (ram, 0x98ed6c, 4) = phi((ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4) | inferred |
| 280 | 0x7e8d30 | (ram, 0x98ed70, 4) = phi((ram, 0x98ed70, 4), (ram, 0x98ed70, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (ram, 0x98ed70, 4) | inferred |
| 281 | 0x7e8d30 | (ram, 0x98ed74, 4) = phi((ram, 0x98ed74, 4), (ram, 0x98ed74, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (ram, 0x98ed74, 4) | inferred |
| 282 | 0x7e8d30 | (ram, 0x98ed78, 4) = phi((ram, 0x98ed78, 4), (ram, 0x98ed78, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (ram, 0x98ed78, 4) | inferred |
| 283 | 0x7e8d30 | (ram, 0x98ed7c, 4) = phi((ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4) | inferred |
| 284 | 0x7e8d30 | (ram, 0x98ed80, 4) = phi((ram, 0x98ed80, 4), (ram, 0x98ed80, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (ram, 0x98ed80, 4) | inferred |
| 285 | 0x7e8d30 | (ram, 0x98ed84, 4) = phi((ram, 0x98ed84, 4), (ram, 0x98ed84, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (ram, 0x98ed84, 4) | inferred |
| 286 | 0x7e8d30 | (ram, 0x98ed88, 4) = phi((ram, 0x98ed88, 4), (ram, 0x98ed88, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (ram, 0x98ed88, 4) | inferred |
| 287 | 0x7e8d30 | (ram, 0x98ed8c, 4) = phi((ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4) | inferred |
| 288 | 0x7e8d30 | (ram, 0x98ed90, 4) = phi((ram, 0x98ed90, 4), (ram, 0x98ed90, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (ram, 0x98ed90, 4) | inferred |
| 289 | 0x7e8d30 | (ram, 0x98ed94, 4) = phi((ram, 0x98ed94, 4), (ram, 0x98ed94, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (ram, 0x98ed94, 4) | inferred |
| 290 | 0x7e8d30 | (ram, 0x98ed98, 4) = phi((ram, 0x98ed98, 4), (ram, 0x98ed98, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (ram, 0x98ed98, 4) | inferred |
| 291 | 0x7e8d30 | (ram, 0x98ed9c, 4) = phi((ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4) | inferred |
| 292 | 0x7e8d30 | (ram, 0x98eda0, 4) = phi((ram, 0x98eda0, 4), (ram, 0x98eda0, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (ram, 0x98eda0, 4) | inferred |
| 293 | 0x7e8d30 | (ram, 0x98eda4, 4) = phi((ram, 0x98eda4, 4), (ram, 0x98eda4, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (ram, 0x98eda4, 4) | inferred |
| 294 | 0x7e8d30 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 295 | 0x7e8d30 | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 296 | 0x7e8d30 | (ram, 0xdfe679, 1) = phi((ram, 0xdfe679, 1), (ram, 0xdfe679, 1)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (ram, 0xdfe679, 1) | inferred |
| 297 | 0x7e8d30 | (ram, 0xdfe67a, 1) = phi((ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1) | inferred |
| 298 | 0x7e8d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x7e8d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 300 | 0x7e8d3c | (unique, 0x7c200, 4) = int_sext((unique, 0x10000204, 1)) | (unique, 0x7c200, 4) | (unique, 0x10000204, 1) | inferred |
| 301 | 0x7e8d3c | (unique, 0x10000204, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000204, 1) | (unique, 0x4a100, 1) | inferred |
| 302 | 0x7e8d44 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 303 | 0x7e8d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 304 | 0x7e8d50 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x7e8d50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 306 | 0x7e8d54 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 307 | 0x7e8d54 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 308 | 0x7e8d60 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x7e8d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 310 | 0x7e8d6c | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 311 | 0x7e8d6c | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 312 | 0x7e8d70 | (register, 0x5060, 4) = int2float((register, 0x4058, 4)) | (register, 0x5060, 4) | (register, 0x4058, 4) | inferred |
| 313 | 0x7e8d70 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 314 | 0x7e8d78 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 315 | 0x7e8d7c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 316 | 0x7e8d80 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 317 | 0x7e8d9c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x7e8da8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 319 | 0x7e8da8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 320 | 0x7e8da8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 321 | 0x7e8da8 | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 322 | 0x7e8da8 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 323 | 0x7e8db0 | (ram, 0x7e8e6c, 8)() |  | (ram, 0x7e8e6c, 8) | inferred |
| 324 | 0x7e8db0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2d7, 4) | inferred |
| 325 | 0x7e8db0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2d7, 4) | inferred |
| 326 | 0x7e8db0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2d7, 4) | inferred |
| 327 | 0x7e8db0 | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x2d7, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x2d7, 4) | inferred |
| 328 | 0x7e8db0 | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x2d7, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x2d7, 4) | inferred |
| 329 | 0x7e8db0 | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x2d7, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x2d7, 4) | inferred |
| 330 | 0x7e8db0 | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x2d7, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x2d7, 4) | inferred |
| 331 | 0x7e8db0 | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x2d7, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x2d7, 4) | inferred |
| 332 | 0x7e8db0 | (ram, 0x98ed5c, 4) = indirect((ram, 0x98ed5c, 4), (const, 0x2d7, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (const, 0x2d7, 4) | inferred |
| 333 | 0x7e8db0 | (ram, 0x98ed60, 4) = indirect((ram, 0x98ed60, 4), (const, 0x2d7, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (const, 0x2d7, 4) | inferred |
| 334 | 0x7e8db0 | (ram, 0x98ed64, 4) = indirect((ram, 0x98ed64, 4), (const, 0x2d7, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (const, 0x2d7, 4) | inferred |
| 335 | 0x7e8db0 | (ram, 0x98ed68, 4) = indirect((ram, 0x98ed68, 4), (const, 0x2d7, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (const, 0x2d7, 4) | inferred |
| 336 | 0x7e8db0 | (ram, 0x98ed6c, 4) = indirect((ram, 0x98ed6c, 4), (const, 0x2d7, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (const, 0x2d7, 4) | inferred |
| 337 | 0x7e8db0 | (ram, 0x98ed70, 4) = indirect((ram, 0x98ed70, 4), (const, 0x2d7, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (const, 0x2d7, 4) | inferred |
| 338 | 0x7e8db0 | (ram, 0x98ed74, 4) = indirect((ram, 0x98ed74, 4), (const, 0x2d7, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (const, 0x2d7, 4) | inferred |
| 339 | 0x7e8db0 | (ram, 0x98ed78, 4) = indirect((ram, 0x98ed78, 4), (const, 0x2d7, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (const, 0x2d7, 4) | inferred |
| 340 | 0x7e8db0 | (ram, 0x98ed7c, 4) = indirect((ram, 0x98ed7c, 4), (const, 0x2d7, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (const, 0x2d7, 4) | inferred |
| 341 | 0x7e8db0 | (ram, 0x98ed80, 4) = indirect((ram, 0x98ed80, 4), (const, 0x2d7, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (const, 0x2d7, 4) | inferred |
| 342 | 0x7e8db0 | (ram, 0x98ed84, 4) = indirect((ram, 0x98ed84, 4), (const, 0x2d7, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (const, 0x2d7, 4) | inferred |
| 343 | 0x7e8db0 | (ram, 0x98ed88, 4) = indirect((ram, 0x98ed88, 4), (const, 0x2d7, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (const, 0x2d7, 4) | inferred |
| 344 | 0x7e8db0 | (ram, 0x98ed8c, 4) = indirect((ram, 0x98ed8c, 4), (const, 0x2d7, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (const, 0x2d7, 4) | inferred |
| 345 | 0x7e8db0 | (ram, 0x98ed90, 4) = indirect((ram, 0x98ed90, 4), (const, 0x2d7, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (const, 0x2d7, 4) | inferred |
| 346 | 0x7e8db0 | (ram, 0x98ed94, 4) = indirect((ram, 0x98ed94, 4), (const, 0x2d7, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (const, 0x2d7, 4) | inferred |
| 347 | 0x7e8db0 | (ram, 0x98ed98, 4) = indirect((ram, 0x98ed98, 4), (const, 0x2d7, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (const, 0x2d7, 4) | inferred |
| 348 | 0x7e8db0 | (ram, 0x98ed9c, 4) = indirect((ram, 0x98ed9c, 4), (const, 0x2d7, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (const, 0x2d7, 4) | inferred |
| 349 | 0x7e8db0 | (ram, 0x98eda0, 4) = indirect((ram, 0x98eda0, 4), (const, 0x2d7, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (const, 0x2d7, 4) | inferred |
| 350 | 0x7e8db0 | (ram, 0x98eda4, 4) = indirect((ram, 0x98eda4, 4), (const, 0x2d7, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (const, 0x2d7, 4) | inferred |
| 351 | 0x7e8db0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d7, 4) | inferred |
| 352 | 0x7e8db0 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x2d7, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x2d7, 4) | inferred |
| 353 | 0x7e8db0 | (ram, 0xdfe660, 4) = indirect((unique, 0x48f00, 4), (const, 0x2d7, 4)) | (ram, 0xdfe660, 4) | (unique, 0x48f00, 4), (const, 0x2d7, 4) | inferred |
| 354 | 0x7e8db0 | (ram, 0xdfe664, 4) = indirect((register, 0x5020, 4), (const, 0x2d7, 4)) | (ram, 0xdfe664, 4) | (register, 0x5020, 4), (const, 0x2d7, 4) | inferred |
| 355 | 0x7e8db0 | (ram, 0xdfe668, 4) = indirect((register, 0x5040, 4), (const, 0x2d7, 4)) | (ram, 0xdfe668, 4) | (register, 0x5040, 4), (const, 0x2d7, 4) | inferred |
| 356 | 0x7e8db0 | (ram, 0xdfe66c, 4) = indirect((register, 0x5000, 4), (const, 0x2d7, 4)) | (ram, 0xdfe66c, 4) | (register, 0x5000, 4), (const, 0x2d7, 4) | inferred |
| 357 | 0x7e8db0 | (ram, 0xdfe670, 4) = indirect((unique, 0x3c500, 4), (const, 0x2d7, 4)) | (ram, 0xdfe670, 4) | (unique, 0x3c500, 4), (const, 0x2d7, 4) | inferred |
| 358 | 0x7e8db0 | (ram, 0xdfe674, 4) = indirect((unique, 0x7c200, 4), (const, 0x2d7, 4)) | (ram, 0xdfe674, 4) | (unique, 0x7c200, 4), (const, 0x2d7, 4) | inferred |
| 359 | 0x7e8db0 | (ram, 0xdfe679, 1) = indirect((ram, 0xdfe679, 1), (const, 0x2d7, 4)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (const, 0x2d7, 4) | inferred |
| 360 | 0x7e8db0 | (ram, 0xdfe67a, 1) = indirect((ram, 0xdfe67a, 1), (const, 0x2d7, 4)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (const, 0x2d7, 4) | inferred |
| 361 | 0x7e8db8 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 362 | 0x7e8dbc | (register, 0x108, 1) = int_notequal((unique, 0x1000011b, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000011b, 4), (const, 0x0, 4) | inferred |
| 363 | 0x7e8dbc | (unique, 0x1000011b, 4) = int_and((ram, 0xdfe674, 4), (const, 0x2, 4)) | (unique, 0x1000011b, 4) | (ram, 0xdfe674, 4), (const, 0x2, 4) | inferred |
| 364 | 0x7e8dc4 | if ((register, 0x108, 1)) goto (ram, 0x7e8e0c, 1) |  | (ram, 0x7e8e0c, 1), (register, 0x108, 1) | inferred |
| 365 | 0x7e8dc8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 366 | 0x7e8dc8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 367 | 0x7e8dc8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 368 | 0x7e8dc8 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 369 | 0x7e8dc8 | (ram, 0x98ed48, 4) = phi((ram, 0x98ed48, 4), (ram, 0x98ed48, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (ram, 0x98ed48, 4) | inferred |
| 370 | 0x7e8dc8 | (ram, 0x98ed4c, 4) = phi((ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4) | inferred |
| 371 | 0x7e8dc8 | (ram, 0x98ed50, 4) = phi((ram, 0x98ed50, 4), (ram, 0x98ed50, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (ram, 0x98ed50, 4) | inferred |
| 372 | 0x7e8dc8 | (ram, 0x98ed54, 4) = phi((ram, 0x98ed54, 4), (ram, 0x98ed54, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (ram, 0x98ed54, 4) | inferred |
| 373 | 0x7e8dc8 | (ram, 0x98ed58, 4) = phi((ram, 0x98ed58, 4), (ram, 0x98ed58, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (ram, 0x98ed58, 4) | inferred |
| 374 | 0x7e8dc8 | (ram, 0x98ed5c, 4) = phi((ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4) | inferred |
| 375 | 0x7e8dc8 | (ram, 0x98ed60, 4) = phi((ram, 0x98ed60, 4), (ram, 0x98ed60, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (ram, 0x98ed60, 4) | inferred |
| 376 | 0x7e8dc8 | (ram, 0x98ed64, 4) = phi((ram, 0x98ed64, 4), (ram, 0x98ed64, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (ram, 0x98ed64, 4) | inferred |
| 377 | 0x7e8dc8 | (ram, 0x98ed68, 4) = phi((ram, 0x98ed68, 4), (ram, 0x98ed68, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (ram, 0x98ed68, 4) | inferred |
| 378 | 0x7e8dc8 | (ram, 0x98ed6c, 4) = phi((ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4) | inferred |
| 379 | 0x7e8dc8 | (ram, 0x98ed70, 4) = phi((ram, 0x98ed70, 4), (ram, 0x98ed70, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (ram, 0x98ed70, 4) | inferred |
| 380 | 0x7e8dc8 | (ram, 0x98ed74, 4) = phi((ram, 0x98ed74, 4), (ram, 0x98ed74, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (ram, 0x98ed74, 4) | inferred |
| 381 | 0x7e8dc8 | (ram, 0x98ed78, 4) = phi((ram, 0x98ed78, 4), (ram, 0x98ed78, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (ram, 0x98ed78, 4) | inferred |
| 382 | 0x7e8dc8 | (ram, 0x98ed7c, 4) = phi((ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4) | inferred |
| 383 | 0x7e8dc8 | (ram, 0x98ed80, 4) = phi((ram, 0x98ed80, 4), (ram, 0x98ed80, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (ram, 0x98ed80, 4) | inferred |
| 384 | 0x7e8dc8 | (ram, 0x98ed84, 4) = phi((ram, 0x98ed84, 4), (ram, 0x98ed84, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (ram, 0x98ed84, 4) | inferred |
| 385 | 0x7e8dc8 | (ram, 0x98ed88, 4) = phi((ram, 0x98ed88, 4), (ram, 0x98ed88, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (ram, 0x98ed88, 4) | inferred |
| 386 | 0x7e8dc8 | (ram, 0x98ed8c, 4) = phi((ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4) | inferred |
| 387 | 0x7e8dc8 | (ram, 0x98ed90, 4) = phi((ram, 0x98ed90, 4), (ram, 0x98ed90, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (ram, 0x98ed90, 4) | inferred |
| 388 | 0x7e8dc8 | (ram, 0x98ed94, 4) = phi((ram, 0x98ed94, 4), (ram, 0x98ed94, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (ram, 0x98ed94, 4) | inferred |
| 389 | 0x7e8dc8 | (ram, 0x98ed98, 4) = phi((ram, 0x98ed98, 4), (ram, 0x98ed98, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (ram, 0x98ed98, 4) | inferred |
| 390 | 0x7e8dc8 | (ram, 0x98ed9c, 4) = phi((ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4) | inferred |
| 391 | 0x7e8dc8 | (ram, 0x98eda0, 4) = phi((ram, 0x98eda0, 4), (ram, 0x98eda0, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (ram, 0x98eda0, 4) | inferred |
| 392 | 0x7e8dc8 | (ram, 0x98eda4, 4) = phi((ram, 0x98eda4, 4), (ram, 0x98eda4, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (ram, 0x98eda4, 4) | inferred |
| 393 | 0x7e8dc8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 394 | 0x7e8dc8 | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 395 | 0x7e8dc8 | (ram, 0xdfe660, 4) = phi((ram, 0xdfe660, 4), (ram, 0xdfe660, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (ram, 0xdfe660, 4) | inferred |
| 396 | 0x7e8dc8 | (ram, 0xdfe664, 4) = phi((ram, 0xdfe664, 4), (ram, 0xdfe664, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (ram, 0xdfe664, 4) | inferred |
| 397 | 0x7e8dc8 | (ram, 0xdfe668, 4) = phi((ram, 0xdfe668, 4), (ram, 0xdfe668, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (ram, 0xdfe668, 4) | inferred |
| 398 | 0x7e8dc8 | (ram, 0xdfe66c, 4) = phi((ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4) | inferred |
| 399 | 0x7e8dc8 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 400 | 0x7e8dc8 | (ram, 0xdfe674, 4) = phi((ram, 0xdfe674, 4), (ram, 0xdfe674, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (ram, 0xdfe674, 4) | inferred |
| 401 | 0x7e8dc8 | (ram, 0xdfe679, 1) = phi((ram, 0xdfe679, 1), (ram, 0xdfe679, 1)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (ram, 0xdfe679, 1) | inferred |
| 402 | 0x7e8dc8 | (ram, 0xdfe67a, 1) = phi((ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1) | inferred |
| 403 | 0x7e8dd4 | (unique, 0x31300, 1) = int_equal((ram, 0xdfe67a, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdfe67a, 1), (const, 0x0, 1) | inferred |
| 404 | 0x7e8dd4 | if ((unique, 0x31300, 1)) goto (ram, 0x7e8e0c, 1) |  | (ram, 0x7e8e0c, 1), (unique, 0x31300, 1) | inferred |
| 405 | 0x7e8df4 | (unique, 0x100000f3, 8) = piece((unique, 0x100000f7, 4), (unique, 0x100000f3, 4)) | (unique, 0x100000f3, 8) | (unique, 0x100000f7, 4), (unique, 0x100000f3, 4) | inferred |
| 406 | 0x7e8df4 | (unique, 0x100000f3, 12) = piece((unique, 0x100000fb, 4), (unique, 0x100000f3, 8)) | (unique, 0x100000f3, 12) | (unique, 0x100000fb, 4), (unique, 0x100000f3, 8) | inferred |
| 407 | 0x7e8df4 | (unique, 0x100000fb, 4) = copy((ram, 0xdfe66c, 4)) | (unique, 0x100000fb, 4) | (ram, 0xdfe66c, 4) | inferred |
| 408 | 0x7e8df4 | (unique, 0x100000f7, 4) = copy((ram, 0xdfe668, 4)) | (unique, 0x100000f7, 4) | (ram, 0xdfe668, 4) | inferred |
| 409 | 0x7e8df4 | (unique, 0x100000f3, 4) = copy((ram, 0xdfe664, 4)) | (unique, 0x100000f3, 4) | (ram, 0xdfe664, 4) | inferred |
| 410 | 0x7e8e04 | (ram, 0x319410, 8)((unique, 0x1000012f, 8), (register, 0x4098, 1), (unique, 0x100000f3, 12), (ram, 0xdfe660, 4), (const, 0x0, 8)) |  | (ram, 0x319410, 8), (unique, 0x1000012f, 8), (register, 0x4098, 1),... | inferred |
| 411 | 0x7e8e04 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x264, 4) | inferred |
| 412 | 0x7e8e04 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x264, 4) | inferred |
| 413 | 0x7e8e04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x264, 4) | inferred |
| 414 | 0x7e8e04 | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x264, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x264, 4) | inferred |
| 415 | 0x7e8e04 | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x264, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x264, 4) | inferred |
| 416 | 0x7e8e04 | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x264, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x264, 4) | inferred |
| 417 | 0x7e8e04 | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x264, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x264, 4) | inferred |
| 418 | 0x7e8e04 | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x264, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x264, 4) | inferred |
| 419 | 0x7e8e04 | (ram, 0x98ed5c, 4) = indirect((ram, 0x98ed5c, 4), (const, 0x264, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (const, 0x264, 4) | inferred |
| 420 | 0x7e8e04 | (ram, 0x98ed60, 4) = indirect((ram, 0x98ed60, 4), (const, 0x264, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (const, 0x264, 4) | inferred |
| 421 | 0x7e8e04 | (ram, 0x98ed64, 4) = indirect((ram, 0x98ed64, 4), (const, 0x264, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (const, 0x264, 4) | inferred |
| 422 | 0x7e8e04 | (ram, 0x98ed68, 4) = indirect((ram, 0x98ed68, 4), (const, 0x264, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (const, 0x264, 4) | inferred |
| 423 | 0x7e8e04 | (ram, 0x98ed6c, 4) = indirect((ram, 0x98ed6c, 4), (const, 0x264, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (const, 0x264, 4) | inferred |
| 424 | 0x7e8e04 | (ram, 0x98ed70, 4) = indirect((ram, 0x98ed70, 4), (const, 0x264, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (const, 0x264, 4) | inferred |
| 425 | 0x7e8e04 | (ram, 0x98ed74, 4) = indirect((ram, 0x98ed74, 4), (const, 0x264, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (const, 0x264, 4) | inferred |
| 426 | 0x7e8e04 | (ram, 0x98ed78, 4) = indirect((ram, 0x98ed78, 4), (const, 0x264, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (const, 0x264, 4) | inferred |
| 427 | 0x7e8e04 | (ram, 0x98ed7c, 4) = indirect((ram, 0x98ed7c, 4), (const, 0x264, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (const, 0x264, 4) | inferred |
| 428 | 0x7e8e04 | (ram, 0x98ed80, 4) = indirect((ram, 0x98ed80, 4), (const, 0x264, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (const, 0x264, 4) | inferred |
| 429 | 0x7e8e04 | (ram, 0x98ed84, 4) = indirect((ram, 0x98ed84, 4), (const, 0x264, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (const, 0x264, 4) | inferred |
| 430 | 0x7e8e04 | (ram, 0x98ed88, 4) = indirect((ram, 0x98ed88, 4), (const, 0x264, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (const, 0x264, 4) | inferred |
| 431 | 0x7e8e04 | (ram, 0x98ed8c, 4) = indirect((ram, 0x98ed8c, 4), (const, 0x264, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (const, 0x264, 4) | inferred |
| 432 | 0x7e8e04 | (ram, 0x98ed90, 4) = indirect((ram, 0x98ed90, 4), (const, 0x264, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (const, 0x264, 4) | inferred |
| 433 | 0x7e8e04 | (ram, 0x98ed94, 4) = indirect((ram, 0x98ed94, 4), (const, 0x264, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (const, 0x264, 4) | inferred |
| 434 | 0x7e8e04 | (ram, 0x98ed98, 4) = indirect((ram, 0x98ed98, 4), (const, 0x264, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (const, 0x264, 4) | inferred |
| 435 | 0x7e8e04 | (ram, 0x98ed9c, 4) = indirect((ram, 0x98ed9c, 4), (const, 0x264, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (const, 0x264, 4) | inferred |
| 436 | 0x7e8e04 | (ram, 0x98eda0, 4) = indirect((ram, 0x98eda0, 4), (const, 0x264, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (const, 0x264, 4) | inferred |
| 437 | 0x7e8e04 | (ram, 0x98eda4, 4) = indirect((ram, 0x98eda4, 4), (const, 0x264, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (const, 0x264, 4) | inferred |
| 438 | 0x7e8e04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x264, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x264, 4) | inferred |
| 439 | 0x7e8e04 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x264, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x264, 4) | inferred |
| 440 | 0x7e8e04 | (ram, 0xdfe660, 4) = indirect((ram, 0xdfe660, 4), (const, 0x264, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (const, 0x264, 4) | inferred |
| 441 | 0x7e8e04 | (ram, 0xdfe664, 4) = indirect((ram, 0xdfe664, 4), (const, 0x264, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (const, 0x264, 4) | inferred |
| 442 | 0x7e8e04 | (ram, 0xdfe668, 4) = indirect((ram, 0xdfe668, 4), (const, 0x264, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (const, 0x264, 4) | inferred |
| 443 | 0x7e8e04 | (ram, 0xdfe66c, 4) = indirect((ram, 0xdfe66c, 4), (const, 0x264, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (const, 0x264, 4) | inferred |
| 444 | 0x7e8e04 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x264, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x264, 4) | inferred |
| 445 | 0x7e8e04 | (ram, 0xdfe674, 4) = indirect((ram, 0xdfe674, 4), (const, 0x264, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (const, 0x264, 4) | inferred |
| 446 | 0x7e8e04 | (ram, 0xdfe679, 1) = indirect((ram, 0xdfe679, 1), (const, 0x264, 4)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (const, 0x264, 4) | inferred |
| 447 | 0x7e8e04 | (ram, 0xdfe67a, 1) = indirect((ram, 0xdfe67a, 1), (const, 0x264, 4)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (const, 0x264, 4) | inferred |
| 448 | 0x7e8e04 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 449 | 0x7e8e0c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 450 | 0x7e8e0c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 451 | 0x7e8e0c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 452 | 0x7e8e0c | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 453 | 0x7e8e0c | (ram, 0x98ed48, 4) = phi((ram, 0x98ed48, 4), (ram, 0x98ed48, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (ram, 0x98ed48, 4) | inferred |
| 454 | 0x7e8e0c | (ram, 0x98ed4c, 4) = phi((ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (ram, 0x98ed4c, 4) | inferred |
| 455 | 0x7e8e0c | (ram, 0x98ed50, 4) = phi((ram, 0x98ed50, 4), (ram, 0x98ed50, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (ram, 0x98ed50, 4) | inferred |
| 456 | 0x7e8e0c | (ram, 0x98ed54, 4) = phi((ram, 0x98ed54, 4), (ram, 0x98ed54, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (ram, 0x98ed54, 4) | inferred |
| 457 | 0x7e8e0c | (ram, 0x98ed58, 4) = phi((ram, 0x98ed58, 4), (ram, 0x98ed58, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (ram, 0x98ed58, 4) | inferred |
| 458 | 0x7e8e0c | (ram, 0x98ed5c, 4) = phi((ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4)) | (ram, 0x98ed5c, 4) | (ram, 0x98ed5c, 4), (ram, 0x98ed5c, 4) | inferred |
| 459 | 0x7e8e0c | (ram, 0x98ed60, 4) = phi((ram, 0x98ed60, 4), (ram, 0x98ed60, 4)) | (ram, 0x98ed60, 4) | (ram, 0x98ed60, 4), (ram, 0x98ed60, 4) | inferred |
| 460 | 0x7e8e0c | (ram, 0x98ed64, 4) = phi((ram, 0x98ed64, 4), (ram, 0x98ed64, 4)) | (ram, 0x98ed64, 4) | (ram, 0x98ed64, 4), (ram, 0x98ed64, 4) | inferred |
| 461 | 0x7e8e0c | (ram, 0x98ed68, 4) = phi((ram, 0x98ed68, 4), (ram, 0x98ed68, 4)) | (ram, 0x98ed68, 4) | (ram, 0x98ed68, 4), (ram, 0x98ed68, 4) | inferred |
| 462 | 0x7e8e0c | (ram, 0x98ed6c, 4) = phi((ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4)) | (ram, 0x98ed6c, 4) | (ram, 0x98ed6c, 4), (ram, 0x98ed6c, 4) | inferred |
| 463 | 0x7e8e0c | (ram, 0x98ed70, 4) = phi((ram, 0x98ed70, 4), (ram, 0x98ed70, 4)) | (ram, 0x98ed70, 4) | (ram, 0x98ed70, 4), (ram, 0x98ed70, 4) | inferred |
| 464 | 0x7e8e0c | (ram, 0x98ed74, 4) = phi((ram, 0x98ed74, 4), (ram, 0x98ed74, 4)) | (ram, 0x98ed74, 4) | (ram, 0x98ed74, 4), (ram, 0x98ed74, 4) | inferred |
| 465 | 0x7e8e0c | (ram, 0x98ed78, 4) = phi((ram, 0x98ed78, 4), (ram, 0x98ed78, 4)) | (ram, 0x98ed78, 4) | (ram, 0x98ed78, 4), (ram, 0x98ed78, 4) | inferred |
| 466 | 0x7e8e0c | (ram, 0x98ed7c, 4) = phi((ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4)) | (ram, 0x98ed7c, 4) | (ram, 0x98ed7c, 4), (ram, 0x98ed7c, 4) | inferred |
| 467 | 0x7e8e0c | (ram, 0x98ed80, 4) = phi((ram, 0x98ed80, 4), (ram, 0x98ed80, 4)) | (ram, 0x98ed80, 4) | (ram, 0x98ed80, 4), (ram, 0x98ed80, 4) | inferred |
| 468 | 0x7e8e0c | (ram, 0x98ed84, 4) = phi((ram, 0x98ed84, 4), (ram, 0x98ed84, 4)) | (ram, 0x98ed84, 4) | (ram, 0x98ed84, 4), (ram, 0x98ed84, 4) | inferred |
| 469 | 0x7e8e0c | (ram, 0x98ed88, 4) = phi((ram, 0x98ed88, 4), (ram, 0x98ed88, 4)) | (ram, 0x98ed88, 4) | (ram, 0x98ed88, 4), (ram, 0x98ed88, 4) | inferred |
| 470 | 0x7e8e0c | (ram, 0x98ed8c, 4) = phi((ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4)) | (ram, 0x98ed8c, 4) | (ram, 0x98ed8c, 4), (ram, 0x98ed8c, 4) | inferred |
| 471 | 0x7e8e0c | (ram, 0x98ed90, 4) = phi((ram, 0x98ed90, 4), (ram, 0x98ed90, 4)) | (ram, 0x98ed90, 4) | (ram, 0x98ed90, 4), (ram, 0x98ed90, 4) | inferred |
| 472 | 0x7e8e0c | (ram, 0x98ed94, 4) = phi((ram, 0x98ed94, 4), (ram, 0x98ed94, 4)) | (ram, 0x98ed94, 4) | (ram, 0x98ed94, 4), (ram, 0x98ed94, 4) | inferred |
| 473 | 0x7e8e0c | (ram, 0x98ed98, 4) = phi((ram, 0x98ed98, 4), (ram, 0x98ed98, 4)) | (ram, 0x98ed98, 4) | (ram, 0x98ed98, 4), (ram, 0x98ed98, 4) | inferred |
| 474 | 0x7e8e0c | (ram, 0x98ed9c, 4) = phi((ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4)) | (ram, 0x98ed9c, 4) | (ram, 0x98ed9c, 4), (ram, 0x98ed9c, 4) | inferred |
| 475 | 0x7e8e0c | (ram, 0x98eda0, 4) = phi((ram, 0x98eda0, 4), (ram, 0x98eda0, 4)) | (ram, 0x98eda0, 4) | (ram, 0x98eda0, 4), (ram, 0x98eda0, 4) | inferred |
| 476 | 0x7e8e0c | (ram, 0x98eda4, 4) = phi((ram, 0x98eda4, 4), (ram, 0x98eda4, 4)) | (ram, 0x98eda4, 4) | (ram, 0x98eda4, 4), (ram, 0x98eda4, 4) | inferred |
| 477 | 0x7e8e0c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 478 | 0x7e8e0c | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 479 | 0x7e8e0c | (ram, 0xdfe660, 4) = phi((ram, 0xdfe660, 4), (ram, 0xdfe660, 4)) | (ram, 0xdfe660, 4) | (ram, 0xdfe660, 4), (ram, 0xdfe660, 4) | inferred |
| 480 | 0x7e8e0c | (ram, 0xdfe664, 4) = phi((ram, 0xdfe664, 4), (ram, 0xdfe664, 4)) | (ram, 0xdfe664, 4) | (ram, 0xdfe664, 4), (ram, 0xdfe664, 4) | inferred |
| 481 | 0x7e8e0c | (ram, 0xdfe668, 4) = phi((ram, 0xdfe668, 4), (ram, 0xdfe668, 4)) | (ram, 0xdfe668, 4) | (ram, 0xdfe668, 4), (ram, 0xdfe668, 4) | inferred |
| 482 | 0x7e8e0c | (ram, 0xdfe66c, 4) = phi((ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4)) | (ram, 0xdfe66c, 4) | (ram, 0xdfe66c, 4), (ram, 0xdfe66c, 4) | inferred |
| 483 | 0x7e8e0c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 484 | 0x7e8e0c | (ram, 0xdfe674, 4) = phi((ram, 0xdfe674, 4), (ram, 0xdfe674, 4)) | (ram, 0xdfe674, 4) | (ram, 0xdfe674, 4), (ram, 0xdfe674, 4) | inferred |
| 485 | 0x7e8e0c | (ram, 0xdfe679, 1) = phi((ram, 0xdfe679, 1), (ram, 0xdfe679, 1)) | (ram, 0xdfe679, 1) | (ram, 0xdfe679, 1), (ram, 0xdfe679, 1) | inferred |
| 486 | 0x7e8e0c | (ram, 0xdfe67a, 1) = phi((ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1)) | (ram, 0xdfe67a, 1) | (ram, 0xdfe67a, 1), (ram, 0xdfe67a, 1) | inferred |
| 487 | 0x7e8e10 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 488 | 0x7e8e14 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x7e8e18 | (ram, 0x7e9010, 8)((register, 0x8, 8)) |  | (ram, 0x7e9010, 8), (register, 0x8, 8) | inferred |
| 490 | 0x7e8e18 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ea, 4) | inferred |
| 491 | 0x7e8e18 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ea, 4) | inferred |
| 492 | 0x7e8e18 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ea, 4) | inferred |
| 493 | 0x7e8e18 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ea, 4) | inferred |
| 494 | 0x7e8e18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4) | inferred |
| 495 | 0x7e8e18 | (ram, 0x98ed48, 4) = indirect((ram, 0x98ed48, 4), (const, 0x1ea, 4)) | (ram, 0x98ed48, 4) | (ram, 0x98ed48, 4), (const, 0x1ea, 4) | inferred |
| 496 | 0x7e8e18 | (ram, 0x98ed4c, 4) = indirect((ram, 0x98ed4c, 4), (const, 0x1ea, 4)) | (ram, 0x98ed4c, 4) | (ram, 0x98ed4c, 4), (const, 0x1ea, 4) | inferred |
| 497 | 0x7e8e18 | (ram, 0x98ed50, 4) = indirect((ram, 0x98ed50, 4), (const, 0x1ea, 4)) | (ram, 0x98ed50, 4) | (ram, 0x98ed50, 4), (const, 0x1ea, 4) | inferred |
| 498 | 0x7e8e18 | (ram, 0x98ed54, 4) = indirect((ram, 0x98ed54, 4), (const, 0x1ea, 4)) | (ram, 0x98ed54, 4) | (ram, 0x98ed54, 4), (const, 0x1ea, 4) | inferred |
| 499 | 0x7e8e18 | (ram, 0x98ed58, 4) = indirect((ram, 0x98ed58, 4), (const, 0x1ea, 4)) | (ram, 0x98ed58, 4) | (ram, 0x98ed58, 4), (const, 0x1ea, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8b80\n0x7e8b8c"]
    BB1["Block 1\n0x7e8b90\n0x7e8ba8"]
    BB2["Block 2\n0x7e8bac\n0x7e8bd0"]
    BB3["Block 3\n0x7e8bd4\n0x7e8be0"]
    BB4["Block 4\n0x7e8be4\n0x7e8bfc"]
    BB5["Block 5\n0x7e8bfc\n0x7e8bfc"]
    BB6["Block 6\n0x7e8bfc\n0x7e8c10"]
    BB7["Block 7\n0x7e8c14\n0x7e8c18"]
    BB8["Block 8\n0x7e8c1c\n0x7e8cfc"]
    BB9["Block 9\n0x7e8d00\n0x7e8d00"]
    BB10["Block 10\n0x7e8d2c\n0x7e8d2c"]
    BB11["Block 11\n0x7e8d30\n0x7e8da8"]
    BB12["Block 12\n0x7e8da8\n0x7e8da8"]
    BB13["Block 13\n0x7e8da8\n0x7e8dc4"]
    BB14["Block 14\n0x7e8d04\n0x7e8d24"]
    BB15["Block 15\n0x7e8dc8\n0x7e8dd4"]
    BB16["Block 16\n0x7e8dd8\n0x7e8e68"]
    BB17["Block 17\n0x7e8e0c\n0x7e8e68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e8b80 | 0x7e8b8c | 0 | 2 |
| 1 | 0x7e8b90 | 0x7e8ba8 | 1 | 1 |
| 2 | 0x7e8bac | 0x7e8bd0 | 2 | 2 |
| 3 | 0x7e8bd4 | 0x7e8be0 | 1 | 2 |
| 4 | 0x7e8be4 | 0x7e8bfc | 2 | 2 |
| 5 | 0x7e8bfc | 0x7e8bfc | 1 | 1 |
| 6 | 0x7e8bfc | 0x7e8c10 | 2 | 2 |
| 7 | 0x7e8c14 | 0x7e8c18 | 1 | 2 |
| 8 | 0x7e8c1c | 0x7e8cfc | 1 | 2 |
| 9 | 0x7e8d00 | 0x7e8d00 | 1 | 2 |
| 10 | 0x7e8d2c | 0x7e8d2c | 2 | 1 |
| 11 | 0x7e8d30 | 0x7e8da8 | 2 | 2 |
| 12 | 0x7e8da8 | 0x7e8da8 | 1 | 1 |
| 13 | 0x7e8da8 | 0x7e8dc4 | 2 | 2 |
| 14 | 0x7e8d04 | 0x7e8d24 | 3 | 1 |
| 15 | 0x7e8dc8 | 0x7e8dd4 | 2 | 2 |
| 16 | 0x7e8dd8 | 0x7e8e68 | 1 | 0 |
| 17 | 0x7e8e0c | 0x7e8e68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8b80\n0x7e8b8f"]
    BB1["Block 1\n0x7e8b90\n0x7e8bab"]
    BB2["Block 2\n0x7e8bac\n0x7e8bd3"]
    BB3["Block 3\n0x7e8bd4\n0x7e8be3"]
    BB4["Block 4\n0x7e8be4\n0x7e8c13"]
    BB5["Block 5\n0x7e8c14\n0x7e8c1b"]
    BB6["Block 6\n0x7e8c1c\n0x7e8cff"]
    BB7["Block 7\n0x7e8d00\n0x7e8d03"]
    BB8["Block 8\n0x7e8d04\n0x7e8d27"]
    BB9["Block 9\n0x7e8d28\n0x7e8d2b"]
    BB10["Block 10\n0x7e8d2c\n0x7e8d2f"]
    BB11["Block 11\n0x7e8d30\n0x7e8dc7"]
    BB12["Block 12\n0x7e8dc8\n0x7e8dd7"]
    BB13["Block 13\n0x7e8dd8\n0x7e8e0b"]
    BB14["Block 14\n0x7e8e0c\n0x7e8e53"]
    BB15["Block 15\n0x7e8e54\n0x7e8e6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e8b80 | 0x7e8b8f | 4 |
| 1 | 0x7e8b90 | 0x7e8bab | 7 |
| 2 | 0x7e8bac | 0x7e8bd3 | 10 |
| 3 | 0x7e8bd4 | 0x7e8be3 | 4 |
| 4 | 0x7e8be4 | 0x7e8c13 | 12 |
| 5 | 0x7e8c14 | 0x7e8c1b | 2 |
| 6 | 0x7e8c1c | 0x7e8cff | 57 |
| 7 | 0x7e8d00 | 0x7e8d03 | 1 |
| 8 | 0x7e8d04 | 0x7e8d27 | 9 |
| 9 | 0x7e8d28 | 0x7e8d2b | 1 |
| 10 | 0x7e8d2c | 0x7e8d2f | 1 |
| 11 | 0x7e8d30 | 0x7e8dc7 | 38 |
| 12 | 0x7e8dc8 | 0x7e8dd7 | 4 |
| 13 | 0x7e8dd8 | 0x7e8e0b | 13 |
| 14 | 0x7e8e0c | 0x7e8e53 | 18 |
| 15 | 0x7e8e54 | 0x7e8e6b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32b860, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x7e8e6c, 8) |
| call_arg | callee: (ram, 0x319410, 8) |
| call_arg | callee: (ram, 0x7e9010, 8) |
| call_arg | callee: (ram, 0x319410, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeforeConstructRenderList["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller --> BeforeConstructRenderList
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    BeforeConstructRenderList -->|"call"| FindPlayerVehicle_callee
    FindMirrorAttributesForCoors_callee["FindMirrorAttributesForCoors"]
    BeforeConstructRenderList -->|"call"| FindMirrorAttributesForCoors_callee
    IsSphereVisible_callee["IsSphereVisible"]
    BeforeConstructRenderList -->|"call"| IsSphereVisible_callee
    IsSphereVisible_callee["IsSphereVisible"]
    BeforeConstructRenderList -->|"call"| IsSphereVisible_callee
    CreateBuffer_callee["CreateBuffer"]
    BeforeConstructRenderList -->|"call"| CreateBuffer_callee
    DealWithMirrorBeforeConstructRenderList_callee["DealWithMirrorBeforeConstructRenderList"]
    BeforeConstructRenderList -->|"call"| DealWithMirrorBeforeConstructRenderList_callee
    BuildCameraMatrixForScreens_callee["BuildCameraMatrixForScreens"]
    BeforeConstructRenderList -->|"call"| BuildCameraMatrixForScreens_callee
    DealWithMirrorBeforeConstructRenderList_callee["DealWithMirrorBeforeConstructRenderList"]
    BeforeConstructRenderList -->|"call"| DealWithMirrorBeforeConstructRenderList_callee
    _CMatrix_callee["~CMatrix"]
    BeforeConstructRenderList -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeforeConstructRenderList` | `CMirrors` | `0x326650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e8bcc` | No | Yes | FindPlayerVehicle |
| `FindMirrorAttributesForCoors` | `CCullZones` | `0x32b860` | `0x7e8c08` | No | Yes | FindMirrorAttributesForCoors |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7e8c90` | No | Yes | IsSphereVisible |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7e8cf8` | No | Yes | IsSphereVisible |
| `CreateBuffer` | `CMirrors` | `0x7e8e6c` | `0x7e8db0` | No | No |  |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x319410` | `0x7e8e04` | No | Yes | DealWithMirrorBeforeConstructRenderList |
| `BuildCameraMatrixForScreens` | `CMirrors` | `0x7e9010` | `0x7e8e18` | No | No |  |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x319410` | `0x7e8e48` | No | Yes | DealWithMirrorBeforeConstructRenderList |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e8e50` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443d8` | — | — | DATA | No | Yes |
| `0x32665c` | CMirrors::BeforeConstructRenderList | CMirrors | COMPUTED_CALL | Yes | Yes |
| `0x886d20` | — | — | INDIRECTION | No | Yes |
| `0x90c8d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CMirrors::BeforeConstructRenderList | CMirrors | DATA | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

