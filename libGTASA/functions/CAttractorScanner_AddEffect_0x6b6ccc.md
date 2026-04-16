# Function: `AddEffect`

> **Qualified Name:** `CAttractorScanner::AddEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6ccc` |
| **Signature** | `void AddEffect(CAttractorScanner * this, C2dEffect * pEffect, CEntity * pEntity, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x6b6ccc` .. `0x6b6eaf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:772
DWARF DIE: ddd688
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddEffect(CAttractorScanner * this, C2dEffect * pEffect, CEntity * pEntity, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6ccc
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void AddEffect(CAttractorScanner * this, C2dEffect * pEffect, CEntity * pEntity, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: GetIndex @ 0x322f00 | CScripted2dEffects
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasEmptySlot @ 0x32b4d0 | CPedAttractorManager
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: SetScale @ 0x327570 | CMatrix
 * CALLEE: IsApproachable @ 0x31b240 | CPedAttractorManager
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: undefined4 | undefined4
 * TYPE: CAttractorScanner * | CAttractorScanner
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: ulong | ulong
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
/* PedIntelligence.cpp:772
   DWARF DIE: ddd688
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddEffect(CAttractorScanner * this, C2dEffect * pEffect, CEntity *
   pEntity, CPed * ped) */

void __thiscall
CAttractorScanner::AddEffect(CAttractorScanner *this,C2dEffect *pEffect,CEntity *pEntity,CPed *ped)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  CMatrix *pCVar5;
  CPedAttractorManager *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  CVector CVar13;
  CMatrix local_b0;
  RwV3d local_60;
  
                    /* Unresolved local var: int iEffectType@[???] */
                    /* Begin: inline bool IsRaining(void) */
  bVar2 = (pEffect->attr).q.m_type;
  uVar8 = (ulong)bVar2;
  if (((uVar8 == 4) && (0.2 <= CWeather::Rain)) || ((bVar2 != 4 && (CWeather::Rain < 0.2)))) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fDistanceSquared@[???]
                       Unresolved local var: CVector vEffectPos@[???]
                       Unresolved local var: CVector vDiff@[???] */
    if (pEntity == (CEntity *)0x0) {
      local_60.z = (pEffect->m_posn).super_RwV3d.z;
      uVar6 = (pEffect->m_posn).super_RwV3d.x;
      uVar7 = (pEffect->m_posn).super_RwV3d.y;
      local_60.x = (RwReal)uVar6;
      local_60.y = (RwReal)uVar7;
    }
    else {
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
      pCVar5 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar5 == (CMatrix *)0x0) {
        TransformPoint(&local_60,&(pEntity->super_CPlaceable).m_transform,(RwV3d *)pEffect);
      }
      else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
        local_b0.zx = (pEffect->m_posn).super_RwV3d.z;
        local_b0.xx = (pEffect->m_posn).super_RwV3d.x;
        local_b0.yx = (pEffect->m_posn).super_RwV3d.y;
        CVar13 = operator*(pCVar5,(CVector *)&local_b0);
        local_60.z = CVar13.super_RwV3d.z;
        local_60.y = CVar13.super_RwV3d.y;
        local_60.x = CVar13.super_RwV3d.x;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar9 = (pCVar1->m_translate).super_RwV3d.x - local_60.x;
    fVar10 = (float)uVar12 - local_60.y;
    fVar11 = (float)((ulong)uVar12 >> 0x20) - local_60.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11;
    if (fVar9 < this->m_minDistanceSquared[uVar8]) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: float fRadius@[???] */
      if ((pEffect->attr).q.m_type == '\a') {
        iVar4 = CScripted2dEffects::GetIndex(pEffect);
        fVar10 = CScripted2dEffects::ms_radii[iVar4];
        if ((0.0 <= fVar10) && (fVar10 * fVar10 <= fVar9)) {
          return;
        }
      }
      this_00 = GetPedAttractorManager();
      bVar3 = CPedAttractorManager::HasEmptySlot(this_00,pEffect,pEntity);
      if (bVar3) {
                    /* Begin: lexical_block_1_3_0
                       Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: bool bIsApproachable@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
        local_b0.m_pRwMat = (RwMatrix *)0x0;
        local_b0.m_owner = 0;
        if (pEntity == (CEntity *)0x0) {
          CMatrix::SetScale(&local_b0,1.0);
        }
        else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar5 = (pEntity->super_CPlaceable).m_pMat;
          if (pCVar5 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
            pCVar5 = (pEntity->super_CPlaceable).m_pMat;
          }
          CMatrix::operator=(&local_b0,pCVar5);
        }
        bVar3 = CPedAttractorManager::IsApproachable(pEffect,&local_b0,0,ped);
        if (bVar3) {
          this->m_entities[uVar8] = pEntity;
          this->m_effects[uVar8] = pEffect;
          this->m_minDistanceSquared[uVar8] = fVar9;
        }
        CMatrix::~CMatrix(&local_b0);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6ccc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b6ccc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b6ccc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b6ccc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b6ccc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b6cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6b6cf0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6b6cf0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b6cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b6cf0` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b6d00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 11 | `0x6b6d0c` | **CBRANCH** | `` | `(ram, 0x6b6d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6b6d18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xe21720, 4)` | Floating-point less-than-or-equal |
