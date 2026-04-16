# Function: `SetPursuit`

> **Qualified Name:** `CTaskComplexPolicePursuit::SetPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759fb8` |
| **Signature** | `bool SetPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x759fb8` .. `0x75a16f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1172
DWARF DIE: 104dc0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759fb8
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: bool SetPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: SetPursuitCop @ 0x320370 | CWanted
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWanted * | CWanted
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1172
   DWARF DIE: 104dc0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPursuit(CTaskComplexPolicePursuit * this, CPed * pPed) */

bool __thiscall CTaskComplexPolicePursuit::SetPursuit(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CWanted *this_00;
  CVehicle *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  CPlayerPed **ppAddress;
  CPlayerPed *pCVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: float fClosest2@[???]
                       Unresolved local var: CPlayerPed * pClosestPlayer@[???]
                       Unresolved local var: CWanted * pWanted@[???] */
  pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar8 = CWorld::Players[0].pPed;
  if (CWorld::Players[0].pPed == (CPlayerPed *)0x0) {
    fVar9 = 3.4028235e+38;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
             m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
    pCVar2 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
    pCVar1 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar13 = (pCVar1->m_translate).super_RwV3d.y;
    uVar14 = (pCVar1->m_translate).super_RwV3d.z;
    fVar9 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar11 = (float)uVar10 - (float)uVar13;
    fVar12 = (float)((ulong)uVar10 >> 0x20) - (float)uVar14;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = fVar11 * fVar11 + fVar9 * fVar9 + fVar12 * fVar12;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((3.4028235e+38 <= fVar9) ||
       (((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) != 0 &&
        (pCVar5 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle,
        fVar12 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        fVar11 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        fVar15 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
        16.0 <= fVar9 * (fVar11 * fVar11 + fVar12 * fVar12 + fVar15 * fVar15))))) {
      pCVar8 = (CPlayerPed *)0x0;
      fVar9 = 3.4028235e+38;
    }
  }
  if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
    pCVar6 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
             m_pMat;
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar16 = (pCVar3->m_translate).super_RwV3d.y;
    uVar17 = (pCVar3->m_translate).super_RwV3d.z;
    fVar12 = (float)uVar10 - (float)uVar16;
    fVar15 = (float)((ulong)uVar10 >> 0x20) - (float)uVar17;
    fVar11 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    fVar11 = fVar12 * fVar12 + fVar11 * fVar11 + fVar15 * fVar15;
    if ((fVar11 < fVar9) &&
       (((((CWorld::Players[1].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0 ||
        (pCVar5 = ((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle,
        fVar12 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        fVar9 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        fVar15 = (pCVar5->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
        fVar11 * (fVar9 * fVar9 + fVar12 * fVar12 + fVar15 * fVar15) < 16.0)))) {
      pCVar8 = CWorld::Players[1].pPed;
    }
  }
  ppAddress = &this->m_pClosestPlayer;
  if (*ppAddress != (CPlayerPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  this_00 = FindPlayerWanted(-1);
  if ((pCVar8 == (CPlayerPed *)0x0) ||
     (bVar4 = CWanted::SetPursuitCop(this_00,(CCopPed *)pPed), !bVar4)) {
    bVar4 = false;
    *ppAddress = (CPlayerPed *)0x0;
  }
  else {
    *ppAddress = pCVar8;
    CEntity::RegisterReference((CEntity *)pCVar8,(CEntity **)ppAddress);
    bVar4 = true;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759fd8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x759fd8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x759fd8` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x759fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x759fe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x759fe4` | **CBRANCH** | `` | `(ram, 0x75a084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x759fe4` | **COPY** | `(unique, 0x10000614, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 7 | `0x759fe8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x759fe8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x759fe8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x759fe8` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x759fe8` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x759fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x759fec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x759fec` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x759fec` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x759fec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x759fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x759ff0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x759ff0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x759ff0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x759ff0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x759ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x759ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x759ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x759ffc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x759ffc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c4, 8), (unique, 0x100005cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x759ffc` | **COPY** | `(unique, 0x100005c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x759ffc` | **COPY** | `(unique, 0x100005cc, 8)` | `(unique, 0x1000061c, 8)` | Direct copy/assignment of a value |
| 29 | `0x759ffc` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x75a000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75a004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x75a008` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x75a008` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a4, 8), (unique, 0x100005ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x75a008` | **COPY** | `(unique, 0x100005a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x75a008` | **COPY** | `(unique, 0x100005ac, 8)` | `(unique, 0x10000624, 8)` | Direct copy/assignment of a value |
| 36 | `0x75a008` | **CAST** | `(unique, 0x10000624, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x75a00c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8)` | Load value from memory address |
| 38 | `0x75a00c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75a00c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75a00c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75a010` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 42 | `0x75a010` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75a010` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75a010` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75a010` | **CAST** | `(unique, 0x1000062c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 46 | `0x75a014` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8)` | Load value from memory address |
| 47 | `0x75a014` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75a014` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75a014` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75a018` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75a018` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75a018` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75a018` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75a018` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75a018` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75a018` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 57 | `0x75a018` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 58 | `0x75a01c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 59 | `0x75a020` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000634, 4)` | Floating-point subtraction |
| 60 | `0x75a020` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x10000640, 4)` | Floating-point subtraction |
| 61 | `0x75a020` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x75a020` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000554, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x75a020` | **INT_RIGHT** | `(unique, 0x10000554, 8)` | `(unique, 0x10000638, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x75a020` | **CAST** | `(unique, 0x10000634, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 65 | `0x75a020` | **CAST** | `(unique, 0x10000638, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 66 | `0x75a020` | **CAST** | `(unique, 0x10000640, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 67 | `0x75a024` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x75a028` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x75a028` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 70 | `0x75a02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x75a02c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x75a034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 73 | `0x75a038` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x7f7fffff, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 74 | `0x75a03c` | **CBRANCH** | `` | `(ram, 0x75a070, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x75a040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x75a040` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75a040` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100000f4, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75a040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000299, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75a044` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x75a044` | **CBRANCH** | `` | `(ram, 0x75a078, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x75a044` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x75a044` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 83 | `0x75a048` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x75a048` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75a048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75a04c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 87 | `0x75a04c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x75a04c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75a04c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75a04c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75a04c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75a04c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000114, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x75a04c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x1000012c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75a04c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75a04c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75a050` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x75a050` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75a050` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x1000013c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75a050` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75a050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75a054` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 102 | `0x75a058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 103 | `0x75a058` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x75a05c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 105 | `0x75a05c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x75a060` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 107 | `0x75a068` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 108 | `0x75a06c` | **CBRANCH** | `` | `(ram, 0x75a078, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x75a06c` | **COPY** | `(unique, 0x100005f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 110 | `0x75a070` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x75a074` | **COPY** | `(unique, 0x100005f8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 112 | `0x75a084` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 113 | `0x75a08c` | **INT_NOTEQUAL** | `(unique, 0x10000220, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x75a08c` | **CBRANCH** | `` | `(ram, 0x75a118, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 115 | `0x75a08c` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (unique, 0x100005f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x75a08c` | **MULTIEQUAL** | `(unique, 0x10000221, 8)` | `(unique, 0x10000614, 8), (unique, 0x10000614, 8), (unique, 0x10000614...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x75a08c` | **COPY** | `(unique, 0x100005ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 118 | `0x75a090` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x75a090` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x75a090` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75a090` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75a090` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75a090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x75a094` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x75a094` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x75a094` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75a094` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75a094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000424, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x75a098` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75a098` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75a098` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x75a098` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x75a098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x75a09c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x75a0a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x75a0a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x75a0a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b4, 8), (unique, 0x100005bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x75a0a4` | **COPY** | `(unique, 0x100005b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x75a0a4` | **COPY** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000644, 8)` | Direct copy/assignment of a value |
| 140 | `0x75a0a4` | **CAST** | `(unique, 0x10000644, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x75a0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75a0ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x75a0b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x75a0b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000594, 8), (unique, 0x1000059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x75a0b0` | **COPY** | `(unique, 0x10000594, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 146 | `0x75a0b0` | **COPY** | `(unique, 0x1000059c, 8)` | `(unique, 0x1000064c, 8)` | Direct copy/assignment of a value |
| 147 | `0x75a0b0` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x75a0b4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 149 | `0x75a0b4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x75a0b4` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x75a0b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000311, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x75a0b4` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 153 | `0x75a0b8` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x75a0b8` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x75a0b8` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x75a0b8` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x75a0b8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x75a0b8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x75a0b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 160 | `0x75a0b8` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 161 | `0x75a0bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 162 | `0x75a0bc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x75a0bc` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x75a0bc` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x75a0c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 166 | `0x75a0c0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x75a0c0` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x75a0c0` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x75a0c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000664, 4)` | Floating-point subtraction |
| 170 | `0x75a0c4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000668, 4)` | Floating-point subtraction |
| 171 | `0x75a0c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x75a0c4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000058c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x75a0c4` | **INT_RIGHT** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000065c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x75a0c4` | **CAST** | `(unique, 0x1000065c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 175 | `0x75a0c4` | **CAST** | `(unique, 0x10000664, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 176 | `0x75a0c4` | **CAST** | `(unique, 0x10000668, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 177 | `0x75a0c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 178 | `0x75a0c8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 179 | `0x75a0cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 180 | `0x75a0d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 181 | `0x75a0d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x75a0d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 183 | `0x75a0dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x1000021c, 4)` | Floating-point less-than |
| 184 | `0x75a0e0` | **CBRANCH** | `` | `(ram, 0x75a118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x75a0e0` | **COPY** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000221, 8)` | Direct copy/assignment of a value |
| 186 | `0x75a0e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x75a0e4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75a0e4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x100001bc, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75a0e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000341, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x75a0e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x75a0e8` | **CBRANCH** | `` | `(ram, 0x75a114, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x75a0e8` | **INT_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x75a0ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x75a0ec` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x75a0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x75a0f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 197 | `0x75a0f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x75a0f0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x75a0f0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x75a0f0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75a0f0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75a0f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001dc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75a0f0` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100001f4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x75a0f0` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x75a0f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000046c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x75a0f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x75a0f4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75a0f4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000204, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x75a0f4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75a0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x75a0f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 212 | `0x75a0fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 213 | `0x75a0fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x75a100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 215 | `0x75a100` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x75a104` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 217 | `0x75a10c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point less-than |
| 218 | `0x75a110` | **CBRANCH** | `` | `(ram, 0x75a118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 219 | `0x75a110` | **COPY** | `(unique, 0x100005dc, 8)` | `(unique, 0x10000221, 8)` | Direct copy/assignment of a value |
| 220 | `0x75a114` | **COPY** | `(unique, 0x100005e4, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 221 | `0x75a118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 222 | `0x75a118` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100005d4, 8), (unique, 0x100005dc, 8), (unique, 0x100005e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x75a118` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x75a11c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x75a11c` | **CBRANCH** | `` | `(ram, 0x75a128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x75a124` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000066c, 8), (unique, 0x10000674, 8)` | Direct function call |
| 227 | `0x75a124` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x75a124` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x75a124` | **CAST** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 230 | `0x75a124` | **CAST** | `(unique, 0x10000674, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 231 | `0x75a128` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x75a128` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x75a12c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 234 | `0x75a12c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x75a12c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x75a130` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x75a130` | **CBRANCH** | `` | `(ram, 0x75a158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x75a138` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320370, 8), (register, 0x4000, 8), (unique, 0x1000067c, 8)` | Direct function call |
| 239 | `0x75a138` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x75a138` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x75a138` | **CAST** | `(unique, 0x1000067c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 242 | `0x75a13c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 243 | `0x75a13c` | **CBRANCH** | `` | `(ram, 0x75a158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x75a148` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 245 | `0x75a148` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x75a148` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x75a14c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000684, 8), (unique, 0x1000068c, 8)` | Direct function call |
| 248 | `0x75a14c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x75a14c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x75a14c` | **CAST** | `(unique, 0x10000684, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 251 | `0x75a14c` | **CAST** | `(unique, 0x1000068c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 252 | `0x75a150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 253 | `0x75a154` | **BRANCH** | `` | `(ram, 0x75a160, 1)` | Unconditional jump to target address |
| 254 | `0x75a158` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 255 | `0x75a158` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x75a158` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x75a15c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 258 | `0x75a15c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x75a15c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x75a160` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x75a160` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x75a160` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x75a16c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 264 | `0x75a16c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 265 | `0x75a16c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 266 | `0x75a16c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x5020, 8) | ? | — | 99 | 1566 | 1467 |
| uVar10 | (register, 0x5040, 8) | ? | — | 335 | 1571 | 1236 |
| fVar9 | (unique, 0x1000021c, 4) | ? | — | 1266 | 1422 | 156 |
| fVar9 | (unique, 0x100005ec, 4) | ? | — | 1422 | 1554 | 132 |
| fVar9 | (unique, 0x100005f0, 4) | ? | — | 1422 | 1555 | 133 |
| fVar9 | (unique, 0x100005f4, 4) | ? | — | 1422 | 1556 | 134 |
| fVar9 | (unique, 0x100005f8, 4) | ? | — | 1422 | 1557 | 135 |
| fVar9 | (register, 0x5000, 4) | ? | — | 142 | 1556 | 1414 |
| fVar9 | (register, 0x5000, 4) | ? | — | 114 | 135 | 21 |
| fVar9 | (register, 0x5000, 4) | ? | — | 414 | 425 | 11 |
| fVar12 | (register, 0x5040, 4) | ? | — | 356 | 361 | 5 |
| fVar12 | (register, 0x5040, 4) | ? | — | 408 | 430 | 22 |
| fVar12 | (register, 0x5044, 4) | ? | — | 120 | 131 | 11 |
| fVar12 | (register, 0x5060, 4) | ? | — | 172 | 194 | 22 |
| fVar11 | (register, 0x5020, 4) | ? | — | 366 | 371 | 5 |
| fVar11 | (register, 0x5020, 4) | ? | — | 378 | 1266 | 888 |
| fVar11 | (register, 0x5040, 4) | ? | — | 119 | 130 | 11 |
| fVar11 | (register, 0x5040, 4) | ? | — | 178 | 189 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 1369 | 1576 | 207 |
| uVar14 | (register, 0x5064, 4) | ? | — | 1531 | 1567 | 36 |
| uVar13 | (register, 0x5060, 4) | ? | — | 1530 | 1565 | 35 |
| uVar16 | (register, 0x5080, 4) | ? | — | 1540 | 1572 | 32 |
| fVar15 | (register, 0x5044, 4) | ? | — | 357 | 362 | 5 |
| fVar15 | (register, 0x5060, 4) | ? | — | 420 | 432 | 12 |
| fVar15 | (register, 0x5080, 4) | ? | — | 184 | 196 | 12 |
| uVar17 | (register, 0x5084, 4) | ? | — | 1541 | 1573 | 32 |
| this | (register, 0x4000, 8) | ? | — | 1421 | 1421 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 563 | 1380 | 817 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 562 | 1408 | 846 |
| pCVar2 | (unique, 0x100005b4, 8) | ? | — | 562 | 1547 | 985 |
| pCVar2 | (unique, 0x100005bc, 8) | ? | — | 562 | 1548 | 986 |
| pCVar2 | (unique, 0x100005c4, 8) | ? | — | 563 | 1549 | 986 |
| pCVar2 | (unique, 0x100005cc, 8) | ? | — | 563 | 1550 | 987 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 560 | 1526 | 966 |
| pCVar1 | (unique, 0x100005a4, 8) | ? | — | 560 | 1545 | 985 |
| pCVar1 | (unique, 0x100005ac, 8) | ? | — | 560 | 1546 | 986 |
| bVar4 | (register, 0x4000, 1) | ? | — | 245 | 248 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 691 | 1348 | 657 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1346 | 1348 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1347 | 1348 | 1 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1504 | 1545 | 41 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 558 | 1536 | 978 |
| pCVar3 | (unique, 0x10000594, 8) | ? | — | 558 | 1543 | 985 |
| pCVar3 | (unique, 0x1000059c, 8) | ? | — | 558 | 1544 | 986 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 406 | 1419 | 1013 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 170 | 1394 | 1224 |
| this_00 | (register, 0x4000, 8) | ? | — | 240 | 245 | 5 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 284 | 1403 | 1119 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 42 | 1378 | 1336 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 282 | 1402 | 1120 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 40 | 1377 | 1337 |
| pCVar8 | (unique, 0x10000221, 8) | ? | — | 768 | 1552 | 784 |
| pCVar8 | (unique, 0x100005d4, 8) | ? | — | 768 | 1551 | 783 |
| pCVar8 | (unique, 0x100005dc, 8) | ? | — | 768 | 1552 | 784 |
| pCVar8 | (unique, 0x100005e4, 8) | ? | — | 768 | 1553 | 785 |
| pCVar8 | (unique, 0x10000614, 8) | ? | — | 1424 | 1561 | 137 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 241 | 1577 | 1336 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 222 | 1424 | 1202 |
| ppAddress | (register, 0x4098, 8) | ? | — | 232 | 1578 | 1346 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (unique, 0x1000021c, 4) | 0x75a08c | FLOAT_LESS@0x75a0dc |
| pCVar2 | (unique, 0x3b500, 8) | 0x759ffc | PTRSUB@0x75a00c, PTRSUB@0x75a010 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75a0a4 | PTRSUB@0x75a0b4, PTRSUB@0x75a0bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x75a008 | PTRSUB@0x75a014, PTRSUB@0x75a018, PTRSUB@0x75a018 |
| bVar4 | (register, 0x4000, 1) | 0x75a160 | COPY@0x75a16c |
| pCVar3 | (unique, 0x3b500, 8) | 0x75a0b0 | PTRSUB@0x75a0b8, PTRSUB@0x75a0b8, PTRSUB@0x75a0c0 |
| pCVar8 | (unique, 0x10000221, 8) | 0x75a08c | COPY@0x75a0e0, COPY@0x75a110, MULTIEQUAL@0x75a118 |
| pCVar8 | (register, 0x40a8, 8) | 0x75a118 | INT_EQUAL@0x75a130, STORE@0x75a148, CAST@0x75a14c |

### SSA Def-Use Graph

Nodes: 59 | Edges: 162

## Decompiler AST

Nodes: 561 | Edges: 560

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759fb8 | — |
| block_1 | BlockNode | B1 | 0x75a084 | — |
| block_2 | BlockNode | B2 | 0x759fe8 | — |
| block_3 | BlockNode | B3 | 0x759ffc | — |
| block_4 | BlockNode | B4 | 0x759ffc | — |
| block_5 | BlockNode | B5 | 0x75a008 | — |
| block_6 | BlockNode | B6 | 0x75a008 | — |
| block_7 | BlockNode | B7 | 0x75a040 | — |
| block_8 | BlockNode | B8 | 0x75a048 | — |
| block_9 | BlockNode | B9 | 0x75a070 | — |
| block_10 | BlockNode | B10 | 0x75a08c | — |
| block_11 | BlockNode | B11 | 0x75a090 | — |
| block_12 | BlockNode | B12 | 0x75a0a4 | — |
| block_13 | BlockNode | B13 | 0x75a0a4 | — |
| block_14 | BlockNode | B14 | 0x75a0b0 | — |
| block_15 | BlockNode | B15 | 0x75a0b0 | — |
| block_16 | BlockNode | B16 | 0x75a0e4 | — |
| block_17 | BlockNode | B17 | 0x75a0ec | — |
| block_18 | BlockNode | B18 | 0x75a114 | — |
| block_19 | BlockNode | B19 | 0x75a118 | — |
| block_20 | BlockNode | B20 | 0x75a120 | — |
| block_21 | BlockNode | B21 | 0x75a128 | — |
| block_22 | BlockNode | B22 | 0x75a134 | — |
| block_23 | BlockNode | B23 | 0x75a158 | — |
| block_24 | BlockNode | B24 | 0x75a140 | — |
| block_25 | BlockNode | B25 | 0x75a160 | — |
| stmt_0 | StmtNode | assignment | 0x759fd8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x759fd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x759fd8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x759fd8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038c, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x759fe4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x759fe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x75a084, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x759fe4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000614, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_14 | StmtNode | load | 0x759fe8 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x759fe8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000084, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x759fe8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x759fe8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x759fe8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x759fe8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000494, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x759fec | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x759fec | 14 |
| expr_29 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x759fec | 15 |
| expr_31 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x759fec | 16 |
| expr_33 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x759fec | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ac, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x759ff0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x759ff0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x759ff0 | 20 |
| expr_41 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x759ff0 | 21 |
| expr_43 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x759ff0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ac, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x759ff4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x759ff8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x759ffc | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x759ffc | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005c4, 8), (unique, 0x100005cc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x759ffc | 27 |
| expr_55 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x759ffc | 28 |
| expr_57 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x1000061c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x759ffc | 29 |
| expr_59 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75a000 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75a004 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x75a008 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x75a008 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a4, 8), (unique, 0x100005ac, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75a008 | 34 |
| expr_69 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a008 | 35 |
| expr_71 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x10000624, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75a008 | 36 |
| expr_73 | ExprNode | (unique, 0x10000624, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x75a00c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003cc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75a00c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75a00c | 39 |
| expr_79 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75a00c | 40 |
| expr_81 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x75a010 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000062c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75a010 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75a010 | 43 |
| expr_87 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75a010 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75a010 | 45 |
| expr_91 | ExprNode | (unique, 0x1000062c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x75a014 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003dc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75a014 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75a014 | 48 |
| expr_97 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75a014 | 49 |
| expr_99 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75a018 | 50 |
| expr_101 | ExprNode | (unique, 0x10000524, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75a018 | 51 |
| expr_103 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75a018 | 52 |
| expr_105 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a018 | 53 |
| expr_107 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75a018 | 54 |
| expr_109 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75a018 | 55 |
| expr_111 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x10000544, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x75a018 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000534, 8) | — | — |
| stmt_114 | StmtNode | load | 0x75a018 | 57 |
| expr_115 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75a01c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x75a020 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x10000634, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x75a020 | 60 |
| expr_121 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (unique, 0x10000640, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x75a020 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x75a020 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (unique, 0x10000554, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x75a020 | 63 |
| expr_127 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000638, 8), (const, 0x20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x75a020 | 64 |
| expr_129 | ExprNode | (unique, 0x10000634, 4) (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x75a020 | 65 |
| expr_131 | ExprNode | (unique, 0x10000638, 8) (register, 0x5020, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75a020 | 66 |
| expr_133 | ExprNode | (unique, 0x10000640, 4) (register, 0x5064, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x75a024 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75a028 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75a028 | 69 |
| expr_139 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75a02c | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75a02c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x75a034 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5044, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x75a038 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (const, 0x7f7fffff, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x75a03c | 74 |
| expr_149 | ExprNode | None (ram, 0x75a070, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | load | 0x75a040 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75a040 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f4, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75a040 | 77 |
| expr_155 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000f4, 8), (const, 0x584, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75a040 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000299, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75a044 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x75a044 | 80 |
| expr_161 | ExprNode | None (ram, 0x75a078, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x75a044 | 81 |
| expr_163 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x75a044 | 82 |
| expr_165 | ExprNode | (unique, 0x100005f0, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | load | 0x75a048 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75a048 | 84 |
| expr_169 | ExprNode | (unique, 0x10000104, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75a048 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x708, 8) | — | — |
| stmt_172 | StmtNode | load | 0x75a04c | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x75a04c | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75a04c | 88 |
| expr_177 | ExprNode | (unique, 0x10000114, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75a04c | 89 |
| expr_179 | ExprNode | (unique, 0x10000124, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75a04c | 90 |
| expr_181 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75a04c | 91 |
| expr_183 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75a04c | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000114, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75a04c | 93 |
| expr_187 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x1000012c, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75a04c | 94 |
| expr_189 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75a04c | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f4, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x75a050 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75a050 | 97 |
| expr_195 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75a050 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x1000013c, 8), (const, 0x68, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75a050 | 99 |
| expr_199 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75a050 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000404, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75a054 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x75a058 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x75a058 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x75a05c | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x75a05c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x75a060 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x75a068 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (const, 0x41800000, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x75a06c | 108 |
| expr_217 | ExprNode | None (ram, 0x75a078, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x75a06c | 109 |
| expr_219 | ExprNode | (unique, 0x100005f4, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x75a070 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75a074 | 111 |
| expr_223 | ExprNode | (unique, 0x100005f8, 4) (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x75a084 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x75a08c | 113 |
| expr_227 | ExprNode | (unique, 0x10000220, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x75a08c | 114 |
| expr_229 | ExprNode | None (ram, 0x75a118, 1), (unique, 0x10000220, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x75a08c | 115 |
| expr_231 | ExprNode | (unique, 0x1000021c, 4) (unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (un... | — | — |
| stmt_232 | StmtNode | assignment | 0x75a08c | 116 |
| expr_233 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000614, 8), (unique, 0x10000614, 8), (un... | — | — |
| stmt_234 | StmtNode | assignment | 0x75a08c | 117 |
| expr_235 | ExprNode | (unique, 0x100005ec, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | load | 0x75a090 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75a090 | 119 |
| expr_239 | ExprNode | (unique, 0x1000014c, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75a090 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75a090 | 121 |
| expr_243 | ExprNode | (unique, 0x10000414, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75a090 | 122 |
| expr_245 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75a090 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cc, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | load | 0x75a094 | 124 |
| expr_249 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75a094 | 125 |
| expr_251 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75a094 | 126 |
| expr_253 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75a094 | 127 |
| expr_255 | ExprNode | (unique, 0x10000424, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75a094 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000424, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75a098 | 129 |
| expr_259 | ExprNode | (unique, 0x1000016c, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75a098 | 130 |
| expr_261 | ExprNode | (unique, 0x10000301, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75a098 | 131 |
| expr_263 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75a098 | 132 |
| expr_265 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x75a098 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e4, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75a09c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x75a0a0 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x75a0a4 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x75a0a4 | 137 |
| expr_275 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b4, 8), (unique, 0x100005bc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x75a0a4 | 138 |
| expr_277 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75a0a4 | 139 |
| expr_279 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000644, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75a0a4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000644, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75a0a8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75a0ac | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x75a0b0 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x75a0b0 | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000594, 8), (unique, 0x1000059c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75a0b0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000594, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75a0b0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x1000064c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x75a0b0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x75a0b4 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000654, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75a0b4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x75a0b4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000311, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x75a0b4 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000311, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75a0b4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000654, 8) (unique, 0xcb00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75a0b8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75a0b8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000055c, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75a0b8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000564, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75a0b8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000574, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x75a0b8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x75a0b8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x75a0b8 | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_320 | StmtNode | load | 0x75a0b8 | 160 |
| expr_321 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000584, 8) | — | — |
| stmt_322 | StmtNode | load | 0x75a0bc | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x75a0bc | 162 |
| expr_325 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x75a0bc | 163 |
| expr_327 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x75a0bc | 164 |
| expr_329 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x75a0c0 | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000045c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75a0c0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75a0c0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75a0c0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x75a0c4 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000664, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x75a0c4 | 170 |
| expr_341 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x10000668, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x75a0c4 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x75a0c4 | 172 |
| expr_345 | ExprNode | (register, 0x5044, 4) (unique, 0x1000058c, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x75a0c4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x1000065c, 8), (const, 0x20, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x75a0c4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000065c, 8) (register, 0x5040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75a0c4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000664, 4) (register, 0x5080, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x75a0c4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000668, 4) (register, 0x5084, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x75a0c8 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x75a0c8 | 178 |
| expr_357 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x75a0cc | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x75a0d0 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x75a0d0 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x75a0d8 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x75a0dc | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x1000021c, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x75a0e0 | 184 |
| expr_369 | ExprNode | None (ram, 0x75a118, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x75a0e0 | 185 |
| expr_371 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x10000221, 8) | — | — |
| stmt_372 | StmtNode | load | 0x75a0e4 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75a0e4 | 187 |
| expr_375 | ExprNode | (unique, 0x100001bc, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75a0e4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100001bc, 8), (const, 0x584, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75a0e4 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000341, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75a0e8 | 190 |
| expr_381 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x75a0e8 | 191 |
| expr_383 | ExprNode | None (ram, 0x75a114, 1), (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x75a0e8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | load | 0x75a0ec | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x75a0ec | 194 |
| expr_389 | ExprNode | (unique, 0x100001cc, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x75a0ec | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x708, 8) | — | — |
| stmt_392 | StmtNode | load | 0x75a0f0 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_394 | StmtNode | load | 0x75a0f0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x75a0f0 | 198 |
| expr_397 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x75a0f0 | 199 |
| expr_399 | ExprNode | (unique, 0x100001ec, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75a0f0 | 200 |
| expr_401 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75a0f0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75a0f0 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001dc, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75a0f0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100001f4, 8), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x75a0f0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x75a0f0 | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000046c, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x75a0f4 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x75a0f4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000204, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75a0f4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000204, 8), (const, 0x68, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x75a0f4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75a0f4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047c, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x75a0f8 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x75a0fc | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x75a0fc | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x75a100 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x75a100 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x75a104 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x75a10c | 217 |
| expr_435 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41800000, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x75a110 | 218 |
| expr_437 | ExprNode | None (ram, 0x75a118, 1), (register, 0x100, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x75a110 | 219 |
| expr_439 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x10000221, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x75a114 | 220 |
| expr_441 | ExprNode | (unique, 0x100005e4, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_442 | StmtNode | load | 0x75a118 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x75a118 | 222 |
| expr_445 | ExprNode | (register, 0x40a8, 8) (unique, 0x100005d4, 8), (unique, 0x100005dc, 8), (uniq... | — | — |
| stmt_446 | StmtNode | assignment | 0x75a118 | 223 |
| expr_447 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x75a11c | 224 |
| expr_449 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x75a11c | 225 |
| expr_451 | ExprNode | None (ram, 0x75a128, 1), (unique, 0x31600, 1) | — | — |
| stmt_452 | StmtNode | call | 0x75a124 | 226 |
| expr_453 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000066c, 8), (unique, 0x10000674, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x75a124 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xed, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x75a124 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xed, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x75a124 | 229 |
| expr_459 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x75a124 | 230 |
| expr_461 | ExprNode | (unique, 0x10000674, 8) (register, 0x4098, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x75a128 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x75a128 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_466 | StmtNode | call | 0x75a12c | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x75a12c | 234 |
| expr_469 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x75a12c | 235 |
| expr_471 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xf0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x75a130 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759fd8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x759fd8 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 2 | 0x759fd8 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 3 | 0x759fd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 4 | 0x759fe4 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 5 | 0x759fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x75a084, 1) |  | (ram, 0x75a084, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x759fe4 | (unique, 0x10000614, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x10000614, 8) | (ram, 0xcdc738, 8) | inferred |
| 7 | 0x759fe8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x759fe8 | (unique, 0x10000084, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 9 | 0x759fe8 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 10 | 0x759fe8 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 11 | 0x759fe8 | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x759fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x18, 8) | inferred |
| 13 | 0x759fec | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x759fec | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x759fec | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 16 | 0x759fec | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 17 | 0x759fec | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ac, 8), (const, 0x18, 8) | inferred |
| 18 | 0x759ff0 | (unique, 0x100000a4, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 19 | 0x759ff0 | (unique, 0x10000259, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 20 | 0x759ff0 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 21 | 0x759ff0 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 22 | 0x759ff0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | inferred |
| 23 | 0x759ff4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x759ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 25 | 0x759ffc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x759ffc | (unique, 0x3b500, 8) = phi((unique, 0x100005c4, 8), (unique, 0x100005cc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c4, 8), (unique, 0x100005cc, 8) | inferred |
| 27 | 0x759ffc | (unique, 0x100005c4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c4, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x759ffc | (unique, 0x100005cc, 8) = copy((unique, 0x1000061c, 8)) | (unique, 0x100005cc, 8) | (unique, 0x1000061c, 8) | inferred |
| 29 | 0x759ffc | (unique, 0x1000061c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061c, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x75a000 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 31 | 0x75a004 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75a008 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x75a008 | (unique, 0x3b500, 8) = phi((unique, 0x100005a4, 8), (unique, 0x100005ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a4, 8), (unique, 0x100005ac, 8) | inferred |
| 34 | 0x75a008 | (unique, 0x100005a4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a4, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x75a008 | (unique, 0x100005ac, 8) = copy((unique, 0x10000624, 8)) | (unique, 0x100005ac, 8) | (unique, 0x10000624, 8) | inferred |
| 36 | 0x75a008 | (unique, 0x10000624, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000624, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x75a00c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003cc, 8) | exact |
| 38 | 0x75a00c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75a00c | (unique, 0x10000269, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x75a00c | (unique, 0x100003cc, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 41 | 0x75a010 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000062c, 8) | exact |
| 42 | 0x75a010 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75a010 | (unique, 0x10000271, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75a010 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 45 | 0x75a010 | (unique, 0x1000062c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000062c, 8) | (unique, 0xcb00, 8) | inferred |
| 46 | 0x75a014 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003dc, 8) | exact |
| 47 | 0x75a014 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75a014 | (unique, 0x10000281, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x75a014 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75a018 | (unique, 0x10000524, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x75a018 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75a018 | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x4, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x4, 8) | inferred |
| 53 | 0x75a018 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75a018 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75a018 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x8, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (const, 0x8, 8) | inferred |
| 56 | 0x75a018 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000534, 8) | exact |
| 57 | 0x75a018 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 58 | 0x75a01c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x75a020 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000634, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x10000634, 4) | inferred |
| 60 | 0x75a020 | (register, 0x5044, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000640, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x10000640, 4) | inferred |
| 61 | 0x75a020 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 62 | 0x75a020 | (register, 0x5024, 4) = subpiece((unique, 0x10000554, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000554, 8), (const, 0x0, 4) | inferred |
| 63 | 0x75a020 | (unique, 0x10000554, 8) = int_right((unique, 0x10000638, 8), (const, 0x20, 4)) | (unique, 0x10000554, 8) | (unique, 0x10000638, 8), (const, 0x20, 4) | inferred |
| 64 | 0x75a020 | (unique, 0x10000634, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000634, 4) | (register, 0x5060, 4) | inferred |
| 65 | 0x75a020 | (unique, 0x10000638, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000638, 8) | (register, 0x5020, 8) | inferred |
| 66 | 0x75a020 | (unique, 0x10000640, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000640, 4) | (register, 0x5064, 4) | inferred |
| 67 | 0x75a024 | (register, 0x5020, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5020, 4) | (const, 0x7f7fffff, 4) | inferred |
| 68 | 0x75a028 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x75a028 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 70 | 0x75a02c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x75a02c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x75a034 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 73 | 0x75a038 | (register, 0x100, 1) = float_lessequal((const, 0x7f7fffff, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x7f7fffff, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x75a03c | if ((register, 0x100, 1)) goto (ram, 0x75a070, 1) |  | (ram, 0x75a070, 1), (register, 0x100, 1) | inferred |
| 75 | 0x75a040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x75a040 | (unique, 0x100000f4, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75a040 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x584, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000f4, 8), (const, 0x584, 8) | inferred |
| 78 | 0x75a040 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000299, 8), (const, 0x1, 8) | inferred |
| 79 | 0x75a044 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 80 | 0x75a044 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a078, 1) |  | (ram, 0x75a078, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x75a044 | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 82 | 0x75a044 | (unique, 0x100005f0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005f0, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x75a048 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x75a048 | (unique, 0x10000104, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 85 | 0x75a048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x708, 8) | inferred |
| 86 | 0x75a04c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 87 | 0x75a04c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x75a04c | (unique, 0x10000114, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75a04c | (unique, 0x10000124, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75a04c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 91 | 0x75a04c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 92 | 0x75a04c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000114, 8), (const, 0x68, 8) | inferred |
| 93 | 0x75a04c | (unique, 0x100002c1, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x68, 8)) | (unique, 0x100002c1, 8) | (unique, 0x1000012c, 8), (const, 0x68, 8) | inferred |
| 94 | 0x75a04c | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 95 | 0x75a04c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f4, 8), (const, 0x4, 8) | inferred |
| 96 | 0x75a050 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x75a050 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75a050 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x68, 8)) | (unique, 0x100002d1, 8) | (unique, 0x1000013c, 8), (const, 0x68, 8) | inferred |
| 99 | 0x75a050 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 100 | 0x75a050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000404, 8), (const, 0x8, 8) | inferred |
| 101 | 0x75a054 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x75a058 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x75a058 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x75a05c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x75a05c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x75a060 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x75a068 | (register, 0x100, 1) = float_lessequal((const, 0x41800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x41800000, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x75a06c | if ((register, 0x100, 1)) goto (ram, 0x75a078, 1) |  | (ram, 0x75a078, 1), (register, 0x100, 1) | inferred |
| 109 | 0x75a06c | (unique, 0x100005f4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005f4, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x75a070 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x75a074 | (unique, 0x100005f8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005f8, 4) | (register, 0x5020, 4) | inferred |
| 112 | 0x75a084 | (register, 0x5000, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5000, 4) | (const, 0x7f7fffff, 4) | inferred |
| 113 | 0x75a08c | (unique, 0x10000220, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x10000220, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 114 | 0x75a08c | if ((unique, 0x10000220, 1)) goto (ram, 0x75a118, 1) |  | (ram, 0x75a118, 1), (unique, 0x10000220, 1) | inferred |
| 115 | 0x75a08c | (unique, 0x1000021c, 4) = phi((unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (unique, 0x100005f4, 4), (unique, 0x100005f8, 4)) | (unique, 0x1000021c, 4) | (unique, 0x100005ec, 4), (unique, 0x100005f0, 4), (unique, 0x100005... | inferred |
| 116 | 0x75a08c | (unique, 0x10000221, 8) = phi((unique, 0x10000614, 8), (unique, 0x10000614, 8), (unique, 0x10000614, 8), (register, 0x40a8, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000614, 8), (unique, 0x10000614, 8), (unique, 0x100006... | inferred |
| 117 | 0x75a08c | (unique, 0x100005ec, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005ec, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x75a090 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x75a090 | (unique, 0x1000014c, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 120 | 0x75a090 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 121 | 0x75a090 | (unique, 0x10000414, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 122 | 0x75a090 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 123 | 0x75a090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cc, 8), (const, 0x18, 8) | inferred |
| 124 | 0x75a094 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x75a094 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x75a094 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 127 | 0x75a094 | (unique, 0x10000424, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 128 | 0x75a094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000424, 8), (const, 0x18, 8) | inferred |
| 129 | 0x75a098 | (unique, 0x1000016c, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 130 | 0x75a098 | (unique, 0x10000301, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 131 | 0x75a098 | (unique, 0x10000434, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 132 | 0x75a098 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 133 | 0x75a098 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e4, 8), (const, 0x8, 8) | inferred |
| 134 | 0x75a09c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 135 | 0x75a0a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 136 | 0x75a0a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x75a0a4 | (unique, 0x3b500, 8) = phi((unique, 0x100005b4, 8), (unique, 0x100005bc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b4, 8), (unique, 0x100005bc, 8) | inferred |
| 138 | 0x75a0a4 | (unique, 0x100005b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b4, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x75a0a4 | (unique, 0x100005bc, 8) = copy((unique, 0x10000644, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000644, 8) | inferred |
| 140 | 0x75a0a4 | (unique, 0x10000644, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000644, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x75a0a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 142 | 0x75a0ac | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 143 | 0x75a0b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x75a0b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000594, 8), (unique, 0x1000059c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000594, 8), (unique, 0x1000059c, 8) | inferred |
| 145 | 0x75a0b0 | (unique, 0x10000594, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000594, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x75a0b0 | (unique, 0x1000059c, 8) = copy((unique, 0x1000064c, 8)) | (unique, 0x1000059c, 8) | (unique, 0x1000064c, 8) | inferred |
| 147 | 0x75a0b0 | (unique, 0x1000064c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064c, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x75a0b4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000654, 8) | exact |
| 149 | 0x75a0b4 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x75a0b4 | (unique, 0x10000311, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 151 | 0x75a0b4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000311, 8), (const, 0x4, 8) | inferred |
| 152 | 0x75a0b4 | (unique, 0x10000654, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000654, 8) | (unique, 0xcb00, 8) | inferred |
| 153 | 0x75a0b8 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x75a0b8 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x0, 8) | inferred |
| 155 | 0x75a0b8 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x4, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x4, 8) | inferred |
| 156 | 0x75a0b8 | (unique, 0x10000574, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x75a0b8 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 158 | 0x75a0b8 | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x8, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x8, 8) | inferred |
| 159 | 0x75a0b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 160 | 0x75a0b8 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 161 | 0x75a0bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 162 | 0x75a0bc | (unique, 0x100001ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x75a0bc | (unique, 0x10000331, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 164 | 0x75a0bc | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 165 | 0x75a0c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 166 | 0x75a0c0 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x75a0c0 | (unique, 0x10000339, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 168 | 0x75a0c0 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 169 | 0x75a0c4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000664, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000664, 4) | inferred |
| 170 | 0x75a0c4 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000668, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000668, 4) | inferred |
| 171 | 0x75a0c4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 172 | 0x75a0c4 | (register, 0x5044, 4) = subpiece((unique, 0x1000058c, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000058c, 8), (const, 0x0, 4) | inferred |
| 173 | 0x75a0c4 | (unique, 0x1000058c, 8) = int_right((unique, 0x1000065c, 8), (const, 0x20, 4)) | (unique, 0x1000058c, 8) | (unique, 0x1000065c, 8), (const, 0x20, 4) | inferred |
| 174 | 0x75a0c4 | (unique, 0x1000065c, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000065c, 8) | (register, 0x5040, 8) | inferred |
| 175 | 0x75a0c4 | (unique, 0x10000664, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000664, 4) | (register, 0x5080, 4) | inferred |
| 176 | 0x75a0c4 | (unique, 0x10000668, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000668, 4) | (register, 0x5084, 4) | inferred |
| 177 | 0x75a0c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x75a0c8 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 179 | 0x75a0cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 180 | 0x75a0d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 181 | 0x75a0d0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x75a0d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 183 | 0x75a0dc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (unique, 0x1000021c, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x1000021c, 4) | inferred |
| 184 | 0x75a0e0 | if ((register, 0x100, 1)) goto (ram, 0x75a118, 1) |  | (ram, 0x75a118, 1), (register, 0x100, 1) | inferred |
| 185 | 0x75a0e0 | (unique, 0x100005d4, 8) = copy((unique, 0x10000221, 8)) | (unique, 0x100005d4, 8) | (unique, 0x10000221, 8) | inferred |
| 186 | 0x75a0e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x75a0e4 | (unique, 0x100001bc, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 188 | 0x75a0e4 | (unique, 0x10000341, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x584, 8)) | (unique, 0x10000341, 8) | (unique, 0x100001bc, 8), (const, 0x584, 8) | inferred |
| 189 | 0x75a0e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000341, 8), (const, 0x1, 8) | inferred |
| 190 | 0x75a0e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000061, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 1), (const, 0x0, 1) | inferred |
| 191 | 0x75a0e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a114, 1) |  | (ram, 0x75a114, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x75a0e8 | (unique, 0x10000061, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 193 | 0x75a0ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x75a0ec | (unique, 0x100001cc, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 195 | 0x75a0ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x708, 8) | inferred |
| 196 | 0x75a0f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 197 | 0x75a0f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x75a0f0 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x75a0f0 | (unique, 0x100001ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x75a0f0 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75a0f0 | (unique, 0x10000359, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 202 | 0x75a0f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001dc, 8), (const, 0x68, 8) | inferred |
| 203 | 0x75a0f0 | (unique, 0x10000369, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x68, 8)) | (unique, 0x10000369, 8) | (unique, 0x100001f4, 8), (const, 0x68, 8) | inferred |
| 204 | 0x75a0f0 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 205 | 0x75a0f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000046c, 8), (const, 0x4, 8) | inferred |
| 206 | 0x75a0f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x75a0f4 | (unique, 0x10000204, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x75a0f4 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x68, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000204, 8), (const, 0x68, 8) | inferred |
| 209 | 0x75a0f4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 210 | 0x75a0f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047c, 8), (const, 0x8, 8) | inferred |
| 211 | 0x75a0f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x75a0fc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 213 | 0x75a0fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x75a100 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x75a100 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x75a104 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x75a10c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 218 | 0x75a110 | if ((register, 0x100, 1)) goto (ram, 0x75a118, 1) |  | (ram, 0x75a118, 1), (register, 0x100, 1) | inferred |
| 219 | 0x75a110 | (unique, 0x100005dc, 8) = copy((unique, 0x10000221, 8)) | (unique, 0x100005dc, 8) | (unique, 0x10000221, 8) | inferred |
| 220 | 0x75a114 | (unique, 0x100005e4, 8) = copy((ram, 0xcdc910, 8)) | (unique, 0x100005e4, 8) | (ram, 0xcdc910, 8) | inferred |
| 221 | 0x75a118 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 222 | 0x75a118 | (register, 0x40a8, 8) = phi((unique, 0x100005d4, 8), (unique, 0x100005dc, 8), (unique, 0x100005e4, 8), (unique, 0x10000221, 8)) | (register, 0x40a8, 8) | (unique, 0x100005d4, 8), (unique, 0x100005dc, 8), (unique, 0x100005... | inferred |
| 223 | 0x75a118 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 224 | 0x75a11c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x75a11c | if ((unique, 0x31600, 1)) goto (ram, 0x75a128, 1) |  | (ram, 0x75a128, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x75a124 | (ram, 0x32e120, 8)((unique, 0x1000066c, 8), (unique, 0x10000674, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000066c, 8), (unique, 0x10000674, 8) | inferred |
| 227 | 0x75a124 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xed, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xed, 4) | inferred |
| 228 | 0x75a124 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xed, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xed, 4) | inferred |
| 229 | 0x75a124 | (unique, 0x1000066c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8) | inferred |
| 230 | 0x75a124 | (unique, 0x10000674, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000674, 8) | (register, 0x4098, 8) | inferred |
| 231 | 0x75a128 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 232 | 0x75a128 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 233 | 0x75a12c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 234 | 0x75a12c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf0, 4) | inferred |
| 235 | 0x75a12c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xf0, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xf0, 4) | inferred |
| 236 | 0x75a130 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 237 | 0x75a130 | if ((unique, 0x31600, 1)) goto (ram, 0x75a158, 1) |  | (ram, 0x75a158, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x75a138 | (register, 0x4000, 1) = (ram, 0x320370, 8)((register, 0x4000, 8), (unique, 0x1000067c, 8)) | (register, 0x4000, 1) | (ram, 0x320370, 8), (register, 0x4000, 8), (unique, 0x1000067c, 8) | inferred |
| 239 | 0x75a138 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf5, 4) | inferred |
| 240 | 0x75a138 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xf5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xf5, 4) | inferred |
| 241 | 0x75a138 | (unique, 0x1000067c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000067c, 8) | (register, 0x4008, 8) | inferred |
| 242 | 0x75a13c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 243 | 0x75a13c | if ((unique, 0x30c00, 1)) goto (ram, 0x75a158, 1) |  | (ram, 0x75a158, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x75a148 | *((register, 0x4098, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x40a8, 8) | exact |
| 245 | 0x75a148 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xfe, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xfe, 4) | inferred |
| 246 | 0x75a148 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xfe, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xfe, 4) | inferred |
| 247 | 0x75a14c | (ram, 0x325aa0, 8)((unique, 0x10000684, 8), (unique, 0x1000068c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000684, 8), (unique, 0x1000068c, 8) | inferred |
| 248 | 0x75a14c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x100, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x100, 4) | inferred |
| 249 | 0x75a14c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x100, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x100, 4) | inferred |
| 250 | 0x75a14c | (unique, 0x10000684, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000684, 8) | (register, 0x40a8, 8) | inferred |
| 251 | 0x75a14c | (unique, 0x1000068c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000068c, 8) | (register, 0x4098, 8) | inferred |
| 252 | 0x75a150 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 253 | 0x75a154 | branch((ram, 0x75a160, 1)) |  | (ram, 0x75a160, 1) | inferred |
| 254 | 0x75a158 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 255 | 0x75a158 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 256 | 0x75a158 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 257 | 0x75a15c | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 258 | 0x75a15c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x118, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x118, 4) | inferred |
| 259 | 0x75a15c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x118, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x118, 4) | inferred |
| 260 | 0x75a160 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 261 | 0x75a160 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 262 | 0x75a160 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 263 | 0x75a16c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 264 | 0x75a16c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 265 | 0x75a16c | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 266 | 0x75a16c | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x759fb8\n0x759fe4"]
    BB1["Block 1\n0x75a084\n0x75a08c"]
    BB2["Block 2\n0x759fe8\n0x759ffc"]
    BB3["Block 3\n0x759ffc\n0x759ffc"]
    BB4["Block 4\n0x759ffc\n0x75a008"]
    BB5["Block 5\n0x75a008\n0x75a008"]
    BB6["Block 6\n0x75a008\n0x75a03c"]
    BB7["Block 7\n0x75a040\n0x75a044"]
    BB8["Block 8\n0x75a048\n0x75a06c"]
    BB9["Block 9\n0x75a070\n0x75a074"]
    BB10["Block 10\n0x75a08c\n0x75a08c"]
    BB11["Block 11\n0x75a090\n0x75a0a4"]
    BB12["Block 12\n0x75a0a4\n0x75a0a4"]
    BB13["Block 13\n0x75a0a4\n0x75a0b0"]
    BB14["Block 14\n0x75a0b0\n0x75a0b0"]
    BB15["Block 15\n0x75a0b0\n0x75a0e0"]
    BB16["Block 16\n0x75a0e4\n0x75a0e8"]
    BB17["Block 17\n0x75a0ec\n0x75a110"]
    BB18["Block 18\n0x75a114\n0x75a114"]
    BB19["Block 19\n0x75a118\n0x75a11c"]
    BB20["Block 20\n0x75a120\n0x75a124"]
    BB21["Block 21\n0x75a128\n0x75a130"]
    BB22["Block 22\n0x75a134\n0x75a13c"]
    BB23["Block 23\n0x75a158\n0x75a15c"]
    BB24["Block 24\n0x75a140\n0x75a154"]
    BB25["Block 25\n0x75a160\n0x75a16c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759fb8 | 0x759fe4 | 0 | 2 |
| 1 | 0x75a084 | 0x75a08c | 1 | 1 |
| 2 | 0x759fe8 | 0x759ffc | 1 | 2 |
| 3 | 0x759ffc | 0x759ffc | 1 | 1 |
| 4 | 0x759ffc | 0x75a008 | 2 | 2 |
| 5 | 0x75a008 | 0x75a008 | 1 | 1 |
| 6 | 0x75a008 | 0x75a03c | 2 | 2 |
| 7 | 0x75a040 | 0x75a044 | 1 | 2 |
| 8 | 0x75a048 | 0x75a06c | 1 | 2 |
| 9 | 0x75a070 | 0x75a074 | 2 | 1 |
| 10 | 0x75a08c | 0x75a08c | 4 | 2 |
| 11 | 0x75a090 | 0x75a0a4 | 1 | 2 |
| 12 | 0x75a0a4 | 0x75a0a4 | 1 | 1 |
| 13 | 0x75a0a4 | 0x75a0b0 | 2 | 2 |
| 14 | 0x75a0b0 | 0x75a0b0 | 1 | 1 |
| 15 | 0x75a0b0 | 0x75a0e0 | 2 | 2 |
| 16 | 0x75a0e4 | 0x75a0e8 | 1 | 2 |
| 17 | 0x75a0ec | 0x75a110 | 1 | 2 |
| 18 | 0x75a114 | 0x75a114 | 2 | 1 |
| 19 | 0x75a118 | 0x75a11c | 4 | 2 |
| 20 | 0x75a120 | 0x75a124 | 1 | 1 |
| 21 | 0x75a128 | 0x75a130 | 2 | 2 |
| 22 | 0x75a134 | 0x75a13c | 1 | 2 |
| 23 | 0x75a158 | 0x75a15c | 2 | 1 |
| 24 | 0x75a140 | 0x75a154 | 1 | 1 |
| 25 | 0x75a160 | 0x75a16c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x759fb8\n0x759fe7"]
    BB1["Block 1\n0x759fe8\n0x75a03f"]
    BB2["Block 2\n0x75a040\n0x75a047"]
    BB3["Block 3\n0x75a048\n0x75a06f"]
    BB4["Block 4\n0x75a070\n0x75a077"]
    BB5["Block 5\n0x75a078\n0x75a07f"]
    BB6["Block 6\n0x75a080\n0x75a083"]
    BB7["Block 7\n0x75a084\n0x75a08f"]
    BB8["Block 8\n0x75a090\n0x75a0e3"]
    BB9["Block 9\n0x75a0e4\n0x75a0eb"]
    BB10["Block 10\n0x75a0ec\n0x75a113"]
    BB11["Block 11\n0x75a114\n0x75a117"]
    BB12["Block 12\n0x75a118\n0x75a11f"]
    BB13["Block 13\n0x75a120\n0x75a127"]
    BB14["Block 14\n0x75a128\n0x75a133"]
    BB15["Block 15\n0x75a134\n0x75a13f"]
    BB16["Block 16\n0x75a140\n0x75a157"]
    BB17["Block 17\n0x75a158\n0x75a15f"]
    BB18["Block 18\n0x75a160\n0x75a16f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759fb8 | 0x759fe7 | 12 |
| 1 | 0x759fe8 | 0x75a03f | 22 |
| 2 | 0x75a040 | 0x75a047 | 2 |
| 3 | 0x75a048 | 0x75a06f | 10 |
| 4 | 0x75a070 | 0x75a077 | 2 |
| 5 | 0x75a078 | 0x75a07f | 2 |
| 6 | 0x75a080 | 0x75a083 | 1 |
| 7 | 0x75a084 | 0x75a08f | 3 |
| 8 | 0x75a090 | 0x75a0e3 | 21 |
| 9 | 0x75a0e4 | 0x75a0eb | 2 |
| 10 | 0x75a0ec | 0x75a113 | 10 |
| 11 | 0x75a114 | 0x75a117 | 1 |
| 12 | 0x75a118 | 0x75a11f | 2 |
| 13 | 0x75a120 | 0x75a127 | 2 |
| 14 | 0x75a128 | 0x75a133 | 3 |
| 15 | 0x75a134 | 0x75a13f | 3 |
| 16 | 0x75a140 | 0x75a157 | 6 |
| 17 | 0x75a158 | 0x75a15f | 2 |
| 18 | 0x75a160 | 0x75a16f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 10 | 11 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 21 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x320370, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPursuit["SetPursuit"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPursuit
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetPursuit -->|"call"| CleanUpOldReference_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    SetPursuit -->|"call"| FindPlayerWanted_callee
    SetPursuitCop_callee["SetPursuitCop"]
    SetPursuit -->|"call"| SetPursuitCop_callee
    RegisterReference_callee["RegisterReference"]
    SetPursuit -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexPolicePursuit` | `0x759f68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75a124` | No | Yes | CleanUpOldReference |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75a12c` | No | Yes | FindPlayerWanted |
| `SetPursuitCop` | `CWanted` | `0x320370` | `0x75a138` | No | Yes | SetPursuitCop |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75a14c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d70` | — | — | INDIRECTION | No | Yes |
| `0x8ff780` | — | — | DATA | No | Yes |
| `0x759f80` | CTaskComplexPolicePursuit::CreateFirstSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPolicePursuit::SetPursuit | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
