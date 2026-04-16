# Function: `ProcessSwimmingResistance`

> **Qualified Name:** `CTaskSimpleSwim::ProcessSwimmingResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x757b88` |
| **Signature** | `void ProcessSwimmingResistance(CTaskSimpleSwim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x757b88` .. `0x75816b` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:2617
DWARF DIE: 103c385
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSwimmingResistance(CTaskSimpleSwim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x757b88
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ProcessSwimmingResistance(CTaskSimpleSwim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x1000052e, 8) | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:2617
   DWARF DIE: 103c385
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSwimmingResistance(CTaskSimpleSwim * this, CPed * pPed) */

void __thiscall CTaskSimpleSwim::ProcessSwimmingResistance(CTaskSimpleSwim *this,CPed *pPed)

{
  CMatrix **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  float fVar5;
  RwReal RVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_34;
  
                    /* Unresolved local var: float fHeightBelowWater@[???]
                       Unresolved local var: float fTimeStep@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CVector vecNewPos@[???]
                       Unresolved local var: float fWaterZPos@[???]
                       Unresolved local var: CVector vecNewSpeed@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
  if (5 < (ushort)this->m_nSwimState) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    ppCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar3;
    if (*ppCVar1 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(*ppCVar1)->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_34 = 0.0;
    bVar4 = CWaterLevel::GetWaterLevel
                      ((pCVar2->m_translate).super_RwV3d.x + CTimer::ms_fTimeStep * 0.0,
                       (pCVar2->m_translate).super_RwV3d.y + CTimer::ms_fTimeStep * 0.0,
                       (pCVar2->m_translate).super_RwV3d.z,&local_34,true,(CVector *)0x0);
    fVar7 = local_34;
    if (((bVar4) && (this->m_nSwimState == 4)) && (fVar9 = this->m_fDiveSurfaceSpeed, 0.0 <= fVar9))
    {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = pCVar3;
      if (*ppCVar1 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(*ppCVar1)->tx;
      }
      fVar10 = (pCVar2->m_translate).super_RwV3d.z;
      fVar8 = this->m_fDiveAngle;
      fVar5 = fVar10 + 0.65;
      if ((fVar5 <= local_34) || (fVar8 <= 0.7853982)) {
        if (0.0 <= fVar8) {
          if (fVar5 <= local_34) {
            fVar7 = fVar9 * 0.95;
            if (fVar9 <= 0.001) {
              fVar7 = 0.0;
            }
            this->m_fDiveSurfaceSpeed = fVar7;
          }
          else {
            if (0.025 < fVar9) {
              fVar9 = fVar9 * 0.95;
              this->m_fDiveSurfaceSpeed = fVar9;
            }
            fVar7 = CTimer::ms_fTimeStep;
            if (fVar9 < 0.025) {
              fVar9 = (float)NEON_fminnm(fVar9 + CTimer::ms_fTimeStep * 0.002,0x3ccccccd);
              this->m_fDiveSurfaceSpeed = fVar9;
            }
            fVar8 = fVar8 + fVar7 * fVar9;
            this->m_fDiveAngle = fVar8;
            fVar7 = (fVar8 / 0.7853982) * 0.75 * 0.35000002 + 0.2;
            if (0.0 < fVar7) {
                    /* Begin: lexical_block_31
                       Unresolved local var: float fReqZSpeed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar2 = pCVar3;
              if (*ppCVar1 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&(*ppCVar1)->tx;
              }
              NEON_fminnm(CTimer::ms_fTimeStep * 0.1,
                          (local_34 - (fVar7 + (pCVar2->m_translate).super_RwV3d.z)) /
                          CTimer::ms_fTimeStep);
              fVar7 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
              NEON_fminnm(CTimer::ms_fTimeStep * 0.02,CTimer::ms_fTimeStep * -0.1 - fVar7);
              (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
                   fVar7 + CTimer::ms_fTimeStep * -0.02;
            }
          }
        }
        else {
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: float fFootPos@[???]
                       Begin: inline float Sin(float f) */
          fVar5 = sinf(fVar8);
          if ((fVar10 - fVar5) + 0.65 <= fVar7) {
            fVar7 = fVar9 * 0.95;
            if (fVar9 <= 0.001) {
              fVar7 = 0.0;
            }
          }
          else {
            fVar7 = 0.05;
            fVar9 = fVar9 + CTimer::ms_fTimeStep * 0.002;
            if (fVar9 <= 0.05) {
              fVar7 = fVar9;
            }
          }
          fVar9 = CTimer::ms_fTimeStep * fVar7;
          this->m_fDiveSurfaceSpeed = fVar7;
          this->m_fDiveAngle = fVar8 + fVar9;
        }
      }
      else {
        this->m_nSwimState = 0;
        this->m_fDiveSurfaceSpeed = 0.0;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    if (*ppCVar1 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&(*ppCVar1)->tx;
    }
    if ((pCVar3->m_translate).super_RwV3d.z < -69.0) {
      (pCVar3->m_translate).super_RwV3d.z = -69.0;
      RVar6 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Max(float v1, float v2) */
      if (RVar6 <= 0.0) {
        RVar6 = 0.0;
      }
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = RVar6;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00757bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_00860d0c + *(int *)(&DAT_00860d0c + (long)this->m_nSwimState * 4)))();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x757bb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x757bb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x757bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x757bd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 2), (unique, 0x10000524, 2)` | Unsigned integer less-than (<) |
| 4 | `0x757bd0` | **CBRANCH** | `` | `(ram, 0x757cc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x757bd0` | **CAST** | `(unique, 0x10000524, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 6 | `0x757bdc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x757bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x757bdc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000526, 8)` | Load value from memory address |
| 9 | `0x757bdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x757bdc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x860d0c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x757bdc` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 12 | `0x757be4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x757be4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0x860d0c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x757bec` | **CALLIND** | `` | `(unique, 0x1000052e, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x757bec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 16 | `0x757bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x757bec` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 18 | `0x757bec` | **CAST** | `(unique, 0x1000052e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 19 | `0x757cc4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x757cc4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x757cc4` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x757cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x757eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x757eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x757eb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x757eb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x757eb4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x757eb4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x757eb4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x757eb4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x757eb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000172, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x757eb4` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000018a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x757eb4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x757eb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x757eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x757eb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x757eb8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x757eb8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000019a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x757eb8` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x757eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x757ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x757ec0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x757ec0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x757ec0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x757ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x757ec8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x757ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x757ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x757ed4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x757ed4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000510, 8), (unique, 0x10000518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x757ed4` | **COPY** | `(unique, 0x10000510, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x757ed4` | **COPY** | `(unique, 0x10000518, 8)` | `(unique, 0x10000536, 8)` | Direct copy/assignment of a value |
| 53 | `0x757ed4` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x757ed8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 55 | `0x757ed8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x757ed8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x757ed8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x757ed8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x757ed8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x757ed8` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x757ed8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x757edc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x757ee0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x757ee0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x757ee0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x757ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x757ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 68 | `0x757ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x757eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 70 | `0x757eec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x757ef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 72 | `0x757ef4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x757ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x757ef4` | **COPY** | `(unique, 0x100004dc, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 75 | `0x757ef8` | **CBRANCH** | `` | `(ram, 0x757fe0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x757efc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x757efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x757f00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 79 | `0x757f04` | **CBRANCH** | `` | `(ram, 0x757f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x757f08` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x757f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x757f0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 83 | `0x757f10` | **CBRANCH** | `` | `(ram, 0x757f5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x757f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 85 | `0x757f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x757f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x757f2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x757f2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e0, 8), (unique, 0x100004e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x757f2c` | **COPY** | `(unique, 0x100004e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x757f2c` | **COPY** | `(unique, 0x100004e8, 8)` | `(unique, 0x1000053e, 8)` | Direct copy/assignment of a value |
| 91 | `0x757f2c` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x757f30` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x757f30` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x757f30` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x757f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x757f34` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x757f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x757f38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x3f266666, 4)` | Floating-point addition |
| 99 | `0x757f3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than-or-equal |
| 100 | `0x757f40` | **CBRANCH** | `` | `(ram, 0x758044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x757f50` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than-or-equal |
| 102 | `0x757f50` | **CBRANCH** | `` | `(ram, 0x758044, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x757f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 104 | `0x757f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x757f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x757f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x757f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x757f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x757f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 110 | `0x757f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x757f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x757f7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x757f7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f0, 8), (unique, 0x100004f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x757f7c` | **COPY** | `(unique, 0x100004f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x757f7c` | **COPY** | `(unique, 0x100004f8, 8)` | `(unique, 0x1000054a, 8)` | Direct copy/assignment of a value |
| 116 | `0x757f7c` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x757f80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x757f80` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x757f80` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x757f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x757f90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 122 | `0x757f94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 123 | `0x757fa0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 124 | `0x757fa8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 125 | `0x757fb4` | **CALLOTHER** | `` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x757fb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x757fb8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x757fb8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000024a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x757fb8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x757fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x757fbc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 132 | `0x757fc4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 133 | `0x757fc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 134 | `0x757fcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 135 | `0x757fd0` | **CALLOTHER** | `` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 136 | `0x757fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 137 | `0x757fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x757fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x757fdc` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x757fdc` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000025a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x757fdc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x757fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000458, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x757fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 144 | `0x757fe0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x757fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x757ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x757ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x757ff4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000500, 8), (unique, 0x10000508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x757ff4` | **COPY** | `(unique, 0x10000500, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x757ff4` | **COPY** | `(unique, 0x10000508, 8)` | `(unique, 0x10000552, 8)` | Direct copy/assignment of a value |
| 151 | `0x757ff4` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x757ff8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x757ff8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x757ff8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x757ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x757ffc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc28a0000, 4)` | Floating-point less-than |
| 157 | `0x758000` | **CBRANCH** | `` | `(ram, 0x75801c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x758008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28a0000, 4)` | Store value to memory address |
| 159 | `0x758008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x758008` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x758008` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x758008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x75800c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x75800c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x75800c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000292, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75800c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x75800c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x758014` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 169 | `0x758014` | **CBRANCH** | `` | `(ram, 0x758018, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x758014` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x758018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 172 | `0x758018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x758018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x758018` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x758018` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002a2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x758018` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x758018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x75801c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x758040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x758040` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 181 | `0x758044` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 182 | `0x758048` | **CBRANCH** | `` | `(ram, 0x758088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x758050` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 184 | `0x758050` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x758050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x758054` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 187 | `0x758058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point addition |
| 188 | `0x75805c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100004dc, 4)` | Floating-point less-than-or-equal |
| 189 | `0x758060` | **CBRANCH** | `` | `(ram, 0x75810c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 190 | `0x758074` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 191 | `0x758078` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 192 | `0x758078` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x758080` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 194 | `0x758080` | **CBRANCH** | `` | `(ram, 0x758128, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 195 | `0x758084` | **BRANCH** | `` | `(ram, 0x75812c, 1)` | Unconditional jump to target address |
| 196 | `0x758084` | **COPY** | `(unique, 0x10000520, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 197 | `0x758088` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than-or-equal |
| 198 | `0x75808c` | **CBRANCH** | `` | `(ram, 0x758144, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 199 | `0x75809c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ccccccd, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 200 | `0x75809c` | **CBRANCH** | `` | `(ram, 0x7580b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7580a8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 202 | `0x7580ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 203 | `0x7580ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7580ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7580b0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7580b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7580b0` | **COPY** | `(unique, 0x100004d8, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 208 | `0x7580b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x3ccccccd, 4)` | Floating-point less-than |
| 209 | `0x7580b8` | **CBRANCH** | `` | `(ram, 0x7580d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7580c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 211 | `0x7580c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x7580c8` | **CALLOTHER** | `(unique, 0x10000546, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3ccccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x7580c8` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| 214 | `0x7580cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 215 | `0x7580cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7580cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7580d0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7580d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7580d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004d8, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 220 | `0x7580d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x7580ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 222 | `0x7580ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7580ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7580f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point division |
| 225 | `0x7580f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 226 | `0x7580fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 227 | `0x7580fc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 228 | `0x758104` | **CBRANCH** | `` | `(ram, 0x757f64, 1), (unique, 0x10000112, 1)` | Conditional branch based on boolean condition |
| 229 | `0x758104` | **FLOAT_LESS** | `(unique, 0x10000112, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 230 | `0x758120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 231 | `0x758124` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5160, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 232 | `0x758124` | **CBRANCH** | `` | `(ram, 0x758128, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 233 | `0x758124` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x75812c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 235 | `0x75812c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x75812c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000520, 4), (register, 0x5020, 4), (register, 0x5020, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x758130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 238 | `0x758130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x758130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x758134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 241 | `0x758134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x758134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x758140` | **BRANCH** | `` | `(ram, 0x757fe0, 1)` | Unconditional jump to target address |
| 244 | `0x758154` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 245 | `0x758158` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5160, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 246 | `0x758158` | **CBRANCH** | `` | `(ram, 0x75815c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x758158` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x75815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 249 | `0x75815c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x75815c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x75815c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x758168` | **BRANCH** | `` | `(ram, 0x757fe0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 306 | 2248 | 1942 |
| fVar5 | (register, 0x5000, 4) | ? | — | 687 | 688 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2522 | 2570 | 48 |
| RVar6 | (register, 0x5000, 4) | ? | — | 598 | 2210 | 1612 |
| RVar6 | (register, 0x5000, 4) | ? | — | 574 | 2210 | 1636 |
| RVar6 | (register, 0x5000, 4) | ? | — | 2210 | 2211 | 1 |
| fVar7 | (unique, 0x100004d8, 4) | ? | — | 912 | 2639 | 1727 |
| fVar7 | (unique, 0x100004dc, 4) | ? | — | 2224 | 2640 | 416 |
| fVar7 | (unique, 0x10000520, 4) | ? | — | 2235 | 2649 | 414 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1017 | 2334 | 1317 |
| fVar7 | (register, 0x5000, 4) | ? | — | 996 | 2334 | 1338 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2334 | 2335 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 727 | 2235 | 1508 |
| fVar7 | (register, 0x5020, 4) | ? | — | 809 | 2235 | 1426 |
| fVar7 | (register, 0x5020, 4) | ? | — | 824 | 2235 | 1411 |
| fVar7 | (register, 0x5040, 4) | ? | — | 751 | 2235 | 1484 |
| fVar7 | (register, 0x5080, 4) | ? | — | 463 | 513 | 50 |
| fVar7 | (register, 0x5140, 4) | ? | — | 425 | 2376 | 1951 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 202 | 2413 | 2211 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 430 | 2640 | 2210 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2414 | 2414 | 0 |
| fVar8 | (register, 0x5000, 4) | ? | — | 913 | 936 | 23 |
| fVar8 | (register, 0x5100, 4) | ? | — | 301 | 2214 | 1913 |
| fVar9 | (unique, 0x176400, 4) | ? | — | 751 | 752 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 733 | 2649 | 1916 |
| fVar9 | (register, 0x5160, 4) | ? | — | 912 | 2131 | 1219 |
| fVar9 | (register, 0x5160, 4) | ? | — | 907 | 2267 | 1360 |
| fVar9 | (register, 0x5160, 4) | ? | — | 910 | 2655 | 1745 |
| fVar9 | (register, 0x5160, 4) | ? | — | 238 | 2264 | 2026 |
| fVar9 | (register, 0x5160, 4) | ? | — | 872 | 2264 | 1392 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 295 | 688 | 393 |
| pPed | (register, 0x4008, 8) | ? | — | 2523 | 2563 | 40 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 151 | 2631 | 2480 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1158 | 2539 | 1381 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1152 | 2544 | 1392 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1156 | 2550 | 1394 |
| pCVar2 | (unique, 0x100004e0, 8) | ? | — | 1152 | 2641 | 1489 |
| pCVar2 | (unique, 0x100004e8, 8) | ? | — | 1152 | 2642 | 1490 |
| pCVar2 | (unique, 0x100004f0, 8) | ? | — | 1156 | 2643 | 1487 |
| pCVar2 | (unique, 0x100004f8, 8) | ? | — | 1156 | 2644 | 1488 |
| pCVar2 | (unique, 0x10000510, 8) | ? | — | 1158 | 2647 | 1489 |
| pCVar2 | (unique, 0x10000518, 8) | ? | — | 1158 | 2648 | 1490 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2634 | 2647 | 13 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1157 | 2559 | 1402 |
| pCVar3 | (unique, 0x10000500, 8) | ? | — | 1157 | 2645 | 1488 |
| pCVar3 | (unique, 0x10000508, 8) | ? | — | 1157 | 2646 | 1489 |
| bVar4 | (register, 0x4000, 1) | ? | — | 216 | 221 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar6 | (register, 0x5000, 4) | 0x758018 | STORE@0x758018 |
| fVar7 | (register, 0x5000, 4) | 0x75815c | STORE@0x75815c |
| fVar7 | (register, 0x5040, 4) | 0x75812c | FLOAT_MULT@0x75812c, STORE@0x758130 |
| fVar9 | (register, 0x5160, 4) | 0x7580d0 | FLOAT_MULT@0x7580d4 |
| fVar9 | (register, 0x5160, 4) | 0x7580b0 | FLOAT_LESS@0x7580b4, FLOAT_ADD@0x7580c4, MULTIEQUAL@0x7580d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x757ed4 | PTRSUB@0x757ed8, PTRSUB@0x757ed8, PTRSUB@0x757ee0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x757f2c | PTRSUB@0x757f30 |
| pCVar2 | (unique, 0x3b500, 8) | 0x757f7c | PTRSUB@0x757f80 |
| pCVar3 | (unique, 0x3b500, 8) | 0x757ff4 | PTRSUB@0x757ff8, PTRSUB@0x758008 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 147

## Decompiler AST

Nodes: 545 | Edges: 544

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x757b88 | — |
| block_1 | BlockNode | B1 | 0x757bd4 | — |
| block_2 | BlockNode | B2 | 0x757cc4 | — |
| block_3 | BlockNode | B3 | 0x757ed4 | — |
| block_4 | BlockNode | B4 | 0x757ed4 | — |
| block_5 | BlockNode | B5 | 0x757efc | — |
| block_6 | BlockNode | B6 | 0x757f08 | — |
| block_7 | BlockNode | B7 | 0x757f14 | — |
| block_8 | BlockNode | B8 | 0x757f2c | — |
| block_9 | BlockNode | B9 | 0x757f2c | — |
| block_10 | BlockNode | B10 | 0x757f44 | — |
| block_11 | BlockNode | B11 | 0x757f54 | — |
| block_12 | BlockNode | B12 | 0x758044 | — |
| block_13 | BlockNode | B13 | 0x758088 | — |
| block_14 | BlockNode | B14 | 0x758144 | — |
| block_15 | BlockNode | B15 | 0x758158 | — |
| block_16 | BlockNode | B16 | 0x75815c | — |
| block_17 | BlockNode | B17 | 0x758090 | — |
| block_18 | BlockNode | B18 | 0x7580a0 | — |
| block_19 | BlockNode | B19 | 0x7580b0 | — |
| block_20 | BlockNode | B20 | 0x7580bc | — |
| block_21 | BlockNode | B21 | 0x7580d0 | — |
| block_22 | BlockNode | B22 | 0x757f64 | — |
| block_23 | BlockNode | B23 | 0x757f7c | — |
| block_24 | BlockNode | B24 | 0x757f7c | — |
| block_25 | BlockNode | B25 | 0x75804c | — |
| block_26 | BlockNode | B26 | 0x75810c | — |
| block_27 | BlockNode | B27 | 0x758124 | — |
| block_28 | BlockNode | B28 | 0x758064 | — |
| block_29 | BlockNode | B29 | 0x758084 | — |
| block_30 | BlockNode | B30 | 0x75812c | — |
| block_31 | BlockNode | B31 | 0x757fe0 | — |
| block_32 | BlockNode | B32 | 0x757ff4 | — |
| block_33 | BlockNode | B33 | 0x757ff4 | — |
| block_34 | BlockNode | B34 | 0x758004 | — |
| block_35 | BlockNode | B35 | 0x758014 | — |
| block_36 | BlockNode | B36 | 0x758018 | — |
| block_37 | BlockNode | B37 | 0x75801c | — |
| stmt_0 | StmtNode | load | 0x757bb4 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x757bb4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x757bb4 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x757bd0 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 2), (unique, 0x10000524, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x757bd0 | 4 |
| expr_9 | ExprNode | None (ram, 0x757cc4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x757bd0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000524, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x757bdc | 6 |
| expr_13 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x757bdc | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014a, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x757bdc | 8 |
| expr_17 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x10000526, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x757bdc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x757bdc | 10 |
| expr_21 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0x860d0c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x757bdc | 11 |
| expr_23 | ExprNode | (unique, 0x10000526, 8) (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x757be4 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000152, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_26 | StmtNode | assignment | 0x757be4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0x860d0c, 8) | — | — |
| stmt_28 | StmtNode | call | 0x757bec | 14 |
| expr_29 | ExprNode | None (unique, 0x1000052e, 8) | — | — |
| stmt_30 | StmtNode | return | 0x757bec | 15 |
| expr_31 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x757bec | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x757bec | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x757bec | 18 |
| expr_37 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x757cc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x757cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x757cc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x757cc4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e0, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x757eb4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x757eb4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x757eb4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x91, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x757eb4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x93, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x757eb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x757eb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000182, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x757eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x757eb4 | 30 |
| expr_61 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x757eb4 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000172, 8), (const, 0x68, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x757eb4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000018a, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x757eb4 | 33 |
| expr_67 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x757eb4 | 34 |
| expr_69 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003f0, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x757eb8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x757eb8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x95, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x757eb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x757eb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000019a, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x757eb8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x757eb8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x757ebc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x757ec0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x757ec0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x757ec0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x757ec0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000410, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x757ec8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x757ecc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x757ed0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x757ed4 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x757ed4 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000510, 8), (unique, 0x10000518, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x757ed4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000510, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x757ed4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000536, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x757ed4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000536, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x757ed8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_110 | StmtNode | load | 0x757ed8 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x757ed8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x757ed8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x757ed8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x757ed8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x757ed8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x757ed8 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000033d, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x757edc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x757ee0 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x757ee0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x757ee0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x757ee0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034d, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x757ee8 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x757ee8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x757eec | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x757eec | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | call | 0x757ef4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x757ef4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x757ef4 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x757ef4 | 74 |
| expr_149 | ExprNode | (unique, 0x100004dc, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x757ef8 | 75 |
| expr_151 | ExprNode | None (ram, 0x757fe0, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x757efc | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x757efc | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x757f00 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x757f04 | 79 |
| expr_159 | ExprNode | None (ram, 0x757f5c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x757f08 | 80 |
| expr_161 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x757f08 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x757f0c | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x757f10 | 83 |
| expr_167 | ExprNode | None (ram, 0x757f5c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | load | 0x757f14 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x757f24 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x757f28 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x757f2c | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x757f2c | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e0, 8), (unique, 0x100004e8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x757f2c | 89 |
| expr_179 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x757f2c | 90 |
| expr_181 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x757f2c | 91 |
| expr_183 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x757f30 | 92 |
| expr_185 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x757f30 | 93 |
| expr_187 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x757f30 | 94 |
| expr_189 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x757f30 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x757f34 | 96 |
| expr_193 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x757f34 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x757f38 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x3f266666, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x757f3c | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x757f40 | 100 |
| expr_201 | ExprNode | None (ram, 0x758044, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x757f50 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x757f50 | 102 |
| expr_205 | ExprNode | None (ram, 0x758044, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | store | 0x757f54 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x757f54 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x757f54 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_212 | StmtNode | store | 0x757f58 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x757f58 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x161, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x757f58 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_218 | StmtNode | load | 0x757f64 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x757f74 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x757f78 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x757f7c | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x757f7c | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x757f7c | 114 |
| expr_229 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x757f7c | 115 |
| expr_231 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x1000054a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x757f7c | 116 |
| expr_233 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | load | 0x757f80 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x757f80 | 118 |
| expr_237 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x757f80 | 119 |
| expr_239 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x757f80 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x757f90 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x757f94 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffcc, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x757fa0 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x757fa8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_250 | StmtNode | call | 0x757fb4 | 125 |
| expr_251 | ExprNode | None (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | load | 0x757fb8 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x757fb8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x757fb8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000024a, 8), (const, 0x68, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x757fb8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000448, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x757fb8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000448, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x757fbc | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc580, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x757fc4 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc580, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x757fc8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x757fcc | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_270 | StmtNode | call | 0x757fd0 | 135 |
| expr_271 | ExprNode | None (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x757fd8 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | store | 0x757fdc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x757fdc | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x207, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x757fdc | 139 |
| expr_279 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x757fdc | 140 |
| expr_281 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000025a, 8), (const, 0x68, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x757fdc | 141 |
| expr_283 | ExprNode | (unique, 0x10000458, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x757fdc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000458, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x757fe0 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x757fe0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x757fec | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x757ff0 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x757ff4 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x757ff4 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000500, 8), (unique, 0x10000508, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x757ff4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000500, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x757ff4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000552, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x757ff4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000552, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x757ff8 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x757ff8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000272, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x757ff8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x757ff8 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039d, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x757ffc | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc28a0000, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x758000 | 157 |
| expr_315 | ExprNode | None (ram, 0x75801c, 1), (register, 0x100, 1) | — | — |
| stmt_316 | StmtNode | store | 0x758008 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28a0000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x758008 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x758008 | 160 |
| expr_321 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x758008 | 161 |
| expr_323 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x758008 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x75800c | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x75800c | 164 |
| expr_329 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75800c | 165 |
| expr_331 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000292, 8), (const, 0x68, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75800c | 166 |
| expr_333 | ExprNode | (unique, 0x10000478, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75800c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000478, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x758014 | 168 |
| expr_337 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x758014 | 169 |
| expr_339 | ExprNode | None (ram, 0x758018, 1), (unique, 0x177b00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x758014 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | store | 0x758018 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x758018 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x758018 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x256, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x758018 | 174 |
| expr_349 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x758018 | 175 |
| expr_351 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100002a2, 8), (const, 0x68, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x758018 | 176 |
| expr_353 | ExprNode | (unique, 0x10000488, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x758018 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000488, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x75801c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_358 | StmtNode | return | 0x758040 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x758040 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x758044 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x758048 | 182 |
| expr_365 | ExprNode | None (ram, 0x758088, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | call | 0x758050 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x758050 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2af, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x758050 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2af, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x758054 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x758058 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f266666, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x75805c | 188 |
| expr_377 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100004dc, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x758060 | 189 |
| expr_379 | ExprNode | None (ram, 0x75810c, 1), (register, 0x100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x758074 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (const, 0x3d4ccccd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x758078 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x758078 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x758080 | 193 |
| expr_387 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x758080 | 194 |
| expr_389 | ExprNode | None (ram, 0x758128, 1), (unique, 0x2800, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x758084 | 195 |
| expr_391 | ExprNode | None (ram, 0x75812c, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x758084 | 196 |
| expr_393 | ExprNode | (unique, 0x10000520, 4) (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x758088 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x75808c | 198 |
| expr_397 | ExprNode | None (ram, 0x758144, 1), (register, 0x100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x75809c | 199 |
| expr_399 | ExprNode | (unique, 0x2b00, 1) (const, 0x3ccccccd, 4), (register, 0x5160, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x75809c | 200 |
| expr_401 | ExprNode | None (ram, 0x7580b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7580a8 | 201 |
| expr_403 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (const, 0x3f733333, 4) | — | — |
| stmt_404 | StmtNode | store | 0x7580ac | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7580ac | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7580ac | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7580b0 | 205 |
| expr_411 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7580b0 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7580b0 | 207 |
| expr_415 | ExprNode | (unique, 0x100004d8, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7580b4 | 208 |
| expr_417 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x3ccccccd, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x7580b8 | 209 |
| expr_419 | ExprNode | None (ram, 0x7580d0, 1), (register, 0x100, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7580c4 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7580c4 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | call | 0x7580c8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000546, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3c... | — | — |
| stmt_426 | StmtNode | assignment | 0x7580c8 | 213 |
| expr_427 | ExprNode | (register, 0x5160, 4) (unique, 0x10000546, 4) | — | — |
| stmt_428 | StmtNode | store | 0x7580cc | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7580cc | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x38e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7580cc | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7580d0 | 217 |
| expr_435 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7580d0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7580d4 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (unique, 0x100004d8, 4), (register, 0x5160, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7580d4 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | store | 0x7580ec | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7580ec | 222 |
| expr_445 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7580ec | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7580f0 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7580f8 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7580fc | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eb33334, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7580fc | 227 |
| expr_455 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x758104 | 228 |
| expr_457 | ExprNode | None (ram, 0x757f64, 1), (unique, 0x10000112, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x758104 | 229 |
| expr_459 | ExprNode | (unique, 0x10000112, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x758120 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x757bb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x757bb4 | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 2 | 0x757bb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 3 | 0x757bd0 | (unique, 0x1d00, 1) = int_less((const, 0x5, 2), (unique, 0x10000524, 2)) | (unique, 0x1d00, 1) | (const, 0x5, 2), (unique, 0x10000524, 2) | inferred |
| 4 | 0x757bd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x757cc4, 1) |  | (ram, 0x757cc4, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x757bd0 | (unique, 0x10000524, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10000524, 2) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x757bdc | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x757bdc | (unique, 0xe300, 8) = ptradd((unique, 0x1000014a, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014a, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x757bdc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x10000526, 8) | exact |
| 9 | 0x757bdc | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x757bdc | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x860d0c, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x860d0c, 8) | inferred |
| 11 | 0x757bdc | (unique, 0x10000526, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000526, 8) | (unique, 0xe300, 8) | inferred |
| 12 | 0x757be4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x757be4 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0x860d0c, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0x860d0c, 8) | inferred |
| 14 | 0x757bec | (unique, 0x1000052e, 8)() |  | (unique, 0x1000052e, 8) | inferred |
| 15 | 0x757bec | return  |  | (const, 0x1, 4) | inferred |
| 16 | 0x757bec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 17 | 0x757bec | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 18 | 0x757bec | (unique, 0x1000052e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000052e, 8) | (unique, 0x24100, 8) | inferred |
| 19 | 0x757cc4 | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x757cc4 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 21 | 0x757cc4 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x757cc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e0, 8), (const, 0x18, 8) | inferred |
| 23 | 0x757eb4 | *((unique, 0x100002f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 4) | exact |
| 24 | 0x757eb4 | *((unique, 0x282500, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x0, 4) | exact |
| 25 | 0x757eb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91, 4) | inferred |
| 26 | 0x757eb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 27 | 0x757eb4 | (unique, 0x10000172, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x757eb4 | (unique, 0x10000182, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x757eb4 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x757eb4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 31 | 0x757eb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000172, 8), (const, 0x68, 8) | inferred |
| 32 | 0x757eb4 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x68, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000018a, 8), (const, 0x68, 8) | inferred |
| 33 | 0x757eb4 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 34 | 0x757eb4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8) | inferred |
| 35 | 0x757eb8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x757eb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x95, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x95, 4) | inferred |
| 37 | 0x757eb8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x757eb8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x68, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000019a, 8), (const, 0x68, 8) | inferred |
| 39 | 0x757eb8 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 40 | 0x757eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 41 | 0x757ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x757ec0 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x757ec0 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 44 | 0x757ec0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 45 | 0x757ec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000410, 8), (const, 0x8, 8) | inferred |
| 46 | 0x757ec8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 47 | 0x757ecc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 48 | 0x757ed0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x757ed4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x757ed4 | (unique, 0x3b500, 8) = phi((unique, 0x10000510, 8), (unique, 0x10000518, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000510, 8), (unique, 0x10000518, 8) | inferred |
| 51 | 0x757ed4 | (unique, 0x10000510, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000510, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x757ed4 | (unique, 0x10000518, 8) = copy((unique, 0x10000536, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000536, 8) | inferred |
| 53 | 0x757ed4 | (unique, 0x10000536, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000536, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x757ed8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 55 | 0x757ed8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x757ed8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x757ed8 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x757ed8 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 59 | 0x757ed8 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x757ed8 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 61 | 0x757ed8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033d, 8), (const, 0x4, 8) | inferred |
| 62 | 0x757edc | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x757ee0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x757ee0 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x757ee0 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x757ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8), (const, 0x8, 8) | inferred |
| 67 | 0x757ee8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x0, 4) | inferred |
| 68 | 0x757ee8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x757eec | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x0, 4) | inferred |
| 70 | 0x757eec | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x757ef4 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 72 | 0x757ef4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd8, 4) | inferred |
| 73 | 0x757ef4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd8, 4) | inferred |
| 74 | 0x757ef4 | (unique, 0x100004dc, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100004dc, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 75 | 0x757ef8 | if ((register, 0x4000, 1)) goto (ram, 0x757fe0, 1) |  | (ram, 0x757fe0, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x757efc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x757efc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 78 | 0x757f00 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 79 | 0x757f04 | if ((register, 0x108, 1)) goto (ram, 0x757f5c, 1) |  | (ram, 0x757f5c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x757f08 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x757f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 82 | 0x757f0c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 83 | 0x757f10 | if ((register, 0x100, 1)) goto (ram, 0x757f5c, 1) |  | (ram, 0x757f5c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x757f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 85 | 0x757f24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 86 | 0x757f28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x757f2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x757f2c | (unique, 0x3b500, 8) = phi((unique, 0x100004e0, 8), (unique, 0x100004e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e0, 8), (unique, 0x100004e8, 8) | inferred |
| 89 | 0x757f2c | (unique, 0x100004e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e0, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x757f2c | (unique, 0x100004e8, 8) = copy((unique, 0x1000053e, 8)) | (unique, 0x100004e8, 8) | (unique, 0x1000053e, 8) | inferred |
| 91 | 0x757f2c | (unique, 0x1000053e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053e, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x757f30 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x757f30 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x757f30 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x757f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 96 | 0x757f34 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x757f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x757f38 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (const, 0x3f266666, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x3f266666, 4) | inferred |
| 99 | 0x757f3c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 100 | 0x757f40 | if ((register, 0x100, 1)) goto (ram, 0x758044, 1) |  | (ram, 0x758044, 1), (register, 0x100, 1) | inferred |
| 101 | 0x757f50 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x3f490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x3f490fdb, 4) | inferred |
| 102 | 0x757f50 | if ((unique, 0x2b00, 1)) goto (ram, 0x758044, 1) |  | (ram, 0x758044, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x757f54 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 104 | 0x757f54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15e, 4) | inferred |
| 105 | 0x757f54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 106 | 0x757f58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 107 | 0x757f58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 108 | 0x757f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 109 | 0x757f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 110 | 0x757f74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x757f78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 112 | 0x757f7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x757f7c | (unique, 0x3b500, 8) = phi((unique, 0x100004f0, 8), (unique, 0x100004f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | inferred |
| 114 | 0x757f7c | (unique, 0x100004f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f0, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x757f7c | (unique, 0x100004f8, 8) = copy((unique, 0x1000054a, 8)) | (unique, 0x100004f8, 8) | (unique, 0x1000054a, 8) | inferred |
| 116 | 0x757f7c | (unique, 0x1000054a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054a, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x757f80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x757f80 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x757f80 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x757f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 121 | 0x757f90 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x757f94 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffcc, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x757fa0 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | inferred |
| 124 | 0x757fa8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 125 | 0x757fb4 | (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x5000, 4)) |  | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x757fb8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x757fb8 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x757fb8 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x68, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000024a, 8), (const, 0x68, 8) | inferred |
| 129 | 0x757fb8 | (unique, 0x10000448, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x757fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x8, 8) | inferred |
| 131 | 0x757fbc | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbdcccccd, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (const, 0xbdcccccd, 4) | inferred |
| 132 | 0x757fc4 | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbca3d70a, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (const, 0xbca3d70a, 4) | inferred |
| 133 | 0x757fc8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x757fcc | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4) | inferred |
| 135 | 0x757fd0 | (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) |  | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x757fd8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x757fdc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x757fdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x207, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x207, 4) | inferred |
| 139 | 0x757fdc | (unique, 0x1000025a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x757fdc | (unique, 0x1000038d, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x68, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000025a, 8), (const, 0x68, 8) | inferred |
| 141 | 0x757fdc | (unique, 0x10000458, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 142 | 0x757fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000458, 8), (const, 0x8, 8) | inferred |
| 143 | 0x757fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 144 | 0x757fe0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 145 | 0x757fec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 146 | 0x757ff0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x757ff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x757ff4 | (unique, 0x3b500, 8) = phi((unique, 0x10000500, 8), (unique, 0x10000508, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000500, 8), (unique, 0x10000508, 8) | inferred |
| 149 | 0x757ff4 | (unique, 0x10000500, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000500, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x757ff4 | (unique, 0x10000508, 8) = copy((unique, 0x10000552, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000552, 8) | inferred |
| 151 | 0x757ff4 | (unique, 0x10000552, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000552, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x757ff8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x757ff8 | (unique, 0x10000272, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x757ff8 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 155 | 0x757ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 156 | 0x757ffc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc28a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc28a0000, 4) | inferred |
| 157 | 0x758000 | if ((register, 0x100, 1)) goto (ram, 0x75801c, 1) |  | (ram, 0x75801c, 1), (register, 0x100, 1) | inferred |
| 158 | 0x758008 | *((unique, 0xc000, 8)) = (const, 0xc28a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc28a0000, 4) | exact |
| 159 | 0x758008 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23c, 4) | inferred |
| 160 | 0x758008 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x758008 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 162 | 0x758008 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 163 | 0x75800c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x75800c | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x75800c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x68, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000292, 8), (const, 0x68, 8) | inferred |
| 166 | 0x75800c | (unique, 0x10000478, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 167 | 0x75800c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 168 | 0x758014 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 169 | 0x758014 | if ((unique, 0x177b00, 1)) goto (ram, 0x758018, 1) |  | (ram, 0x758018, 1), (unique, 0x177b00, 1) | inferred |
| 170 | 0x758014 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x758018 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 172 | 0x758018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x758018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x256, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x256, 4) | inferred |
| 174 | 0x758018 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x758018 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x68, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002a2, 8), (const, 0x68, 8) | inferred |
| 176 | 0x758018 | (unique, 0x10000488, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 177 | 0x758018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0x8, 8) | inferred |
| 178 | 0x75801c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 179 | 0x758040 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x758040 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 181 | 0x758044 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 182 | 0x758048 | if ((register, 0x100, 1)) goto (ram, 0x758088, 1) |  | (ram, 0x758088, 1), (register, 0x100, 1) | inferred |
| 183 | 0x758050 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 184 | 0x758050 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2af, 4) | inferred |
| 185 | 0x758050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 186 | 0x758054 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x758058 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f266666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f266666, 4) | inferred |
| 188 | 0x75805c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100004dc, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100004dc, 4) | inferred |
| 189 | 0x758060 | if ((register, 0x100, 1)) goto (ram, 0x75810c, 1) |  | (ram, 0x75810c, 1), (register, 0x100, 1) | inferred |
| 190 | 0x758074 | (register, 0x5020, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 191 | 0x758078 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | inferred |
| 192 | 0x758078 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x758080 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3d4ccccd, 4) | inferred |
| 194 | 0x758080 | if ((unique, 0x2800, 1)) goto (ram, 0x758128, 1) |  | (ram, 0x758128, 1), (unique, 0x2800, 1) | inferred |
| 195 | 0x758084 | branch((ram, 0x75812c, 1)) |  | (ram, 0x75812c, 1) | inferred |
| 196 | 0x758084 | (unique, 0x10000520, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000520, 4) | (register, 0x5040, 4) | inferred |
| 197 | 0x758088 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 198 | 0x75808c | if ((register, 0x100, 1)) goto (ram, 0x758144, 1) |  | (ram, 0x758144, 1), (register, 0x100, 1) | inferred |
| 199 | 0x75809c | (unique, 0x2b00, 1) = float_less((const, 0x3ccccccd, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x3ccccccd, 4), (register, 0x5160, 4) | inferred |
| 200 | 0x75809c | if ((unique, 0x2b00, 1)) goto (ram, 0x7580b0, 1) |  | (ram, 0x7580b0, 1), (unique, 0x2b00, 1) | inferred |
| 201 | 0x7580a8 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (const, 0x3f733333, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0x3f733333, 4) | inferred |
| 202 | 0x7580ac | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 203 | 0x7580ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36e, 4) | inferred |
| 204 | 0x7580ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 205 | 0x7580b0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 206 | 0x7580b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 207 | 0x7580b0 | (unique, 0x100004d8, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100004d8, 4) | (ram, 0xcdc580, 4) | inferred |
| 208 | 0x7580b4 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x3ccccccd, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x3ccccccd, 4) | inferred |
| 209 | 0x7580b8 | if ((register, 0x100, 1)) goto (ram, 0x7580d0, 1) |  | (ram, 0x7580d0, 1), (register, 0x100, 1) | inferred |
| 210 | 0x7580c4 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | inferred |
| 211 | 0x7580c4 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x7580c8 | (unique, 0x10000546, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3ccccccd, 4)) | (unique, 0x10000546, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3ccccccd, 4) | inferred |
| 213 | 0x7580c8 | (register, 0x5160, 4) = cast((unique, 0x10000546, 4)) | (register, 0x5160, 4) | (unique, 0x10000546, 4) | inferred |
| 214 | 0x7580cc | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 215 | 0x7580cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38e, 4) | inferred |
| 216 | 0x7580cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 217 | 0x7580d0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 218 | 0x7580d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 219 | 0x7580d4 | (unique, 0x176400, 4) = float_mult((unique, 0x100004d8, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (unique, 0x100004d8, 4), (register, 0x5160, 4) | inferred |
| 220 | 0x7580d4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x7580ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 222 | 0x7580ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a7, 4) | inferred |
| 223 | 0x7580ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 224 | 0x7580f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f490fdb, 4) | inferred |
| 225 | 0x7580f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 226 | 0x7580fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eb33334, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eb33334, 4) | inferred |
| 227 | 0x7580fc | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 228 | 0x758104 | if ((unique, 0x10000112, 1)) goto (ram, 0x757f64, 1) |  | (ram, 0x757f64, 1), (unique, 0x10000112, 1) | inferred |
| 229 | 0x758104 | (unique, 0x10000112, 1) = float_less((const, 0x0, 4), (register, 0x5140, 4)) | (unique, 0x10000112, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 230 | 0x758120 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (const, 0x3f733333, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0x3f733333, 4) | inferred |
| 231 | 0x758124 | (unique, 0x4100, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3a83126f, 4)) | (unique, 0x4100, 1) | (register, 0x5160, 4), (const, 0x3a83126f, 4) | inferred |
| 232 | 0x758124 | if ((unique, 0x4100, 1)) goto (ram, 0x758128, 1) |  | (ram, 0x758128, 1), (unique, 0x4100, 1) | inferred |
| 233 | 0x758124 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x75812c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 235 | 0x75812c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x75812c | (register, 0x5040, 4) = phi((unique, 0x10000520, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (unique, 0x10000520, 4), (register, 0x5020, 4), (register, 0x5020, ... | inferred |
| 237 | 0x758130 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 238 | 0x758130 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f2, 4) | inferred |
| 239 | 0x758130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 240 | 0x758134 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 241 | 0x758134 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f4, 4) | inferred |
| 242 | 0x758134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 243 | 0x758140 | branch((ram, 0x757fe0, 1)) |  | (ram, 0x757fe0, 1) | inferred |
| 244 | 0x758154 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x3f733333, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3f733333, 4) | inferred |
| 245 | 0x758158 | (unique, 0x4100, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3a83126f, 4)) | (unique, 0x4100, 1) | (register, 0x5160, 4), (const, 0x3a83126f, 4) | inferred |
| 246 | 0x758158 | if ((unique, 0x4100, 1)) goto (ram, 0x75815c, 1) |  | (ram, 0x75815c, 1), (unique, 0x4100, 1) | inferred |
| 247 | 0x758158 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x75815c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 249 | 0x75815c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x75815c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f9, 4) | inferred |
| 251 | 0x75815c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 252 | 0x758168 | branch((ram, 0x757fe0, 1)) |  | (ram, 0x757fe0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x757b88\n0x757bd0"]
    BB1["Block 1\n0x757bd4\n0x757bec"]
    BB2["Block 2\n0x757cc4\n0x757ed4"]
    BB3["Block 3\n0x757ed4\n0x757ed4"]
    BB4["Block 4\n0x757ed4\n0x757ef8"]
    BB5["Block 5\n0x757efc\n0x757f04"]
    BB6["Block 6\n0x757f08\n0x757f10"]
    BB7["Block 7\n0x757f14\n0x757f2c"]
    BB8["Block 8\n0x757f2c\n0x757f2c"]
    BB9["Block 9\n0x757f2c\n0x757f40"]
    BB10["Block 10\n0x757f44\n0x757f50"]
    BB11["Block 11\n0x757f54\n0x757f58"]
    BB12["Block 12\n0x758044\n0x758048"]
    BB13["Block 13\n0x758088\n0x75808c"]
    BB14["Block 14\n0x758144\n0x758158"]
    BB15["Block 15\n0x758158\n0x758158"]
    BB16["Block 16\n0x75815c\n0x758168"]
    BB17["Block 17\n0x758090\n0x75809c"]
    BB18["Block 18\n0x7580a0\n0x7580ac"]
    BB19["Block 19\n0x7580b0\n0x7580b8"]
    BB20["Block 20\n0x7580bc\n0x7580cc"]
    BB21["Block 21\n0x7580d0\n0x758104"]
    BB22["Block 22\n0x757f64\n0x757f7c"]
    BB23["Block 23\n0x757f7c\n0x757f7c"]
    BB24["Block 24\n0x757f7c\n0x757fdc"]
    BB25["Block 25\n0x75804c\n0x758060"]
    BB26["Block 26\n0x75810c\n0x758124"]
    BB27["Block 27\n0x758124\n0x758124"]
    BB28["Block 28\n0x758064\n0x758080"]
    BB29["Block 29\n0x758084\n0x758084"]
    BB30["Block 30\n0x75812c\n0x758140"]
    BB31["Block 31\n0x757fe0\n0x757ff4"]
    BB32["Block 32\n0x757ff4\n0x757ff4"]
    BB33["Block 33\n0x757ff4\n0x758000"]
    BB34["Block 34\n0x758004\n0x758014"]
    BB35["Block 35\n0x758014\n0x758014"]
    BB36["Block 36\n0x758018\n0x758018"]
    BB37["Block 37\n0x75801c\n0x758040"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB31
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB31
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x757b88 | 0x757bd0 | 0 | 2 |
| 1 | 0x757bd4 | 0x757bec | 1 | 0 |
| 2 | 0x757cc4 | 0x757ed4 | 1 | 2 |
| 3 | 0x757ed4 | 0x757ed4 | 1 | 1 |
| 4 | 0x757ed4 | 0x757ef8 | 2 | 2 |
| 5 | 0x757efc | 0x757f04 | 1 | 2 |
| 6 | 0x757f08 | 0x757f10 | 1 | 2 |
| 7 | 0x757f14 | 0x757f2c | 1 | 2 |
| 8 | 0x757f2c | 0x757f2c | 1 | 1 |
| 9 | 0x757f2c | 0x757f40 | 2 | 2 |
| 10 | 0x757f44 | 0x757f50 | 1 | 2 |
| 11 | 0x757f54 | 0x757f58 | 1 | 1 |
| 12 | 0x758044 | 0x758048 | 2 | 2 |
| 13 | 0x758088 | 0x75808c | 1 | 2 |
| 14 | 0x758144 | 0x758158 | 1 | 2 |
| 15 | 0x758158 | 0x758158 | 1 | 1 |
| 16 | 0x75815c | 0x758168 | 2 | 1 |
| 17 | 0x758090 | 0x75809c | 1 | 2 |
| 18 | 0x7580a0 | 0x7580ac | 1 | 1 |
| 19 | 0x7580b0 | 0x7580b8 | 2 | 2 |
| 20 | 0x7580bc | 0x7580cc | 1 | 1 |
| 21 | 0x7580d0 | 0x758104 | 2 | 2 |
| 22 | 0x757f64 | 0x757f7c | 1 | 2 |
| 23 | 0x757f7c | 0x757f7c | 1 | 1 |
| 24 | 0x757f7c | 0x757fdc | 2 | 1 |
| 25 | 0x75804c | 0x758060 | 1 | 2 |
| 26 | 0x75810c | 0x758124 | 1 | 2 |
| 27 | 0x758124 | 0x758124 | 1 | 1 |
| 28 | 0x758064 | 0x758080 | 1 | 2 |
| 29 | 0x758084 | 0x758084 | 1 | 1 |
| 30 | 0x75812c | 0x758140 | 4 | 1 |
| 31 | 0x757fe0 | 0x757ff4 | 8 | 2 |
| 32 | 0x757ff4 | 0x757ff4 | 1 | 1 |
| 33 | 0x757ff4 | 0x758000 | 2 | 2 |
| 34 | 0x758004 | 0x758014 | 1 | 2 |
| 35 | 0x758014 | 0x758014 | 1 | 1 |
| 36 | 0x758018 | 0x758018 | 2 | 1 |
| 37 | 0x75801c | 0x758040 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x757b88\n0x757bd3"]
    BB1["Block 1\n0x757bd4\n0x757bef"]
    BB2["Block 2\n0x757cc4\n0x757cdb"]
    BB3["Block 3\n0x757eb4\n0x757efb"]
    BB4["Block 4\n0x757efc\n0x757f07"]
    BB5["Block 5\n0x757f08\n0x757f13"]
    BB6["Block 6\n0x757f14\n0x757f43"]
    BB7["Block 7\n0x757f44\n0x757f53"]
    BB8["Block 8\n0x757f54\n0x757f5b"]
    BB9["Block 9\n0x757f5c\n0x757f63"]
    BB10["Block 10\n0x757f64\n0x757fdf"]
    BB11["Block 11\n0x757fe0\n0x758003"]
    BB12["Block 12\n0x758004\n0x75801b"]
    BB13["Block 13\n0x75801c\n0x758043"]
    BB14["Block 14\n0x758044\n0x75804b"]
    BB15["Block 15\n0x75804c\n0x758063"]
    BB16["Block 16\n0x758064\n0x758083"]
    BB17["Block 17\n0x758084\n0x758087"]
    BB18["Block 18\n0x758088\n0x75808f"]
    BB19["Block 19\n0x758090\n0x75809f"]
    BB20["Block 20\n0x7580a0\n0x7580af"]
    BB21["Block 21\n0x7580b0\n0x7580bb"]
    BB22["Block 22\n0x7580bc\n0x7580cf"]
    BB23["Block 23\n0x7580d0\n0x758107"]
    BB24["Block 24\n0x758108\n0x75810b"]
    BB25["Block 25\n0x75810c\n0x758127"]
    BB26["Block 26\n0x758128\n0x75812b"]
    BB27["Block 27\n0x75812c\n0x75813f"]
    BB28["Block 28\n0x758140\n0x758143"]
    BB29["Block 29\n0x758144\n0x758167"]
    BB30["Block 30\n0x758168\n0x75816b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"UNCONDITIONAL JUMP"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB11
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB10
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB11
    BB29 -->|"CONDITIONAL JUMP"| BB10
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x757b88 | 0x757bd3 | 19 |
| 1 | 0x757bd4 | 0x757bef | 7 |
| 2 | 0x757cc4 | 0x757cdb | 6 |
| 3 | 0x757eb4 | 0x757efb | 18 |
| 4 | 0x757efc | 0x757f07 | 3 |
| 5 | 0x757f08 | 0x757f13 | 3 |
| 6 | 0x757f14 | 0x757f43 | 12 |
| 7 | 0x757f44 | 0x757f53 | 4 |
| 8 | 0x757f54 | 0x757f5b | 2 |
| 9 | 0x757f5c | 0x757f63 | 2 |
| 10 | 0x757f64 | 0x757fdf | 31 |
| 11 | 0x757fe0 | 0x758003 | 9 |
| 12 | 0x758004 | 0x75801b | 6 |
| 13 | 0x75801c | 0x758043 | 10 |
| 14 | 0x758044 | 0x75804b | 2 |
| 15 | 0x75804c | 0x758063 | 6 |
| 16 | 0x758064 | 0x758083 | 8 |
| 17 | 0x758084 | 0x758087 | 1 |
| 18 | 0x758088 | 0x75808f | 2 |
| 19 | 0x758090 | 0x75809f | 4 |
| 20 | 0x7580a0 | 0x7580af | 4 |
| 21 | 0x7580b0 | 0x7580bb | 3 |
| 22 | 0x7580bc | 0x7580cf | 5 |
| 23 | 0x7580d0 | 0x758107 | 14 |
| 24 | 0x758108 | 0x75810b | 1 |
| 25 | 0x75810c | 0x758127 | 7 |
| 26 | 0x758128 | 0x75812b | 1 |
| 27 | 0x75812c | 0x75813f | 5 |
| 28 | 0x758140 | 0x758143 | 1 |
| 29 | 0x758144 | 0x758167 | 9 |
| 30 | 0x758168 | 0x75816b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 12 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 25 | 30 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSwim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000052e, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x100002f5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessSwimmingResistance["ProcessSwimmingResistance"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessSwimmingResistance
    None_callee[""]
    ProcessSwimmingResistance --->|"indirect"| None_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessSwimmingResistance -->|"call"| GetWaterLevel_callee
    None_callee[""]
    ProcessSwimmingResistance -->|"call"| None_callee
    None_callee[""]
    ProcessSwimmingResistance -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessSwimmingResistance -->|"call"| sinf_callee
    None_callee[""]
    ProcessSwimmingResistance -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000052e, 8)` | `—` | `(unique, 0x1000052e, 8)` | `0x757bec` | Yes | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x757ef4` | No | Yes | GetWaterLevel |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x757fb4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x757fd0` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x758050` | No | Yes | sinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7580c8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c70` | — | — | INDIRECTION | No | Yes |
| `0x8ff358` | — | — | DATA | No | Yes |
| `0x7565f0` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