| 13 | `0x6b6d1c` | **CBRANCH** | `` | `(ram, 0x6b6d38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b6d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 15 | `0x6b6d24` | **CBRANCH** | `` | `(ram, 0x6b6e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b6d30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21720, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 17 | `0x6b6d34` | **CBRANCH** | `` | `(ram, 0x6b6e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b6d38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x6b6d38` | **CBRANCH** | `` | `(ram, 0x6b6d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b6d3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6b6d3c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b6d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b6d40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6b6d40` | **CBRANCH** | `` | `(ram, 0x6b6d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b6d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6b6d44` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b6d44` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b6d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b6d50` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b6d50` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b6d50` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b6d50` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b6d50` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b6d50` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b6d50` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 36 | `0x6b6d50` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 37 | `0x6b6d50` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 38 | `0x6b6d58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000040b, 8)` | Direct function call |
| 39 | `0x6b6d58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x6b6d58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x6b6d58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x6b6d58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b6d58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6b6d58` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6b6d58` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 46 | `0x6b6d64` | **BRANCH** | `` | `(ram, 0x6b6d8c, 1)` | Unconditional jump to target address |
| 47 | `0x6b6d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6b6d68` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b6d68` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b6d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b6d70` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b6d70` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b6d70` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b6d70` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b6d70` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b6d70` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b6d70` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 58 | `0x6b6d70` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 59 | `0x6b6d78` | **BRANCH** | `` | `(ram, 0x6b6d8c, 1)` | Unconditional jump to target address |
| 60 | `0x6b6d78` | **COPY** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003fb, 4)` | Direct copy/assignment of a value |
| 61 | `0x6b6d78` | **COPY** | `(unique, 0x100003ef, 4)` | `(unique, 0x100003ff, 4)` | Direct copy/assignment of a value |
| 62 | `0x6b6d78` | **CAST** | `(unique, 0x100003fb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 63 | `0x6b6d78` | **CAST** | `(unique, 0x100003ff, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 64 | `0x6b6d7c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b6d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b6d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b6d88` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 68 | `0x6b6d88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b6d88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b6d88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b6d88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b6d88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b6d88` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b6d88` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x6b6d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6b6d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6b6d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b6d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6b6d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6b6d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x48f...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6b6d8c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6b6d8c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b6d8c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b6d8c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b6d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b6d90` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b6d90` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b6d90` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b6d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000343, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b6d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b6da0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6b6da4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6b6da4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003db, 8), (unique, 0x100003e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6b6da4` | **COPY** | `(unique, 0x100003db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x6b6da4` | **COPY** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000413, 8)` | Direct copy/assignment of a value |
| 96 | `0x6b6da4` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x6b6da8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 98 | `0x6b6da8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6b6da8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b6da8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b6dac` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 102 | `0x6b6dac` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b6dac` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b6dac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b6dac` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 106 | `0x6b6db4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| 107 | `0x6b6db8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| 108 | `0x6b6db8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| 109 | `0x6b6db8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x6b6db8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100003d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x6b6db8` | **INT_RIGHT** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000423, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x6b6db8` | **CAST** | `(unique, 0x10000423, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 113 | `0x6b6dbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 114 | `0x6b6dbc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b6dbc` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100001a7, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6b6dc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x6b6dc0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 118 | `0x6b6dc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x6b6dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x6b6dcc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 121 | `0x6b6dd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 122 | `0x6b6dd4` | **CBRANCH** | `` | `(ram, 0x6b6e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6b6dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x6b6dd8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b6dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b6dd8` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b6ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 128 | `0x6b6de0` | **CBRANCH** | `` | `(ram, 0x6b6e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6b6de8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322f00, 8), (register, 0x4008, 8)` | Direct function call |
| 130 | `0x6b6de8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b6de8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b6de8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b6de8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b6de8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b6de8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b6df4` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6b6df4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 138 | `0x6b6df4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xdc4a08, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6b6df4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000bf, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6b6df8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 141 | `0x6b6dfc` | **CBRANCH** | `` | `(ram, 0x6b6e0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6b6e00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 143 | `0x6b6e04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 144 | `0x6b6e08` | **CBRANCH** | `` | `(ram, 0x6b6e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6b6e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 146 | `0x6b6e0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6b6e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6b6e0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b6e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6b6e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b6e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6b6e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b6e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6b6e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b6e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6b6e0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6b6e0c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6b6e18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 159 | `0x6b6e18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6b6e18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b6e18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b6e18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b6e18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6b6e18` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6b6e1c` | **CBRANCH** | `` | `(ram, 0x6b6e94, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6b6e20` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x6b6e24` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x6b6e28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x6b6e28` | **CBRANCH** | `` | `(ram, 0x6b6e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6b6e2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x6b6e2c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6b6e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b6e30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x6b6e30` | **CBRANCH** | `` | `(ram, 0x6b6e4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6b6e38` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000433, 8)` | Direct function call |
| 176 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b6e38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b6e38` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b6e38` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b6e3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x6b6e3c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6b6e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6b6e40` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b6e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b6e44` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 191 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6b6e44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6b6e44` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6b6e48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6b6e48` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6b6e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b6e4c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6b6e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6b6e4c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6b6e50` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 212 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b6e50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b6e50` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b6e54` | **BRANCH** | `` | `(ram, 0x6b6e64, 1)` | Unconditional jump to target address |
| 221 | `0x6b6e60` | **CALL** | `` | `(ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4)` | Direct function call |
| 222 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6b6e60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b6e60` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6b6e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6b6e64` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6b6e74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b240, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 239 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b6e74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b6e74` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b6e78` | **CBRANCH** | `` | `(ram, 0x6b6e8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6b6e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 249 | `0x6b6e80` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b6e80` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6b6e80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6b6e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 253 | `0x6b6e84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6b6e84` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6b6e84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x6b6e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5100, 4)` | Store value to memory address |
| 257 | `0x6b6e88` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6b6e8c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6b6e90` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 260 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6b6e90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6b6e90` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6b6e94` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6b6eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x6b6eac` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 271 | `0x6b6eac` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 272 | `0x6b6eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4008, 8) | ? | — | 264 | 1724 | 1460 |
| ped | (register, 0x4018, 8) | ? | — | 359 | 1626 | 1267 |
| pEntity | (register, 0x4010, 8) | ? | — | 115 | 1730 | 1615 |
| bVar3 | (register, 0x4000, 1) | ? | — | 315 | 320 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 359 | 364 | 5 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 37 | 88 | 51 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 118 | 132 | 14 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 351 | 787 | 436 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 330 | 787 | 457 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 348 | 787 | 439 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 141 | 1628 | 1487 |
| iVar4 | (register, 0x4000, 4) | ? | — | 264 | 268 | 4 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 553 | 1630 | 1077 |
| pCVar1 | (unique, 0x100003db, 8) | ? | — | 553 | 1717 | 1164 |
| pCVar1 | (unique, 0x100003e3, 8) | ? | — | 553 | 1718 | 1165 |
| local_b0 | (register, 0x4040, 8) | ? | — | 1300 | 1704 | 404 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1299 | 1314 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1300 | 1314 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1299 | 1314 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1301 | 1314 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1301 | 1313 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1302 | 1303 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1302 | 1313 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1303 | 1312 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1305 | 1306 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1306 | 1312 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1307 | 1312 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1307 | 1311 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1304 | 1311 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1308 | 1311 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1308 | 1309 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1309 | 1309 | 0 |
| fVar10 | (register, 0x5000, 4) | ? | — | 271 | 1291 | 1020 |
| fVar10 | (register, 0x5020, 4) | ? | — | 205 | 216 | 11 |
| fVar9 | (register, 0x5000, 4) | ? | — | 200 | 221 | 21 |
| fVar9 | (register, 0x5100, 4) | ? | — | 228 | 1295 | 1067 |
| uVar12 | (register, 0x5060, 8) | ? | — | 188 | 1728 | 1540 |
| fVar11 | (register, 0x5024, 4) | ? | — | 206 | 217 | 11 |
| local_60 | (unique, 0x48f00, 4) | ? | — | 446 | 1413 | 967 |
| local_60 | (register, 0x5040, 4) | ? | — | 480 | 1413 | 933 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1398 | 1398 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1398 | 1413 | 15 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 206 | 1413 | 1207 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1400 | 1412 | 12 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1401 | 1402 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1401 | 1412 | 11 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1402 | 1411 | 9 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1404 | 1405 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1405 | 1411 | 6 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1406 | 1411 | 5 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1406 | 1410 | 4 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1403 | 1410 | 7 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1407 | 1410 | 3 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1407 | 1408 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1408 | 1408 | 0 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1714 | 1722 | 8 |
| this | (register, 0x4000, 8) | ? | — | 1634 | 1655 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 311 | 315 | 4 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 38 | 1680 | 1642 |
| uVar7 | (register, 0x4044, 4) | ? | — | 1715 | 1723 | 8 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 132 | 483 | 351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| ped | CPed * | 1 |
| pEntity | CEntity * | 1 |
| this | CAttractorScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4008, 8) | 0x6b6e4c | CALL@0x6b6e50 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b6da4 | PTRSUB@0x6b6da8, PTRSUB@0x6b6dac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6d8c | INDIRECT@0x6b6de8, MULTIEQUAL@0x6b6e0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6e0c | INDIRECT@0x6b6e0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6e4c | INDIRECT@0x6b6e50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6b6e64 | INDIRECT@0x6b6e74 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x6b6d8c | FLOAT_SUB@0x6b6db8, INDIRECT@0x6b6de8, MULTIEQUAL@0x6b6e0c |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x6b6e0c | INDIRECT@0x6b6e0c |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x6b6e4c | INDIRECT@0x6b6e50 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | 0x6b6e64 | INDIRECT@0x6b6e74 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 168

## Decompiler AST

Nodes: 573 | Edges: 572

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6ccc | — |
| block_1 | BlockNode | B1 | 0x6b6d10 | — |
| block_2 | BlockNode | B2 | 0x6b6d20 | — |
| block_3 | BlockNode | B3 | 0x6b6d28 | — |
| block_4 | BlockNode | B4 | 0x6b6d38 | — |
| block_5 | BlockNode | B5 | 0x6b6d68 | — |
| block_6 | BlockNode | B6 | 0x6b6d3c | — |
| block_7 | BlockNode | B7 | 0x6b6d7c | — |
| block_8 | BlockNode | B8 | 0x6b6d44 | — |
| block_9 | BlockNode | B9 | 0x6b6d8c | — |
| block_10 | BlockNode | B10 | 0x6b6da4 | — |
| block_11 | BlockNode | B11 | 0x6b6da4 | — |
| block_12 | BlockNode | B12 | 0x6b6dd8 | — |
| block_13 | BlockNode | B13 | 0x6b6de4 | — |
| block_14 | BlockNode | B14 | 0x6b6e00 | — |
| block_15 | BlockNode | B15 | 0x6b6e94 | — |
| block_16 | BlockNode | B16 | 0x6b6e0c | — |
| block_17 | BlockNode | B17 | 0x6b6e20 | — |
| block_18 | BlockNode | B18 | 0x6b6e58 | — |
| block_19 | BlockNode | B19 | 0x6b6e2c | — |
| block_20 | BlockNode | B20 | 0x6b6e34 | — |
| block_21 | BlockNode | B21 | 0x6b6e4c | — |
| block_22 | BlockNode | B22 | 0x6b6e64 | — |
| block_23 | BlockNode | B23 | 0x6b6e7c | — |
| block_24 | BlockNode | B24 | 0x6b6e8c | — |
| block_25 | BlockNode | B25 | 0x6b6e94 | — |
| stmt_0 | StmtNode | assignment | 0x6b6ccc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b6ccc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b6ccc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b6ccc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b6ccc | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6b6cf0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b6cf0 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b6cf0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b6cf0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f3, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b6cf0 | 9 |
| expr_19 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100000ef, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b6d00 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6b6d0c | 11 |
| expr_23 | ExprNode | None (ram, 0x6b6d20, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b6d18 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (ram, 0xe21720, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6b6d1c | 13 |
| expr_27 | ExprNode | None (ram, 0x6b6d38, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b6d20 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6b6d24 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b6e94, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b6d30 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (ram, 0xe21720, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6b6d34 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b6e94, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b6d38 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6b6d38 | 19 |
| expr_39 | ExprNode | None (ram, 0x6b6d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6b6d3c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b6d3c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b6d3c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b6d40 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b6d40 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b6d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6b6d44 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b6d44 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b6d44 | 27 |
| expr_55 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b6d44 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b6d50 | 29 |
| expr_59 | ExprNode | (unique, 0x10000373, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b6d50 | 30 |
| expr_61 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b6d50 | 31 |
| expr_63 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b6d50 | 32 |
| expr_65 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b6d50 | 33 |
| expr_67 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b6d50 | 34 |
| expr_69 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b6d50 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6b6d50 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6b6d50 | 37 |
| expr_75 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6b6d58 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_78 | StmtNode | assignment | 0x6b6d58 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b6d58 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b6d58 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b6d58 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4040, 8), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b6d58 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b6d58 | 44 |
| expr_89 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x84, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b6d58 | 45 |
| expr_91 | ExprNode | (unique, 0x1000040b, 8) (register, 0x8, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6b6d64 | 46 |
| expr_93 | ExprNode | None (ram, 0x6b6d8c, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6b6d68 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b6d68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b6d68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b6d68 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b6d70 | 51 |
| expr_103 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b6d70 | 52 |
| expr_105 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b6d70 | 53 |
| expr_107 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b6d70 | 54 |
| expr_109 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b6d70 | 55 |
| expr_111 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b6d70 | 56 |
| expr_113 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b6d70 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003b3, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b6d70 | 58 |
| expr_117 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6b6d78 | 59 |
| expr_119 | ExprNode | None (ram, 0x6b6d8c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b6d78 | 60 |
| expr_121 | ExprNode | (unique, 0x100003eb, 4) (unique, 0x100003fb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b6d78 | 61 |
| expr_123 | ExprNode | (unique, 0x100003ef, 4) (unique, 0x100003ff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b6d78 | 62 |
| expr_125 | ExprNode | (unique, 0x100003fb, 4) (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b6d78 | 63 |
| expr_127 | ExprNode | (unique, 0x100003ff, 4) (register, 0x4044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b6d7c | 64 |
| expr_129 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b6d7c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b6d80 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6b6d88 | 67 |
| expr_135 | ExprNode | None (ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_136 | StmtNode | assignment | 0x6b6d88 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1bc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b6d88 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1bc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b6d88 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b6d88 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b6d88 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b6d88 | 73 |
| expr_147 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1bc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b6d88 | 74 |
| expr_149 | ExprNode | (unique, 0x10000403, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6b6d8c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b6d8c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x6b6d8c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x6b6d8c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x6b6d8c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x6b6d8c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6b6d8c | 81 |
| expr_163 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b6d8c | 82 |
| expr_165 | ExprNode | (unique, 0x10000157, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b6d8c | 83 |
| expr_167 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b6d8c | 84 |
| expr_169 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b6d8c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000333, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b6d90 | 86 |
| expr_173 | ExprNode | (unique, 0x10000167, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b6d90 | 87 |
| expr_175 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b6d90 | 88 |
| expr_177 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b6d90 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000343, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b6d9c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b6da0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6b6da4 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b6da4 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003db, 8), (unique, 0x100003e3, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b6da4 | 94 |
| expr_189 | ExprNode | (unique, 0x100003db, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b6da4 | 95 |
| expr_191 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x10000413, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b6da4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000413, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6b6da8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b6da8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b6da8 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b6da8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6b6dac | 101 |
| expr_203 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b6dac | 102 |
| expr_205 | ExprNode | (unique, 0x10000187, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b6dac | 103 |
| expr_207 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b6dac | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002cf, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b6dac | 105 |
| expr_211 | ExprNode | (unique, 0x1000041b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b6db4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b6db8 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b6db8 | 108 |
| expr_217 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b6db8 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b6db8 | 110 |
| expr_221 | ExprNode | (register, 0x5064, 4) (unique, 0x100003d3, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b6db8 | 111 |
| expr_223 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000423, 8), (const, 0x20, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b6db8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000423, 8) (register, 0x5060, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6b6dbc | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b6dbc | 114 |
| expr_229 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b6dbc | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001a7, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x6b6dc0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b6dc0 | 117 |
| expr_235 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b6dc4 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b6dc4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b6dcc | 120 |
| expr_241 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b6dd0 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6b6dd4 | 122 |
| expr_245 | ExprNode | None (ram, 0x6b6e94, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x6b6dd8 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b6dd8 | 124 |
| expr_249 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b6dd8 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042b, 8), (const, 0x24, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b6dd8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100001b7, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b6ddc | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x6b6de0 | 128 |
| expr_257 | ExprNode | None (ram, 0x6b6e0c, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x6b6de8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x322f00, 8), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b6de8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x108, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b6de8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x108, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b6de8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x108, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b6de8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x108, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b6de8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x108, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b6de8 | 135 |
| expr_271 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x108, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b6df4 | 136 |
| expr_273 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | load | 0x6b6df4 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b6df4 | 138 |
| expr_277 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xdc4a08, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b6df4 | 139 |
| expr_279 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000bf, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x6b6df8 | 140 |
| expr_281 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6b6dfc | 141 |
| expr_283 | ExprNode | None (ram, 0x6b6e0c, 1), (register, 0x100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b6e00 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b6e04 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6b6e08 | 144 |
| expr_289 | ExprNode | None (ram, 0x6b6e94, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | call | 0x6b6e0c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b6e0c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x137, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b6e0c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6b6e0c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x137, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b6e0c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6b6e0c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x137, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b6e0c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6b6e0c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x137, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b6e0c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6b6e0c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b6e0c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6b6e0c | 156 |
| expr_313 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x137, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b6e0c | 157 |
| expr_315 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_316 | StmtNode | call | 0x6b6e18 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x6b6e18 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x13b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b6e18 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x13b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b6e18 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b6e18 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b6e18 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b6e18 | 164 |
| expr_329 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x13b, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x6b6e1c | 165 |
| expr_331 | ExprNode | None (ram, 0x6b6e94, 1), (register, 0x4000, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b6e20 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b6e24 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b6e28 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x6b6e28 | 169 |
| expr_339 | ExprNode | None (ram, 0x6b6e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6b6e2c | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b6e2c | 171 |
| expr_343 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b6e2c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b6e30 | 173 |
| expr_347 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6b6e30 | 174 |
| expr_349 | ExprNode | None (ram, 0x6b6e4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_350 | StmtNode | call | 0x6b6e38 | 175 |
| expr_351 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000433, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b6e38 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b6e38 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b6e38 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x14f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b6e38 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b6e38 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b6e38 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b6e38 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b6e38 | 183 |
| expr_367 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x14f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b6e38 | 184 |
| expr_369 | ExprNode | (unique, 0x10000433, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | load | 0x6b6e3c | 185 |
| expr_371 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b6e3c | 186 |
| expr_373 | ExprNode | (unique, 0x100001df, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b6e3c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b6e40 | 188 |
| expr_377 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b6e40 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6b6e44 | 190 |
| expr_381 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b6e44 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b6e44 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b6e44 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x15a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6b6e44 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b6e44 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b6e44 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b6e44 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b6e44 | 198 |
| expr_397 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x15a, 4) | — | — |
| stmt_398 | StmtNode | load | 0x6b6e48 | 199 |
| expr_399 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b6e48 | 200 |
| expr_401 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b6e48 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b6e4c | 202 |
| expr_405 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b6e4c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x6b6e4c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6b6e4c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x6b6e4c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x6b6e4c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x6b6e4c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x6b6e4c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x6b6e4c | 210 |
| expr_421 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_422 | StmtNode | call | 0x6b6e50 | 211 |
| expr_423 | ExprNode | None (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b6e50 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b6e50 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b6e50 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x15f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b6e50 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b6e50 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b6e50 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b6e50 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b6e50 | 219 |
| expr_439 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x15f, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x6b6e54 | 220 |
| expr_441 | ExprNode | None (ram, 0x6b6e64, 1) | — | — |
| stmt_442 | StmtNode | call | 0x6b6e60 | 221 |
| expr_443 | ExprNode | None (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b6e60 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1ab, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b6e60 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6b6e60 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1ab, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b6e60 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b6e60 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b6e60 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b6e60 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ab, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b6e60 | 229 |
| expr_459 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1ab, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b6e64 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6b6e64 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x6b6e64 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x6b6e64 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x6b6e64 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x6b6e64 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x6b6e64 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6ccc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x6b6ccc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x6b6ccc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x6b6ccc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x6b6ccc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x6b6cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6b6cf0 | (register, 0x40b8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 8) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x6b6cf0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6b6cf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f3, 8), (const, 0x24, 8) | inferred |
| 9 | 0x6b6cf0 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (unique, 0x100000ef, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6b6d00 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6b6d0c | if ((register, 0x108, 1)) goto (ram, 0x6b6d20, 1) |  | (ram, 0x6b6d20, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6b6d18 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (ram, 0xe21720, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (ram, 0xe21720, 4) | inferred |
| 13 | 0x6b6d1c | if ((register, 0x100, 1)) goto (ram, 0x6b6d38, 1) |  | (ram, 0x6b6d38, 1), (register, 0x100, 1) | inferred |
| 14 | 0x6b6d20 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 15 | 0x6b6d24 | if ((register, 0x108, 1)) goto (ram, 0x6b6e94, 1) |  | (ram, 0x6b6e94, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6b6d30 | (register, 0x100, 1) = float_less((ram, 0xe21720, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21720, 4), (const, 0x3e4ccccd, 4) | inferred |
| 17 | 0x6b6d34 | if ((register, 0x100, 1)) goto (ram, 0x6b6e94, 1) |  | (ram, 0x6b6e94, 1), (register, 0x100, 1) | inferred |
| 18 | 0x6b6d38 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b6d38 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6d68, 1) |  | (ram, 0x6b6d68, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6b6d3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6b6d3c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b6d3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6b6d40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b6d40 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6d7c, 1) |  | (ram, 0x6b6d7c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6b6d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6b6d44 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b6d44 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b6d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6b6d50 | (unique, 0x10000373, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b6d50 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b6d50 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b6d50 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b6d50 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b6d50 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6b6d50 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x6b6d50 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 37 | 0x6b6d50 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 38 | 0x6b6d58 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000040b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000040b, 8) | inferred |
| 39 | 0x6b6d58 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 40 | 0x6b6d58 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 41 | 0x6b6d58 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 42 | 0x6b6d58 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x84, 4) | inferred |
| 43 | 0x6b6d58 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x84, 4) | inferred |
| 44 | 0x6b6d58 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x84, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x84, 4) | inferred |
| 45 | 0x6b6d58 | (unique, 0x1000040b, 8) = cast((register, 0x8, 8)) | (unique, 0x1000040b, 8) | (register, 0x8, 8) | inferred |
| 46 | 0x6b6d64 | branch((ram, 0x6b6d8c, 1)) |  | (ram, 0x6b6d8c, 1) | inferred |
| 47 | 0x6b6d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6b6d68 | (unique, 0x10000127, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b6d68 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b6d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6b6d70 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b6d70 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b6d70 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b6d70 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b6d70 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b6d70 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6b6d70 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 58 | 0x6b6d70 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 59 | 0x6b6d78 | branch((ram, 0x6b6d8c, 1)) |  | (ram, 0x6b6d8c, 1) | inferred |
| 60 | 0x6b6d78 | (unique, 0x100003eb, 4) = copy((unique, 0x100003fb, 4)) | (unique, 0x100003eb, 4) | (unique, 0x100003fb, 4) | inferred |
| 61 | 0x6b6d78 | (unique, 0x100003ef, 4) = copy((unique, 0x100003ff, 4)) | (unique, 0x100003ef, 4) | (unique, 0x100003ff, 4) | inferred |
| 62 | 0x6b6d78 | (unique, 0x100003fb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100003fb, 4) | (register, 0x4040, 4) | inferred |
| 63 | 0x6b6d78 | (unique, 0x100003ff, 4) = cast((register, 0x4044, 4)) | (unique, 0x100003ff, 4) | (register, 0x4044, 4) | inferred |
| 64 | 0x6b6d7c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b6d7c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6b6d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 67 | 0x6b6d88 | (ram, 0x323900, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000403, 8)) |  | (ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 68 | 0x6b6d88 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1bc, 4) | inferred |
| 69 | 0x6b6d88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1bc, 4) | inferred |
| 70 | 0x6b6d88 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4) | inferred |
| 71 | 0x6b6d88 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4) | inferred |
| 72 | 0x6b6d88 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4) | inferred |
| 73 | 0x6b6d88 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1bc, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1bc, 4) | inferred |
| 74 | 0x6b6d88 | (unique, 0x10000403, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000403, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x6b6d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6b6d8c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 77 | 0x6b6d8c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 78 | 0x6b6d8c | (stack, 0xffffffffffffffa0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4), (unique, 0x100003eb, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4), (unique, 0x1... | inferred |
| 79 | 0x6b6d8c | (stack, 0xffffffffffffffa4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x100003ef, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x1... | inferred |
| 80 | 0x6b6d8c | (stack, 0xffffffffffffffa8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x4... | inferred |
| 81 | 0x6b6d8c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 82 | 0x6b6d8c | (unique, 0x10000157, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b6d8c | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6b6d8c | (unique, 0x10000333, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b6d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6b6d90 | (unique, 0x10000167, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6b6d90 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6b6d90 | (unique, 0x10000343, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b6d90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000343, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6b6d9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 91 | 0x6b6da0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6b6da4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6b6da4 | (unique, 0x3b500, 8) = phi((unique, 0x100003db, 8), (unique, 0x100003e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003db, 8), (unique, 0x100003e3, 8) | inferred |
| 94 | 0x6b6da4 | (unique, 0x100003db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003db, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x6b6da4 | (unique, 0x100003e3, 8) = copy((unique, 0x10000413, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000413, 8) | inferred |
| 96 | 0x6b6da4 | (unique, 0x10000413, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000413, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6b6da8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 98 | 0x6b6da8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6b6da8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6b6da8 | (unique, 0x10000353, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b6dac | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 102 | 0x6b6dac | (unique, 0x10000187, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6b6dac | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6b6dac | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002cf, 8), (const, 0x4, 8) | inferred |
| 105 | 0x6b6dac | (unique, 0x1000041b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000041b, 8) | (unique, 0xcb00, 8) | inferred |
| 106 | 0x6b6db4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 107 | 0x6b6db8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 108 | 0x6b6db8 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 109 | 0x6b6db8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 110 | 0x6b6db8 | (register, 0x5064, 4) = subpiece((unique, 0x100003d3, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100003d3, 8), (const, 0x0, 4) | inferred |
| 111 | 0x6b6db8 | (unique, 0x100003d3, 8) = int_right((unique, 0x10000423, 8), (const, 0x20, 4)) | (unique, 0x100003d3, 8) | (unique, 0x10000423, 8), (const, 0x20, 4) | inferred |
| 112 | 0x6b6db8 | (unique, 0x10000423, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000423, 8) | (register, 0x5060, 8) | inferred |
| 113 | 0x6b6dbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 114 | 0x6b6dbc | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 115 | 0x6b6dbc | (register, 0x40c0, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x100001a7, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6b6dc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x6b6dc0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 118 | 0x6b6dc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x6b6dc4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x6b6dcc | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 121 | 0x6b6dd0 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x6b6dd4 | if ((register, 0x100, 1)) goto (ram, 0x6b6e94, 1) |  | (ram, 0x6b6e94, 1), (register, 0x100, 1) | inferred |
| 123 | 0x6b6dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x6b6dd8 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 125 | 0x6b6dd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042b, 8), (const, 0x24, 8) | inferred |
| 126 | 0x6b6dd8 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 4)) | (unique, 0x1000042b, 8) | (unique, 0x100001b7, 8), (const, 0x0, 4) | inferred |
| 127 | 0x6b6ddc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 128 | 0x6b6de0 | if ((register, 0x108, 1)) goto (ram, 0x6b6e0c, 1) |  | (ram, 0x6b6e0c, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6b6de8 | (register, 0x4000, 4) = (ram, 0x322f00, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x322f00, 8), (register, 0x4008, 8) | inferred |
| 130 | 0x6b6de8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x108, 4) | inferred |
| 131 | 0x6b6de8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x108, 4) | inferred |
| 132 | 0x6b6de8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x108, 4) | inferred |
| 133 | 0x6b6de8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x108, 4) | inferred |
| 134 | 0x6b6de8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x108, 4) | inferred |
| 135 | 0x6b6de8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x108, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x108, 4) | inferred |
| 136 | 0x6b6df4 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 137 | 0x6b6df4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 138 | 0x6b6df4 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4a08, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xdc4a08, 8) | inferred |
| 139 | 0x6b6df4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000bf, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000bf, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6b6df8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x6b6dfc | if ((register, 0x100, 1)) goto (ram, 0x6b6e0c, 1) |  | (ram, 0x6b6e0c, 1), (register, 0x100, 1) | inferred |
| 142 | 0x6b6e00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x6b6e04 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 144 | 0x6b6e08 | if ((register, 0x100, 1)) goto (ram, 0x6b6e94, 1) |  | (ram, 0x6b6e94, 1), (register, 0x100, 1) | inferred |
| 145 | 0x6b6e0c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 146 | 0x6b6e0c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x137, 4) | inferred |
| 147 | 0x6b6e0c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 148 | 0x6b6e0c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x137, 4) | inferred |
| 149 | 0x6b6e0c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 150 | 0x6b6e0c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x137, 4) | inferred |
| 151 | 0x6b6e0c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 152 | 0x6b6e0c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x137, 4) | inferred |
| 153 | 0x6b6e0c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 154 | 0x6b6e0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | inferred |
| 155 | 0x6b6e0c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 156 | 0x6b6e0c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x137, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x137, 4) | inferred |
| 157 | 0x6b6e0c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 158 | 0x6b6e18 | (register, 0x4000, 1) = (ram, 0x32b4d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 159 | 0x6b6e18 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x13b, 4) | inferred |
| 160 | 0x6b6e18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13b, 4) | inferred |
| 161 | 0x6b6e18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x13b, 4) | inferred |
| 162 | 0x6b6e18 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4) | inferred |
| 163 | 0x6b6e18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13b, 4) | inferred |
| 164 | 0x6b6e18 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x13b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x13b, 4) | inferred |
| 165 | 0x6b6e1c | if ((register, 0x4000, 1)) goto (ram, 0x6b6e94, 1) |  | (ram, 0x6b6e94, 1), (register, 0x4000, 1) | inferred |
| 166 | 0x6b6e20 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x6b6e24 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x6b6e28 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6b6e28 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6e58, 1) |  | (ram, 0x6b6e58, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x6b6e2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x6b6e2c | (unique, 0x100001cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6b6e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 173 | 0x6b6e30 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6b6e30 | if ((unique, 0x31400, 1)) goto (ram, 0x6b6e4c, 1) |  | (ram, 0x6b6e4c, 1), (unique, 0x31400, 1) | inferred |
| 175 | 0x6b6e38 | (ram, 0x325610, 8)((unique, 0x10000433, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000433, 8) | inferred |
| 176 | 0x6b6e38 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14f, 4) | inferred |
| 177 | 0x6b6e38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14f, 4) | inferred |
| 178 | 0x6b6e38 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14f, 4) | inferred |
| 179 | 0x6b6e38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14f, 4) | inferred |
| 180 | 0x6b6e38 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x14f, 4) | inferred |
| 181 | 0x6b6e38 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14f, 4) | inferred |
| 182 | 0x6b6e38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x14f, 4) | inferred |
| 183 | 0x6b6e38 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x14f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x14f, 4) | inferred |
| 184 | 0x6b6e38 | (unique, 0x10000433, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000433, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 185 | 0x6b6e3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x6b6e3c | (unique, 0x100001df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6b6e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8) | inferred |
| 188 | 0x6b6e40 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6b6e40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 190 | 0x6b6e44 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x6b6e44 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15a, 4) | inferred |
| 192 | 0x6b6e44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15a, 4) | inferred |
| 193 | 0x6b6e44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15a, 4) | inferred |
| 194 | 0x6b6e44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15a, 4) | inferred |
| 195 | 0x6b6e44 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4) | inferred |
| 196 | 0x6b6e44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | inferred |
| 197 | 0x6b6e44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | inferred |
| 198 | 0x6b6e44 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x15a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x15a, 4) | inferred |
| 199 | 0x6b6e48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6b6e48 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6b6e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x18, 8) | inferred |
| 202 | 0x6b6e4c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 203 | 0x6b6e4c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 204 | 0x6b6e4c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 205 | 0x6b6e4c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 206 | 0x6b6e4c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 207 | 0x6b6e4c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 208 | 0x6b6e4c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 209 | 0x6b6e4c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 210 | 0x6b6e4c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 211 | 0x6b6e50 | (ram, 0x323730, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 212 | 0x6b6e50 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15f, 4) | inferred |
| 213 | 0x6b6e50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15f, 4) | inferred |
| 214 | 0x6b6e50 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15f, 4) | inferred |
| 215 | 0x6b6e50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | inferred |
| 216 | 0x6b6e50 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | inferred |
| 217 | 0x6b6e50 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | inferred |
| 218 | 0x6b6e50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | inferred |
| 219 | 0x6b6e50 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x15f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x15f, 4) | inferred |
| 220 | 0x6b6e54 | branch((ram, 0x6b6e64, 1)) |  | (ram, 0x6b6e64, 1) | inferred |
| 221 | 0x6b6e60 | (ram, 0x327570, 8)((register, 0x8, 8), (const, 0x3f800000, 4)) |  | (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | inferred |
| 222 | 0x6b6e60 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ab, 4) | inferred |
| 223 | 0x6b6e60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ab, 4) | inferred |
| 224 | 0x6b6e60 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ab, 4) | inferred |
| 225 | 0x6b6e60 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4) | inferred |
| 226 | 0x6b6e60 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4) | inferred |
| 227 | 0x6b6e60 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4) | inferred |
| 228 | 0x6b6e60 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ab, 4) | inferred |
| 229 | 0x6b6e60 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1ab, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1ab, 4) | inferred |
| 230 | 0x6b6e64 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 231 | 0x6b6e64 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 232 | 0x6b6e64 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 233 | 0x6b6e64 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 234 | 0x6b6e64 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 235 | 0x6b6e64 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 236 | 0x6b6e64 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 237 | 0x6b6e64 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 238 | 0x6b6e74 | (register, 0x4000, 1) = (ram, 0x31b240, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x0, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31b240, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 239 | 0x6b6e74 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x167, 4) | inferred |
| 240 | 0x6b6e74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x167, 4) | inferred |
| 241 | 0x6b6e74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x167, 4) | inferred |
| 242 | 0x6b6e74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x167, 4) | inferred |
| 243 | 0x6b6e74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x167, 4) | inferred |
| 244 | 0x6b6e74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x167, 4) | inferred |
| 245 | 0x6b6e74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x167, 4) | inferred |
| 246 | 0x6b6e74 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x167, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x167, 4) | inferred |
| 247 | 0x6b6e78 | if ((register, 0x4000, 1)) goto (ram, 0x6b6e8c, 1) |  | (ram, 0x6b6e8c, 1), (register, 0x4000, 1) | inferred |
| 248 | 0x6b6e80 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 249 | 0x6b6e80 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x176, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x176, 4) | inferred |
| 250 | 0x6b6e80 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 251 | 0x6b6e80 | (unique, 0xc200, 8) = ptradd((unique, 0x10000237, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 252 | 0x6b6e84 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 253 | 0x6b6e84 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x178, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x178, 4) | inferred |
| 254 | 0x6b6e84 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 255 | 0x6b6e84 | (unique, 0xc200, 8) = ptradd((unique, 0x1000024f, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 256 | 0x6b6e88 | *((register, 0x40c0, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5100, 4) | exact |
| 257 | 0x6b6e88 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x17a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x17a, 4) | inferred |
| 258 | 0x6b6e8c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 259 | 0x6b6e90 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 260 | 0x6b6e90 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17d, 4) | inferred |
| 261 | 0x6b6e90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17d, 4) | inferred |
| 262 | 0x6b6e90 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17d, 4) | inferred |
| 263 | 0x6b6e90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17d, 4) | inferred |
| 264 | 0x6b6e90 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17d, 4) | inferred |
| 265 | 0x6b6e90 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17d, 4) | inferred |
| 266 | 0x6b6e90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17d, 4) | inferred |
| 267 | 0x6b6e90 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x17d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x17d, 4) | inferred |
| 268 | 0x6b6e94 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 269 | 0x6b6eac | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x6b6eac | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 271 | 0x6b6eac | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 272 | 0x6b6eac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[12] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6ccc\n0x6b6d0c"]
    BB1["Block 1\n0x6b6d10\n0x6b6d1c"]
    BB2["Block 2\n0x6b6d20\n0x6b6d24"]
    BB3["Block 3\n0x6b6d28\n0x6b6d34"]
    BB4["Block 4\n0x6b6d38\n0x6b6d38"]
    BB5["Block 5\n0x6b6d68\n0x6b6d78"]
    BB6["Block 6\n0x6b6d3c\n0x6b6d40"]
    BB7["Block 7\n0x6b6d7c\n0x6b6d88"]
    BB8["Block 8\n0x6b6d44\n0x6b6d64"]
    BB9["Block 9\n0x6b6d8c\n0x6b6da4"]
    BB10["Block 10\n0x6b6da4\n0x6b6da4"]
    BB11["Block 11\n0x6b6da4\n0x6b6dd4"]
    BB12["Block 12\n0x6b6dd8\n0x6b6de0"]
    BB13["Block 13\n0x6b6de4\n0x6b6dfc"]
    BB14["Block 14\n0x6b6e00\n0x6b6e08"]
    BB15["Block 15\n0x6b6e94\n0x6b6eac"]
    BB16["Block 16\n0x6b6e0c\n0x6b6e1c"]
    BB17["Block 17\n0x6b6e20\n0x6b6e28"]
    BB18["Block 18\n0x6b6e58\n0x6b6e60"]
    BB19["Block 19\n0x6b6e2c\n0x6b6e30"]
    BB20["Block 20\n0x6b6e34\n0x6b6e48"]
    BB21["Block 21\n0x6b6e4c\n0x6b6e54"]
    BB22["Block 22\n0x6b6e64\n0x6b6e78"]
    BB23["Block 23\n0x6b6e7c\n0x6b6e88"]
    BB24["Block 24\n0x6b6e8c\n0x6b6e90"]
    BB25["Block 25\n0x6b6e94\n0x6b6eac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6ccc | 0x6b6d0c | 0 | 2 |
| 1 | 0x6b6d10 | 0x6b6d1c | 1 | 2 |
| 2 | 0x6b6d20 | 0x6b6d24 | 2 | 2 |
| 3 | 0x6b6d28 | 0x6b6d34 | 1 | 2 |
| 4 | 0x6b6d38 | 0x6b6d38 | 2 | 2 |
| 5 | 0x6b6d68 | 0x6b6d78 | 1 | 1 |
| 6 | 0x6b6d3c | 0x6b6d40 | 1 | 2 |
| 7 | 0x6b6d7c | 0x6b6d88 | 1 | 1 |
| 8 | 0x6b6d44 | 0x6b6d64 | 1 | 1 |
| 9 | 0x6b6d8c | 0x6b6da4 | 3 | 2 |
| 10 | 0x6b6da4 | 0x6b6da4 | 1 | 1 |
| 11 | 0x6b6da4 | 0x6b6dd4 | 2 | 2 |
| 12 | 0x6b6dd8 | 0x6b6de0 | 1 | 2 |
| 13 | 0x6b6de4 | 0x6b6dfc | 1 | 2 |
| 14 | 0x6b6e00 | 0x6b6e08 | 1 | 2 |
| 15 | 0x6b6e94 | 0x6b6eac | 1 | 0 |
| 16 | 0x6b6e0c | 0x6b6e1c | 3 | 2 |
| 17 | 0x6b6e20 | 0x6b6e28 | 1 | 2 |
| 18 | 0x6b6e58 | 0x6b6e60 | 1 | 1 |
| 19 | 0x6b6e2c | 0x6b6e30 | 1 | 2 |
| 20 | 0x6b6e34 | 0x6b6e48 | 1 | 1 |
| 21 | 0x6b6e4c | 0x6b6e54 | 2 | 1 |
| 22 | 0x6b6e64 | 0x6b6e78 | 2 | 2 |
| 23 | 0x6b6e7c | 0x6b6e88 | 1 | 1 |
| 24 | 0x6b6e8c | 0x6b6e90 | 2 | 1 |
| 25 | 0x6b6e94 | 0x6b6eac | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6ccc\n0x6b6d0f"]
    BB1["Block 1\n0x6b6d10\n0x6b6d1f"]
    BB2["Block 2\n0x6b6d20\n0x6b6d27"]
    BB3["Block 3\n0x6b6d28\n0x6b6d37"]
    BB4["Block 4\n0x6b6d38\n0x6b6d3b"]
    BB5["Block 5\n0x6b6d3c\n0x6b6d43"]
    BB6["Block 6\n0x6b6d44\n0x6b6d67"]
    BB7["Block 7\n0x6b6d68\n0x6b6d7b"]
    BB8["Block 8\n0x6b6d7c\n0x6b6d8b"]
    BB9["Block 9\n0x6b6d8c\n0x6b6dd7"]
    BB10["Block 10\n0x6b6dd8\n0x6b6de3"]
    BB11["Block 11\n0x6b6de4\n0x6b6dff"]
    BB12["Block 12\n0x6b6e00\n0x6b6e0b"]
    BB13["Block 13\n0x6b6e0c\n0x6b6e1f"]
    BB14["Block 14\n0x6b6e20\n0x6b6e2b"]
    BB15["Block 15\n0x6b6e2c\n0x6b6e33"]
    BB16["Block 16\n0x6b6e34\n0x6b6e4b"]
    BB17["Block 17\n0x6b6e4c\n0x6b6e57"]
    BB18["Block 18\n0x6b6e58\n0x6b6e63"]
    BB19["Block 19\n0x6b6e64\n0x6b6e7b"]
    BB20["Block 20\n0x6b6e7c\n0x6b6e8b"]
    BB21["Block 21\n0x6b6e8c\n0x6b6e93"]
    BB22["Block 22\n0x6b6e94\n0x6b6eaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6ccc | 0x6b6d0f | 17 |
| 1 | 0x6b6d10 | 0x6b6d1f | 4 |
| 2 | 0x6b6d20 | 0x6b6d27 | 2 |
| 3 | 0x6b6d28 | 0x6b6d37 | 4 |
| 4 | 0x6b6d38 | 0x6b6d3b | 1 |
| 5 | 0x6b6d3c | 0x6b6d43 | 2 |
| 6 | 0x6b6d44 | 0x6b6d67 | 9 |
| 7 | 0x6b6d68 | 0x6b6d7b | 5 |
| 8 | 0x6b6d7c | 0x6b6d8b | 4 |
| 9 | 0x6b6d8c | 0x6b6dd7 | 19 |
| 10 | 0x6b6dd8 | 0x6b6de3 | 3 |
| 11 | 0x6b6de4 | 0x6b6dff | 7 |
| 12 | 0x6b6e00 | 0x6b6e0b | 3 |
| 13 | 0x6b6e0c | 0x6b6e1f | 5 |
| 14 | 0x6b6e20 | 0x6b6e2b | 3 |
| 15 | 0x6b6e2c | 0x6b6e33 | 2 |
| 16 | 0x6b6e34 | 0x6b6e4b | 6 |
| 17 | 0x6b6e4c | 0x6b6e57 | 3 |
| 18 | 0x6b6e58 | 0x6b6e63 | 3 |
| 19 | 0x6b6e64 | 0x6b6e7b | 6 |
| 20 | 0x6b6e7c | 0x6b6e8b | 4 |
| 21 | 0x6b6e8c | 0x6b6e93 | 2 |
| 22 | 0x6b6e94 | 0x6b6eaf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | ped | CPed * |
| parameter | pEntity | CEntity * |
| parameter | this | CAttractorScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x322f00, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b4d0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x327570, 8) |
| call_arg | callee: (ram, 0x31b240, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEffect["AddEffect"]
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> AddEffect
    ScanForAttractorsInPtrList_caller["ScanForAttractorsInPtrList"]
    ScanForAttractorsInPtrList_caller --> AddEffect
    operator__callee["operator*"]
    AddEffect -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    AddEffect -->|"call"| TransformPoint_callee
    GetIndex_callee["GetIndex"]
    AddEffect -->|"call"| GetIndex_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    AddEffect -->|"call"| GetPedAttractorManager_callee
    HasEmptySlot_callee["HasEmptySlot"]
    AddEffect -->|"call"| HasEmptySlot_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddEffect -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddEffect -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    AddEffect -->|"call"| operator__callee
    SetScale_callee["SetScale"]
    AddEffect -->|"call"| SetScale_callee
    IsApproachable_callee["IsApproachable"]
    AddEffect -->|"call"| IsApproachable_callee
    _CMatrix_callee["~CMatrix"]
    AddEffect -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |
| `ScanForAttractorsInPtrList` | `CAttractorScanner` | `0x6b6bdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x6b6d58` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x6b6d88` | No | Yes | TransformPoint |
| `GetIndex` | `CScripted2dEffects` | `0x322f00` | `0x6b6de8` | No | Yes | GetIndex |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6b6e0c` | No | Yes | GetPedAttractorManager |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` | `0x6b6e18` | No | Yes | HasEmptySlot |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6b6e38` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6b6e44` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x6b6e50` | No | Yes | operator= |
| `SetScale` | `CMatrix` | `0x327570` | `0x6b6e60` | No | Yes | SetScale |
| `IsApproachable` | `CPedAttractorManager` | `0x31b240` | `0x6b6e74` | No | Yes | IsApproachable |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b6e90` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d920` | — | — | INDIRECTION | No | Yes |
| `0x8e5c68` | — | — | DATA | No | Yes |
| `0x6b6ac4` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6c98` | CAttractorScanner::ScanForAttractorsInPtrList | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

