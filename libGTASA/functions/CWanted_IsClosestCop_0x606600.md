# Function: `IsClosestCop`

> **Qualified Name:** `CWanted::IsClosestCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606600` |
| **Signature** | `bool IsClosestCop(CWanted * this, CPed * pPed, int iClosest)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x606600` .. `0x606867` |

## Function Metadata

**Comment:**

Wanted.cpp:1026
DWARF DIE: ac0839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsClosestCop(CWanted * this, CPed * pPed, int iClosest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606600
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool IsClosestCop(CWanted * this, CPed * pPed, int iClosest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: float[12] | float[12
 * TYPE: CCopPed * * | CCopPed
 * TYPE: long | long
 * TYPE: CCopPed *[10] | CCopPed *[10
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1026
   DWARF DIE: ac0839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsClosestCop(CWanted * this, CPed * pPed, int iClosest) */

bool __thiscall CWanted::IsClosestCop(CWanted *this,CPed *pPed,int iClosest)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CPlayerPed *pCVar3;
  CCopPed *pCVar4;
  CMatrix *pCVar5;
  ulong uVar6;
  long lVar7;
  CCopPed **ppCVar8;
  float *pfVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_100 [12];
  undefined8[10] local_d0 [10];
  CCopPed *local_80 [10];
  
                    /* Unresolved local var: CCopPed *[10] pCopsInPursuit@[DW_OP_fbreg: -112]
                       Unresolved local var: CCopPed *[10] pOrderedCops@[DW_OP_breg31(sp): +48]
                       Unresolved local var: float[10] fDist2@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CVector * vPlayerPos@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: bool b@[???] */
  bVar1 = this->m_pCopsInPursuit[0] == (CCopPed *)0x0;
  if (bVar1) {
    pCVar4 = this->m_pCopsInPursuit[1];
  }
  else {
    pCVar4 = this->m_pCopsInPursuit[1];
    local_80[0] = this->m_pCopsInPursuit[0];
  }
  uVar14 = (uint)!bVar1;
  if (pCVar4 != (CCopPed *)0x0) {
    local_80[!bVar1] = pCVar4;
    uVar14 = !bVar1 + 1;
  }
  if (this->m_pCopsInPursuit[2] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[2];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[3] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[3];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[4] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[4];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[5] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[5];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[6] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[6];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[7] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[7];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[8] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[8];
    uVar14 = uVar14 + 1;
  }
  if (this->m_pCopsInPursuit[9] != (CCopPed *)0x0) {
    local_80[(int)uVar14] = this->m_pCopsInPursuit[9];
    uVar14 = uVar14 + 1;
  }
  memset(local_d0,0,0x50);
  local_100[2] = 3.4028235e+38;
  local_100[3] = 3.4028235e+38;
  local_100[0] = 3.4028235e+38;
  local_100[1] = 3.4028235e+38;
  local_100[6] = 3.4028235e+38;
  local_100[7] = 3.4028235e+38;
  local_100[4] = 3.4028235e+38;
  local_100[5] = 3.4028235e+38;
  local_100[8] = 3.4028235e+38;
  local_100[9] = 3.4028235e+38;
  pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  if (uVar14 != 0) {
    fVar15 = (pCVar2->m_translate).super_RwV3d.x;
    fVar16 = (pCVar2->m_translate).super_RwV3d.y;
    fVar17 = (pCVar2->m_translate).super_RwV3d.z;
    uVar6 = (ulong)uVar14;
    ppCVar8 = local_80;
    pfVar9 = local_100;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector vDiff@[???] */
      uVar6 = uVar6 - 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = ((*ppCVar8)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &((*ppCVar8)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar19 = fVar16 - (pCVar2->m_translate).super_RwV3d.y;
      fVar18 = fVar15 - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar20 = fVar17 - (pCVar2->m_translate).super_RwV3d.z;
      *pfVar9 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
      ppCVar8 = ppCVar8 + 1;
      pfVar9 = pfVar9 + 1;
    } while (uVar6 != 0);
  }
  if (0 < iClosest) {
    uVar6 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int index@[???]
                       Unresolved local var: float f2@[???] */
      if (uVar14 != 0) {
        uVar12 = 0;
        uVar11 = 0xffffffff;
        fVar15 = 3.4028235e+38;
        do {
          pfVar9 = local_100 + uVar12;
          uVar10 = (uint)uVar12;
          if (fVar15 <= *pfVar9) {
            uVar10 = (uint)uVar11;
          }
          uVar11 = (ulong)uVar10;
          uVar12 = uVar12 + 1;
          fVar15 = (float)NEON_fminnm(*pfVar9,fVar15);
        } while (uVar14 != uVar12);
        if (uVar10 != 0xffffffff) {
          uVar12 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
          uVar13 = *(undefined8 *)((long)local_80 + uVar12);
          *(undefined8 *)((long)local_80 + uVar12) = 0;
          local_100[(int)uVar10] = 3.4028235e+38;
          local_d0[uVar6] = uVar13;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != (uint)iClosest);
    if (0 < iClosest) {
      lVar7 = 0;
      do {
        if ((CPed *)local_d0[lVar7] == pPed) {
          return true;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < iClosest);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x606614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x606614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x606618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000715, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x606618` | **CAST** | `(unique, 0x10000715, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 5 | `0x606620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x606620` | **CBRANCH** | `` | `(ram, 0x606840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x60662c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x60662c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60662c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x606630` | **COPY** | `(unique, 0x1000070d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 11 | `0x606638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000441, 8)` | Store value to memory address |
| 12 | `0x606638` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000044e, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x606638` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x606638` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000439, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x60663c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x60663c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10000456, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x606640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x606640` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000044a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x606640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000044e, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x606640` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x606640` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x606644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x606644` | **CBRANCH** | `` | `(ram, 0x606654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x60664c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000719, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x60664c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x60664c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x60664c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60664c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000199, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x60664c` | **CAST** | `(unique, 0x10000719, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 30 | `0x606650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x606654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x606654` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x606654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x606654` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x606654` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x606658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x606658` | **CBRANCH** | `` | `(ram, 0x606668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x606660` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000071d, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x606660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x606660` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x606660` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x606660` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x606660` | **CAST** | `(unique, 0x1000071d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 44 | `0x606664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x606668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x606668` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x606668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x606668` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x606668` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x60666c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x60666c` | **CBRANCH** | `` | `(ram, 0x60667c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x606674` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000721, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x606674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 54 | `0x606674` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x606674` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x606674` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x606674` | **CAST** | `(unique, 0x10000721, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 58 | `0x606678` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x60667c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x60667c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x60667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x60667c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60667c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x606680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x606680` | **CBRANCH** | `` | `(ram, 0x606690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x606688` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000725, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x606688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 68 | `0x606688` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x606688` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x606688` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000229, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x606688` | **CAST** | `(unique, 0x10000725, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 72 | `0x60668c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x606690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x606690` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x606690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x606690` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x606690` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000239, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x606694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x606694` | **CBRANCH** | `` | `(ram, 0x6066a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x60669c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000729, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x60669c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 82 | `0x60669c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x60669c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x60669c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000259, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x60669c` | **CAST** | `(unique, 0x10000729, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 86 | `0x6066a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x6066a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6066a4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6066a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6066a4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6066a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6066a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6066a8` | **CBRANCH** | `` | `(ram, 0x6066b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6066b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000072d, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x6066b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 96 | `0x6066b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6066b0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6066b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000289, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6066b0` | **CAST** | `(unique, 0x1000072d, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 100 | `0x6066b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x6066b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6066b8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6066b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6066b8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6066b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6066bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x6066bc` | **CBRANCH** | `` | `(ram, 0x6066cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6066c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000731, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x6066c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 110 | `0x6066c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6066c4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6066c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6066c4` | **CAST** | `(unique, 0x10000731, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 114 | `0x6066c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x6066cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6066cc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6066cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6066cc` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6066cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6066d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x6066d0` | **CBRANCH** | `` | `(ram, 0x6066e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6066d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000735, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x6066d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 124 | `0x6066d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6066d8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6066d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6066d8` | **CAST** | `(unique, 0x10000735, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 128 | `0x6066dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x6066e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6066e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6066e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6066ec` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 133 | `0x6066ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x606708` | **PIECE** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)` | Concatenate two values into a larger one |
| 135 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 136 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 137 | `0x606708` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 138 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 139 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 140 | `0x606708` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 141 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 142 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 143 | `0x606708` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 144 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 145 | `0x606708` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 146 | `0x60670c` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 147 | `0x60670c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 148 | `0x60670c` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 149 | `0x606710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 150 | `0x606710` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x606710` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x606710` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x606710` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x606710` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x606710` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x606714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x606714` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x606714` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x606714` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x606714` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x606714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000629, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x606718` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x606718` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x606718` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x606718` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x606718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000639, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x60671c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x606720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x606724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x606724` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d1, 8), (unique, 0x100006d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x606724` | **COPY** | `(unique, 0x100006d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x606724` | **COPY** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000739, 8)` | Direct copy/assignment of a value |
| 173 | `0x606724` | **CAST** | `(unique, 0x10000739, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x60672c` | **INT_NOTEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x60672c` | **CBRANCH** | `` | `(ram, 0x606788, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x606730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8)` | Load value from memory address |
| 177 | `0x606730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x606730` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x606730` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x606730` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x606730` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x606730` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x606730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000510, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x606734` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x606734` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x606734` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x606734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x606738` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x60673c` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x606740` | **COPY** | `(unique, 0x100006e1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 191 | `0x606740` | **COPY** | `(unique, 0x100006f1, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 192 | `0x606744` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 193 | `0x606744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x606744` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100006e1, 8), (unique, 0x100006e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x606744` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100006f1, 8), (unique, 0x100006f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x606744` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x606748` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 198 | `0x60674c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x60674c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x60674c` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x60674c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x60674c` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x60674c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000691, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x606750` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x606750` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x606750` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x606750` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x606750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x606754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x606758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x60675c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x60675c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c1, 8), (unique, 0x100006c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x60675c` | **COPY** | `(unique, 0x100006c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 214 | `0x60675c` | **COPY** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000741, 8)` | Direct copy/assignment of a value |
| 215 | `0x60675c` | **CAST** | `(unique, 0x10000741, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x606760` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000669, 8)` | Load value from memory address |
| 217 | `0x606760` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x606760` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x606760` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x606760` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x606760` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x606760` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x606760` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000609, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x606764` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x606764` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x606764` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x606764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000619, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x606768` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 229 | `0x60676c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 230 | `0x606770` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 231 | `0x606774` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 232 | `0x606778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 233 | `0x606778` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x60677c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 235 | `0x60677c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x606780` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4)` | Store value to memory address |
| 237 | `0x606780` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x606784` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x606784` | **CBRANCH** | `` | `(ram, 0x606744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x606784` | **COPY** | `(unique, 0x100006e9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 241 | `0x606784` | **COPY** | `(unique, 0x100006f9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 242 | `0x60678c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 243 | `0x60678c` | **CBRANCH** | `` | `(ram, 0x606838, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x606794` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 245 | `0x606798` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x6067a0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x6067b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6067b8` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x6067b8` | **CBRANCH** | `` | `(ram, 0x606800, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6067bc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 251 | `0x6067c0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 252 | `0x6067c4` | **COPY** | `(unique, 0x10000701, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 253 | `0x6067c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 254 | `0x6067c8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6067c8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6067c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000701, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6067c8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6067c8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000399, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6067cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 260 | `0x6067d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6067d0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x6067d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6067d0` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x6067d0` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x6067d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 266 | `0x6067d8` | **CALLOTHER** | `(unique, 0x10000749, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 267 | `0x6067d8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| 268 | `0x6067dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 269 | `0x6067e0` | **CBRANCH** | `` | `(ram, 0x6067c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6067e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 271 | `0x6067e8` | **CBRANCH** | `` | `(ram, 0x606800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x6067ec` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4078, 8), (const, 0x3, 8)` | Left bit shift |
| 273 | `0x6067ec` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000e5, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x6067ec` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 275 | `0x6067ec` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 276 | `0x6067ec` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 277 | `0x6067ec` | **INT_RIGHT** | `(unique, 0x100000e5, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 278 | `0x6067f0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 279 | `0x6067f0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6067f0` | **INT_ADD** | `(unique, 0x10000755, 8)` | `(unique, 0x1000074d, 8), (register, 0x4080, 8)` | Integer addition |
| 281 | `0x6067f0` | **CAST** | `(unique, 0x1000074d, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 282 | `0x6067f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000755, 8)` | Type cast without changing bit representation |
| 283 | `0x6067f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 284 | `0x6067f4` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6067f4` | **INT_ADD** | `(unique, 0x10000765, 8)` | `(unique, 0x1000075d, 8), (register, 0x4080, 8)` | Integer addition |
| 286 | `0x6067f4` | **CAST** | `(unique, 0x1000075d, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 287 | `0x6067f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000765, 8)` | Type cast without changing bit representation |
| 288 | `0x6067f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000076d, 4)` | Sign-extend integer to a larger bit-width |
| 289 | `0x6067f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7f7fffff, 4)` | Store value to memory address |
| 290 | `0x6067f8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6067f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e1, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x6067f8` | **CAST** | `(unique, 0x1000076d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 293 | `0x6067fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8)` | Store value to memory address |
| 294 | `0x6067fc` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6067fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003f9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x606800` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 297 | `0x606804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x606808` | **CBRANCH** | `` | `(ram, 0x6067b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x606810` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 300 | `0x606810` | **CBRANCH** | `` | `(ram, 0x606838, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 301 | `0x606814` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 302 | `0x606818` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 303 | `0x606820` | **LOAD** | `(unique, 0x10000771, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x606820` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x606820` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x606820` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000419, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x606820` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 308 | `0x606824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 309 | `0x606828` | **CBRANCH** | `` | `(ram, 0x606850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x60682c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 311 | `0x606834` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 312 | `0x606834` | **CBRANCH** | `` | `(ram, 0x606820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x606844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x606844` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x606844` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x606848` | **INT_NOTEQUAL** | `(unique, 0x10000449, 1)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x606848` | **CBRANCH** | `` | `(ram, 0x606634, 1), (unique, 0x10000449, 1)` | Conditional branch based on boolean condition |
| 318 | `0x606848` | **INT_ZEXT** | `(unique, 0x10000439, 8)` | `(unique, 0x10000456, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x606848` | **MULTIEQUAL** | `(unique, 0x10000441, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x606848` | **INT_ZEXT** | `(unique, 0x1000044a, 4)` | `(unique, 0x10000457, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x606848` | **MULTIEQUAL** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000705, 8), (unique, 0x1000070d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x606848` | **BOOL_NEGATE** | `(unique, 0x10000456, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 323 | `0x606848` | **BOOL_NEGATE** | `(unique, 0x10000457, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 324 | `0x606848` | **COPY** | `(unique, 0x10000705, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 325 | `0x606864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 326 | `0x606864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 327 | `0x606864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 328 | `0x606864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x50a0, 4) | ? | — | 359 | 366 | 7 |
| fVar19 | (register, 0x5080, 4) | ? | — | 344 | 354 | 10 |
| fVar18 | (register, 0x5060, 4) | ? | — | 349 | 364 | 15 |
| fVar17 | (register, 0x5040, 4) | ? | — | 284 | 359 | 75 |
| fVar16 | (register, 0x5020, 4) | ? | — | 278 | 344 | 66 |
| fVar15 | (unique, 0x10000701, 4) | ? | — | 1379 | 2033 | 654 |
| fVar15 | (register, 0x5000, 4) | ? | — | 272 | 349 | 77 |
| fVar15 | (register, 0x5020, 4) | ? | — | 453 | 1382 | 929 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1379 | 2047 | 668 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 190 | 1368 | 1178 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 172 | 1398 | 1226 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 154 | 1403 | 1249 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 136 | 1406 | 1270 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 118 | 1409 | 1291 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 100 | 1412 | 1312 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 82 | 1415 | 1333 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 64 | 1418 | 1354 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 46 | 1422 | 1376 |
| uVar14 | (unique, 0x1000044a, 4) | ? | — | 1422 | 1925 | 503 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 269 | 1368 | 1099 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 190 | 2044 | 1854 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 172 | 2043 | 1871 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 154 | 2042 | 1888 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 136 | 2041 | 1905 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 118 | 2040 | 1922 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 100 | 2039 | 1939 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 82 | 2038 | 1956 |
| uVar14 | (register, 0x40a8, 4) | ? | — | 64 | 2037 | 1973 |
| uVar13 | (register, 0x4088, 8) | ? | — | 495 | 514 | 19 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 449 | 1104 | 655 |
| uVar12 | (register, 0x4080, 8) | ? | — | 449 | 1966 | 1517 |
| uVar12 | (register, 0x4080, 8) | ? | — | 417 | 1104 | 687 |
| uVar12 | (register, 0x4080, 8) | ? | — | 490 | 1909 | 1419 |
| uVar11 | (register, 0x4078, 8) | ? | — | 1088 | 1095 | 7 |
| uVar11 | (register, 0x4078, 8) | ? | — | 418 | 1095 | 677 |
| uVar11 | (register, 0x4078, 8) | ? | — | 445 | 1095 | 650 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 445 | 2052 | 1607 |
| uVar10 | (register, 0x4078, 4) | ? | — | 798 | 1088 | 290 |
| uVar10 | (register, 0x4080, 4) | ? | — | 798 | 1100 | 302 |
| pfVar9 | (unique, 0x1a5b00, 8) | ? | — | 424 | 1966 | 1542 |
| pfVar9 | (unique, 0x100006f1, 8) | ? | — | 1063 | 2031 | 968 |
| pfVar9 | (unique, 0x100006f9, 8) | ? | — | 1063 | 2032 | 969 |
| pfVar9 | (register, 0x4050, 8) | ? | — | 370 | 1897 | 1527 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1424 | 2013 | 589 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1424 | 1424 | 0 |
| ppCVar8 | (unique, 0x100006e1, 8) | ? | — | 1048 | 2029 | 981 |
| ppCVar8 | (unique, 0x100006e9, 8) | ? | — | 1048 | 2030 | 982 |
| ppCVar8 | (register, 0x4048, 8) | ? | — | 294 | 1894 | 1600 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 572 | 1036 | 464 |
| lVar7 | (register, 0x4040, 8) | ? | — | 572 | 1969 | 1397 |
| lVar7 | (register, 0x4040, 8) | ? | — | 545 | 1036 | 491 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 518 | 1038 | 520 |
| uVar6 | (register, 0x4040, 8) | ? | — | 295 | 1040 | 745 |
| uVar6 | (register, 0x4040, 8) | ? | — | 289 | 1040 | 751 |
| uVar6 | (register, 0x4040, 8) | ? | — | 295 | 1040 | 745 |
| uVar6 | (register, 0x4040, 8) | ? | — | 518 | 1968 | 1450 |
| uVar6 | (register, 0x4040, 8) | ? | — | 392 | 1038 | 646 |
| local_80 | (unique, 0x1000044e, 8) | ? | — | 1595 | 1926 | 331 |
| local_80 | (unique, 0x10000705, 8) | ? | — | 1926 | 2034 | 108 |
| local_80 | (unique, 0x1000070d, 8) | ? | — | 1926 | 2035 | 109 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2034 | 2034 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1595 | 1626 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1596 | 1626 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1596 | 1625 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1597 | 1625 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1597 | 1624 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1598 | 1624 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1598 | 1623 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1599 | 1623 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1599 | 1622 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1600 | 1622 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1600 | 1621 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1601 | 1621 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1601 | 1620 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1602 | 1620 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1602 | 1619 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1603 | 1619 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1603 | 1618 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1593 | 1618 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1593 | 1594 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1594 | 1594 | 0 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 229 | 1887 | 1658 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 297 | 1960 | 1663 |
| pCVar4 | (unique, 0x10000441, 8) | ? | — | 42 | 1923 | 1881 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 617 | 1923 | 1306 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 33 | 1923 | 1890 |
| this | (register, 0x4000, 8) | ? | — | 1827 | 1920 | 93 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 227 | 1885 | 1658 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 807 | 1891 | 1084 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 804 | 1964 | 1160 |
| pCVar2 | (unique, 0x100006c1, 8) | ? | — | 804 | 2025 | 1221 |
| pCVar2 | (unique, 0x100006c9, 8) | ? | — | 804 | 2026 | 1222 |
| pCVar2 | (unique, 0x100006d1, 8) | ? | — | 807 | 2027 | 1220 |
| pCVar2 | (unique, 0x100006d9, 8) | ? | — | 807 | 2028 | 1221 |
| bVar1 | (unique, 0x31600, 1) | ? | — | 26 | 1928 | 1902 |
| pPed | (register, 0x4008, 8) | ? | — | 563 | 563 | 0 |
| iClosest | (register, 0x4010, 4) | ? | — | 383 | 2036 | 1653 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |
| pPed | CPed * | 1 |
| iClosest | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5020, 4) | 0x6067c8 | FLOAT_LESSEQUAL@0x6067cc, CALLOTHER@0x6067d8 |
| uVar14 | (register, 0x40a8, 4) | 0x6066e0 | INT_NOTEQUAL@0x60672c, INT_ZEXT@0x606738, INT_ZEXT@0x6067a0, INT_NOTEQUAL@0x6067b8 |
| uVar14 | (register, 0x40a8, 4) | 0x6066cc | CAST@0x6066d8, INT_ADD@0x6066dc, MULTIEQUAL@0x6066e0 |
| uVar14 | (register, 0x40a8, 4) | 0x6066b8 | CAST@0x6066c4, INT_ADD@0x6066c8, MULTIEQUAL@0x6066cc |
| uVar14 | (register, 0x40a8, 4) | 0x6066a4 | CAST@0x6066b0, INT_ADD@0x6066b4, MULTIEQUAL@0x6066b8 |
| uVar14 | (register, 0x40a8, 4) | 0x606690 | CAST@0x60669c, INT_ADD@0x6066a0, MULTIEQUAL@0x6066a4 |
| uVar14 | (register, 0x40a8, 4) | 0x60667c | CAST@0x606688, INT_ADD@0x60668c, MULTIEQUAL@0x606690 |
| uVar14 | (register, 0x40a8, 4) | 0x606668 | CAST@0x606674, INT_ADD@0x606678, MULTIEQUAL@0x60667c |
| uVar14 | (register, 0x40a8, 4) | 0x606654 | CAST@0x606660, INT_ADD@0x606664, MULTIEQUAL@0x606668 |
| uVar14 | (register, 0x40a8, 4) | 0x606640 | CAST@0x60664c, INT_ADD@0x606650, MULTIEQUAL@0x606654 |
| uVar12 | (register, 0x4080, 8) | 0x6067c8 | PTRADD@0x6067c8, SUBPIECE@0x6067d0, INT_ADD@0x6067d4 |
| uVar11 | (register, 0x4078, 8) | 0x6067c8 | SUBPIECE@0x6067d0 |
| uVar10 | (unique, 0x3b200, 4) | 0x6067d0 | INT_ZEXT@0x6067d0, INT_NOTEQUAL@0x6067e4, INT_RIGHT@0x6067ec, CAST@0x6067f8 |
| pfVar9 | (register, 0x4050, 8) | 0x606744 | PTRADD@0x606780, STORE@0x606780 |
| ppCVar8 | (register, 0x4048, 8) | 0x606744 | PTRADD@0x606744, LOAD@0x606744 |
| lVar7 | (register, 0x4040, 8) | 0x606820 | PTRADD@0x606820, INT_ADD@0x60682c |
| uVar6 | (register, 0x4040, 8) | 0x606744 | INT_SUB@0x606748 |
| uVar6 | (register, 0x4040, 8) | 0x6067b4 | PTRADD@0x6067fc, INT_ADD@0x606800 |
| local_80 | (unique, 0x1000044e, 8) | 0x606848 | INDIRECT@0x606638, MULTIEQUAL@0x606640 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x606640 | INDIRECT@0x60664c, MULTIEQUAL@0x606654 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x606654 | INDIRECT@0x606660, MULTIEQUAL@0x606668 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x606668 | INDIRECT@0x606674, MULTIEQUAL@0x60667c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x60667c | INDIRECT@0x606688, MULTIEQUAL@0x606690 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x606690 | INDIRECT@0x60669c, MULTIEQUAL@0x6066a4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6066a4 | INDIRECT@0x6066b0, MULTIEQUAL@0x6066b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6066b8 | INDIRECT@0x6066c4, MULTIEQUAL@0x6066cc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6066cc | INDIRECT@0x6066d8, MULTIEQUAL@0x6066e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6066e0 | INDIRECT@0x6066ec |
| pCVar4 | (unique, 0x10000441, 8) | 0x606848 | INT_NOTEQUAL@0x606848, STORE@0x606638 |
| pCVar2 | (unique, 0x3b500, 8) | 0x606724 | PTRSUB@0x606730, PTRSUB@0x606730, PTRSUB@0x606734 |
| pCVar2 | (unique, 0x3b500, 8) | 0x60675c | PTRSUB@0x606760, PTRSUB@0x606760, PTRSUB@0x606764 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 258

## Decompiler AST

Nodes: 703 | Edges: 702

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606600 | — |
| block_1 | BlockNode | B1 | 0x606840 | — |
| block_2 | BlockNode | B2 | 0x606624 | — |
| block_3 | BlockNode | B3 | 0x606848 | — |
| block_4 | BlockNode | B4 | 0x606634 | — |
| block_5 | BlockNode | B5 | 0x606640 | — |
| block_6 | BlockNode | B6 | 0x606648 | — |
| block_7 | BlockNode | B7 | 0x606654 | — |
| block_8 | BlockNode | B8 | 0x60665c | — |
| block_9 | BlockNode | B9 | 0x606668 | — |
| block_10 | BlockNode | B10 | 0x606670 | — |
| block_11 | BlockNode | B11 | 0x60667c | — |
| block_12 | BlockNode | B12 | 0x606684 | — |
| block_13 | BlockNode | B13 | 0x606690 | — |
| block_14 | BlockNode | B14 | 0x606698 | — |
| block_15 | BlockNode | B15 | 0x6066a4 | — |
| block_16 | BlockNode | B16 | 0x6066ac | — |
| block_17 | BlockNode | B17 | 0x6066b8 | — |
| block_18 | BlockNode | B18 | 0x6066c0 | — |
| block_19 | BlockNode | B19 | 0x6066cc | — |
| block_20 | BlockNode | B20 | 0x6066d4 | — |
| block_21 | BlockNode | B21 | 0x6066e0 | — |
| block_22 | BlockNode | B22 | 0x606724 | — |
| block_23 | BlockNode | B23 | 0x606724 | — |
| block_24 | BlockNode | B24 | 0x606730 | — |
| block_25 | BlockNode | B25 | 0x606744 | — |
| block_26 | BlockNode | B26 | 0x60675c | — |
| block_27 | BlockNode | B27 | 0x60675c | — |
| block_28 | BlockNode | B28 | 0x606788 | — |
| block_29 | BlockNode | B29 | 0x606790 | — |
| block_30 | BlockNode | B30 | 0x6067b4 | — |
| block_31 | BlockNode | B31 | 0x6067bc | — |
| block_32 | BlockNode | B32 | 0x6067c8 | — |
| block_33 | BlockNode | B33 | 0x6067d0 | — |
| block_34 | BlockNode | B34 | 0x6067d0 | — |
| block_35 | BlockNode | B35 | 0x6067e4 | — |
| block_36 | BlockNode | B36 | 0x6067ec | — |
| block_37 | BlockNode | B37 | 0x606800 | — |
| block_38 | BlockNode | B38 | 0x60680c | — |
| block_39 | BlockNode | B39 | 0x606814 | — |
| block_40 | BlockNode | B40 | 0x606820 | — |
| block_41 | BlockNode | B41 | 0x606850 | — |
| block_42 | BlockNode | B42 | 0x60682c | — |
| block_43 | BlockNode | B43 | 0x606838 | — |
| stmt_0 | StmtNode | assignment | 0x606600 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x606614 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606614 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x606618 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000715, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x606618 | 4 |
| expr_9 | ExprNode | (unique, 0x10000715, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x606620 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x606620 | 6 |
| expr_13 | ExprNode | None (ram, 0x606840, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x60662c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60662c | 8 |
| expr_17 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60662c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x606630 | 10 |
| expr_21 | ExprNode | (unique, 0x1000070d, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x606638 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000441, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606638 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000044e, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x606638 | 13 |
| expr_27 | ExprNode | (unique, 0x10000169, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x606638 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000169, 8), (unique, 0x10000439, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x60663c | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60663c | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000456, 1) | — | — |
| stmt_34 | StmtNode | load | 0x606640 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x606640 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000044a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x606640 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000044e, 8), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x606640 | 20 |
| expr_41 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x606640 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606644 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x606644 | 23 |
| expr_47 | ExprNode | None (ram, 0x606654, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x60664c | 24 |
| expr_49 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000719, 4) | — | — |
| stmt_50 | StmtNode | store | 0x60664c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60664c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60664c | 27 |
| expr_55 | ExprNode | (unique, 0x10000199, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60664c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000199, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_58 | StmtNode | assignment | 0x60664c | 29 |
| expr_59 | ExprNode | (unique, 0x10000719, 4) (register, 0x40a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x606650 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | load | 0x606654 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x606654 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x606654 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x606654 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x606654 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x606658 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x606658 | 37 |
| expr_75 | ExprNode | None (ram, 0x606668, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x606660 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000071d, 4) | — | — |
| stmt_78 | StmtNode | store | 0x606660 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x606660 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x606660 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c9, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606660 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c9, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x606660 | 43 |
| expr_87 | ExprNode | (unique, 0x1000071d, 4) (register, 0x40a8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x606664 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | load | 0x606668 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x606668 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x606668 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x606668 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x606668 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60666c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x60666c | 51 |
| expr_103 | ExprNode | None (ram, 0x60667c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x606674 | 52 |
| expr_105 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000721, 4) | — | — |
| stmt_106 | StmtNode | store | 0x606674 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x606674 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x606674 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f9, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x606674 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_114 | StmtNode | assignment | 0x606674 | 57 |
| expr_115 | ExprNode | (unique, 0x10000721, 4) (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x606678 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | load | 0x60667c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60667c | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60667c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x60667c | 62 |
| expr_125 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60667c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x606680 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x606680 | 65 |
| expr_131 | ExprNode | None (ram, 0x606690, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x606688 | 66 |
| expr_133 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000725, 4) | — | — |
| stmt_134 | StmtNode | store | 0x606688 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x606688 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x606688 | 69 |
| expr_139 | ExprNode | (unique, 0x10000229, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x606688 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000229, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_142 | StmtNode | assignment | 0x606688 | 71 |
| expr_143 | ExprNode | (unique, 0x10000725, 4) (register, 0x40a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60668c | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | load | 0x606690 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x606690 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x606690 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x606690 | 76 |
| expr_153 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x606690 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000239, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x606694 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x606694 | 79 |
| expr_159 | ExprNode | None (ram, 0x6066a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x60669c | 80 |
| expr_161 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000729, 4) | — | — |
| stmt_162 | StmtNode | store | 0x60669c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60669c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60669c | 83 |
| expr_167 | ExprNode | (unique, 0x10000259, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60669c | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000259, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_170 | StmtNode | assignment | 0x60669c | 85 |
| expr_171 | ExprNode | (unique, 0x10000729, 4) (register, 0x40a8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6066a0 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | load | 0x6066a4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6066a4 | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6066a4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6066a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6066a4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6066a8 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6066a8 | 93 |
| expr_187 | ExprNode | None (ram, 0x6066b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6066b0 | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000072d, 4) | — | — |
| stmt_190 | StmtNode | store | 0x6066b0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6066b0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x96, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6066b0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000289, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6066b0 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000289, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_198 | StmtNode | assignment | 0x6066b0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000072d, 4) (register, 0x40a8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6066b4 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | load | 0x6066b8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6066b8 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6066b8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6066b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6066b8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6066bc | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6066bc | 107 |
| expr_215 | ExprNode | None (ram, 0x6066cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6066c4 | 108 |
| expr_217 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000731, 4) | — | — |
| stmt_218 | StmtNode | store | 0x6066c4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6066c4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6066c4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002b9, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6066c4 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002b9, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_226 | StmtNode | assignment | 0x6066c4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000731, 4) (register, 0x40a8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6066c8 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | load | 0x6066cc | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6066cc | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6066cc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6066cc | 118 |
| expr_237 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6066cc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6066d0 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6066d0 | 121 |
| expr_243 | ExprNode | None (ram, 0x6066e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6066d8 | 122 |
| expr_245 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000735, 4) | — | — |
| stmt_246 | StmtNode | store | 0x6066d8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6066d8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xba, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6066d8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e9, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6066d8 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e9, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_254 | StmtNode | assignment | 0x6066d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000735, 4) (register, 0x40a8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6066dc | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6066e0 | 129 |
| expr_259 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6066e0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x6066e0 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6066ec | 132 |
| expr_265 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6066ec | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x606708 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x606708 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff08, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x606708 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x606708 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x606708 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x606708 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff04, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x606708 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x606708 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x606708 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff1c, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x606708 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x606708 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff10, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x606708 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x60670c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x60670c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x60670c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_298 | StmtNode | call | 0x606710 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x606710 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xe3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x606710 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xe3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x606710 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xe3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x606710 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xe3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x606710 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x606710 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe3, 4) | — | — |
| stmt_312 | StmtNode | load | 0x606714 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x606714 | 157 |
| expr_315 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x606714 | 158 |
| expr_317 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x606714 | 159 |
| expr_319 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100004e8, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x606714 | 160 |
| expr_321 | ExprNode | (unique, 0x10000629, 8) (unique, 0x100005a9, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x606714 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000629, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x606718 | 162 |
| expr_325 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x606718 | 163 |
| expr_327 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x606718 | 164 |
| expr_329 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100004f8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x606718 | 165 |
| expr_331 | ExprNode | (unique, 0x10000639, 8) (unique, 0x100005b9, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x606718 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000639, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60671c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x606720 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x606724 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x606724 | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006d1, 8), (unique, 0x100006d9, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x606724 | 171 |
| expr_343 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x606724 | 172 |
| expr_345 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x10000739, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x606724 | 173 |
| expr_347 | ExprNode | (unique, 0x10000739, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x60672c | 174 |
| expr_349 | ExprNode | (unique, 0x2b00, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x60672c | 175 |
| expr_351 | ExprNode | None (ram, 0x606788, 1), (unique, 0x2b00, 1) | — | — |
| stmt_352 | StmtNode | load | 0x606730 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005c9, 8) | — | — |
| stmt_354 | StmtNode | load | 0x606730 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x606730 | 178 |
| expr_357 | ExprNode | (unique, 0x10000329, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x606730 | 179 |
| expr_359 | ExprNode | (unique, 0x10000331, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x606730 | 180 |
| expr_361 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x606730 | 181 |
| expr_363 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x606730 | 182 |
| expr_365 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x606730 | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000510, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | load | 0x606734 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x606734 | 185 |
| expr_371 | ExprNode | (unique, 0x10000341, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x606734 | 186 |
| expr_373 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x606734 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000520, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x606738 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x60673c | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x606740 | 190 |
| expr_381 | ExprNode | (unique, 0x100006e1, 8) (register, 0x4048, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x606740 | 191 |
| expr_383 | ExprNode | (unique, 0x100006f1, 8) (register, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x606744 | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x606744 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x606744 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x100006e1, 8), (unique, 0x100006e9, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x606744 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (unique, 0x100006f1, 8), (unique, 0x100006f9, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x606744 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x606748 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | load | 0x60674c | 198 |
| expr_397 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x60674c | 199 |
| expr_399 | ExprNode | (unique, 0x10000530, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x60674c | 200 |
| expr_401 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000530, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x60674c | 201 |
| expr_403 | ExprNode | (unique, 0x10000649, 8) (unique, 0x100005e1, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x60674c | 202 |
| expr_405 | ExprNode | (unique, 0x10000691, 8) (unique, 0x10000649, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60674c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000691, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x606750 | 204 |
| expr_409 | ExprNode | (unique, 0x10000540, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x606750 | 205 |
| expr_411 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x606750 | 206 |
| expr_413 | ExprNode | (unique, 0x10000659, 8) (unique, 0x100005f1, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x606750 | 207 |
| expr_415 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000659, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x606750 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006a1, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x606754 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x606758 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x60675c | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x60675c | 212 |
| expr_425 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006c1, 8), (unique, 0x100006c9, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x60675c | 213 |
| expr_427 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x60675c | 214 |
| expr_429 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x10000741, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x60675c | 215 |
| expr_431 | ExprNode | (unique, 0x10000741, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | load | 0x606760 | 216 |
| expr_433 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000669, 8) | — | — |
| stmt_434 | StmtNode | load | 0x606760 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x606760 | 218 |
| expr_437 | ExprNode | (unique, 0x10000558, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x606760 | 219 |
| expr_439 | ExprNode | (unique, 0x10000560, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x606760 | 220 |
| expr_441 | ExprNode | (unique, 0x10000601, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x606760 | 221 |
| expr_443 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000560, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x606760 | 222 |
| expr_445 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000601, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x606760 | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000609, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x606764 | 224 |
| expr_449 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x606764 | 225 |
| expr_451 | ExprNode | (unique, 0x10000570, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x606764 | 226 |
| expr_453 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000570, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x606764 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x606614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x606614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 3 | 0x606618 | (register, 0x40a0, 8) = int_zext((unique, 0x10000715, 4)) | (register, 0x40a0, 8) | (unique, 0x10000715, 4) | inferred |
| 4 | 0x606618 | (unique, 0x10000715, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000715, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x606620 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x606620 | if ((unique, 0x31600, 1)) goto (ram, 0x606840, 1) |  | (ram, 0x606840, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x60662c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x60662c | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 9 | 0x60662c | (unique, 0xc200, 8) = ptradd((unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x606630 | (unique, 0x1000070d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000070d, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x606638 | *((unique, 0xe300, 8)) = (unique, 0x10000441, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000441, 8) | exact |
| 12 | 0x606638 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000044e, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000044e, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x606638 | (unique, 0x10000169, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000169, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 14 | 0x606638 | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (unique, 0x10000439, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (unique, 0x10000439, 8), (const, 0x8, 8) | inferred |
| 15 | 0x60663c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 16 | 0x60663c | (register, 0x40a8, 4) = int_zext((unique, 0x10000456, 1)) | (register, 0x40a8, 4) | (unique, 0x10000456, 1) | inferred |
| 17 | 0x606640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x606640 | (register, 0x40a8, 4) = phi((unique, 0x1000044a, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x1000044a, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x606640 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000044e, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000044e, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 20 | 0x606640 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 21 | 0x606640 | (unique, 0xc200, 8) = ptradd((unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x606644 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x606644 | if ((unique, 0x31600, 1)) goto (ram, 0x606654, 1) |  | (ram, 0x606654, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x60664c | (unique, 0xb700, 8) = int_sext((unique, 0x10000719, 4)) | (unique, 0xb700, 8) | (unique, 0x10000719, 4) | inferred |
| 25 | 0x60664c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 26 | 0x60664c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c, 4) | inferred |
| 27 | 0x60664c | (unique, 0x10000199, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000199, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 28 | 0x60664c | (unique, 0xe300, 8) = ptradd((unique, 0x10000199, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000199, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 29 | 0x60664c | (unique, 0x10000719, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000719, 4) | (register, 0x40a8, 4) | inferred |
| 30 | 0x606650 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 31 | 0x606654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x606654 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x606654 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 34 | 0x606654 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 35 | 0x606654 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 36 | 0x606658 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x606658 | if ((unique, 0x31600, 1)) goto (ram, 0x606668, 1) |  | (ram, 0x606668, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x606660 | (unique, 0xb700, 8) = int_sext((unique, 0x1000071d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000071d, 4) | inferred |
| 39 | 0x606660 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 40 | 0x606660 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4e, 4) | inferred |
| 41 | 0x606660 | (unique, 0x100001c9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100001c9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 42 | 0x606660 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 43 | 0x606660 | (unique, 0x1000071d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x1000071d, 4) | (register, 0x40a8, 4) | inferred |
| 44 | 0x606664 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 45 | 0x606668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x606668 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 47 | 0x606668 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 48 | 0x606668 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 49 | 0x606668 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d9, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x60666c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x60666c | if ((unique, 0x31600, 1)) goto (ram, 0x60667c, 1) |  | (ram, 0x60667c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x606674 | (unique, 0xb700, 8) = int_sext((unique, 0x10000721, 4)) | (unique, 0xb700, 8) | (unique, 0x10000721, 4) | inferred |
| 53 | 0x606674 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 54 | 0x606674 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x60, 4) | inferred |
| 55 | 0x606674 | (unique, 0x100001f9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100001f9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x606674 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 57 | 0x606674 | (unique, 0x10000721, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000721, 4) | (register, 0x40a8, 4) | inferred |
| 58 | 0x606678 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 59 | 0x60667c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x60667c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 61 | 0x60667c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x60667c | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 63 | 0x60667c | (unique, 0xc200, 8) = ptradd((unique, 0x10000209, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x606680 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x606680 | if ((unique, 0x31600, 1)) goto (ram, 0x606690, 1) |  | (ram, 0x606690, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x606688 | (unique, 0xb700, 8) = int_sext((unique, 0x10000725, 4)) | (unique, 0xb700, 8) | (unique, 0x10000725, 4) | inferred |
| 67 | 0x606688 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 68 | 0x606688 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | inferred |
| 69 | 0x606688 | (unique, 0x10000229, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000229, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 70 | 0x606688 | (unique, 0xe300, 8) = ptradd((unique, 0x10000229, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000229, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 71 | 0x606688 | (unique, 0x10000725, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000725, 4) | (register, 0x40a8, 4) | inferred |
| 72 | 0x60668c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 73 | 0x606690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x606690 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 75 | 0x606690 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 76 | 0x606690 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 77 | 0x606690 | (unique, 0xc200, 8) = ptradd((unique, 0x10000239, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000239, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 78 | 0x606694 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x606694 | if ((unique, 0x31600, 1)) goto (ram, 0x6066a4, 1) |  | (ram, 0x6066a4, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x60669c | (unique, 0xb700, 8) = int_sext((unique, 0x10000729, 4)) | (unique, 0xb700, 8) | (unique, 0x10000729, 4) | inferred |
| 81 | 0x60669c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 82 | 0x60669c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x84, 4) | inferred |
| 83 | 0x60669c | (unique, 0x10000259, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000259, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 84 | 0x60669c | (unique, 0xe300, 8) = ptradd((unique, 0x10000259, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000259, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 85 | 0x60669c | (unique, 0x10000729, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000729, 4) | (register, 0x40a8, 4) | inferred |
| 86 | 0x6066a0 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 87 | 0x6066a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6066a4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x6066a4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 90 | 0x6066a4 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 91 | 0x6066a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000269, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6066a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6066a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6066b8, 1) |  | (ram, 0x6066b8, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6066b0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000072d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000072d, 4) | inferred |
| 95 | 0x6066b0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 96 | 0x6066b0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x96, 4) | inferred |
| 97 | 0x6066b0 | (unique, 0x10000289, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000289, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x6066b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000289, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000289, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6066b0 | (unique, 0x1000072d, 4) = cast((register, 0x40a8, 4)) | (unique, 0x1000072d, 4) | (register, 0x40a8, 4) | inferred |
| 100 | 0x6066b4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 101 | 0x6066b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6066b8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 103 | 0x6066b8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 104 | 0x6066b8 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 105 | 0x6066b8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000299, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6066bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6066bc | if ((unique, 0x31600, 1)) goto (ram, 0x6066cc, 1) |  | (ram, 0x6066cc, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x6066c4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000731, 4)) | (unique, 0xb700, 8) | (unique, 0x10000731, 4) | inferred |
| 109 | 0x6066c4 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 110 | 0x6066c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | inferred |
| 111 | 0x6066c4 | (unique, 0x100002b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100002b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 112 | 0x6066c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100002b9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6066c4 | (unique, 0x10000731, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000731, 4) | (register, 0x40a8, 4) | inferred |
| 114 | 0x6066c8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 115 | 0x6066cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6066cc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 117 | 0x6066cc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 118 | 0x6066cc | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 119 | 0x6066cc | (unique, 0xc200, 8) = ptradd((unique, 0x100002c9, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6066d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6066d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6066e0, 1) |  | (ram, 0x6066e0, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x6066d8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000735, 4)) | (unique, 0xb700, 8) | (unique, 0x10000735, 4) | inferred |
| 123 | 0x6066d8 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 124 | 0x6066d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xba, 4) | inferred |
| 125 | 0x6066d8 | (unique, 0x100002e9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100002e9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 126 | 0x6066d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6066d8 | (unique, 0x10000735, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000735, 4) | (register, 0x40a8, 4) | inferred |
| 128 | 0x6066dc | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 129 | 0x6066e0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 130 | 0x6066e0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 131 | 0x6066e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 132 | 0x6066ec | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 133 | 0x6066ec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | inferred |
| 134 | 0x606708 | (stack, 0xffffffffffffff08, 8) = piece((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 135 | 0x606708 | (stack, 0xffffffffffffff08, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x7f7fffff, 4) | inferred |
| 136 | 0x606708 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 137 | 0x606708 | (stack, 0xffffffffffffff00, 8) = piece((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 138 | 0x606708 | (stack, 0xffffffffffffff00, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x7f7fffff, 4) | inferred |
| 139 | 0x606708 | (stack, 0xffffffffffffff04, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x7f7fffff, 4) | inferred |
| 140 | 0x606708 | (stack, 0xffffffffffffff18, 8) = piece((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 141 | 0x606708 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x7f7fffff, 4) | inferred |
| 142 | 0x606708 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0x7f7fffff, 4) | inferred |
| 143 | 0x606708 | (stack, 0xffffffffffffff10, 8) = piece((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 144 | 0x606708 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x7f7fffff, 4) | inferred |
| 145 | 0x606708 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x7f7fffff, 4) | inferred |
| 146 | 0x60670c | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 147 | 0x60670c | (stack, 0xffffffffffffff20, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x7f7fffff, 4) | inferred |
| 148 | 0x60670c | (stack, 0xffffffffffffff24, 4) = copy((const, 0x7f7fffff, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x7f7fffff, 4) | inferred |
| 149 | 0x606710 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 150 | 0x606710 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xe3, 4) | inferred |
| 151 | 0x606710 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe3, 4) | inferred |
| 152 | 0x606710 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xe3, 4) | inferred |
| 153 | 0x606710 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe3, 4) | inferred |
| 154 | 0x606710 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe3, 4) | inferred |
| 155 | 0x606710 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe3, 4) | inferred |
| 156 | 0x606714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x606714 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x606714 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 159 | 0x606714 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 160 | 0x606714 | (unique, 0x10000629, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 161 | 0x606714 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000629, 8), (const, 0x18, 8) | inferred |
| 162 | 0x606718 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x606718 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 164 | 0x606718 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x606718 | (unique, 0x10000639, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 166 | 0x606718 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000639, 8), (const, 0x8, 8) | inferred |
| 167 | 0x60671c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 168 | 0x606720 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x606724 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x606724 | (unique, 0x3b500, 8) = phi((unique, 0x100006d1, 8), (unique, 0x100006d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006d1, 8), (unique, 0x100006d9, 8) | inferred |
| 171 | 0x606724 | (unique, 0x100006d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006d1, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x606724 | (unique, 0x100006d9, 8) = copy((unique, 0x10000739, 8)) | (unique, 0x100006d9, 8) | (unique, 0x10000739, 8) | inferred |
| 173 | 0x606724 | (unique, 0x10000739, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000739, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x60672c | (unique, 0x2b00, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 175 | 0x60672c | if ((unique, 0x2b00, 1)) goto (ram, 0x606788, 1) |  | (ram, 0x606788, 1), (unique, 0x2b00, 1) | inferred |
| 176 | 0x606730 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c9, 8) | exact |
| 177 | 0x606730 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x606730 | (unique, 0x10000329, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x606730 | (unique, 0x10000331, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x606730 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 181 | 0x606730 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 182 | 0x606730 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 183 | 0x606730 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000510, 8), (const, 0x4, 8) | inferred |
| 184 | 0x606734 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x606734 | (unique, 0x10000341, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 186 | 0x606734 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 187 | 0x606734 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 188 | 0x606738 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4040, 8) | (register, 0x40a8, 4) | inferred |
| 189 | 0x60673c | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 190 | 0x606740 | (unique, 0x100006e1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006e1, 8) | (register, 0x4048, 8) | inferred |
| 191 | 0x606740 | (unique, 0x100006f1, 8) = copy((register, 0x8, 8)) | (unique, 0x100006f1, 8) | (register, 0x8, 8) | inferred |
| 192 | 0x606744 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 193 | 0x606744 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 194 | 0x606744 | (register, 0x4048, 8) = phi((unique, 0x100006e1, 8), (unique, 0x100006e9, 8)) | (register, 0x4048, 8) | (unique, 0x100006e1, 8), (unique, 0x100006e9, 8) | inferred |
| 195 | 0x606744 | (register, 0x4050, 8) = phi((unique, 0x100006f1, 8), (unique, 0x100006f9, 8)) | (register, 0x4050, 8) | (unique, 0x100006f1, 8), (unique, 0x100006f9, 8) | inferred |
| 196 | 0x606744 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 197 | 0x606748 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 198 | 0x60674c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x60674c | (unique, 0x10000530, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 200 | 0x60674c | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 201 | 0x60674c | (unique, 0x10000649, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 202 | 0x60674c | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 203 | 0x60674c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000691, 8), (const, 0x18, 8) | inferred |
| 204 | 0x606750 | (unique, 0x10000540, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 205 | 0x606750 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 206 | 0x606750 | (unique, 0x10000659, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 207 | 0x606750 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 208 | 0x606750 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006a1, 8), (const, 0x8, 8) | inferred |
| 209 | 0x606754 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 210 | 0x606758 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 211 | 0x60675c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 212 | 0x60675c | (unique, 0x3b500, 8) = phi((unique, 0x100006c1, 8), (unique, 0x100006c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c1, 8), (unique, 0x100006c9, 8) | inferred |
| 213 | 0x60675c | (unique, 0x100006c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006c1, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x60675c | (unique, 0x100006c9, 8) = copy((unique, 0x10000741, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000741, 8) | inferred |
| 215 | 0x60675c | (unique, 0x10000741, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000741, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x606760 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000669, 8) | exact |
| 217 | 0x606760 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x606760 | (unique, 0x10000558, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x606760 | (unique, 0x10000560, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x606760 | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 221 | 0x606760 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 222 | 0x606760 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 223 | 0x606760 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000609, 8), (const, 0x4, 8) | inferred |
| 224 | 0x606764 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x606764 | (unique, 0x10000570, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 226 | 0x606764 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 227 | 0x606764 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000619, 8), (const, 0x8, 8) | inferred |
| 228 | 0x606768 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 229 | 0x60676c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 230 | 0x606770 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 231 | 0x606774 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 232 | 0x606778 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 233 | 0x606778 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x60677c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 235 | 0x60677c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x606780 | *((register, 0x4050, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4) | exact |
| 237 | 0x606780 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 238 | 0x606784 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x606784 | if ((unique, 0x31400, 1)) goto (ram, 0x606744, 1) |  | (ram, 0x606744, 1), (unique, 0x31400, 1) | inferred |
| 240 | 0x606784 | (unique, 0x100006e9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006e9, 8) | (register, 0x4048, 8) | inferred |
| 241 | 0x606784 | (unique, 0x100006f9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100006f9, 8) | (register, 0x4050, 8) | inferred |
| 242 | 0x60678c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 243 | 0x60678c | if ((unique, 0x2400, 1)) goto (ram, 0x606838, 1) |  | (ram, 0x606838, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x606794 | (register, 0x5000, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5000, 4) | (const, 0x7f7fffff, 4) | inferred |
| 245 | 0x606798 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x6067a0 | (register, 0x4050, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4050, 8) | (register, 0x40a8, 4) | inferred |
| 247 | 0x6067b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x6067b8 | (unique, 0x2400, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 249 | 0x6067b8 | if ((unique, 0x2400, 1)) goto (ram, 0x606800, 1) |  | (ram, 0x606800, 1), (unique, 0x2400, 1) | inferred |
| 250 | 0x6067bc | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 251 | 0x6067c0 | (register, 0x4078, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4078, 8) | (const, 0xffffffff, 8) | inferred |
| 252 | 0x6067c4 | (unique, 0x10000701, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000701, 4) | (register, 0x5000, 4) | inferred |
| 253 | 0x6067c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 254 | 0x6067c8 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 255 | 0x6067c8 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x6067c8 | (register, 0x5020, 4) = phi((unique, 0x10000701, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000701, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x6067c8 | (unique, 0x10000399, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x10000399, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 258 | 0x6067c8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000399, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000399, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 259 | 0x6067cc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 260 | 0x6067d0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 261 | 0x6067d0 | (register, 0x4078, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4078, 8) | (unique, 0x3b200, 4) | inferred |
| 262 | 0x6067d0 | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (register, 0x4078, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (register, 0x4078, 4) | inferred |
| 263 | 0x6067d0 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 264 | 0x6067d0 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 265 | 0x6067d4 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 266 | 0x6067d8 | (unique, 0x10000749, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10000749, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x6067d8 | (register, 0x5020, 4) = cast((unique, 0x10000749, 4)) | (register, 0x5020, 4) | (unique, 0x10000749, 4) | inferred |
| 268 | 0x6067dc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 269 | 0x6067e0 | if ((register, 0x108, 1)) goto (ram, 0x6067c8, 1) |  | (ram, 0x6067c8, 1), (register, 0x108, 1) | inferred |
| 270 | 0x6067e4 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 271 | 0x6067e8 | if ((register, 0x108, 1)) goto (ram, 0x606800, 1) |  | (ram, 0x606800, 1), (register, 0x108, 1) | inferred |
| 272 | 0x6067ec | (unique, 0x67500, 8) = int_left((register, 0x4078, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4078, 8), (const, 0x3, 8) | inferred |
| 273 | 0x6067ec | (unique, 0x67600, 8) = int_zext((unique, 0x100000e5, 4)) | (unique, 0x67600, 8) | (unique, 0x100000e5, 4) | inferred |
| 274 | 0x6067ec | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 275 | 0x6067ec | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 276 | 0x6067ec | (register, 0x4080, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4080, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 277 | 0x6067ec | (unique, 0x100000e5, 4) = int_right((unique, 0x3b200, 4), (const, 0x1f, 8)) | (unique, 0x100000e5, 4) | (unique, 0x3b200, 4), (const, 0x1f, 8) | inferred |
| 278 | 0x6067f0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 279 | 0x6067f0 | (unique, 0x100003b1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100003b1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 280 | 0x6067f0 | (unique, 0x10000755, 8) = (unique, 0x1000074d, 8) + (register, 0x4080, 8) | (unique, 0x10000755, 8) | (unique, 0x1000074d, 8), (register, 0x4080, 8) | exact |
| 281 | 0x6067f0 | (unique, 0x1000074d, 8) = cast((unique, 0x100003b1, 8)) | (unique, 0x1000074d, 8) | (unique, 0x100003b1, 8) | inferred |
| 282 | 0x6067f0 | (unique, 0xe300, 8) = cast((unique, 0x10000755, 8)) | (unique, 0xe300, 8) | (unique, 0x10000755, 8) | inferred |
| 283 | 0x6067f4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 284 | 0x6067f4 | (unique, 0x100003c9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100003c9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 285 | 0x6067f4 | (unique, 0x10000765, 8) = (unique, 0x1000075d, 8) + (register, 0x4080, 8) | (unique, 0x10000765, 8) | (unique, 0x1000075d, 8), (register, 0x4080, 8) | exact |
| 286 | 0x6067f4 | (unique, 0x1000075d, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0x1000075d, 8) | (unique, 0x100003c9, 8) | inferred |
| 287 | 0x6067f4 | (unique, 0xe300, 8) = cast((unique, 0x10000765, 8)) | (unique, 0xe300, 8) | (unique, 0x10000765, 8) | inferred |
| 288 | 0x6067f8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000076d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000076d, 4) | inferred |
| 289 | 0x6067f8 | *((unique, 0xe300, 8)) = (const, 0x7f7fffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7f7fffff, 4) | exact |
| 290 | 0x6067f8 | (unique, 0x100003e1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x100003e1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 291 | 0x6067f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e1, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e1, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 292 | 0x6067f8 | (unique, 0x1000076d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000076d, 4) | (unique, 0x3b200, 4) | inferred |
| 293 | 0x6067fc | *((unique, 0xe300, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 8) | exact |
| 294 | 0x6067fc | (unique, 0x100003f9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x100003f9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 295 | 0x6067fc | (unique, 0xe300, 8) = ptradd((unique, 0x100003f9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 296 | 0x606800 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 297 | 0x606804 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 298 | 0x606808 | if ((register, 0x108, 1)) goto (ram, 0x6067b4, 1) |  | (ram, 0x6067b4, 1), (register, 0x108, 1) | inferred |
| 299 | 0x606810 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 300 | 0x606810 | if ((unique, 0x2400, 1)) goto (ram, 0x606838, 1) |  | (ram, 0x606838, 1), (unique, 0x2400, 1) | inferred |
| 301 | 0x606814 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 302 | 0x606818 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 303 | 0x606820 | (unique, 0x10000771, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000771, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x606820 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x606820 | (unique, 0x10000419, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000419, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 306 | 0x606820 | (unique, 0xe300, 8) = ptradd((unique, 0x10000419, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000419, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 307 | 0x606820 | (register, 0x4058, 8) = cast((unique, 0x10000771, 8)) | (register, 0x4058, 8) | (unique, 0x10000771, 8) | inferred |
| 308 | 0x606824 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 309 | 0x606828 | if ((register, 0x108, 1)) goto (ram, 0x606850, 1) |  | (ram, 0x606850, 1), (register, 0x108, 1) | inferred |
| 310 | 0x60682c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 311 | 0x606834 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 312 | 0x606834 | if ((unique, 0x2400, 1)) goto (ram, 0x606820, 1) |  | (ram, 0x606820, 1), (unique, 0x2400, 1) | inferred |
| 313 | 0x606844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x606844 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 315 | 0x606844 | (unique, 0xc200, 8) = ptradd((unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 316 | 0x606848 | (unique, 0x10000449, 1) = int_notequal((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000449, 1) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 317 | 0x606848 | if ((unique, 0x10000449, 1)) goto (ram, 0x606634, 1) |  | (ram, 0x606634, 1), (unique, 0x10000449, 1) | inferred |
| 318 | 0x606848 | (unique, 0x10000439, 8) = int_zext((unique, 0x10000456, 1)) | (unique, 0x10000439, 8) | (unique, 0x10000456, 1) | inferred |
| 319 | 0x606848 | (unique, 0x10000441, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000441, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 320 | 0x606848 | (unique, 0x1000044a, 4) = int_zext((unique, 0x10000457, 1)) | (unique, 0x1000044a, 4) | (unique, 0x10000457, 1) | inferred |
| 321 | 0x606848 | (unique, 0x1000044e, 8) = phi((unique, 0x10000705, 8), (unique, 0x1000070d, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000705, 8), (unique, 0x1000070d, 8) | inferred |
| 322 | 0x606848 | (unique, 0x10000456, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x10000456, 1) | (unique, 0x31600, 1) | inferred |
| 323 | 0x606848 | (unique, 0x10000457, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x10000457, 1) | (unique, 0x31600, 1) | inferred |
| 324 | 0x606848 | (unique, 0x10000705, 8) = copy((stack, 0xffffffffffffff80, 8)) | (unique, 0x10000705, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 325 | 0x606864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 326 | 0x606864 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 327 | 0x606864 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 328 | 0x606864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x606600\n0x606620"]
    BB1["Block 1\n0x606840\n0x606848"]
    BB2["Block 2\n0x606624\n0x606630"]
    BB3["Block 3\n0x606848\n0x606848"]
    BB4["Block 4\n0x606634\n0x60663c"]
    BB5["Block 5\n0x606640\n0x606644"]
    BB6["Block 6\n0x606648\n0x606650"]
    BB7["Block 7\n0x606654\n0x606658"]
    BB8["Block 8\n0x60665c\n0x606664"]
    BB9["Block 9\n0x606668\n0x60666c"]
    BB10["Block 10\n0x606670\n0x606678"]
    BB11["Block 11\n0x60667c\n0x606680"]
    BB12["Block 12\n0x606684\n0x60668c"]
    BB13["Block 13\n0x606690\n0x606694"]
    BB14["Block 14\n0x606698\n0x6066a0"]
    BB15["Block 15\n0x6066a4\n0x6066a8"]
    BB16["Block 16\n0x6066ac\n0x6066b4"]
    BB17["Block 17\n0x6066b8\n0x6066bc"]
    BB18["Block 18\n0x6066c0\n0x6066c8"]
    BB19["Block 19\n0x6066cc\n0x6066d0"]
    BB20["Block 20\n0x6066d4\n0x6066dc"]
    BB21["Block 21\n0x6066e0\n0x606724"]
    BB22["Block 22\n0x606724\n0x606724"]
    BB23["Block 23\n0x606724\n0x60672c"]
    BB24["Block 24\n0x606730\n0x606740"]
    BB25["Block 25\n0x606744\n0x60675c"]
    BB26["Block 26\n0x60675c\n0x60675c"]
    BB27["Block 27\n0x60675c\n0x606784"]
    BB28["Block 28\n0x606788\n0x60678c"]
    BB29["Block 29\n0x606790\n0x6067b0"]
    BB30["Block 30\n0x6067b4\n0x6067b8"]
    BB31["Block 31\n0x6067bc\n0x6067c4"]
    BB32["Block 32\n0x6067c8\n0x6067d0"]
    BB33["Block 33\n0x6067d0\n0x6067d0"]
    BB34["Block 34\n0x6067d0\n0x6067e0"]
    BB35["Block 35\n0x6067e4\n0x6067e8"]
    BB36["Block 36\n0x6067ec\n0x6067fc"]
    BB37["Block 37\n0x606800\n0x606808"]
    BB38["Block 38\n0x60680c\n0x606810"]
    BB39["Block 39\n0x606814\n0x60681c"]
    BB40["Block 40\n0x606820\n0x606828"]
    BB41["Block 41\n0x606850\n0x606864"]
    BB42["Block 42\n0x60682c\n0x606834"]
    BB43["Block 43\n0x606838\n0x606864"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB30
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606600 | 0x606620 | 0 | 2 |
| 1 | 0x606840 | 0x606848 | 1 | 1 |
| 2 | 0x606624 | 0x606630 | 1 | 1 |
| 3 | 0x606848 | 0x606848 | 2 | 2 |
| 4 | 0x606634 | 0x60663c | 1 | 1 |
| 5 | 0x606640 | 0x606644 | 2 | 2 |
| 6 | 0x606648 | 0x606650 | 1 | 1 |
| 7 | 0x606654 | 0x606658 | 2 | 2 |
| 8 | 0x60665c | 0x606664 | 1 | 1 |
| 9 | 0x606668 | 0x60666c | 2 | 2 |
| 10 | 0x606670 | 0x606678 | 1 | 1 |
| 11 | 0x60667c | 0x606680 | 2 | 2 |
| 12 | 0x606684 | 0x60668c | 1 | 1 |
| 13 | 0x606690 | 0x606694 | 2 | 2 |
| 14 | 0x606698 | 0x6066a0 | 1 | 1 |
| 15 | 0x6066a4 | 0x6066a8 | 2 | 2 |
| 16 | 0x6066ac | 0x6066b4 | 1 | 1 |
| 17 | 0x6066b8 | 0x6066bc | 2 | 2 |
| 18 | 0x6066c0 | 0x6066c8 | 1 | 1 |
| 19 | 0x6066cc | 0x6066d0 | 2 | 2 |
| 20 | 0x6066d4 | 0x6066dc | 1 | 1 |
| 21 | 0x6066e0 | 0x606724 | 2 | 2 |
| 22 | 0x606724 | 0x606724 | 1 | 1 |
| 23 | 0x606724 | 0x60672c | 2 | 2 |
| 24 | 0x606730 | 0x606740 | 1 | 1 |
| 25 | 0x606744 | 0x60675c | 2 | 2 |
| 26 | 0x60675c | 0x60675c | 1 | 1 |
| 27 | 0x60675c | 0x606784 | 2 | 2 |
| 28 | 0x606788 | 0x60678c | 2 | 2 |
| 29 | 0x606790 | 0x6067b0 | 1 | 1 |
| 30 | 0x6067b4 | 0x6067b8 | 2 | 2 |
| 31 | 0x6067bc | 0x6067c4 | 1 | 1 |
| 32 | 0x6067c8 | 0x6067d0 | 2 | 2 |
| 33 | 0x6067d0 | 0x6067d0 | 1 | 1 |
| 34 | 0x6067d0 | 0x6067e0 | 2 | 2 |
| 35 | 0x6067e4 | 0x6067e8 | 1 | 2 |
| 36 | 0x6067ec | 0x6067fc | 1 | 1 |
| 37 | 0x606800 | 0x606808 | 3 | 2 |
| 38 | 0x60680c | 0x606810 | 1 | 2 |
| 39 | 0x606814 | 0x60681c | 1 | 1 |
| 40 | 0x606820 | 0x606828 | 2 | 2 |
| 41 | 0x606850 | 0x606864 | 1 | 0 |
| 42 | 0x60682c | 0x606834 | 1 | 2 |
| 43 | 0x606838 | 0x606864 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x606600\n0x606623"]
    BB1["Block 1\n0x606624\n0x606633"]
    BB2["Block 2\n0x606634\n0x60663f"]
    BB3["Block 3\n0x606640\n0x606647"]
    BB4["Block 4\n0x606648\n0x606653"]
    BB5["Block 5\n0x606654\n0x60665b"]
    BB6["Block 6\n0x60665c\n0x606667"]
    BB7["Block 7\n0x606668\n0x60666f"]
    BB8["Block 8\n0x606670\n0x60667b"]
    BB9["Block 9\n0x60667c\n0x606683"]
    BB10["Block 10\n0x606684\n0x60668f"]
    BB11["Block 11\n0x606690\n0x606697"]
    BB12["Block 12\n0x606698\n0x6066a3"]
    BB13["Block 13\n0x6066a4\n0x6066ab"]
    BB14["Block 14\n0x6066ac\n0x6066b7"]
    BB15["Block 15\n0x6066b8\n0x6066bf"]
    BB16["Block 16\n0x6066c0\n0x6066cb"]
    BB17["Block 17\n0x6066cc\n0x6066d3"]
    BB18["Block 18\n0x6066d4\n0x6066df"]
    BB19["Block 19\n0x6066e0\n0x60672f"]
    BB20["Block 20\n0x606730\n0x606743"]
    BB21["Block 21\n0x606744\n0x606787"]
    BB22["Block 22\n0x606788\n0x60678f"]
    BB23["Block 23\n0x606790\n0x6067b3"]
    BB24["Block 24\n0x6067b4\n0x6067bb"]
    BB25["Block 25\n0x6067bc\n0x6067c7"]
    BB26["Block 26\n0x6067c8\n0x6067e3"]
    BB27["Block 27\n0x6067e4\n0x6067eb"]
    BB28["Block 28\n0x6067ec\n0x6067ff"]
    BB29["Block 29\n0x606800\n0x60680b"]
    BB30["Block 30\n0x60680c\n0x606813"]
    BB31["Block 31\n0x606814\n0x60681f"]
    BB32["Block 32\n0x606820\n0x60682b"]
    BB33["Block 33\n0x60682c\n0x606837"]
    BB34["Block 34\n0x606838\n0x60683f"]
    BB35["Block 35\n0x606840\n0x60684b"]
    BB36["Block 36\n0x60684c\n0x60684f"]
    BB37["Block 37\n0x606850\n0x606853"]
    BB38["Block 38\n0x606854\n0x606867"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB38
    BB35 -->|"CONDITIONAL JUMP"| BB2
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB3
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606600 | 0x606623 | 9 |
| 1 | 0x606624 | 0x606633 | 4 |
| 2 | 0x606634 | 0x60663f | 3 |
| 3 | 0x606640 | 0x606647 | 2 |
| 4 | 0x606648 | 0x606653 | 3 |
| 5 | 0x606654 | 0x60665b | 2 |
| 6 | 0x60665c | 0x606667 | 3 |
| 7 | 0x606668 | 0x60666f | 2 |
| 8 | 0x606670 | 0x60667b | 3 |
| 9 | 0x60667c | 0x606683 | 2 |
| 10 | 0x606684 | 0x60668f | 3 |
| 11 | 0x606690 | 0x606697 | 2 |
| 12 | 0x606698 | 0x6066a3 | 3 |
| 13 | 0x6066a4 | 0x6066ab | 2 |
| 14 | 0x6066ac | 0x6066b7 | 3 |
| 15 | 0x6066b8 | 0x6066bf | 2 |
| 16 | 0x6066c0 | 0x6066cb | 3 |
| 17 | 0x6066cc | 0x6066d3 | 2 |
| 18 | 0x6066d4 | 0x6066df | 3 |
| 19 | 0x6066e0 | 0x60672f | 20 |
| 20 | 0x606730 | 0x606743 | 5 |
| 21 | 0x606744 | 0x606787 | 17 |
| 22 | 0x606788 | 0x60678f | 2 |
| 23 | 0x606790 | 0x6067b3 | 9 |
| 24 | 0x6067b4 | 0x6067bb | 2 |
| 25 | 0x6067bc | 0x6067c7 | 3 |
| 26 | 0x6067c8 | 0x6067e3 | 7 |
| 27 | 0x6067e4 | 0x6067eb | 2 |
| 28 | 0x6067ec | 0x6067ff | 5 |
| 29 | 0x606800 | 0x60680b | 3 |
| 30 | 0x60680c | 0x606813 | 2 |
| 31 | 0x606814 | 0x60681f | 3 |
| 32 | 0x606820 | 0x60682b | 3 |
| 33 | 0x60682c | 0x606837 | 3 |
| 34 | 0x606838 | 0x60683f | 2 |
| 35 | 0x606840 | 0x60684b | 3 |
| 36 | 0x60684c | 0x60684f | 1 |
| 37 | 0x606850 | 0x606853 | 1 |
| 38 | 0x606854 | 0x606867 | 5 |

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
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 23 | 24 |
| 28 | 29 |
| 30 | 31 |
| 34 | 35 |
| 35 | 36 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |
| parameter | pPed | CPed * |
| parameter | iClosest | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsClosestCop["IsClosestCop"]
    IsClosestCop_caller["IsClosestCop"]
    IsClosestCop_caller --> IsClosestCop
    memset_callee["memset"]
    IsClosestCop -->|"call"| memset_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsClosestCop -->|"call"| FindPlayerPed_callee
    None_callee[""]
    IsClosestCop -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsClosestCop` | `CWanted` | `0x31e120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6066ec` | No | Yes | memset |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x606710` | No | Yes | FindPlayerPed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6067d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940140` | — | — | DATA | No | Yes |
| `0x31e12c` | CWanted::IsClosestCop | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b68` | — | — | INDIRECTION | No | Yes |
| `0x8d4e78` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

