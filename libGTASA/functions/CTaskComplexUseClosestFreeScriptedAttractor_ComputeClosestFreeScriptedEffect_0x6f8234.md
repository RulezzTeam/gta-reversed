# Function: `ComputeClosestFreeScriptedEffect`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8234` |
| **Signature** | `C2dEffect * ComputeClosestFreeScriptedEffect(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * ped)` |
| **Return Type** | `C2dEffect *` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x6f8234` .. `0x6f83df` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5867
DWARF DIE: ee391c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: C2dEffect * ComputeClosestFreeScriptedEffect(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8234
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: C2dEffect * ComputeClosestFreeScriptedEffect(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x327570 | CMatrix
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasEmptySlot @ 0x32b4d0 | CPedAttractorManager
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5867
   DWARF DIE: ee391c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: C2dEffect *
   ComputeClosestFreeScriptedEffect(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * ped)
    */

C2dEffect * __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect
          (CTaskComplexUseClosestFreeScriptedAttractor *this,CPed *ped)

{
  C2dEffect *pEffect;
  CSimpleTransform *pCVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  CPedAttractorManager *this_00;
  CMatrix *pCVar5;
  C2dEffect *pCVar6;
  C2dEffect *pCVar7;
  long lVar8;
  int *piVar9;
  bool *pbVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  CMatrix CStack_c0;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: float fMin2@[???]
                       Unresolved local var: C2dEffect * pClosest@[???] */
  fVar17 = 3.4028235e+38;
  pbVar10 = CScripted2dEffects::ms_activated;
  lVar8 = 0;
  piVar9 = CScripted2dEffects::ms_userLists[0].m_userTypesByPedType;
  pCVar6 = (C2dEffect *)0x0;
  do {
    pCVar7 = pCVar6;
    if (*pbVar10 != false) {
                    /* Begin: inline bool IsUserModel(CEffectUserList * this, int iModelIndex) */
      if (*(bool *)(piVar9 + 4) != false) {
        sVar3 = (ped->super_CPhysical).super_CEntity.m_nModelIndex;
        if ((((CEffectUserList *)(piVar9 + -4))->m_userTypes[0] != (int)sVar3) &&
           (piVar9[-3] != (int)sVar3)) {
                    /* Begin: inline bool IsUserType(CEffectUserList * this, int iPedType) */
          if (((piVar9[-2] != (int)sVar3) && (piVar9[-1] != (int)sVar3)) &&
             ((((iVar2 = ped->m_nPedType, ((CEffectUserList *)(piVar9 + -4))->m_userTypes[0] != -2
                || (*piVar9 != iVar2)) && ((piVar9[-3] != -2 || (piVar9[1] != iVar2)))) &&
              (((piVar9[-2] != -2 || (piVar9[2] != iVar2)) &&
               ((piVar9[-1] != -2 || (piVar9[3] != iVar2)))))))) goto LAB_006f83a4;
        }
      }
                    /* Begin: lexical_block_4
                       Unresolved local var: float f2@[???]
                       Unresolved local var: C2dEffect * pEffect@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pEffect = (C2dEffect *)((long)&CScripted2dEffects::ms_effects[0].m_posn.super_RwV3d.x + lVar8)
      ;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar13 = *(undefined8 *)
                ((long)&CScripted2dEffects::ms_effects[0].m_posn.super_RwV3d.y + lVar8);
      pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      uVar15 = (pCVar1->m_translate).super_RwV3d.y;
      uVar16 = (pCVar1->m_translate).super_RwV3d.z;
      fVar12 = (float)uVar15 - (float)uVar13;
      fVar14 = (float)uVar16 - (float)((ulong)uVar13 >> 0x20);
      fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pEffect->m_posn).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = fVar12 * fVar12 + fVar11 * fVar11 + fVar14 * fVar14;
      if (fVar11 < fVar17) {
                    /* Begin: lexical_block_4_3 - Disjoint
                       Unresolved local var: CMatrix identity@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
        CStack_c0.m_pRwMat = (RwMatrix *)0x0;
        CStack_c0.m_owner = 0;
        CMatrix::SetScale(&CStack_c0,1.0);
        this_00 = GetPedAttractorManager();
        bVar4 = CPedAttractorManager::HasEmptySlot(this_00,pEffect,(CEntity *)0x0);
        pCVar7 = pEffect;
        if (!bVar4) {
          pCVar7 = pCVar6;
          fVar11 = fVar17;
        }
        fVar17 = fVar11;
        CMatrix::~CMatrix(&CStack_c0);
      }
    }
LAB_006f83a4:
    lVar8 = lVar8 + 0x40;
    pbVar10 = pbVar10 + 1;
    piVar9 = piVar9 + 9;
    pCVar6 = pCVar7;
    if (lVar8 == 0x1000) {
      return pCVar7;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8234` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f8234` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f826c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f8270` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f827c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6f8280` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6f8284` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f8284` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f8284` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f8284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f8288` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f8288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f828c` | **COPY** | `(unique, 0x100002e8, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 13 | `0x6f8290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 14 | `0x6f8290` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002e8, 8), (unique, 0x100002f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6f8290` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6f8290` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6f8290` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f8290` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6f8294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x6f8294` | **CBRANCH** | `` | `(ram, 0x6f83a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6f8294` | **COPY** | `(unique, 0x100002c8, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 22 | `0x6f8298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 23 | `0x6f8298` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f8298` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 25 | `0x6f829c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x6f829c` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f82a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x6f82a0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f82a0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f82a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000190, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f82a4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 32 | `0x6f82a4` | **PTRADD** | `(unique, 0x1000030c, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f82a4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f82a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 35 | `0x6f82a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 36 | `0x6f82a8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6f82ac` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6f82b0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 39 | `0x6f82b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f82b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 41 | `0x6f82b8` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6f82bc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x6f82bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6f82c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6f82c0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6f82c4` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6f82c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 48 | `0x6f82c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6f82cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6f82d0` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f82d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6f82d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f82d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6f82dc` | **CBRANCH** | `` | `(ram, 0x6f82ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6f82e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 56 | `0x6f82e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 57 | `0x6f82e8` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6f82ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 59 | `0x6f82f0` | **CBRANCH** | `` | `(ram, 0x6f8300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6f82f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6f82f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6f82f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 63 | `0x6f82fc` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6f8300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 65 | `0x6f8304` | **CBRANCH** | `` | `(ram, 0x6f8314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6f8308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6f8308` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6f830c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 69 | `0x6f8310` | **CBRANCH** | `` | `(ram, 0x6f8328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6f8314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 71 | `0x6f8318` | **CBRANCH** | `` | `(ram, 0x6f83a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6f831c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6f831c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6f8320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 75 | `0x6f8324` | **CBRANCH** | `` | `(ram, 0x6f83a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6f8328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6f8328` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f8328` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f8328` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f8328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f832c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f832c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f832c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f832c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f832c` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (register, 0x40b0, 8)` | Integer addition |
| 86 | `0x6f832c` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 87 | `0x6f832c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 88 | `0x6f8330` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 89 | `0x6f8330` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f8330` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f8330` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f8330` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f8330` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (register, 0x40b0, 8)` | Integer addition |
| 94 | `0x6f8330` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 95 | `0x6f8330` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 96 | `0x6f8334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 97 | `0x6f8334` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f8334` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f8334` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f8338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f833c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6f8340` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6f8340` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b8, 8), (unique, 0x100002c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6f8340` | **COPY** | `(unique, 0x100002b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 105 | `0x6f8340` | **COPY** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000334, 8)` | Direct copy/assignment of a value |
| 106 | `0x6f8340` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x6f8344` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f8344` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6f8344` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f8344` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f8344` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f8344` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f8344` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 114 | `0x6f8344` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 115 | `0x6f8348` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 116 | `0x6f8348` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f8348` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f8348` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f834c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000344, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 120 | `0x6f834c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000348, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 121 | `0x6f834c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x6f834c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100002a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x6f834c` | **INT_RIGHT** | `(unique, 0x100002a0, 8)` | `(unique, 0x1000033c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x6f834c` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 125 | `0x6f834c` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 126 | `0x6f834c` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 127 | `0x6f8350` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 128 | `0x6f8354` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x6f8354` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 130 | `0x6f8358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x6f8358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x6f8360` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 133 | `0x6f8364` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 134 | `0x6f8368` | **CBRANCH** | `` | `(ram, 0x6f83a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6f8374` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x6f8378` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x6f837c` | **CALL** | `` | `(ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4)` | Direct function call |
| 138 | `0x6f837c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6f837c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6f8380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 141 | `0x6f8380` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6f8380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6f838c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 144 | `0x6f838c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6f838c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6f8398` | **CBRANCH** | `` | `(ram, 0x6f839c, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6f8398` | **BOOL_NEGATE** | `(unique, 0x10000071, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 148 | `0x6f8398` | **COPY** | `(unique, 0x100002a8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 149 | `0x6f8398` | **COPY** | `(unique, 0x100002f8, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 150 | `0x6f839c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a8, 8), (unique, 0x100002b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6f839c` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6f839c` | **COPY** | `(unique, 0x100002b0, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 153 | `0x6f839c` | **COPY** | `(unique, 0x100002fc, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 154 | `0x6f839c` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x10000300, 4)` | Direct copy/assignment of a value |
| 155 | `0x6f83a0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 156 | `0x6f83a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6f83a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6f83a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 159 | `0x6f83a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002c8, 8), (unique, 0x100002c8, 8), (unique, 0x100002c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6f83a4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6f83a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6f83ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer equality comparison (==) |
| 163 | `0x6f83b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6f83b4` | **CBRANCH** | `` | `(ram, 0x6f8290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6f83b4` | **COPY** | `(unique, 0x100002f0, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 166 | `0x6f83b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 167 | `0x6f83dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x5024, 4) | ? | — | 304 | 314 | 10 |
| uVar13 | (register, 0x5020, 8) | ? | — | 261 | 1280 | 1019 |
| uVar16 | (register, 0x5064, 4) | ? | — | 1258 | 1282 | 24 |
| uVar15 | (register, 0x5060, 4) | ? | — | 1257 | 1281 | 24 |
| fVar17 | (unique, 0x10000074, 4) | ? | — | 1036 | 1272 | 236 |
| fVar17 | (register, 0x5120, 4) | ? | — | 1035 | 1271 | 236 |
| fVar17 | (register, 0x5120, 4) | ? | — | 51 | 1035 | 984 |
| fVar17 | (register, 0x5120, 4) | ? | — | 1035 | 1036 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 350 | 1077 | 727 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1077 | 1078 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1078 | 1079 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1079 | 1080 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1080 | 1080 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 1193 | 1207 | 14 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 558 | 1253 | 695 |
| pCVar1 | (unique, 0x100002b8, 8) | ? | — | 558 | 1262 | 704 |
| pCVar1 | (unique, 0x100002c0, 8) | ? | — | 558 | 1263 | 705 |
| pEffect | (unique, 0x24100, 8) | ? | — | 361 | 1276 | 915 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 93 | 717 | 624 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 148 | 244 | 96 |
| this_00 | (register, 0x4000, 8) | ? | — | 357 | 361 | 4 |
| bVar4 | (register, 0x4000, 1) | ? | — | 361 | 1183 | 822 |
| pCVar6 | (unique, 0x100002e8, 8) | ? | — | 792 | 1268 | 476 |
| pCVar6 | (unique, 0x100002f0, 8) | ? | — | 792 | 1269 | 477 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 792 | 1264 | 472 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 252 | 1213 | 961 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 393 | 795 | 402 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 393 | 1244 | 851 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 61 | 795 | 734 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 556 | 791 | 235 |
| pCVar7 | (unique, 0x100002a8, 8) | ? | — | 556 | 1260 | 704 |
| pCVar7 | (unique, 0x100002b0, 8) | ? | — | 556 | 1261 | 705 |
| pCVar7 | (unique, 0x100002c8, 8) | ? | — | 791 | 1264 | 473 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 424 | 1269 | 845 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 400 | 797 | 397 |
| pbVar10 | (register, 0x40c8, 8) | ? | — | 83 | 797 | 714 |
| pbVar10 | (register, 0x40c8, 8) | ? | — | 57 | 797 | 740 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 796 | 1195 | 399 |
| piVar9 | (unique, 0x23700, 8) | ? | — | 796 | 1217 | 421 |
| piVar9 | (register, 0x40c0, 8) | ? | — | 163 | 1217 | 1054 |
| fVar12 | (register, 0x5020, 4) | ? | — | 303 | 313 | 10 |
| fVar11 | (unique, 0x100002f8, 4) | ? | — | 1186 | 1270 | 84 |
| fVar11 | (unique, 0x100002fc, 4) | ? | — | 1186 | 1271 | 85 |
| fVar11 | (unique, 0x10000300, 4) | ? | — | 1186 | 1272 | 86 |
| fVar11 | (register, 0x5000, 4) | ? | — | 308 | 318 | 10 |
| fVar11 | (register, 0x5140, 4) | ? | — | 325 | 1270 | 945 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5120, 4) | 0x6f8290 | FLOAT_LESS@0x6f8364, COPY@0x6f839c, MULTIEQUAL@0x6f83a4, MULTIEQUAL@0x6f83a4, MULTIEQUA... |
| fVar17 | (register, 0x5120, 4) | 0x6f83a4 | MULTIEQUAL@0x6f8290 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6f8340 | PTRSUB@0x6f8344, PTRSUB@0x6f8344, PTRSUB@0x6f8348 |
| pCVar6 | (register, 0x4098, 8) | 0x6f8290 | COPY@0x6f8294, COPY@0x6f839c |
| lVar8 | (register, 0x40b0, 8) | 0x6f8290 | INT_ADD@0x6f832c, INT_ADD@0x6f8330, INT_ADD@0x6f83a4 |
| pCVar7 | (unique, 0x3b500, 8) | 0x6f839c | MULTIEQUAL@0x6f83a4 |
| pCVar7 | (register, 0x4098, 8) | 0x6f83a4 | COPY@0x6f83b4, COPY@0x6f83b8 |
| pbVar10 | (register, 0x40c8, 8) | 0x6f8290 | LOAD@0x6f8290, PTRADD@0x6f83a8 |
| piVar9 | (register, 0x40c0, 8) | 0x6f8290 | PTRADD@0x6f8298, PTRADD@0x6f82a4, PTRADD@0x6f82b0, PTRADD@0x6f82bc, PTRADD@0x6f82c8, LO... |
| fVar11 | (unique, 0x10000300, 4) | 0x6f839c | COPY@0x6f839c |

### SSA Def-Use Graph

Nodes: 47 | Edges: 130

## Decompiler AST

Nodes: 360 | Edges: 359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8234 | — |
| block_1 | BlockNode | B1 | 0x6f8290 | — |
| block_2 | BlockNode | B2 | 0x6f8298 | — |
| block_3 | BlockNode | B3 | 0x6f82a0 | — |
| block_4 | BlockNode | B4 | 0x6f82b0 | — |
| block_5 | BlockNode | B5 | 0x6f82bc | — |
| block_6 | BlockNode | B6 | 0x6f82c8 | — |
| block_7 | BlockNode | B7 | 0x6f82d4 | — |
| block_8 | BlockNode | B8 | 0x6f82e0 | — |
| block_9 | BlockNode | B9 | 0x6f82ec | — |
| block_10 | BlockNode | B10 | 0x6f82f4 | — |
| block_11 | BlockNode | B11 | 0x6f8300 | — |
| block_12 | BlockNode | B12 | 0x6f8308 | — |
| block_13 | BlockNode | B13 | 0x6f8314 | — |
| block_14 | BlockNode | B14 | 0x6f831c | — |
| block_15 | BlockNode | B15 | 0x6f8328 | — |
| block_16 | BlockNode | B16 | 0x6f8340 | — |
| block_17 | BlockNode | B17 | 0x6f8340 | — |
| block_18 | BlockNode | B18 | 0x6f836c | — |
| block_19 | BlockNode | B19 | 0x6f8398 | — |
| block_20 | BlockNode | B20 | 0x6f839c | — |
| block_21 | BlockNode | B21 | 0x6f83a4 | — |
| block_22 | BlockNode | B22 | 0x6f83b8 | — |
| stmt_0 | StmtNode | assignment | 0x6f8234 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8234 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f826c | 2 |
| expr_5 | ExprNode | (register, 0x5120, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8270 | 3 |
| expr_7 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0xdc0a04, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f827c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f8280 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8284 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8284 | 7 |
| expr_15 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8284 | 8 |
| expr_17 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f8284 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f8288 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f8288 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000078, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f828c | 12 |
| expr_25 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f8290 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8290 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x100002e8, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f8290 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f8290 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8290 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f8290 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8294 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6f8294 | 20 |
| expr_41 | ExprNode | None (ram, 0x6f83a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8294 | 21 |
| expr_43 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f8298 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000304, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f8298 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f8298 | 24 |
| expr_49 | ExprNode | (unique, 0x10000304, 8) (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f829c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6f829c | 26 |
| expr_53 | ExprNode | None (ram, 0x6f8328, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6f82a0 | 27 |
| expr_55 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f82a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f82a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f82a0 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000190, 8), (const, 0x32, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f82a4 | 31 |
| expr_63 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f82a4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000030c, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x6f82a4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f82a4 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f82a8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f82a8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x6f82ac | 37 |
| expr_75 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6f82b0 | 38 |
| expr_77 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f82b0 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_80 | StmtNode | assignment | 0x6f82b4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6f82b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6f82bc | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f82bc | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_88 | StmtNode | assignment | 0x6f82c0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f82c0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x6f82c4 | 46 |
| expr_93 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6f82c8 | 47 |
| expr_95 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f82c8 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_98 | StmtNode | assignment | 0x6f82cc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6f82d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6f82d4 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f82d4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f82d8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6f82dc | 54 |
| expr_109 | ExprNode | None (ram, 0x6f82ec, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6f82e0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f82e4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6f82e8 | 57 |
| expr_115 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f82ec | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6f82f0 | 59 |
| expr_119 | ExprNode | None (ram, 0x6f8300, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6f82f4 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f82f4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f82f8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6f82fc | 63 |
| expr_127 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f8300 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6f8304 | 65 |
| expr_131 | ExprNode | None (ram, 0x6f8314, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6f8308 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f8308 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f830c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6f8310 | 69 |
| expr_139 | ExprNode | None (ram, 0x6f8328, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f8314 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6f8318 | 71 |
| expr_143 | ExprNode | None (ram, 0x6f83a4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6f831c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f831c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f8320 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6f8324 | 75 |
| expr_151 | ExprNode | None (ram, 0x6f83a4, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6f8328 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f8328 | 77 |
| expr_155 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f8328 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f8328 | 79 |
| expr_159 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f8328 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f832c | 81 |
| expr_163 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xdc14c8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f832c | 82 |
| expr_165 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f832c | 83 |
| expr_167 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f832c | 84 |
| expr_169 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f832c | 85 |
| expr_171 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (register, 0x40b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f832c | 86 |
| expr_173 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000220, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f832c | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6f8330 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f8330 | 89 |
| expr_179 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xdc14c8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f8330 | 90 |
| expr_181 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f8330 | 91 |
| expr_183 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f8330 | 92 |
| expr_185 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f8330 | 93 |
| expr_187 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (register, 0x40b0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f8330 | 94 |
| expr_189 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000238, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f8330 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6f8334 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f8334 | 97 |
| expr_195 | ExprNode | (unique, 0x10000140, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f8334 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f8334 | 99 |
| expr_199 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f8338 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f833c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6f8340 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f8340 | 103 |
| expr_207 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b8, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f8340 | 104 |
| expr_209 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f8340 | 105 |
| expr_211 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000334, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f8340 | 106 |
| expr_213 | ExprNode | (unique, 0x10000334, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f8344 | 107 |
| expr_215 | ExprNode | (unique, 0x10000270, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f8344 | 108 |
| expr_217 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f8344 | 109 |
| expr_219 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f8344 | 110 |
| expr_221 | ExprNode | (unique, 0x10000288, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f8344 | 111 |
| expr_223 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f8344 | 112 |
| expr_225 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6f8344 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6f8344 | 114 |
| expr_229 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6f8348 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f8348 | 116 |
| expr_233 | ExprNode | (unique, 0x10000160, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f8348 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f8348 | 118 |
| expr_237 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f834c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x10000344, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f834c | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (unique, 0x10000348, 4), (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f834c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f834c | 122 |
| expr_245 | ExprNode | (register, 0x5024, 4) (unique, 0x100002a0, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f834c | 123 |
| expr_247 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x1000033c, 8), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f834c | 124 |
| expr_249 | ExprNode | (unique, 0x1000033c, 8) (register, 0x5020, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f834c | 125 |
| expr_251 | ExprNode | (unique, 0x10000344, 4) (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f834c | 126 |
| expr_253 | ExprNode | (unique, 0x10000348, 4) (register, 0x5064, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f8350 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f8354 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f8354 | 129 |
| expr_259 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f8358 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f8358 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f8360 | 132 |
| expr_265 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f8364 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6f8368 | 134 |
| expr_269 | ExprNode | None (ram, 0x6f83a4, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f8374 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f8378 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | call | 0x6f837c | 137 |
| expr_275 | ExprNode | None (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f837c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x163, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f837c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | — | — |
| stmt_280 | StmtNode | call | 0x6f8380 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f8380 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f8380 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x165, 4) | — | — |
| stmt_286 | StmtNode | call | 0x6f838c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 1) (ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_288 | StmtNode | assignment | 0x6f838c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x169, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f838c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x169, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6f8398 | 146 |
| expr_293 | ExprNode | None (ram, 0x6f839c, 1), (unique, 0x10000071, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f8398 | 147 |
| expr_295 | ExprNode | (unique, 0x10000071, 1) (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f8398 | 148 |
| expr_297 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f8398 | 149 |
| expr_299 | ExprNode | (unique, 0x100002f8, 4) (register, 0x5140, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f839c | 150 |
| expr_301 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f839c | 151 |
| expr_303 | ExprNode | (unique, 0x10000300, 4) (unique, 0x100002f8, 4), (unique, 0x100002fc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f839c | 152 |
| expr_305 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4098, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f839c | 153 |
| expr_307 | ExprNode | (unique, 0x100002fc, 4) (register, 0x5120, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f839c | 154 |
| expr_309 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000300, 4) | — | — |
| stmt_310 | StmtNode | call | 0x6f83a0 | 155 |
| expr_311 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f83a0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x185, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f83a0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f83a4 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f83a4 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (unique, 0x100002c8, 8), (unique, 0x100002c8, 8), (uniq... | — | — |
| stmt_320 | StmtNode | assignment | 0x6f83a4 | 160 |
| expr_321 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_322 | StmtNode | assignment | 0x6f83a8 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f83ac | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f83b0 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6f83b4 | 164 |
| expr_329 | ExprNode | None (ram, 0x6f8290, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f83b4 | 165 |
| expr_331 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4098, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f83b8 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_334 | StmtNode | return | 0x6f83dc | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8234 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x6f8234 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x6f826c | (register, 0x5120, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5120, 4) | (const, 0x7f7fffff, 4) | inferred |
| 3 | 0x6f8270 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a04, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0xdc0a04, 8) | inferred |
| 4 | 0x6f827c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6f8280 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6f8284 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f8284 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f8284 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f8284 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6f8288 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 11 | 0x6f8288 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000078, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6f828c | (unique, 0x100002e8, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002e8, 8) | (register, 0x4098, 8) | inferred |
| 13 | 0x6f8290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 14 | 0x6f8290 | (register, 0x4098, 8) = phi((unique, 0x100002e8, 8), (unique, 0x100002f0, 8)) | (register, 0x4098, 8) | (unique, 0x100002e8, 8), (unique, 0x100002f0, 8) | inferred |
| 15 | 0x6f8290 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6f8290 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6f8290 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x6f8290 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 19 | 0x6f8294 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x6f8294 | if ((unique, 0x31500, 1)) goto (ram, 0x6f83a4, 1) |  | (ram, 0x6f83a4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x6f8294 | (unique, 0x100002c8, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002c8, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x6f8298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 23 | 0x6f8298 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6f8298 | (unique, 0x10000304, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000304, 8) | (unique, 0xbc00, 8) | inferred |
| 25 | 0x6f829c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6f829c | if ((unique, 0x31500, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x6f82a0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x6f82a0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f82a0 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f82a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000190, 8), (const, 0x32, 8) | inferred |
| 31 | 0x6f82a4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 32 | 0x6f82a4 | (unique, 0x1000030c, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1000030c, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6f82a4 | (unique, 0x100001a0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f82a4 | (unique, 0xcb00, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030c, 8) | inferred |
| 35 | 0x6f82a8 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x6f82a8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 37 | 0x6f82ac | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6f82b0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 39 | 0x6f82b0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6f82b4 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 41 | 0x6f82b8 | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6f82bc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x6f82bc | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6f82c0 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 45 | 0x6f82c0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x6f82c4 | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6f82c8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 48 | 0x6f82c8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6f82cc | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4048, 4) | inferred |
| 50 | 0x6f82d0 | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6f82d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6f82d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 53 | 0x6f82d8 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 54 | 0x6f82dc | if ((register, 0x108, 1)) goto (ram, 0x6f82ec, 1) |  | (ram, 0x6f82ec, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6f82e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 56 | 0x6f82e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x6f82e8 | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6f82ec | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 59 | 0x6f82f0 | if ((register, 0x108, 1)) goto (ram, 0x6f8300, 1) |  | (ram, 0x6f8300, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6f82f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6f82f4 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6f82f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x6f82fc | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6f8300 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 65 | 0x6f8304 | if ((register, 0x108, 1)) goto (ram, 0x6f8314, 1) |  | (ram, 0x6f8314, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6f8308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6f8308 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 68 | 0x6f830c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x6f8310 | if ((register, 0x108, 1)) goto (ram, 0x6f8328, 1) |  | (ram, 0x6f8328, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6f8314 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xfffffffe, 4) | inferred |
| 71 | 0x6f8318 | if ((register, 0x108, 1)) goto (ram, 0x6f83a4, 1) |  | (ram, 0x6f83a4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6f831c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6f831c | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6f8320 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 75 | 0x6f8324 | if ((register, 0x108, 1)) goto (ram, 0x6f83a4, 1) |  | (ram, 0x6f83a4, 1), (register, 0x108, 1) | inferred |
| 76 | 0x6f8328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6f8328 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f8328 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6f8328 | (unique, 0x10000210, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6f8328 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6f832c | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xdc14c8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xdc14c8, 8) | inferred |
| 82 | 0x6f832c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f832c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6f832c | (unique, 0x10000220, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f832c | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (register, 0x40b0, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (register, 0x40b0, 8) | exact |
| 86 | 0x6f832c | (unique, 0x10000314, 8) = cast((unique, 0x10000220, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000220, 8) | inferred |
| 87 | 0x6f832c | (unique, 0x24100, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000031c, 8) | inferred |
| 88 | 0x6f8330 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 89 | 0x6f8330 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xdc14c8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xdc14c8, 8) | inferred |
| 90 | 0x6f8330 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f8330 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f8330 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6f8330 | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (register, 0x40b0, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (register, 0x40b0, 8) | exact |
| 94 | 0x6f8330 | (unique, 0x10000324, 8) = cast((unique, 0x10000238, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000238, 8) | inferred |
| 95 | 0x6f8330 | (unique, 0xcb00, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032c, 8) | inferred |
| 96 | 0x6f8334 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 97 | 0x6f8334 | (unique, 0x10000140, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f8334 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6f8334 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f8338 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 101 | 0x6f833c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6f8340 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 103 | 0x6f8340 | (unique, 0x3b500, 8) = phi((unique, 0x100002b8, 8), (unique, 0x100002c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b8, 8), (unique, 0x100002c0, 8) | inferred |
| 104 | 0x6f8340 | (unique, 0x100002b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b8, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x6f8340 | (unique, 0x100002c0, 8) = copy((unique, 0x10000334, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000334, 8) | inferred |
| 106 | 0x6f8340 | (unique, 0x10000334, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000334, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x6f8344 | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6f8344 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6f8344 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6f8344 | (unique, 0x10000288, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6f8344 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f8344 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6f8344 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 114 | 0x6f8344 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 115 | 0x6f8348 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 116 | 0x6f8348 | (unique, 0x10000160, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6f8348 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6f8348 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6f834c | (register, 0x5020, 4) = float_sub((unique, 0x10000344, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000344, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x6f834c | (register, 0x5024, 4) = float_sub((unique, 0x10000348, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (unique, 0x10000348, 4), (register, 0x5024, 4) | inferred |
| 121 | 0x6f834c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6f834c | (register, 0x5024, 4) = subpiece((unique, 0x100002a0, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100002a0, 8), (const, 0x0, 4) | inferred |
| 123 | 0x6f834c | (unique, 0x100002a0, 8) = int_right((unique, 0x1000033c, 8), (const, 0x20, 4)) | (unique, 0x100002a0, 8) | (unique, 0x1000033c, 8), (const, 0x20, 4) | inferred |
| 124 | 0x6f834c | (unique, 0x1000033c, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000033c, 8) | (register, 0x5020, 8) | inferred |
| 125 | 0x6f834c | (unique, 0x10000344, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000344, 4) | (register, 0x5060, 4) | inferred |
| 126 | 0x6f834c | (unique, 0x10000348, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000348, 4) | (register, 0x5064, 4) | inferred |
| 127 | 0x6f8350 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x6f8354 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x6f8354 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 130 | 0x6f8358 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x6f8358 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x6f8360 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 133 | 0x6f8364 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 134 | 0x6f8368 | if ((register, 0x100, 1)) goto (ram, 0x6f83a4, 1) |  | (ram, 0x6f83a4, 1), (register, 0x100, 1) | inferred |
| 135 | 0x6f8374 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x6f8378 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x6f837c | (ram, 0x327570, 8)((register, 0x8, 8), (const, 0x3f800000, 4)) |  | (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | inferred |
| 138 | 0x6f837c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x163, 4) | inferred |
| 139 | 0x6f837c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | inferred |
| 140 | 0x6f8380 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 141 | 0x6f8380 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | inferred |
| 142 | 0x6f8380 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x165, 4) | inferred |
| 143 | 0x6f838c | (register, 0x4000, 1) = (ram, 0x32b4d0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 144 | 0x6f838c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x169, 4) | inferred |
| 145 | 0x6f838c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x169, 4) | inferred |
| 146 | 0x6f8398 | if ((unique, 0x10000071, 1)) goto (ram, 0x6f839c, 1) |  | (ram, 0x6f839c, 1), (unique, 0x10000071, 1) | inferred |
| 147 | 0x6f8398 | (unique, 0x10000071, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000071, 1) | (register, 0x4000, 1) | inferred |
| 148 | 0x6f8398 | (unique, 0x100002a8, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002a8, 8) | (unique, 0x24100, 8) | inferred |
| 149 | 0x6f8398 | (unique, 0x100002f8, 4) = copy((register, 0x5140, 4)) | (unique, 0x100002f8, 4) | (register, 0x5140, 4) | inferred |
| 150 | 0x6f839c | (unique, 0x3b500, 8) = phi((unique, 0x100002a8, 8), (unique, 0x100002b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | inferred |
| 151 | 0x6f839c | (unique, 0x10000300, 4) = phi((unique, 0x100002f8, 4), (unique, 0x100002fc, 4)) | (unique, 0x10000300, 4) | (unique, 0x100002f8, 4), (unique, 0x100002fc, 4) | inferred |
| 152 | 0x6f839c | (unique, 0x100002b0, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002b0, 8) | (register, 0x4098, 8) | inferred |
| 153 | 0x6f839c | (unique, 0x100002fc, 4) = copy((register, 0x5120, 4)) | (unique, 0x100002fc, 4) | (register, 0x5120, 4) | inferred |
| 154 | 0x6f839c | (unique, 0x10000074, 4) = copy((unique, 0x10000300, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000300, 4) | inferred |
| 155 | 0x6f83a0 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 156 | 0x6f83a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x185, 4) | inferred |
| 157 | 0x6f83a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | inferred |
| 158 | 0x6f83a4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 159 | 0x6f83a4 | (register, 0x4098, 8) = phi((unique, 0x100002c8, 8), (unique, 0x100002c8, 8), (unique, 0x100002c8, 8), (unique, 0x100002c8, 8), (unique, 0x3b500, 8)) | (register, 0x4098, 8) | (unique, 0x100002c8, 8), (unique, 0x100002c8, 8), (unique, 0x100002... | inferred |
| 160 | 0x6f83a4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (unique, 0x10000074, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 161 | 0x6f83a8 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 162 | 0x6f83ac | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 163 | 0x6f83b0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 164 | 0x6f83b4 | if ((register, 0x108, 1)) goto (ram, 0x6f8290, 1) |  | (ram, 0x6f8290, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6f83b4 | (unique, 0x100002f0, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002f0, 8) | (register, 0x4098, 8) | inferred |
| 166 | 0x6f83b8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 167 | 0x6f83dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8234\n0x6f828c"]
    BB1["Block 1\n0x6f8290\n0x6f8294"]
    BB2["Block 2\n0x6f8298\n0x6f829c"]
    BB3["Block 3\n0x6f82a0\n0x6f82ac"]
    BB4["Block 4\n0x6f82b0\n0x6f82b8"]
    BB5["Block 5\n0x6f82bc\n0x6f82c4"]
    BB6["Block 6\n0x6f82c8\n0x6f82d0"]
    BB7["Block 7\n0x6f82d4\n0x6f82dc"]
    BB8["Block 8\n0x6f82e0\n0x6f82e8"]
    BB9["Block 9\n0x6f82ec\n0x6f82f0"]
    BB10["Block 10\n0x6f82f4\n0x6f82fc"]
    BB11["Block 11\n0x6f8300\n0x6f8304"]
    BB12["Block 12\n0x6f8308\n0x6f8310"]
    BB13["Block 13\n0x6f8314\n0x6f8318"]
    BB14["Block 14\n0x6f831c\n0x6f8324"]
    BB15["Block 15\n0x6f8328\n0x6f8340"]
    BB16["Block 16\n0x6f8340\n0x6f8340"]
    BB17["Block 17\n0x6f8340\n0x6f8368"]
    BB18["Block 18\n0x6f836c\n0x6f8398"]
    BB19["Block 19\n0x6f8398\n0x6f839c"]
    BB20["Block 20\n0x6f839c\n0x6f83a0"]
    BB21["Block 21\n0x6f83a4\n0x6f83b4"]
    BB22["Block 22\n0x6f83b8\n0x6f83dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8234 | 0x6f828c | 0 | 1 |
| 1 | 0x6f8290 | 0x6f8294 | 2 | 2 |
| 2 | 0x6f8298 | 0x6f829c | 1 | 2 |
| 3 | 0x6f82a0 | 0x6f82ac | 1 | 2 |
| 4 | 0x6f82b0 | 0x6f82b8 | 1 | 2 |
| 5 | 0x6f82bc | 0x6f82c4 | 1 | 2 |
| 6 | 0x6f82c8 | 0x6f82d0 | 1 | 2 |
| 7 | 0x6f82d4 | 0x6f82dc | 1 | 2 |
| 8 | 0x6f82e0 | 0x6f82e8 | 1 | 2 |
| 9 | 0x6f82ec | 0x6f82f0 | 2 | 2 |
| 10 | 0x6f82f4 | 0x6f82fc | 1 | 2 |
| 11 | 0x6f8300 | 0x6f8304 | 2 | 2 |
| 12 | 0x6f8308 | 0x6f8310 | 1 | 2 |
| 13 | 0x6f8314 | 0x6f8318 | 2 | 2 |
| 14 | 0x6f831c | 0x6f8324 | 1 | 2 |
| 15 | 0x6f8328 | 0x6f8340 | 9 | 2 |
| 16 | 0x6f8340 | 0x6f8340 | 1 | 1 |
| 17 | 0x6f8340 | 0x6f8368 | 2 | 2 |
| 18 | 0x6f836c | 0x6f8398 | 1 | 2 |
| 19 | 0x6f8398 | 0x6f839c | 1 | 1 |
| 20 | 0x6f839c | 0x6f83a0 | 2 | 1 |
| 21 | 0x6f83a4 | 0x6f83b4 | 5 | 2 |
| 22 | 0x6f83b8 | 0x6f83dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8234\n0x6f828f"]
    BB1["Block 1\n0x6f8290\n0x6f8297"]
    BB2["Block 2\n0x6f8298\n0x6f829f"]
    BB3["Block 3\n0x6f82a0\n0x6f82af"]
    BB4["Block 4\n0x6f82b0\n0x6f82bb"]
    BB5["Block 5\n0x6f82bc\n0x6f82c7"]
    BB6["Block 6\n0x6f82c8\n0x6f82d3"]
    BB7["Block 7\n0x6f82d4\n0x6f82df"]
    BB8["Block 8\n0x6f82e0\n0x6f82eb"]
    BB9["Block 9\n0x6f82ec\n0x6f82f3"]
    BB10["Block 10\n0x6f82f4\n0x6f82ff"]
    BB11["Block 11\n0x6f8300\n0x6f8307"]
    BB12["Block 12\n0x6f8308\n0x6f8313"]
    BB13["Block 13\n0x6f8314\n0x6f831b"]
    BB14["Block 14\n0x6f831c\n0x6f8327"]
    BB15["Block 15\n0x6f8328\n0x6f836b"]
    BB16["Block 16\n0x6f836c\n0x6f83a3"]
    BB17["Block 17\n0x6f83a4\n0x6f83b7"]
    BB18["Block 18\n0x6f83b8\n0x6f83df"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8234 | 0x6f828f | 23 |
| 1 | 0x6f8290 | 0x6f8297 | 2 |
| 2 | 0x6f8298 | 0x6f829f | 2 |
| 3 | 0x6f82a0 | 0x6f82af | 4 |
| 4 | 0x6f82b0 | 0x6f82bb | 3 |
| 5 | 0x6f82bc | 0x6f82c7 | 3 |
| 6 | 0x6f82c8 | 0x6f82d3 | 3 |
| 7 | 0x6f82d4 | 0x6f82df | 3 |
| 8 | 0x6f82e0 | 0x6f82eb | 3 |
| 9 | 0x6f82ec | 0x6f82f3 | 2 |
| 10 | 0x6f82f4 | 0x6f82ff | 3 |
| 11 | 0x6f8300 | 0x6f8307 | 2 |
| 12 | 0x6f8308 | 0x6f8313 | 3 |
| 13 | 0x6f8314 | 0x6f831b | 2 |
| 14 | 0x6f831c | 0x6f8327 | 3 |
| 15 | 0x6f8328 | 0x6f836b | 17 |
| 16 | 0x6f836c | 0x6f83a3 | 14 |
| 17 | 0x6f83a4 | 0x6f83b7 | 5 |
| 18 | 0x6f83b8 | 0x6f83df | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 2 | 15 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327570, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b4d0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeClosestFreeScriptedEffect["ComputeClosestFreeScriptedEffect"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeClosestFreeScriptedEffect
    SetScale_callee["SetScale"]
    ComputeClosestFreeScriptedEffect -->|"call"| SetScale_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    ComputeClosestFreeScriptedEffect -->|"call"| GetPedAttractorManager_callee
    HasEmptySlot_callee["HasEmptySlot"]
    ComputeClosestFreeScriptedEffect -->|"call"| HasEmptySlot_callee
    _CMatrix_callee["~CMatrix"]
    ComputeClosestFreeScriptedEffect -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CMatrix` | `0x327570` | `0x6f837c` | No | Yes | SetScale |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f8380` | No | Yes | GetPedAttractorManager |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` | `0x6f838c` | No | Yes | HasEmptySlot |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6f83a0` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe50` | — | — | INDIRECTION | No | Yes |
| `0x8ef448` | — | — | DATA | No | Yes |
| `0x6f8148` | CTaskComplexUseClosestFreeScriptedAttractor::CreateFirstSubTask | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
