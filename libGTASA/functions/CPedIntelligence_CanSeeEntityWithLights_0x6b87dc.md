# Function: `CanSeeEntityWithLights`

> **Qualified Name:** `CPedIntelligence::CanSeeEntityWithLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b87dc` |
| **Signature** | `float CanSeeEntityWithLights(CPedIntelligence * this, CEntity * pTargetEnt, bool bHasSeenEnt)` |
| **Return Type** | `float` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6b87dc` .. `0x6b88f7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4180
DWARF DIE: de0151
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float CanSeeEntityWithLights(CPedIntelligence * this, CEntity * pTargetEnt, bool bHasSeenEnt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b87dc
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: float CanSeeEntityWithLights(CPedIntelligence * this, CEntity * pTargetEnt, bool bHasSeenEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetLightingTotal @ 0x32e530 | CPhysical
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4180
   DWARF DIE: de0151
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float CanSeeEntityWithLights(CPedIntelligence * this, CEntity *
   pTargetEnt, bool bHasSeenEnt) */

float __thiscall
CPedIntelligence::CanSeeEntityWithLights
          (CPedIntelligence *this,CEntity *pTargetEnt,bool bHasSeenEnt)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
                    /* Unresolved local var: float fLightLevel@[???]
                       Unresolved local var: float fDist@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  fVar7 = LIGHT_AI_LEVEL_MAX;
  if (((((byte)pTargetEnt->m_info & 7) == 3) &&
      (bVar3 = CPed::IsPlayer((CPed *)pTargetEnt), fVar7 = LIGHT_AI_LEVEL_MAX, bVar3)) &&
     (fVar6 = CPhysical::GetLightingTotal((CPhysical *)pTargetEnt), fVar7 = LIGHT_AI_LEVEL_MAX,
     fVar6 <= LIGHT_AI_LEVEL_MAX)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pTargetEnt->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pTargetEnt->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar8 = (float)uVar10 - (float)uVar11;
    fVar9 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) + -0.7;
    fVar7 = fVar6 * fVar6 - LIGHT_AI_LEVEL_MAX * LIGHT_AI_LEVEL_MAX * (fVar8 / LIGHT_AI_SCALE_RANGE)
    ;
    if (fVar7 <= 0.0) {
      fVar6 = fVar7 * fVar7 -
              LIGHT_AI_LEVEL_MAX * LIGHT_AI_LEVEL_MAX * (fVar8 / LIGHT_AI_SCALE_RANGE2);
      fVar7 = 0.0;
      if (0.0 < fVar6) {
        fVar7 = -fVar6;
      }
    }
  }
  return fVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b87ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6b87ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b87f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001dd, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x6b87f4` | **CAST** | `(unique, 0x100001dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x6b87f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 5 | `0x6b87fc` | **CBRANCH** | `` | `(ram, 0x6b88dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b87fc` | **COPY** | `(unique, 0x100001d5, 4)` | `(ram, 0x98c29c, 4)` | Direct copy/assignment of a value |
| 7 | `0x6b8804` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100001de, 8)` | Direct function call |
| 8 | `0x6b8804` | **INDIRECT** | `(ram, 0x98c29c, 4)` | `(ram, 0x98c29c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b8804` | **INDIRECT** | `(ram, 0x98c2a0, 4)` | `(ram, 0x98c2a0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6b8804` | **INDIRECT** | `(ram, 0x98c2a4, 4)` | `(ram, 0x98c2a4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b8804` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6b8808` | **CBRANCH** | `` | `(ram, 0x6b88dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b8808` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0x98c29c, 4)` | Direct copy/assignment of a value |
| 14 | `0x6b8810` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e530, 8), (unique, 0x100001e6, 8)` | Direct function call |
| 15 | `0x6b8810` | **INDIRECT** | `(ram, 0x98c29c, 4)` | `(ram, 0x98c29c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b8810` | **INDIRECT** | `(ram, 0x98c2a0, 4)` | `(ram, 0x98c2a0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6b8810` | **INDIRECT** | `(ram, 0x98c2a4, 4)` | `(ram, 0x98c2a4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b8810` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x6b8824` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x98c29c, 4)` | Floating-point less-than-or-equal |
| 20 | `0x6b8824` | **CBRANCH** | `` | `(ram, 0x6b88e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6b8824` | **COPY** | `(unique, 0x100001c5, 4)` | `(ram, 0x98c29c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6b8828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6b8828` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b8828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b882c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 26 | `0x6b882c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b8830` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b8830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b8834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b8838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6b883c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6b883c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b883c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b883c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b883c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b8840` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b8840` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b8840` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b8840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b8844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6b8844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b5, 8), (unique, 0x100001bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6b8844` | **COPY** | `(unique, 0x100001b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x6b8844` | **COPY** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001ee, 8)` | Direct copy/assignment of a value |
| 44 | `0x6b8844` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6b8848` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 46 | `0x6b8848` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b8848` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b8848` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b884c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b8850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6b8854` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b8854` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a5, 8), (unique, 0x100001ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6b8854` | **COPY** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x6b8854` | **COPY** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001f6, 8)` | Direct copy/assignment of a value |
| 55 | `0x6b8854` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x6b8858` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 57 | `0x6b8858` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b8858` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b8858` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b885c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 61 | `0x6b885c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b885c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b885c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b885c` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x6b8860` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 66 | `0x6b8860` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b8860` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b8860` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b8860` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x6b886c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x6b8874` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x6b8874` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5084, 4), (register, 0x50a4, 4)` | Floating-point subtraction |
| 73 | `0x6b8874` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6b8874` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000195, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6b8874` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x6b8874` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x1000019d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x6b8874` | **INT_RIGHT** | `(unique, 0x10000195, 8)` | `(unique, 0x1000020e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x6b8874` | **INT_RIGHT** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000216, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x6b8874` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 80 | `0x6b8874` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 81 | `0x6b887c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 82 | `0x6b887c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 83 | `0x6b8880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 84 | `0x6b8880` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x6b888c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 86 | `0x6b8890` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 87 | `0x6b8894` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xbf333333, 4)` | Floating-point addition |
| 88 | `0x6b8898` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x98c29c, 4), (ram, 0x98c29c, 4)` | Floating-point multiplication |
| 89 | `0x6b889c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0x98c2a0, 4)` | Floating-point division |
| 90 | `0x6b88a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x6b88a4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x6b88a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 93 | `0x6b88ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 94 | `0x6b88ac` | **CBRANCH** | `` | `(ram, 0x6b88e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6b88ac` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 96 | `0x6b88bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0x98c2a4, 4)` | Floating-point division |
| 97 | `0x6b88c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 98 | `0x6b88c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x6b88c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x6b88cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x6b88d0` | **CBRANCH** | `` | `(ram, 0x6b88e8, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6b88d0` | **FLOAT_LESS** | `(unique, 0x10000040, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 103 | `0x6b88d0` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 104 | `0x6b88d4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 105 | `0x6b88d8` | **BRANCH** | `` | `(ram, 0x6b88e8, 1)` | Unconditional jump to target address |
| 106 | `0x6b88d8` | **COPY** | `(unique, 0x100001d1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 107 | `0x6b88e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001c9, 4), (unique, 0x100001cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6b88e8` | **MULTIEQUAL** | `(ram, 0x98c29c, 4)` | `(ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6b88e8` | **MULTIEQUAL** | `(ram, 0x98c2a0, 4)` | `(ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6b88e8` | **MULTIEQUAL** | `(ram, 0x98c2a4, 4)` | `(ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6b88f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 112 | `0x6b88f4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 113 | `0x6b88f4` | **COPY** | `(ram, 0x98c29c, 4)` | `(ram, 0x98c29c, 4)` | Direct copy/assignment of a value |
| 114 | `0x6b88f4` | **COPY** | `(ram, 0x98c2a0, 4)` | `(ram, 0x98c2a0, 4)` | Direct copy/assignment of a value |
| 115 | `0x6b88f4` | **COPY** | `(ram, 0x98c2a4, 4)` | `(ram, 0x98c2a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHasSeenEnt | (register, 0x4010, 1) | ? | — | — | — | — |
| pTargetEnt | (register, 0x4008, 8) | ? | — | 699 | 756 | 57 |
| fVar9 | (register, 0x5064, 4) | ? | — | 168 | 179 | 11 |
| fVar8 | (register, 0x5060, 4) | ? | — | 167 | 178 | 11 |
| fVar8 | (register, 0x5060, 4) | ? | — | 206 | 258 | 52 |
| uVar11 | (register, 0x50a0, 8) | ? | — | 154 | 762 | 608 |
| uVar10 | (register, 0x5080, 8) | ? | — | 149 | 761 | 612 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 103 | 719 | 616 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 75 | 705 | 630 |
| fVar7 | (unique, 0x100001c5, 4) | ? | — | 508 | 748 | 240 |
| fVar7 | (unique, 0x100001c9, 4) | ? | — | 508 | 749 | 241 |
| fVar7 | (unique, 0x100001cd, 4) | ? | — | 508 | 750 | 242 |
| fVar7 | (unique, 0x100001d1, 4) | ? | — | 508 | 751 | 243 |
| fVar7 | (unique, 0x100001d5, 4) | ? | — | 508 | 752 | 244 |
| fVar7 | (unique, 0x100001d9, 4) | ? | — | 508 | 753 | 245 |
| fVar7 | (register, 0x5020, 4) | ? | — | 470 | 508 | 38 |
| fVar7 | (register, 0x5020, 4) | ? | — | 227 | 749 | 522 |
| fVar7 | (register, 0x5040, 4) | ? | — | 161 | 183 | 22 |
| fVar6 | (register, 0x5000, 4) | ? | — | 48 | 226 | 178 |
| fVar6 | (register, 0x5000, 4) | ? | — | 269 | 655 | 386 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 364 | 707 | 343 |
| pCVar1 | (unique, 0x100001b5, 8) | ? | — | 364 | 746 | 382 |
| pCVar1 | (unique, 0x100001bd, 8) | ? | — | 364 | 747 | 383 |
| bVar3 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 362 | 723 | 361 |
| pCVar2 | (unique, 0x100001a5, 8) | ? | — | 362 | 744 | 382 |
| pCVar2 | (unique, 0x100001ad, 8) | ? | — | 362 | 745 | 383 |
| this | (register, 0x4000, 8) | ? | — | 702 | 702 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bHasSeenEnt | bool | 1 |
| pTargetEnt | CEntity * | 1 |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar6 | float | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x6b88e8 | COPY@0x6b88f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b8844 | PTRSUB@0x6b8848, PTRSUB@0x6b885c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b8854 | PTRSUB@0x6b8858, PTRSUB@0x6b8860 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 72

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b87dc | — |
| block_1 | BlockNode | B1 | 0x6b8800 | — |
| block_2 | BlockNode | B2 | 0x6b880c | — |
| block_3 | BlockNode | B3 | 0x6b8828 | — |
| block_4 | BlockNode | B4 | 0x6b8844 | — |
| block_5 | BlockNode | B5 | 0x6b8844 | — |
| block_6 | BlockNode | B6 | 0x6b8854 | — |
| block_7 | BlockNode | B7 | 0x6b8854 | — |
| block_8 | BlockNode | B8 | 0x6b88b0 | — |
| block_9 | BlockNode | B9 | 0x6b88d4 | — |
| block_10 | BlockNode | B10 | 0x6b88e8 | — |
| stmt_0 | StmtNode | load | 0x6b87ec | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b87ec | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b87f4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001dd, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b87f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b87f8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6b87fc | 5 |
| expr_11 | ExprNode | None (ram, 0x6b88dc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b87fc | 6 |
| expr_13 | ExprNode | (unique, 0x100001d5, 4) (ram, 0x98c29c, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6b8804 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x100001de, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8804 | 8 |
| expr_17 | ExprNode | (ram, 0x98c29c, 4) (ram, 0x98c29c, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b8804 | 9 |
| expr_19 | ExprNode | (ram, 0x98c2a0, 4) (ram, 0x98c2a0, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8804 | 10 |
| expr_21 | ExprNode | (ram, 0x98c2a4, 4) (ram, 0x98c2a4, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b8804 | 11 |
| expr_23 | ExprNode | (unique, 0x100001de, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b8808 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b88dc, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b8808 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d9, 4) (ram, 0x98c29c, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6b8810 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x32e530, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8810 | 15 |
| expr_31 | ExprNode | (ram, 0x98c29c, 4) (ram, 0x98c29c, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b8810 | 16 |
| expr_33 | ExprNode | (ram, 0x98c2a0, 4) (ram, 0x98c2a0, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b8810 | 17 |
| expr_35 | ExprNode | (ram, 0x98c2a4, 4) (ram, 0x98c2a4, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b8810 | 18 |
| expr_37 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b8824 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (ram, 0x98c29c, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6b8824 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b88e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b8824 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c5, 4) (ram, 0x98c29c, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6b8828 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b8828 | 23 |
| expr_47 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8828 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6b882c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b882c | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8830 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b8830 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b8834 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b8838 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6b883c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b883c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b883c | 33 |
| expr_67 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b883c | 34 |
| expr_69 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b883c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b8840 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b8840 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b8840 | 38 |
| expr_77 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b8840 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6b8844 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b8844 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b8844 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b8844 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b8844 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6b8848 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b8848 | 46 |
| expr_93 | ExprNode | (unique, 0x10000083, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b8848 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b8848 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b884c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b8850 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6b8854 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b8854 | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b8854 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b8854 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8854 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6b8858 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b8858 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b8858 | 58 |
| expr_117 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8858 | 59 |
| expr_119 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6b885c | 60 |
| expr_121 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b885c | 61 |
| expr_123 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b885c | 62 |
| expr_125 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b885c | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ed, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b885c | 64 |
| expr_129 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6b8860 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b8860 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b8860 | 67 |
| expr_135 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b8860 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b8860 | 69 |
| expr_139 | ExprNode | (unique, 0x10000206, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b886c | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b8874 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b8874 | 72 |
| expr_145 | ExprNode | (register, 0x5064, 4) (register, 0x5084, 4), (register, 0x50a4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b8874 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b8874 | 74 |
| expr_149 | ExprNode | (register, 0x5084, 4) (unique, 0x10000195, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b8874 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b8874 | 76 |
| expr_153 | ExprNode | (register, 0x50a4, 4) (unique, 0x1000019d, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b8874 | 77 |
| expr_155 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000020e, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b8874 | 78 |
| expr_157 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000216, 8), (const, 0x20, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b8874 | 79 |
| expr_159 | ExprNode | (unique, 0x1000020e, 8) (register, 0x5080, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b8874 | 80 |
| expr_161 | ExprNode | (unique, 0x10000216, 8) (register, 0x50a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b887c | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b887c | 82 |
| expr_165 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b8880 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b8880 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b888c | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b8890 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b8894 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0xbf333333, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b8898 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (ram, 0x98c29c, 4), (ram, 0x98c29c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b889c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (ram, 0x98c2a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b88a0 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b88a4 | 91 |
| expr_183 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b88a4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b88ac | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6b88ac | 94 |
| expr_189 | ExprNode | None (ram, 0x6b88e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b88ac | 95 |
| expr_191 | ExprNode | (unique, 0x100001c9, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b88bc | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (ram, 0x98c2a4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b88c0 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b88c4 | 98 |
| expr_197 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b88c4 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b88cc | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6b88d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x6b88e8, 1), (unique, 0x10000040, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b88d0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000040, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b88d0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001cd, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b88d4 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x6b88d8 | 105 |
| expr_211 | ExprNode | None (ram, 0x6b88e8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b88d8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d1, 4) (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b88e8 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x100001c5, 4), (unique, 0x100001c9, 4), (uniq... | — | — |
| stmt_216 | StmtNode | assignment | 0x6b88e8 | 108 |
| expr_217 | ExprNode | (ram, 0x98c29c, 4) (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x6b88e8 | 109 |
| expr_219 | ExprNode | (ram, 0x98c2a0, 4) (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x6b88e8 | 110 |
| expr_221 | ExprNode | (ram, 0x98c2a4, 4) (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4)... | — | — |
| stmt_222 | StmtNode | return | 0x6b88f4 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b88f4 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b88f4 | 113 |
| expr_227 | ExprNode | (ram, 0x98c29c, 4) (ram, 0x98c29c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b88f4 | 114 |
| expr_229 | ExprNode | (ram, 0x98c2a0, 4) (ram, 0x98c2a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b88f4 | 115 |
| expr_231 | ExprNode | (ram, 0x98c2a4, 4) (ram, 0x98c2a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b87ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6b87ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x6b87f4 | (unique, 0x24300, 1) = int_and((unique, 0x100001dd, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001dd, 1), (const, 0x7, 1) | inferred |
| 3 | 0x6b87f4 | (unique, 0x100001dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001dd, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x6b87f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 5 | 0x6b87fc | if ((register, 0x108, 1)) goto (ram, 0x6b88dc, 1) |  | (ram, 0x6b88dc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6b87fc | (unique, 0x100001d5, 4) = copy((ram, 0x98c29c, 4)) | (unique, 0x100001d5, 4) | (ram, 0x98c29c, 4) | inferred |
| 7 | 0x6b8804 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100001de, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100001de, 8) | inferred |
| 8 | 0x6b8804 | (ram, 0x98c29c, 4) = indirect((ram, 0x98c29c, 4), (const, 0x28, 4)) | (ram, 0x98c29c, 4) | (ram, 0x98c29c, 4), (const, 0x28, 4) | inferred |
| 9 | 0x6b8804 | (ram, 0x98c2a0, 4) = indirect((ram, 0x98c2a0, 4), (const, 0x28, 4)) | (ram, 0x98c2a0, 4) | (ram, 0x98c2a0, 4), (const, 0x28, 4) | inferred |
| 10 | 0x6b8804 | (ram, 0x98c2a4, 4) = indirect((ram, 0x98c2a4, 4), (const, 0x28, 4)) | (ram, 0x98c2a4, 4) | (ram, 0x98c2a4, 4), (const, 0x28, 4) | inferred |
| 11 | 0x6b8804 | (unique, 0x100001de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001de, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6b8808 | if ((register, 0x4000, 1)) goto (ram, 0x6b88dc, 1) |  | (ram, 0x6b88dc, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x6b8808 | (unique, 0x100001d9, 4) = copy((ram, 0x98c29c, 4)) | (unique, 0x100001d9, 4) | (ram, 0x98c29c, 4) | inferred |
| 14 | 0x6b8810 | (register, 0x5000, 4) = (ram, 0x32e530, 8)((unique, 0x100001e6, 8)) | (register, 0x5000, 4) | (ram, 0x32e530, 8), (unique, 0x100001e6, 8) | inferred |
| 15 | 0x6b8810 | (ram, 0x98c29c, 4) = indirect((ram, 0x98c29c, 4), (const, 0x30, 4)) | (ram, 0x98c29c, 4) | (ram, 0x98c29c, 4), (const, 0x30, 4) | inferred |
| 16 | 0x6b8810 | (ram, 0x98c2a0, 4) = indirect((ram, 0x98c2a0, 4), (const, 0x30, 4)) | (ram, 0x98c2a0, 4) | (ram, 0x98c2a0, 4), (const, 0x30, 4) | inferred |
| 17 | 0x6b8810 | (ram, 0x98c2a4, 4) = indirect((ram, 0x98c2a4, 4), (const, 0x30, 4)) | (ram, 0x98c2a4, 4) | (ram, 0x98c2a4, 4), (const, 0x30, 4) | inferred |
| 18 | 0x6b8810 | (unique, 0x100001e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e6, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x6b8824 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (ram, 0x98c29c, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (ram, 0x98c29c, 4) | inferred |
| 20 | 0x6b8824 | if ((unique, 0x2800, 1)) goto (ram, 0x6b88e8, 1) |  | (ram, 0x6b88e8, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x6b8824 | (unique, 0x100001c5, 4) = copy((ram, 0x98c29c, 4)) | (unique, 0x100001c5, 4) | (ram, 0x98c29c, 4) | inferred |
| 22 | 0x6b8828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6b8828 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b8828 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6b882c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 26 | 0x6b882c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b8830 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b8830 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6b8834 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6b8838 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b883c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6b883c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b883c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b883c | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b883c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6b8840 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b8840 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b8840 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b8840 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b8844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6b8844 | (unique, 0x3b500, 8) = phi((unique, 0x100001b5, 8), (unique, 0x100001bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | inferred |
| 42 | 0x6b8844 | (unique, 0x100001b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b5, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6b8844 | (unique, 0x100001bd, 8) = copy((unique, 0x100001ee, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001ee, 8) | inferred |
| 44 | 0x6b8844 | (unique, 0x100001ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ee, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6b8848 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 46 | 0x6b8848 | (unique, 0x10000083, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6b8848 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b8848 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b884c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 50 | 0x6b8850 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b8854 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6b8854 | (unique, 0x3b500, 8) = phi((unique, 0x100001a5, 8), (unique, 0x100001ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | inferred |
| 53 | 0x6b8854 | (unique, 0x100001a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6b8854 | (unique, 0x100001ad, 8) = copy((unique, 0x100001f6, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001f6, 8) | inferred |
| 55 | 0x6b8854 | (unique, 0x100001f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f6, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6b8858 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 57 | 0x6b8858 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6b8858 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6b8858 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b885c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 61 | 0x6b885c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b885c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b885c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ed, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6b885c | (unique, 0x100001fe, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fe, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x6b8860 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 66 | 0x6b8860 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b8860 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6b8860 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6b8860 | (unique, 0x10000206, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000206, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x6b886c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x6b8874 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x6b8874 | (register, 0x5064, 4) = float_sub((register, 0x5084, 4), (register, 0x50a4, 4)) | (register, 0x5064, 4) | (register, 0x5084, 4), (register, 0x50a4, 4) | inferred |
| 73 | 0x6b8874 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6b8874 | (register, 0x5084, 4) = subpiece((unique, 0x10000195, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000195, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6b8874 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6b8874 | (register, 0x50a4, 4) = subpiece((unique, 0x1000019d, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x1000019d, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6b8874 | (unique, 0x10000195, 8) = int_right((unique, 0x1000020e, 8), (const, 0x20, 4)) | (unique, 0x10000195, 8) | (unique, 0x1000020e, 8), (const, 0x20, 4) | inferred |
| 78 | 0x6b8874 | (unique, 0x1000019d, 8) = int_right((unique, 0x10000216, 8), (const, 0x20, 4)) | (unique, 0x1000019d, 8) | (unique, 0x10000216, 8), (const, 0x20, 4) | inferred |
| 79 | 0x6b8874 | (unique, 0x1000020e, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000020e, 8) | (register, 0x5080, 8) | inferred |
| 80 | 0x6b8874 | (unique, 0x10000216, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000216, 8) | (register, 0x50a0, 8) | inferred |
| 81 | 0x6b887c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x6b887c | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 83 | 0x6b8880 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x6b8880 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x6b888c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 86 | 0x6b8890 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 87 | 0x6b8894 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0xbf333333, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xbf333333, 4) | inferred |
| 88 | 0x6b8898 | (register, 0x5040, 4) = float_mult((ram, 0x98c29c, 4), (ram, 0x98c29c, 4)) | (register, 0x5040, 4) | (ram, 0x98c29c, 4), (ram, 0x98c29c, 4) | inferred |
| 89 | 0x6b889c | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (ram, 0x98c2a0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (ram, 0x98c2a0, 4) | inferred |
| 90 | 0x6b88a0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x6b88a4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x6b88a4 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x6b88ac | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 94 | 0x6b88ac | if ((unique, 0x2800, 1)) goto (ram, 0x6b88e8, 1) |  | (ram, 0x6b88e8, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x6b88ac | (unique, 0x100001c9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001c9, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x6b88bc | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (ram, 0x98c2a4, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (ram, 0x98c2a4, 4) | inferred |
| 97 | 0x6b88c0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x6b88c4 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x6b88c4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x6b88cc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x6b88d0 | if ((unique, 0x10000040, 1)) goto (ram, 0x6b88e8, 1) |  | (ram, 0x6b88e8, 1), (unique, 0x10000040, 1) | inferred |
| 102 | 0x6b88d0 | (unique, 0x10000040, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000040, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x6b88d0 | (unique, 0x100001cd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001cd, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x6b88d4 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x6b88d8 | branch((ram, 0x6b88e8, 1)) |  | (ram, 0x6b88e8, 1) | inferred |
| 106 | 0x6b88d8 | (unique, 0x100001d1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001d1, 4) | (register, 0x5020, 4) | inferred |
| 107 | 0x6b88e8 | (register, 0x5020, 4) = phi((unique, 0x100001c5, 4), (unique, 0x100001c9, 4), (unique, 0x100001cd, 4), (unique, 0x100001d1, 4), (unique, 0x100001d5, 4), (unique, 0x100001d9, 4)) | (register, 0x5020, 4) | (unique, 0x100001c5, 4), (unique, 0x100001c9, 4), (unique, 0x100001... | inferred |
| 108 | 0x6b88e8 | (ram, 0x98c29c, 4) = phi((ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4)) | (ram, 0x98c29c, 4) | (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0x98c29c, 4), (ram, 0... | inferred |
| 109 | 0x6b88e8 | (ram, 0x98c2a0, 4) = phi((ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4)) | (ram, 0x98c2a0, 4) | (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0x98c2a0, 4), (ram, 0... | inferred |
| 110 | 0x6b88e8 | (ram, 0x98c2a4, 4) = phi((ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4)) | (ram, 0x98c2a4, 4) | (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0x98c2a4, 4), (ram, 0... | inferred |
| 111 | 0x6b88f4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 112 | 0x6b88f4 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 113 | 0x6b88f4 | (ram, 0x98c29c, 4) = copy((ram, 0x98c29c, 4)) | (ram, 0x98c29c, 4) | (ram, 0x98c29c, 4) | inferred |
| 114 | 0x6b88f4 | (ram, 0x98c2a0, 4) = copy((ram, 0x98c2a0, 4)) | (ram, 0x98c2a0, 4) | (ram, 0x98c2a0, 4) | inferred |
| 115 | 0x6b88f4 | (ram, 0x98c2a4, 4) = copy((ram, 0x98c2a4, 4)) | (ram, 0x98c2a4, 4) | (ram, 0x98c2a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6b87dc\n0x6b87fc"]
    BB1["Block 1\n0x6b8800\n0x6b8808"]
    BB2["Block 2\n0x6b880c\n0x6b8824"]
    BB3["Block 3\n0x6b8828\n0x6b8844"]
    BB4["Block 4\n0x6b8844\n0x6b8844"]
    BB5["Block 5\n0x6b8844\n0x6b8854"]
    BB6["Block 6\n0x6b8854\n0x6b8854"]
    BB7["Block 7\n0x6b8854\n0x6b88ac"]
    BB8["Block 8\n0x6b88b0\n0x6b88d0"]
    BB9["Block 9\n0x6b88d4\n0x6b88d8"]
    BB10["Block 10\n0x6b88e8\n0x6b88f4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b87dc | 0x6b87fc | 0 | 2 |
| 1 | 0x6b8800 | 0x6b8808 | 1 | 2 |
| 2 | 0x6b880c | 0x6b8824 | 1 | 2 |
| 3 | 0x6b8828 | 0x6b8844 | 1 | 2 |
| 4 | 0x6b8844 | 0x6b8844 | 1 | 1 |
| 5 | 0x6b8844 | 0x6b8854 | 2 | 2 |
| 6 | 0x6b8854 | 0x6b8854 | 1 | 1 |
| 7 | 0x6b8854 | 0x6b88ac | 2 | 2 |
| 8 | 0x6b88b0 | 0x6b88d0 | 1 | 2 |
| 9 | 0x6b88d4 | 0x6b88d8 | 1 | 1 |
| 10 | 0x6b88e8 | 0x6b88f4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6b87dc\n0x6b87ff"]
    BB1["Block 1\n0x6b8800\n0x6b880b"]
    BB2["Block 2\n0x6b880c\n0x6b8827"]
    BB3["Block 3\n0x6b8828\n0x6b88af"]
    BB4["Block 4\n0x6b88b0\n0x6b88d3"]
    BB5["Block 5\n0x6b88d4\n0x6b88db"]
    BB6["Block 6\n0x6b88dc\n0x6b88e7"]
    BB7["Block 7\n0x6b88e8\n0x6b88f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b87dc | 0x6b87ff | 9 |
| 1 | 0x6b8800 | 0x6b880b | 3 |
| 2 | 0x6b880c | 0x6b8827 | 7 |
| 3 | 0x6b8828 | 0x6b88af | 34 |
| 4 | 0x6b88b0 | 0x6b88d3 | 9 |
| 5 | 0x6b88d4 | 0x6b88db | 2 |
| 6 | 0x6b88dc | 0x6b88e7 | 3 |
| 7 | 0x6b88e8 | 0x6b88f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bHasSeenEnt | bool |
| parameter | pTargetEnt | CEntity * |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32e530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CanSeeEntityWithLights["CanSeeEntityWithLights"]
    CanSeeEntityWithLights_caller["CanSeeEntityWithLights"]
    CanSeeEntityWithLights_caller --> CanSeeEntityWithLights
    AddAcquaintanceEvent_caller["AddAcquaintanceEvent"]
    AddAcquaintanceEvent_caller --> CanSeeEntityWithLights
    ScanAcquaintanceTypes_caller["ScanAcquaintanceTypes"]
    ScanAcquaintanceTypes_caller --> CanSeeEntityWithLights
    IsPlayer_callee["IsPlayer"]
    CanSeeEntityWithLights -->|"call"| IsPlayer_callee
    GetLightingTotal_callee["GetLightingTotal"]
    CanSeeEntityWithLights -->|"call"| GetLightingTotal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x3228b0` |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b8804` | No | Yes | IsPlayer |
| `GetLightingTotal` | `CPhysical` | `0x32e530` | `0x6b8810` | No | Yes | GetLightingTotal |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942508` | — | — | DATA | No | Yes |
| `0x3228bc` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d998` | — | — | INDIRECTION | No | Yes |
| `0x8e5ec8` | — | — | DATA | No | Yes |
| `0x6b867c` | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b89d4` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

