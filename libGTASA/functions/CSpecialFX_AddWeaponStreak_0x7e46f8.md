# Function: `AddWeaponStreak`

> **Qualified Name:** `CSpecialFX::AddWeaponStreak`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e46f8` |
| **Signature** | `void AddWeaponStreak(int32 nWeaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x7e46f8` .. `0x7e4977` |

## Function Metadata

**Comment:**

specialfx.cpp:707
DWARF DIE: 12889ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e46f8
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void AddWeaponStreak(int32 nWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RegisterStreak @ 0x7e4978 | CMotionBlurStreaks
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpClump * | RpClump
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:707
   DWARF DIE: 12889ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSpecialFX::AddWeaponStreak(int32 nWeaponType)

{
  int iVar1;
  CPlayerPed *pCVar2;
  RwMatrix *pRVar3;
  RpClump *ID;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  CVector CVar7;
  CVector FirstPoint;
  CMatrix local_90;
  
  if (((AddWeaponStreak(int)::MatLTM & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&AddWeaponStreak(int)::MatLTM), iVar1 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    AddWeaponStreak::MatLTM.m_pRwMat = (RwMatrix *)0x0;
    AddWeaponStreak::MatLTM.m_owner = 0;
    __cxa_atexit(CMatrix::~CMatrix,&AddWeaponStreak::MatLTM,&__dso_handle);
    __cxa_guard_release(&AddWeaponStreak(int)::MatLTM);
  }
  pCVar2 = FindPlayerPed(-1);
  if (pCVar2 == (CPlayerPed *)0x0) {
    return;
  }
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2->super_CPed).m_pWeaponClump == (RpClump *)0x0) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpClump * pWeaponClump@[???] */
  pCVar2 = FindPlayerPed(-1);
  ID = (pCVar2->super_CPed).m_pWeaponClump;
  if (nWeaponType == 2) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CVector TempVec1@[???]
                       Unresolved local var: CVector TempVec2@[???] */
    pRVar3 = RwFrameGetLTM((ID->object).parent);
    CMatrix::CMatrix(&local_90,pRVar3,false);
    CMatrix::operator=(&AddWeaponStreak::MatLTM,&local_90);
    CMatrix::~CMatrix(&local_90);
    local_90.xx = 0.02;
    local_90.yx = 0.05;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.zx = 0.07;
    CVar7 = operator*(&AddWeaponStreak::MatLTM,(CVector *)&local_90);
    RVar6 = CVar7.super_RwV3d.z;
    RVar5 = CVar7.super_RwV3d.y;
    RVar4 = CVar7.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90._0_8_ = 0xbd5d2f1b;
  }
  else {
    if (nWeaponType == 8) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CVector TempVec1@[???]
                       Unresolved local var: CVector TempVec2@[???] */
      pRVar3 = RwFrameGetLTM((ID->object).parent);
      CMatrix::CMatrix(&local_90,pRVar3,false);
      CMatrix::operator=(&AddWeaponStreak::MatLTM,&local_90);
      CMatrix::~CMatrix(&local_90);
      local_90.xx = 0.02;
      local_90.yx = 0.05;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_90.zx = 0.07;
      CVar7 = operator*(&AddWeaponStreak::MatLTM,(CVector *)&local_90);
      RVar6 = CVar7.super_RwV3d.z;
      RVar5 = CVar7.super_RwV3d.y;
      RVar4 = CVar7.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_90._0_8_ = 0xbc8f5c293dc49ba6;
      local_90.zx = 1.096;
      goto LAB_007e491c;
    }
    if (nWeaponType != 5) {
      return;
    }
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CVector TempVec1@[???]
                       Unresolved local var: CVector TempVec2@[???] */
    pRVar3 = RwFrameGetLTM((ID->object).parent);
    CMatrix::CMatrix(&local_90,pRVar3,false);
    CMatrix::operator=(&AddWeaponStreak::MatLTM,&local_90);
    CMatrix::~CMatrix(&local_90);
    local_90.xx = 0.02;
    local_90.yx = 0.05;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.zx = 0.07;
    CVar7 = operator*(&AddWeaponStreak::MatLTM,(CVector *)&local_90);
    RVar6 = CVar7.super_RwV3d.z;
    RVar5 = CVar7.super_RwV3d.y;
    RVar4 = CVar7.super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90._0_8_ = 0x3e7be76d;
  }
  local_90._0_8_ = local_90._0_8_ | 0x3d051eb800000000;
  local_90.zx = 0.796;
LAB_007e491c:
  CVar7 = operator*(&AddWeaponStreak::MatLTM,(CVector *)&local_90);
  FirstPoint.super_RwV3d.y = RVar5;
  FirstPoint.super_RwV3d.x = RVar4;
  FirstPoint.super_RwV3d.z = RVar6;
  CMotionBlurStreaks::RegisterStreak((u_native)ID,'d','d','d',0xff,FirstPoint,CVar7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e46f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e4720` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x7e4720` | **CBRANCH** | `` | `(ram, 0x7e4764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e4720` | **INT_AND** | `(unique, 0x1000012b, 1)` | `(ram, 0xdfe618, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x7e472c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 17 | `0x7e472c` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e472c` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e472c` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e472c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xdfe618, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e4730` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7e4730` | **CBRANCH** | `` | `(ram, 0x7e4764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7e473c` | **COPY** | `(ram, 0xdfe608, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7e4740` | **COPY** | `(ram, 0xdfe610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7e4754` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000012f, 8), (unique, 0x10000147, 8),...` | Direct function call |
| 26 | `0x7e4754` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e4754` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e4754` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e4754` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e4754` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e4754` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e4760` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000187, 8)` | Direct function call |
| 33 | `0x7e4760` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e4760` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e4760` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e4760` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xdfe618, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e4764` | **MULTIEQUAL** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (ram, 0xdfe608, 8), (ram, 0xdfe608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7e4764` | **MULTIEQUAL** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (ram, 0xdfe610, 4), (ram, 0xdfe610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7e4764` | **MULTIEQUAL** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (ram, 0xdfe618, 1), (ram, 0xdfe618, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e4768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 41 | `0x7e4768` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e4768` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e4768` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e476c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x7e476c` | **CBRANCH** | `` | `(ram, 0x7e4960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7e4774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x7e4774` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e4774` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e4774` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e4778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7e4778` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e4778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e477c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x7e477c` | **CBRANCH** | `` | `(ram, 0x7e4960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7e4784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 56 | `0x7e4784` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e4784` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e4784` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e4788` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7e4788` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7e4788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e478c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 63 | `0x7e4790` | **CBRANCH** | `` | `(ram, 0x7e4810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7e4794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 65 | `0x7e4798` | **CBRANCH** | `` | `(ram, 0x7e4898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7e479c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 67 | `0x7e47a0` | **CBRANCH** | `` | `(ram, 0x7e4960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7e47a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7e47a4` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e47a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e47a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x7e47a8` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e47a8` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e47a8` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e47b8` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const...` | Direct function call |
| 76 | `0x7e47b8` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e47b8` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e47b8` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e47cc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x1000014f, 8), (register, 0x8, 8)` | Direct function call |
| 80 | `0x7e47cc` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e47cc` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e47cc` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e47cc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e47d4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 85 | `0x7e47d4` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e47d4` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e47d4` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e47f8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 89 | `0x7e47f8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 90 | `0x7e47f8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 91 | `0x7e47fc` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 92 | `0x7e4800` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000157, 8), (unique, 0x10000278, 8)` | Direct function call |
| 93 | `0x7e4800` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7e4800` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x7e4800` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x7e4800` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e4800` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e4800` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e4800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e4800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e4800` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7e4800` | **CAST** | `(unique, 0x10000278, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 103 | `0x7e4808` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3e7be76d, 8)` | Direct copy/assignment of a value |
| 104 | `0x7e480c` | **BRANCH** | `` | `(ram, 0x7e4878, 1)` | Unconditional jump to target address |
| 105 | `0x7e4810` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x7e4810` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e4810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e4814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x7e4814` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e4814` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e4814` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e4824` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const...` | Direct function call |
| 113 | `0x7e4824` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e4824` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e4824` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e4838` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x1000015f, 8), (register, 0x8, 8)` | Direct function call |
| 117 | `0x7e4838` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e4838` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e4838` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e4838` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7e4840` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 122 | `0x7e4840` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e4840` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e4840` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e4864` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 126 | `0x7e4864` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 127 | `0x7e4864` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 128 | `0x7e4868` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 129 | `0x7e486c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000167, 8), (unique, 0x10000270, 8)` | Direct function call |
| 130 | `0x7e486c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x7e486c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x7e486c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x7e486c` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e486c` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e486c` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e486c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e486c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e486c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e486c` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 140 | `0x7e4874` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xbd5d2f1b, 8)` | Direct copy/assignment of a value |
| 141 | `0x7e4878` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7e4878` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7e4878` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7e4878` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7e4878` | **MULTIEQUAL** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (ram, 0xdfe608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7e4878` | **MULTIEQUAL** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (ram, 0xdfe610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7e4878` | **MULTIEQUAL** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (ram, 0xdfe618, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7e488c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3d051eb800000000, 8)` | Bitwise OR |
| 149 | `0x7e4890` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f4bc6a8, 4)` | Direct copy/assignment of a value |
| 150 | `0x7e4894` | **BRANCH** | `` | `(ram, 0x7e491c, 1)` | Unconditional jump to target address |
| 151 | `0x7e4898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x7e4898` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7e4898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7e489c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x7e489c` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e489c` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e489c` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e48ac` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const...` | Direct function call |
| 159 | `0x7e48ac` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e48ac` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e48ac` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e48c0` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x1000016f, 8), (register, 0x8, 8)` | Direct function call |
| 163 | `0x7e48c0` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e48c0` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e48c0` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e48c0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e48c8` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 168 | `0x7e48c8` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e48c8` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e48c8` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e48ec` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 172 | `0x7e48ec` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 173 | `0x7e48ec` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 174 | `0x7e48f0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 175 | `0x7e48f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000177, 8), (unique, 0x10000280, 8)` | Direct function call |
| 176 | `0x7e48f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x7e48f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x7e48f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x7e48f4` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e48f4` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e48f4` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e48f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e48f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e48f4` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e48f4` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 186 | `0x7e4914` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xbc8f5c293dc49ba6, 8)` | Direct copy/assignment of a value |
| 187 | `0x7e4918` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f8c49ba, 4)` | Direct copy/assignment of a value |
| 188 | `0x7e491c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7e491c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7e491c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7e491c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7e491c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7e491c` | **MULTIEQUAL** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (ram, 0xdfe608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7e491c` | **MULTIEQUAL** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (ram, 0xdfe610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7e491c` | **MULTIEQUAL** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (ram, 0xdfe618, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7e492c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000013f, 8), (unique, 0x10000288, 8)` | Direct function call |
| 197 | `0x7e492c` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e492c` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e492c` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e492c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e492c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x4048, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e492c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xdfe5c8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e492c` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 204 | `0x7e495c` | **CALL** | `` | `(ram, 0x7e4978, 8), (unique, 0x10000290, 8), (const, 0x64, 1), (const...` | Direct function call |
| 205 | `0x7e495c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 206 | `0x7e495c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 207 | `0x7e495c` | **INDIRECT** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e495c` | **INDIRECT** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e495c` | **INDIRECT** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e495c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e495c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e495c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 213 | `0x7e495c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 214 | `0x7e495c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 215 | `0x7e495c` | **CAST** | `(unique, 0x10000290, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 216 | `0x7e4960` | **COPY** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8)` | Direct copy/assignment of a value |
| 217 | `0x7e4960` | **COPY** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4)` | Direct copy/assignment of a value |
| 218 | `0x7e4960` | **COPY** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1)` | Direct copy/assignment of a value |
| 219 | `0x7e4974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x7e4974` | **COPY** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8)` | Direct copy/assignment of a value |
| 221 | `0x7e4974` | **COPY** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4)` | Direct copy/assignment of a value |
| 222 | `0x7e4974` | **COPY** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1)` | Direct copy/assignment of a value |
| 223 | `0x7e4974` | **COPY** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8)` | Direct copy/assignment of a value |
| 224 | `0x7e4974` | **COPY** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4)` | Direct copy/assignment of a value |
| 225 | `0x7e4974` | **COPY** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1)` | Direct copy/assignment of a value |
| 226 | `0x7e4974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x7e4974` | **COPY** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8)` | Direct copy/assignment of a value |
| 228 | `0x7e4974` | **COPY** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4)` | Direct copy/assignment of a value |
| 229 | `0x7e4974` | **COPY** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1)` | Direct copy/assignment of a value |
| 230 | `0x7e4974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x7e4974` | **COPY** | `(ram, 0xdfe608, 8)` | `(ram, 0xdfe608, 8)` | Direct copy/assignment of a value |
| 232 | `0x7e4974` | **COPY** | `(ram, 0xdfe610, 4)` | `(ram, 0xdfe610, 4)` | Direct copy/assignment of a value |
| 233 | `0x7e4974` | **COPY** | `(ram, 0xdfe618, 1)` | `(ram, 0xdfe618, 1)` | Direct copy/assignment of a value |
| 234 | `0x7e4974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nWeaponType | (register, 0x4000, 4) | ? | — | 113 | 135 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| local_90 | (register, 0x4040, 8) | ? | — | 936 | 2087 | 1151 |
| local_90 | (register, 0x4040, 8) | ? | — | 203 | 936 | 733 |
| local_90 | (register, 0x4040, 8) | ? | — | 339 | 936 | 597 |
| local_90 | (register, 0x4040, 8) | ? | — | 203 | 935 | 732 |
| local_90 | (register, 0x4040, 8) | ? | — | 188 | 935 | 747 |
| local_90 | (register, 0x4040, 8) | ? | — | 389 | 935 | 546 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2086 | 2387 | 301 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2086 | 2086 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2076 | 2390 | 314 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2076 | 2076 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2081 | 2393 | 312 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2081 | 2081 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2087 | 2088 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2088 | 2088 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 98 | 2371 | 2273 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 105 | 2373 | 2268 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 346 | 352 | 6 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 145 | 151 | 6 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 282 | 288 | 6 |
| ID | (register, 0x4098, 8) | ? | — | 107 | 2403 | 2296 |
| RVar4 | (register, 0x5000, 4) | ? | — | 1943 | 1966 | 23 |
| RVar4 | (register, 0x5000, 4) | ? | — | 448 | 1943 | 1495 |
| RVar4 | (register, 0x5000, 4) | ? | — | 440 | 1966 | 1526 |
| RVar4 | (register, 0x5000, 4) | ? | — | 444 | 1966 | 1522 |
| RVar4 | (register, 0x5100, 4) | ? | — | 1943 | 2398 | 455 |
| FirstPoint | (VARIABLE, 0x0, 12) | ? | — | 242 | 453 | 211 |
| RVar5 | (register, 0x5020, 4) | ? | — | 1951 | 1967 | 16 |
| RVar5 | (register, 0x5020, 4) | ? | — | 447 | 1951 | 1504 |
| RVar5 | (register, 0x5020, 4) | ? | — | 439 | 1967 | 1528 |
| RVar5 | (register, 0x5020, 4) | ? | — | 443 | 1967 | 1524 |
| RVar5 | (register, 0x5120, 4) | ? | — | 1951 | 2397 | 446 |
| RVar6 | (register, 0x5040, 4) | ? | — | 1959 | 1968 | 9 |
| RVar6 | (register, 0x5040, 4) | ? | — | 445 | 1959 | 1514 |
| RVar6 | (register, 0x5040, 4) | ? | — | 437 | 1968 | 1531 |
| RVar6 | (register, 0x5040, 4) | ? | — | 441 | 1968 | 1527 |
| RVar6 | (register, 0x5140, 4) | ? | — | 1959 | 2396 | 437 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 386 | 444 | 58 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 185 | 440 | 255 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 322 | 448 | 126 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 215 | 242 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWeaponType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (register, 0x4040, 8) | 0x7e491c | INDIRECT@0x7e492c |
| local_90 | (register, 0x4040, 8) | 0x7e4878 | INT_OR@0x7e488c |
| RVar4 | (register, 0x5000, 4) | 0x7e4878 | MULTIEQUAL@0x7e491c |
| RVar4 | (register, 0x5100, 4) | 0x7e491c | COPY@0x7e495c |
| RVar5 | (register, 0x5020, 4) | 0x7e4878 | MULTIEQUAL@0x7e491c |
| RVar5 | (register, 0x5120, 4) | 0x7e491c | COPY@0x7e495c |
| RVar6 | (register, 0x5040, 4) | 0x7e4878 | MULTIEQUAL@0x7e491c |
| RVar6 | (register, 0x5140, 4) | 0x7e491c | COPY@0x7e495c |

### SSA Def-Use Graph

Nodes: 43 | Edges: 92

## Decompiler AST

Nodes: 487 | Edges: 486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e46f8 | — |
| block_1 | BlockNode | B1 | 0x7e4724 | — |
| block_2 | BlockNode | B2 | 0x7e4734 | — |
| block_3 | BlockNode | B3 | 0x7e4764 | — |
| block_4 | BlockNode | B4 | 0x7e4960 | — |
| block_5 | BlockNode | B5 | 0x7e4770 | — |
| block_6 | BlockNode | B6 | 0x7e4960 | — |
| block_7 | BlockNode | B7 | 0x7e4780 | — |
| block_8 | BlockNode | B8 | 0x7e4810 | — |
| block_9 | BlockNode | B9 | 0x7e4794 | — |
| block_10 | BlockNode | B10 | 0x7e479c | — |
| block_11 | BlockNode | B11 | 0x7e4960 | — |
| block_12 | BlockNode | B12 | 0x7e47a4 | — |
| block_13 | BlockNode | B13 | 0x7e4878 | — |
| block_14 | BlockNode | B14 | 0x7e4898 | — |
| block_15 | BlockNode | B15 | 0x7e491c | — |
| stmt_0 | StmtNode | assignment | 0x7e46f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e46f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e46f8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e46f8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e46f8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e46f8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e46f8 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e46f8 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e46f8 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e46f8 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e46f8 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e46f8 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e46f8 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4720 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012b, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7e4720 | 14 |
| expr_29 | ExprNode | None (ram, 0x7e4764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e4720 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012b, 1) (ram, 0xdfe618, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7e472c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e472c | 17 |
| expr_35 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e472c | 18 |
| expr_37 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e472c | 19 |
| expr_39 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e472c | 20 |
| expr_41 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0xdfe618, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4730 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7e4730 | 22 |
| expr_45 | ExprNode | None (ram, 0x7e4764, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e473c | 23 |
| expr_47 | ExprNode | (ram, 0xdfe608, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e4740 | 24 |
| expr_49 | ExprNode | (ram, 0xdfe610, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7e4754 | 25 |
| expr_51 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000012f, 8), (unique, 0x10000147, 8), (u... | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4754 | 26 |
| expr_53 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4754 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4754 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4754 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4754 | 30 |
| expr_61 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4754 | 31 |
| expr_63 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7e4760 | 32 |
| expr_65 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000187, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e4760 | 33 |
| expr_67 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4760 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4760 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4760 | 36 |
| expr_73 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xdfe618, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4764 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (ram, 0xdfe608, 8), (ram, 0xdfe608, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e4764 | 38 |
| expr_77 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (ram, 0xdfe610, 4), (ram, 0xdfe610, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e4764 | 39 |
| expr_79 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (ram, 0xdfe618, 1), (ram, 0xdfe618, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7e4768 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4768 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4768 | 42 |
| expr_85 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e4768 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e476c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7e476c | 45 |
| expr_91 | ExprNode | None (ram, 0x7e4960, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x7e4774 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e4774 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e4774 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e4774 | 49 |
| expr_99 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7e4778 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4778 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e4778 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x650, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e477c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x7e477c | 54 |
| expr_109 | ExprNode | None (ram, 0x7e4960, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x7e4784 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4784 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x69, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e4784 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4784 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7e4788 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4788 | 60 |
| expr_121 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e4788 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x650, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e478c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7e4790 | 63 |
| expr_127 | ExprNode | None (ram, 0x7e4810, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e4794 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7e4798 | 65 |
| expr_131 | ExprNode | None (ram, 0x7e4898, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e479c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7e47a0 | 67 |
| expr_135 | ExprNode | None (ram, 0x7e4960, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7e47a4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e47a4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000217, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e47a4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x7e47a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e47a8 | 72 |
| expr_145 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e47a8 | 73 |
| expr_147 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x91, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e47a8 | 74 |
| expr_149 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x91, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7e47b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x7e47b8 | 76 |
| expr_153 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e47b8 | 77 |
| expr_155 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e47b8 | 78 |
| expr_157 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | call | 0x7e47cc | 79 |
| expr_159 | ExprNode | None (ram, 0x323730, 8), (unique, 0x1000014f, 8), (register, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e47cc | 80 |
| expr_161 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e47cc | 81 |
| expr_163 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0xa3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e47cc | 82 |
| expr_165 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e47cc | 83 |
| expr_167 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7e47d4 | 84 |
| expr_169 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e47d4 | 85 |
| expr_171 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0xa6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e47d4 | 86 |
| expr_173 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0xa6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e47d4 | 87 |
| expr_175 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0xa6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e47f8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x7e47f8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e47f8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x3d4ccccd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e47fc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_184 | StmtNode | call | 0x7e4800 | 92 |
| expr_185 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000157, 8), (unique, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x7e4800 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e4800 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e4800 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e4800 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0xb9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e4800 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0xb9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e4800 | 98 |
| expr_197 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0xb9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e4800 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e4800 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e4800 | 101 |
| expr_203 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e4800 | 102 |
| expr_205 | ExprNode | (unique, 0x10000278, 8) (register, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e4808 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x3e7be76d, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7e480c | 104 |
| expr_209 | ExprNode | None (ram, 0x7e4878, 1) | — | — |
| stmt_210 | StmtNode | load | 0x7e4810 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e4810 | 106 |
| expr_213 | ExprNode | (unique, 0x10000227, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e4810 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7e4814 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e4814 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x15a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e4814 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x15a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e4814 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x15a, 4) | — | — |
| stmt_224 | StmtNode | call | 0x7e4824 | 112 |
| expr_225 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x7e4824 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e4824 | 114 |
| expr_229 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x160, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e4824 | 115 |
| expr_231 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x160, 4) | — | — |
| stmt_232 | StmtNode | call | 0x7e4838 | 116 |
| expr_233 | ExprNode | None (ram, 0x323730, 8), (unique, 0x1000015f, 8), (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e4838 | 117 |
| expr_235 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x16c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e4838 | 118 |
| expr_237 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x16c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e4838 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x16c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e4838 | 120 |
| expr_241 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x7e4840 | 121 |
| expr_243 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e4840 | 122 |
| expr_245 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x16f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e4840 | 123 |
| expr_247 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x16f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e4840 | 124 |
| expr_249 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x16f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e4864 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7e4864 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e4864 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x3d4ccccd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e4868 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7e486c | 129 |
| expr_259 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000167, 8), (unique, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x7e486c | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e486c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e486c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e486c | 133 |
| expr_267 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x182, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e486c | 134 |
| expr_269 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x182, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e486c | 135 |
| expr_271 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x182, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e486c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x182, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e486c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x182, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e486c | 138 |
| expr_277 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e486c | 139 |
| expr_279 | ExprNode | (unique, 0x10000270, 8) (register, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e4874 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0xbd5d2f1b, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e4878 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e4878 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e4878 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e4878 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e4878 | 145 |
| expr_291 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (ram, 0xdfe608, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e4878 | 146 |
| expr_293 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (ram, 0xdfe610, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e4878 | 147 |
| expr_295 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (ram, 0xdfe618, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e488c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3d051eb800000000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e4890 | 149 |
| expr_299 | ExprNode | (unique, 0x53700, 4) (const, 0x3f4bc6a8, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7e4894 | 150 |
| expr_301 | ExprNode | None (ram, 0x7e491c, 1) | — | — |
| stmt_302 | StmtNode | load | 0x7e4898 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e4898 | 152 |
| expr_305 | ExprNode | (unique, 0x10000237, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e4898 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x7e489c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e489c | 155 |
| expr_311 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x11a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e489c | 156 |
| expr_313 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x11a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e489c | 157 |
| expr_315 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x11a, 4) | — | — |
| stmt_316 | StmtNode | call | 0x7e48ac | 158 |
| expr_317 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x7e48ac | 159 |
| expr_319 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e48ac | 160 |
| expr_321 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e48ac | 161 |
| expr_323 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | call | 0x7e48c0 | 162 |
| expr_325 | ExprNode | None (ram, 0x323730, 8), (unique, 0x1000016f, 8), (register, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e48c0 | 163 |
| expr_327 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x12c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e48c0 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x12c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e48c0 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x12c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e48c0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_334 | StmtNode | call | 0x7e48c8 | 167 |
| expr_335 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e48c8 | 168 |
| expr_337 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x12f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e48c8 | 169 |
| expr_339 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x12f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e48c8 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x12f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e48ec | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7e48ec | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e48ec | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x3d4ccccd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e48f0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_350 | StmtNode | call | 0x7e48f4 | 175 |
| expr_351 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000177, 8), (unique, 0x1... | — | — |
| stmt_352 | StmtNode | assignment | 0x7e48f4 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e48f4 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e48f4 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e48f4 | 179 |
| expr_359 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0x142, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e48f4 | 180 |
| expr_361 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0x142, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e48f4 | 181 |
| expr_363 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0x142, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e48f4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x142, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e48f4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x142, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e48f4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e48f4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000280, 8) (register, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e4914 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0xbc8f5c293dc49ba6, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e4918 | 187 |
| expr_375 | ExprNode | (unique, 0x53700, 4) (const, 0x3f8c49ba, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e491c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e491c | 189 |
| expr_379 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e491c | 190 |
| expr_381 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e491c | 191 |
| expr_383 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e491c | 192 |
| expr_385 | ExprNode | (register, 0x4048, 4) (unique, 0x53700, 4), (unique, 0x53700, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e491c | 193 |
| expr_387 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (ram, 0xdfe608, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e491c | 194 |
| expr_389 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (ram, 0xdfe610, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e491c | 195 |
| expr_391 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (ram, 0xdfe618, 1) | — | — |
| stmt_392 | StmtNode | call | 0x7e492c | 196 |
| expr_393 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x1000013f, 8), (unique, 0x1... | — | — |
| stmt_394 | StmtNode | assignment | 0x7e492c | 197 |
| expr_395 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0xd7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e492c | 198 |
| expr_397 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0xd7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e492c | 199 |
| expr_399 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0xd7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e492c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0xd7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e492c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x4048, 4), (const, 0xd7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e492c | 202 |
| expr_405 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xdfe5c8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e492c | 203 |
| expr_407 | ExprNode | (unique, 0x10000288, 8) (register, 0x8, 8) | — | — |
| stmt_408 | StmtNode | call | 0x7e495c | 204 |
| expr_409 | ExprNode | None (ram, 0x7e4978, 8), (unique, 0x10000290, 8), (const, 0x64, 1), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x7e495c | 205 |
| expr_411 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e495c | 206 |
| expr_413 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e495c | 207 |
| expr_415 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8), (const, 0xf2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e495c | 208 |
| expr_417 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4), (const, 0xf2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e495c | 209 |
| expr_419 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1), (const, 0xf2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e495c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e495c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e495c | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e495c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e495c | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e495c | 215 |
| expr_431 | ExprNode | (unique, 0x10000290, 8) (register, 0x4098, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e4960 | 216 |
| expr_433 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e4960 | 217 |
| expr_435 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e4960 | 218 |
| expr_437 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1) | — | — |
| stmt_438 | StmtNode | return | 0x7e4974 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e4974 | 220 |
| expr_441 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e4974 | 221 |
| expr_443 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e4974 | 222 |
| expr_445 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e4974 | 223 |
| expr_447 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e4974 | 224 |
| expr_449 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e4974 | 225 |
| expr_451 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1) | — | — |
| stmt_452 | StmtNode | return | 0x7e4974 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e4974 | 227 |
| expr_455 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e4974 | 228 |
| expr_457 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e4974 | 229 |
| expr_459 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1) | — | — |
| stmt_460 | StmtNode | return | 0x7e4974 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e4974 | 231 |
| expr_463 | ExprNode | (ram, 0xdfe608, 8) (ram, 0xdfe608, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e4974 | 232 |
| expr_465 | ExprNode | (ram, 0xdfe610, 4) (ram, 0xdfe610, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e4974 | 233 |
| expr_467 | ExprNode | (ram, 0xdfe618, 1) (ram, 0xdfe618, 1) | — | — |
| stmt_468 | StmtNode | return | 0x7e4974 | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 7 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 8 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 9 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 10 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 11 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 12 | 0x7e46f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 13 | 0x7e4720 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012b, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7e4720 | if ((unique, 0x30c00, 1)) goto (ram, 0x7e4764, 1) |  | (ram, 0x7e4764, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x7e4720 | (unique, 0x1000012b, 1) = int_and((ram, 0xdfe618, 1), (const, 0x1, 1)) | (unique, 0x1000012b, 1) | (ram, 0xdfe618, 1), (const, 0x1, 1) | inferred |
| 16 | 0x7e472c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000017f, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000017f, 8) | inferred |
| 17 | 0x7e472c | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x33, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x33, 4) | inferred |
| 18 | 0x7e472c | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x33, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x33, 4) | inferred |
| 19 | 0x7e472c | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x33, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x33, 4) | inferred |
| 20 | 0x7e472c | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe618, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xdfe618, 8) | inferred |
| 21 | 0x7e4730 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7e4730 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4764, 1) |  | (ram, 0x7e4764, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7e473c | (ram, 0xdfe608, 8) = copy((const, 0x0, 8)) | (ram, 0xdfe608, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x7e4740 | (ram, 0xdfe610, 4) = copy((const, 0x0, 4)) | (ram, 0xdfe610, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x7e4754 | (ram, 0x326810, 8)((unique, 0x1000012f, 8), (unique, 0x10000147, 8), (unique, 0x10000137, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000012f, 8), (unique, 0x10000147, 8... | inferred |
| 26 | 0x7e4754 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x50, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x50, 4) | inferred |
| 27 | 0x7e4754 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x50, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x50, 4) | inferred |
| 28 | 0x7e4754 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x50, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x50, 4) | inferred |
| 29 | 0x7e4754 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 30 | 0x7e4754 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 31 | 0x7e4754 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 32 | 0x7e4760 | (ram, 0x32b5b0, 8)((unique, 0x10000187, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000187, 8) | inferred |
| 33 | 0x7e4760 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x5a, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x5a, 4) | inferred |
| 34 | 0x7e4760 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x5a, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x7e4760 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x5a, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x5a, 4) | inferred |
| 36 | 0x7e4760 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe618, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xdfe618, 8) | inferred |
| 37 | 0x7e4764 | (ram, 0xdfe608, 8) = phi((ram, 0xdfe608, 8), (ram, 0xdfe608, 8), (ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (ram, 0xdfe608, 8), (ram, 0xdfe608, 8) | inferred |
| 38 | 0x7e4764 | (ram, 0xdfe610, 4) = phi((ram, 0xdfe610, 4), (ram, 0xdfe610, 4), (ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (ram, 0xdfe610, 4), (ram, 0xdfe610, 4) | inferred |
| 39 | 0x7e4764 | (ram, 0xdfe618, 1) = phi((ram, 0xdfe618, 1), (ram, 0xdfe618, 1), (ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (ram, 0xdfe618, 1), (ram, 0xdfe618, 1) | inferred |
| 40 | 0x7e4768 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 41 | 0x7e4768 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x5d, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x5d, 4) | inferred |
| 42 | 0x7e4768 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x5d, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x7e4768 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x5d, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x5d, 4) | inferred |
| 44 | 0x7e476c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7e476c | if ((unique, 0x31600, 1)) goto (ram, 0x7e4960, 1) |  | (ram, 0x7e4960, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x7e4774 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 47 | 0x7e4774 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x62, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x62, 4) | inferred |
| 48 | 0x7e4774 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x62, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x62, 4) | inferred |
| 49 | 0x7e4774 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x62, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x62, 4) | inferred |
| 50 | 0x7e4778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7e4778 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7e4778 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x650, 8) | inferred |
| 53 | 0x7e477c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7e477c | if ((unique, 0x31600, 1)) goto (ram, 0x7e4960, 1) |  | (ram, 0x7e4960, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x7e4784 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 56 | 0x7e4784 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x69, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x69, 4) | inferred |
| 57 | 0x7e4784 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x69, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x69, 4) | inferred |
| 58 | 0x7e4784 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x69, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x69, 4) | inferred |
| 59 | 0x7e4788 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7e4788 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7e4788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x650, 8) | inferred |
| 62 | 0x7e478c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 63 | 0x7e4790 | if ((register, 0x108, 1)) goto (ram, 0x7e4810, 1) |  | (ram, 0x7e4810, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7e4794 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 65 | 0x7e4798 | if ((register, 0x108, 1)) goto (ram, 0x7e4898, 1) |  | (ram, 0x7e4898, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7e479c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 67 | 0x7e47a0 | if ((register, 0x108, 1)) goto (ram, 0x7e4960, 1) |  | (ram, 0x7e4960, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7e47a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7e47a4 | (unique, 0x10000217, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7e47a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7e47a8 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x7e47a8 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x91, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x91, 4) | inferred |
| 73 | 0x7e47a8 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x91, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x91, 4) | inferred |
| 74 | 0x7e47a8 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x91, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x91, 4) | inferred |
| 75 | 0x7e47b8 | (ram, 0x320c40, 8)((register, 0x8, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (con... | inferred |
| 76 | 0x7e47b8 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x97, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x97, 4) | inferred |
| 77 | 0x7e47b8 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x97, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x97, 4) | inferred |
| 78 | 0x7e47b8 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x97, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x97, 4) | inferred |
| 79 | 0x7e47cc | (ram, 0x323730, 8)((unique, 0x1000014f, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x1000014f, 8), (register, 0x8, 8) | inferred |
| 80 | 0x7e47cc | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0xa3, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0xa3, 4) | inferred |
| 81 | 0x7e47cc | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0xa3, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0xa3, 4) | inferred |
| 82 | 0x7e47cc | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0xa3, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0xa3, 4) | inferred |
| 83 | 0x7e47cc | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 84 | 0x7e47d4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 85 | 0x7e47d4 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0xa6, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0xa6, 4) | inferred |
| 86 | 0x7e47d4 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0xa6, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0xa6, 4) | inferred |
| 87 | 0x7e47d4 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0xa6, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0xa6, 4) | inferred |
| 88 | 0x7e47f8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 89 | 0x7e47f8 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3ca3d70a, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 90 | 0x7e47f8 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3d4ccccd, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 91 | 0x7e47fc | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3d8f5c29, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 92 | 0x7e4800 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000157, 8), (unique, 0x10000278, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000157, 8), (unique, 0x10000278, 8) | inferred |
| 93 | 0x7e4800 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 94 | 0x7e4800 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 95 | 0x7e4800 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 96 | 0x7e4800 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0xb9, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0xb9, 4) | inferred |
| 97 | 0x7e4800 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0xb9, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0xb9, 4) | inferred |
| 98 | 0x7e4800 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0xb9, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0xb9, 4) | inferred |
| 99 | 0x7e4800 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb9, 4) | inferred |
| 100 | 0x7e4800 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb9, 4) | inferred |
| 101 | 0x7e4800 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 102 | 0x7e4800 | (unique, 0x10000278, 8) = cast((register, 0x8, 8)) | (unique, 0x10000278, 8) | (register, 0x8, 8) | inferred |
| 103 | 0x7e4808 | (register, 0x4040, 8) = copy((const, 0x3e7be76d, 8)) | (register, 0x4040, 8) | (const, 0x3e7be76d, 8) | inferred |
| 104 | 0x7e480c | branch((ram, 0x7e4878, 1)) |  | (ram, 0x7e4878, 1) | inferred |
| 105 | 0x7e4810 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x7e4810 | (unique, 0x10000227, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e4810 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7e4814 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x7e4814 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x15a, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x15a, 4) | inferred |
| 110 | 0x7e4814 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x15a, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x15a, 4) | inferred |
| 111 | 0x7e4814 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x15a, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x15a, 4) | inferred |
| 112 | 0x7e4824 | (ram, 0x320c40, 8)((register, 0x8, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (con... | inferred |
| 113 | 0x7e4824 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x160, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x160, 4) | inferred |
| 114 | 0x7e4824 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x160, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x160, 4) | inferred |
| 115 | 0x7e4824 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x160, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x160, 4) | inferred |
| 116 | 0x7e4838 | (ram, 0x323730, 8)((unique, 0x1000015f, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x1000015f, 8), (register, 0x8, 8) | inferred |
| 117 | 0x7e4838 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x16c, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x16c, 4) | inferred |
| 118 | 0x7e4838 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x16c, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x16c, 4) | inferred |
| 119 | 0x7e4838 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x16c, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x16c, 4) | inferred |
| 120 | 0x7e4838 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 121 | 0x7e4840 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 122 | 0x7e4840 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x16f, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x16f, 4) | inferred |
| 123 | 0x7e4840 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x16f, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x16f, 4) | inferred |
| 124 | 0x7e4840 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x16f, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x16f, 4) | inferred |
| 125 | 0x7e4864 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 126 | 0x7e4864 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3ca3d70a, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 127 | 0x7e4864 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3d4ccccd, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 128 | 0x7e4868 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3d8f5c29, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 129 | 0x7e486c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000167, 8), (unique, 0x10000270, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000167, 8), (unique, 0x10000270, 8) | inferred |
| 130 | 0x7e486c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 131 | 0x7e486c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 132 | 0x7e486c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 133 | 0x7e486c | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x182, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x182, 4) | inferred |
| 134 | 0x7e486c | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x182, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x182, 4) | inferred |
| 135 | 0x7e486c | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x182, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x182, 4) | inferred |
| 136 | 0x7e486c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x182, 4) | inferred |
| 137 | 0x7e486c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x182, 4) | inferred |
| 138 | 0x7e486c | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 139 | 0x7e486c | (unique, 0x10000270, 8) = cast((register, 0x8, 8)) | (unique, 0x10000270, 8) | (register, 0x8, 8) | inferred |
| 140 | 0x7e4874 | (register, 0x4040, 8) = copy((const, 0xbd5d2f1b, 8)) | (register, 0x4040, 8) | (const, 0xbd5d2f1b, 8) | inferred |
| 141 | 0x7e4878 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 142 | 0x7e4878 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x7e4878 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x7e4878 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x7e4878 | (ram, 0xdfe608, 8) = phi((ram, 0xdfe608, 8), (ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (ram, 0xdfe608, 8) | inferred |
| 146 | 0x7e4878 | (ram, 0xdfe610, 4) = phi((ram, 0xdfe610, 4), (ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (ram, 0xdfe610, 4) | inferred |
| 147 | 0x7e4878 | (ram, 0xdfe618, 1) = phi((ram, 0xdfe618, 1), (ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (ram, 0xdfe618, 1) | inferred |
| 148 | 0x7e488c | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x3d051eb800000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3d051eb800000000, 8) | inferred |
| 149 | 0x7e4890 | (unique, 0x53700, 4) = copy((const, 0x3f4bc6a8, 4)) | (unique, 0x53700, 4) | (const, 0x3f4bc6a8, 4) | inferred |
| 150 | 0x7e4894 | branch((ram, 0x7e491c, 1)) |  | (ram, 0x7e491c, 1) | inferred |
| 151 | 0x7e4898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x7e4898 | (unique, 0x10000237, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7e4898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7e489c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x7e489c | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x11a, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x11a, 4) | inferred |
| 156 | 0x7e489c | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x11a, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x11a, 4) | inferred |
| 157 | 0x7e489c | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x11a, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x11a, 4) | inferred |
| 158 | 0x7e48ac | (ram, 0x320c40, 8)((register, 0x8, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (con... | inferred |
| 159 | 0x7e48ac | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x120, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x120, 4) | inferred |
| 160 | 0x7e48ac | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x120, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x120, 4) | inferred |
| 161 | 0x7e48ac | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x120, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x120, 4) | inferred |
| 162 | 0x7e48c0 | (ram, 0x323730, 8)((unique, 0x1000016f, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x1000016f, 8), (register, 0x8, 8) | inferred |
| 163 | 0x7e48c0 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x12c, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x12c, 4) | inferred |
| 164 | 0x7e48c0 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x12c, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x12c, 4) | inferred |
| 165 | 0x7e48c0 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x12c, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x12c, 4) | inferred |
| 166 | 0x7e48c0 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 167 | 0x7e48c8 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 168 | 0x7e48c8 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x12f, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x12f, 4) | inferred |
| 169 | 0x7e48c8 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x12f, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x12f, 4) | inferred |
| 170 | 0x7e48c8 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x12f, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x12f, 4) | inferred |
| 171 | 0x7e48ec | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 172 | 0x7e48ec | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3ca3d70a, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 173 | 0x7e48ec | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3d4ccccd, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 174 | 0x7e48f0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3d8f5c29, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 175 | 0x7e48f4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000177, 8), (unique, 0x10000280, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000177, 8), (unique, 0x10000280, 8) | inferred |
| 176 | 0x7e48f4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 177 | 0x7e48f4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 178 | 0x7e48f4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 179 | 0x7e48f4 | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0x142, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0x142, 4) | inferred |
| 180 | 0x7e48f4 | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0x142, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0x142, 4) | inferred |
| 181 | 0x7e48f4 | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0x142, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0x142, 4) | inferred |
| 182 | 0x7e48f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x142, 4) | inferred |
| 183 | 0x7e48f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x142, 4) | inferred |
| 184 | 0x7e48f4 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 185 | 0x7e48f4 | (unique, 0x10000280, 8) = cast((register, 0x8, 8)) | (unique, 0x10000280, 8) | (register, 0x8, 8) | inferred |
| 186 | 0x7e4914 | (register, 0x4040, 8) = copy((const, 0xbc8f5c293dc49ba6, 8)) | (register, 0x4040, 8) | (const, 0xbc8f5c293dc49ba6, 8) | inferred |
| 187 | 0x7e4918 | (unique, 0x53700, 4) = copy((const, 0x3f8c49ba, 4)) | (unique, 0x53700, 4) | (const, 0x3f8c49ba, 4) | inferred |
| 188 | 0x7e491c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 189 | 0x7e491c | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x7e491c | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x7e491c | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 192 | 0x7e491c | (register, 0x4048, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (register, 0x4048, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 193 | 0x7e491c | (ram, 0xdfe608, 8) = phi((ram, 0xdfe608, 8), (ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (ram, 0xdfe608, 8) | inferred |
| 194 | 0x7e491c | (ram, 0xdfe610, 4) = phi((ram, 0xdfe610, 4), (ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (ram, 0xdfe610, 4) | inferred |
| 195 | 0x7e491c | (ram, 0xdfe618, 1) = phi((ram, 0xdfe618, 1), (ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (ram, 0xdfe618, 1) | inferred |
| 196 | 0x7e492c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x1000013f, 8), (unique, 0x10000288, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x1000013f, 8), (unique, 0x10000288, 8) | inferred |
| 197 | 0x7e492c | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0xd7, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0xd7, 4) | inferred |
| 198 | 0x7e492c | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0xd7, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0xd7, 4) | inferred |
| 199 | 0x7e492c | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0xd7, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0xd7, 4) | inferred |
| 200 | 0x7e492c | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0xd7, 4) | inferred |
| 201 | 0x7e492c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x4048, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x4048, 4), (const, 0xd7, 4) | inferred |
| 202 | 0x7e492c | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe5c8, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xdfe5c8, 8) | inferred |
| 203 | 0x7e492c | (unique, 0x10000288, 8) = cast((register, 0x8, 8)) | (unique, 0x10000288, 8) | (register, 0x8, 8) | inferred |
| 204 | 0x7e495c | (ram, 0x7e4978, 8)((unique, 0x10000290, 8), (const, 0x64, 1), (const, 0x64, 1), (const, 0x64, 1), (const, 0xff, 1), (VARIABLE, 0x0, 12), (VARIABLE, 0x0, 12)) |  | (ram, 0x7e4978, 8), (unique, 0x10000290, 8), (const, 0x64, 1), (con... | inferred |
| 205 | 0x7e495c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 206 | 0x7e495c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x7e495c | (ram, 0xdfe608, 8) = indirect((ram, 0xdfe608, 8), (const, 0xf2, 4)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8), (const, 0xf2, 4) | inferred |
| 208 | 0x7e495c | (ram, 0xdfe610, 4) = indirect((ram, 0xdfe610, 4), (const, 0xf2, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4), (const, 0xf2, 4) | inferred |
| 209 | 0x7e495c | (ram, 0xdfe618, 1) = indirect((ram, 0xdfe618, 1), (const, 0xf2, 4)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1), (const, 0xf2, 4) | inferred |
| 210 | 0x7e495c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf2, 4) | inferred |
| 211 | 0x7e495c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf2, 4) | inferred |
| 212 | 0x7e495c | (register, 0x5040, 4) = copy((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 213 | 0x7e495c | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 214 | 0x7e495c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 215 | 0x7e495c | (unique, 0x10000290, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000290, 8) | (register, 0x4098, 8) | inferred |
| 216 | 0x7e4960 | (ram, 0xdfe608, 8) = copy((ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8) | inferred |
| 217 | 0x7e4960 | (ram, 0xdfe610, 4) = copy((ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4) | inferred |
| 218 | 0x7e4960 | (ram, 0xdfe618, 1) = copy((ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1) | inferred |
| 219 | 0x7e4974 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x7e4974 | (ram, 0xdfe608, 8) = copy((ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8) | inferred |
| 221 | 0x7e4974 | (ram, 0xdfe610, 4) = copy((ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4) | inferred |
| 222 | 0x7e4974 | (ram, 0xdfe618, 1) = copy((ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1) | inferred |
| 223 | 0x7e4974 | (ram, 0xdfe608, 8) = copy((ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8) | inferred |
| 224 | 0x7e4974 | (ram, 0xdfe610, 4) = copy((ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4) | inferred |
| 225 | 0x7e4974 | (ram, 0xdfe618, 1) = copy((ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1) | inferred |
| 226 | 0x7e4974 | return  |  | (const, 0x0, 8) | inferred |
| 227 | 0x7e4974 | (ram, 0xdfe608, 8) = copy((ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8) | inferred |
| 228 | 0x7e4974 | (ram, 0xdfe610, 4) = copy((ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4) | inferred |
| 229 | 0x7e4974 | (ram, 0xdfe618, 1) = copy((ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1) | inferred |
| 230 | 0x7e4974 | return  |  | (const, 0x0, 8) | inferred |
| 231 | 0x7e4974 | (ram, 0xdfe608, 8) = copy((ram, 0xdfe608, 8)) | (ram, 0xdfe608, 8) | (ram, 0xdfe608, 8) | inferred |
| 232 | 0x7e4974 | (ram, 0xdfe610, 4) = copy((ram, 0xdfe610, 4)) | (ram, 0xdfe610, 4) | (ram, 0xdfe610, 4) | inferred |
| 233 | 0x7e4974 | (ram, 0xdfe618, 1) = copy((ram, 0xdfe618, 1)) | (ram, 0xdfe618, 1) | (ram, 0xdfe618, 1) | inferred |
| 234 | 0x7e4974 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7e46f8\n0x7e4720"]
    BB1["Block 1\n0x7e4724\n0x7e4730"]
    BB2["Block 2\n0x7e4734\n0x7e4760"]
    BB3["Block 3\n0x7e4764\n0x7e476c"]
    BB4["Block 4\n0x7e4960\n0x7e4974"]
    BB5["Block 5\n0x7e4770\n0x7e477c"]
    BB6["Block 6\n0x7e4960\n0x7e4974"]
    BB7["Block 7\n0x7e4780\n0x7e4790"]
    BB8["Block 8\n0x7e4810\n0x7e4874"]
    BB9["Block 9\n0x7e4794\n0x7e4798"]
    BB10["Block 10\n0x7e479c\n0x7e47a0"]
    BB11["Block 11\n0x7e4960\n0x7e4974"]
    BB12["Block 12\n0x7e47a4\n0x7e480c"]
    BB13["Block 13\n0x7e4878\n0x7e4894"]
    BB14["Block 14\n0x7e4898\n0x7e4918"]
    BB15["Block 15\n0x7e491c\n0x7e4974"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e46f8 | 0x7e4720 | 0 | 2 |
| 1 | 0x7e4724 | 0x7e4730 | 1 | 2 |
| 2 | 0x7e4734 | 0x7e4760 | 1 | 1 |
| 3 | 0x7e4764 | 0x7e476c | 3 | 2 |
| 4 | 0x7e4960 | 0x7e4974 | 1 | 0 |
| 5 | 0x7e4770 | 0x7e477c | 1 | 2 |
| 6 | 0x7e4960 | 0x7e4974 | 1 | 0 |
| 7 | 0x7e4780 | 0x7e4790 | 1 | 2 |
| 8 | 0x7e4810 | 0x7e4874 | 1 | 1 |
| 9 | 0x7e4794 | 0x7e4798 | 1 | 2 |
| 10 | 0x7e479c | 0x7e47a0 | 1 | 2 |
| 11 | 0x7e4960 | 0x7e4974 | 1 | 0 |
| 12 | 0x7e47a4 | 0x7e480c | 1 | 1 |
| 13 | 0x7e4878 | 0x7e4894 | 2 | 1 |
| 14 | 0x7e4898 | 0x7e4918 | 1 | 1 |
| 15 | 0x7e491c | 0x7e4974 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7e46f8\n0x7e4723"]
    BB1["Block 1\n0x7e4724\n0x7e4733"]
    BB2["Block 2\n0x7e4734\n0x7e4763"]
    BB3["Block 3\n0x7e4764\n0x7e476f"]
    BB4["Block 4\n0x7e4770\n0x7e477f"]
    BB5["Block 5\n0x7e4780\n0x7e4793"]
    BB6["Block 6\n0x7e4794\n0x7e479b"]
    BB7["Block 7\n0x7e479c\n0x7e47a3"]
    BB8["Block 8\n0x7e47a4\n0x7e480f"]
    BB9["Block 9\n0x7e4810\n0x7e4877"]
    BB10["Block 10\n0x7e4878\n0x7e4897"]
    BB11["Block 11\n0x7e4898\n0x7e491b"]
    BB12["Block 12\n0x7e491c\n0x7e495f"]
    BB13["Block 13\n0x7e4960\n0x7e4977"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e46f8 | 0x7e4723 | 11 |
| 1 | 0x7e4724 | 0x7e4733 | 4 |
| 2 | 0x7e4734 | 0x7e4763 | 12 |
| 3 | 0x7e4764 | 0x7e476f | 3 |
| 4 | 0x7e4770 | 0x7e477f | 4 |
| 5 | 0x7e4780 | 0x7e4793 | 5 |
| 6 | 0x7e4794 | 0x7e479b | 2 |
| 7 | 0x7e479c | 0x7e47a3 | 2 |
| 8 | 0x7e47a4 | 0x7e480f | 27 |
| 9 | 0x7e4810 | 0x7e4877 | 26 |
| 10 | 0x7e4878 | 0x7e4897 | 8 |
| 11 | 0x7e4898 | 0x7e491b | 33 |
| 12 | 0x7e491c | 0x7e495f | 17 |
| 13 | 0x7e4960 | 0x7e4977 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 3 | 11 |
| 10 | 12 |
| 7 | 13 |
| 9 | 14 |
| 7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWeaponType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x7e4978, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWeaponStreak["AddWeaponStreak"]
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    AddWeaponStreak -->|"call"| __cxa_guard_acquire_callee
    __cxa_atexit_callee["__cxa_atexit"]
    AddWeaponStreak -->|"call"| __cxa_atexit_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    AddWeaponStreak -->|"call"| __cxa_guard_release_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddWeaponStreak -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddWeaponStreak -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddWeaponStreak -->|"call"| FindPlayerPed_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    AddWeaponStreak -->|"call"| RwFrameGetLTM_callee
    CMatrix_callee["CMatrix"]
    AddWeaponStreak -->|"call"| CMatrix_callee
    operator__callee["operator="]
    AddWeaponStreak -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    AddWeaponStreak -->|"call"| _CMatrix_callee
    operator__callee["operator*"]
    AddWeaponStreak -->|"call"| operator__callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    AddWeaponStreak -->|"call"| RwFrameGetLTM_callee
    CMatrix_callee["CMatrix"]
    AddWeaponStreak -->|"call"| CMatrix_callee
    operator__callee["operator="]
    AddWeaponStreak -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    AddWeaponStreak -->|"call"| _CMatrix_callee
    operator__callee["operator*"]
    AddWeaponStreak -->|"call"| operator__callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    AddWeaponStreak -->|"call"| RwFrameGetLTM_callee
    CMatrix_callee["CMatrix"]
    AddWeaponStreak -->|"call"| CMatrix_callee
    operator__callee["operator="]
    AddWeaponStreak -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    AddWeaponStreak -->|"call"| _CMatrix_callee
    operator__callee["operator*"]
    AddWeaponStreak -->|"call"| operator__callee
    operator__callee["operator*"]
    AddWeaponStreak -->|"call"| operator__callee
    RegisterStreak_callee["RegisterStreak"]
    AddWeaponStreak -->|"call"| RegisterStreak_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7e472c` | No | Yes | __cxa_guard_acquire |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x7e4754` | No | Yes | __cxa_atexit |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7e4760` | No | Yes | __cxa_guard_release |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e4768` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e4774` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e4784` | No | Yes | FindPlayerPed |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7e47a8` | No | Yes | RwFrameGetLTM |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7e47b8` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7e47cc` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e47d4` | No | Yes | ~CMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7e4800` | No | Yes | operator* |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7e4814` | No | Yes | RwFrameGetLTM |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7e4824` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7e4838` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e4840` | No | Yes | ~CMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7e486c` | No | Yes | operator* |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7e489c` | No | Yes | RwFrameGetLTM |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7e48ac` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7e48c0` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e48c8` | No | Yes | ~CMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7e48f4` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7e492c` | No | Yes | operator* |
| `RegisterStreak` | `CMotionBlurStreaks` | `0x7e4978` | `0x7e495c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886bc0` | — | — | INDIRECTION | No | Yes |
| `0x90c280` | — | — | DATA | No | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

