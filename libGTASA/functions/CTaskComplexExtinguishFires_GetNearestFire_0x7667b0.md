# Function: `GetNearestFire`

> **Qualified Name:** `CTaskComplexExtinguishFires::GetNearestFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7667b0` |
| **Signature** | `CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed * pPed)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x7667b0` .. `0x766847` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:647
DWARF DIE: 108d1be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7667b0
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CFire * | CFire
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:647
   DWARF DIE: 108d1be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed * pPed)
    */

CFire * __thiscall
CTaskComplexExtinguishFires::GetNearestFire(CTaskComplexExtinguishFires *this,CPed *pPed)

{
  CSimpleTransform *vSearchPosition;
  CSimpleTransform *pCVar1;
  CFire *pCVar2;
  CFire *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
                    /* Unresolved local var: CFire * pFire@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  vSearchPosition = pCVar1;
  if (pCVar4 != (CMatrix *)0x0) {
    vSearchPosition = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = CFireManager::FindNearestFire(&gFireManager,&vSearchPosition->m_translate,false,false);
  pCVar3 = pCVar2;
  if (pCVar2 != (CFire *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar6 = (pCVar2->m_vLocation).super_RwV3d.y;
    uVar7 = (pCVar2->m_vLocation).super_RwV3d.z;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    uVar9 = (pCVar1->m_translate).super_RwV3d.z;
    fVar5 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    pCVar3 = (CFire *)0x0;
    if (((float)uVar8 - (float)uVar6) * ((float)uVar8 - (float)uVar6) + fVar5 * fVar5 +
        ((float)uVar9 - (float)uVar7) * ((float)uVar9 - (float)uVar7) <= 400.0) {
      pCVar3 = pCVar2;
    }
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7667c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7667c0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7667c0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7667c0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7667c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7667cc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7667cc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7667cc` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7667cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7667d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7667d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7667d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7667d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001de, 8), (unique, 0x100001e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7667d8` | **COPY** | `(unique, 0x100001de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7667d8` | **COPY** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000206, 8)` | Direct copy/assignment of a value |
| 15 | `0x7667d8` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7667e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x10000026, 8), (unique, 0x1000020e, 8),...` | Direct function call |
| 17 | `0x7667e4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7667e4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7667e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7667e8` | **CBRANCH** | `` | `(ram, 0x76683c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7667e8` | **COPY** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x7667ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7667ec` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7667ec` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7667ec` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7667ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7667f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 28 | `0x7667f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7667f0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7667f0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7667f4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7667f4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7667f4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7667f4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7667f4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7667f4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7667f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 38 | `0x7667f4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 39 | `0x7667f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7667fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x766800` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x766800` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ce, 8), (unique, 0x100001d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x766800` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x766800` | **COPY** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000216, 8)` | Direct copy/assignment of a value |
| 45 | `0x766800` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x766804` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 47 | `0x766804` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x766804` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x766804` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x766808` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x766808` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x766808` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x766808` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x766808` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x766808` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x766808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 57 | `0x766808` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 58 | `0x766814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x766818` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4)` | Floating-point subtraction |
| 60 | `0x766818` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000022a, 4)` | Floating-point subtraction |
| 61 | `0x766818` | **CAST** | `(unique, 0x1000021e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 62 | `0x766818` | **CAST** | `(unique, 0x10000222, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 63 | `0x766818` | **CAST** | `(unique, 0x10000226, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 64 | `0x766818` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 65 | `0x76681c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x76681c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 67 | `0x766824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x766824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x76682c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 70 | `0x766838` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 71 | `0x766838` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x766838` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x766838` | **COPY** | `(unique, 0x100001f6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 74 | `0x766838` | **COPY** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x76683c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001ee, 8), (unique, 0x100001f6, 8), (unique, 0x100001fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x766844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 307 | 312 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 341 | 367 | 26 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 201 | 359 | 158 |
| pCVar1 | (unique, 0x100001ce, 8) | ? | — | 201 | 365 | 164 |
| pCVar1 | (unique, 0x100001d6, 8) | ? | — | 201 | 366 | 165 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 58 | 371 | 313 |
| vSearchPosition | (unique, 0x3b500, 8) | ? | — | 202 | 373 | 171 |
| vSearchPosition | (unique, 0x100001de, 8) | ? | — | 202 | 367 | 165 |
| vSearchPosition | (unique, 0x100001e6, 8) | ? | — | 202 | 368 | 166 |
| fVar5 | (register, 0x5000, 4) | ? | — | 109 | 130 | 21 |
| uVar6 | (register, 0x5040, 4) | ? | — | 354 | 376 | 22 |
| pCVar3 | (unique, 0x100001ee, 8) | ? | — | 225 | 369 | 144 |
| pCVar3 | (unique, 0x100001f6, 8) | ? | — | 225 | 370 | 145 |
| pCVar3 | (unique, 0x100001fe, 8) | ? | — | 225 | 371 | 146 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 181 | 225 | 44 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 21 | 311 | 290 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 62 | 318 | 256 |
| uVar9 | (register, 0x5064, 4) | ? | — | 364 | 377 | 13 |
| uVar7 | (register, 0x5044, 4) | ? | — | 355 | 378 | 23 |
| uVar8 | (register, 0x5060, 4) | ? | — | 363 | 375 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexExtinguishFires * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexExtinguishFires * | (register, 0x4000, 8) |
| pCVar2 | CFire * | (register, 0x4000, 8) |
| pCVar3 | CFire * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x766800 | PTRSUB@0x766804, PTRSUB@0x766808, PTRSUB@0x766808 |
| vSearchPosition | (unique, 0x3b500, 8) | 0x7667d8 | PTRSUB@0x7667e4 |
| pCVar3 | (register, 0x4000, 8) | 0x76683c | RETURN@0x766844 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7667b0 | — |
| block_1 | BlockNode | B1 | 0x7667d8 | — |
| block_2 | BlockNode | B2 | 0x7667d8 | — |
| block_3 | BlockNode | B3 | 0x7667ec | — |
| block_4 | BlockNode | B4 | 0x766800 | — |
| block_5 | BlockNode | B5 | 0x766800 | — |
| block_6 | BlockNode | B6 | 0x766838 | — |
| block_7 | BlockNode | B7 | 0x76683c | — |
| stmt_0 | StmtNode | load | 0x7667c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7667c0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7667c0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7667c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7667c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7667cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7667cc | 6 |
| expr_13 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7667cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7667cc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7667d0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7667d4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7667d8 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7667d8 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001de, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7667d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001de, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7667d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000206, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7667d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000206, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7667e4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x10000026, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7667e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7667e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7667e8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7667e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x76683c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7667e8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7667ec | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7667ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7667ec | 24 |
| expr_49 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7667ec | 25 |
| expr_51 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7667ec | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7667f0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7667f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7667f0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7667f0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7667f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7667f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7667f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7667f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7667f4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7667f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7667f4 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7667f4 | 38 |
| expr_77 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7667f8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7667fc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x766800 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x766800 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ce, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766800 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x766800 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000216, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x766800 | 45 |
| expr_91 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x766804 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x766804 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x766804 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x766804 | 49 |
| expr_99 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x766808 | 50 |
| expr_101 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x766808 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x766808 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x766808 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x766808 | 54 |
| expr_109 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x766808 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x766808 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_114 | StmtNode | load | 0x766808 | 57 |
| expr_115 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x766814 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x766818 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x766818 | 60 |
| expr_121 | ExprNode | (register, 0x5024, 4) (unique, 0x10000226, 4), (unique, 0x1000022a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x766818 | 61 |
| expr_123 | ExprNode | (unique, 0x1000021e, 4) (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x766818 | 62 |
| expr_125 | ExprNode | (unique, 0x10000222, 4) (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x766818 | 63 |
| expr_127 | ExprNode | (unique, 0x10000226, 4) (register, 0x5064, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x766818 | 64 |
| expr_129 | ExprNode | (unique, 0x1000022a, 4) (register, 0x5044, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76681c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76681c | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x766824 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x766824 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76682c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x766838 | 70 |
| expr_141 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x766838 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x766838 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x766838 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x766838 | 74 |
| expr_149 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76683c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ee, 8), (unique, 0x100001f6, 8), (uniq... | — | — |
| stmt_152 | StmtNode | return | 0x766844 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7667c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7667c0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7667c0 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7667c0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7667c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7667cc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7667cc | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7667cc | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7667cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7667d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7667d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7667d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7667d8 | (unique, 0x3b500, 8) = phi((unique, 0x100001de, 8), (unique, 0x100001e6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001de, 8), (unique, 0x100001e6, 8) | inferred |
| 13 | 0x7667d8 | (unique, 0x100001de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001de, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7667d8 | (unique, 0x100001e6, 8) = copy((unique, 0x10000206, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000206, 8) | inferred |
| 15 | 0x7667d8 | (unique, 0x10000206, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000206, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7667e4 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x10000026, 8), (unique, 0x1000020e, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x10000026, 8), (unique, 0x1000020e, 8... | inferred |
| 17 | 0x7667e4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 18 | 0x7667e4 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000020e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7667e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7667e8 | if ((unique, 0x31600, 1)) goto (ram, 0x76683c, 1) |  | (ram, 0x76683c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7667e8 | (unique, 0x100001ee, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x7667ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7667ec | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7667ec | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7667ec | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7667ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7667f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 28 | 0x7667f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7667f0 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7667f0 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7667f4 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7667f4 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7667f4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x4, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7667f4 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7667f4 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7667f4 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7667f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 38 | 0x7667f4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 39 | 0x7667f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x7667fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x766800 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x766800 | (unique, 0x3b500, 8) = phi((unique, 0x100001ce, 8), (unique, 0x100001d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ce, 8), (unique, 0x100001d6, 8) | inferred |
| 43 | 0x766800 | (unique, 0x100001ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ce, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x766800 | (unique, 0x100001d6, 8) = copy((unique, 0x10000216, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000216, 8) | inferred |
| 45 | 0x766800 | (unique, 0x10000216, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x766804 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 47 | 0x766804 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x766804 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x766804 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 50 | 0x766808 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x766808 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 52 | 0x766808 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x4, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | inferred |
| 53 | 0x766808 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x766808 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 55 | 0x766808 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 56 | 0x766808 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 57 | 0x766808 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 58 | 0x766814 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x766818 | (register, 0x5020, 4) = float_sub((unique, 0x1000021e, 4), (unique, 0x10000222, 4)) | (register, 0x5020, 4) | (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | inferred |
| 60 | 0x766818 | (register, 0x5024, 4) = float_sub((unique, 0x10000226, 4), (unique, 0x1000022a, 4)) | (register, 0x5024, 4) | (unique, 0x10000226, 4), (unique, 0x1000022a, 4) | inferred |
| 61 | 0x766818 | (unique, 0x1000021e, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000021e, 4) | (register, 0x5060, 4) | inferred |
| 62 | 0x766818 | (unique, 0x10000222, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000222, 4) | (register, 0x5040, 4) | inferred |
| 63 | 0x766818 | (unique, 0x10000226, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000226, 4) | (register, 0x5064, 4) | inferred |
| 64 | 0x766818 | (unique, 0x1000022a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000022a, 4) | (register, 0x5044, 4) | inferred |
| 65 | 0x76681c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x76681c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 67 | 0x766824 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x766824 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x76682c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 70 | 0x766838 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 71 | 0x766838 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x766838 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 73 | 0x766838 | (unique, 0x100001f6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001f6, 8) | (unique, 0x3b500, 8) | inferred |
| 74 | 0x766838 | (unique, 0x100001fe, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x76683c | (register, 0x4000, 8) = phi((unique, 0x100001ee, 8), (unique, 0x100001f6, 8), (unique, 0x100001fe, 8)) | (register, 0x4000, 8) | (unique, 0x100001ee, 8), (unique, 0x100001f6, 8), (unique, 0x100001... | inferred |
| 76 | 0x766844 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7667b0\n0x7667d8"]
    BB1["Block 1\n0x7667d8\n0x7667d8"]
    BB2["Block 2\n0x7667d8\n0x7667e8"]
    BB3["Block 3\n0x7667ec\n0x766800"]
    BB4["Block 4\n0x766800\n0x766800"]
    BB5["Block 5\n0x766800\n0x766838"]
    BB6["Block 6\n0x766838\n0x766838"]
    BB7["Block 7\n0x76683c\n0x766844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7667b0 | 0x7667d8 | 0 | 2 |
| 1 | 0x7667d8 | 0x7667d8 | 1 | 1 |
| 2 | 0x7667d8 | 0x7667e8 | 2 | 2 |
| 3 | 0x7667ec | 0x766800 | 1 | 2 |
| 4 | 0x766800 | 0x766800 | 1 | 1 |
| 5 | 0x766800 | 0x766838 | 2 | 2 |
| 6 | 0x766838 | 0x766838 | 1 | 1 |
| 7 | 0x76683c | 0x766844 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7667b0\n0x7667eb"]
    BB1["Block 1\n0x7667ec\n0x76683b"]
    BB2["Block 2\n0x76683c\n0x766847"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7667b0 | 0x7667eb | 15 |
| 1 | 0x7667ec | 0x76683b | 20 |
| 2 | 0x76683c | 0x766847 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexExtinguishFires * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestFire["GetNearestFire"]
    FindNearestFire_callee["FindNearestFire"]
    GetNearestFire -->|"call"| FindNearestFire_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x7667e4` | No | Yes | FindNearestFire |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884418` | — | — | INDIRECTION | No | Yes |
| `0x901350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexExtinguishFires::GetNearestFire | CTaskComplexExtinguishFires | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
