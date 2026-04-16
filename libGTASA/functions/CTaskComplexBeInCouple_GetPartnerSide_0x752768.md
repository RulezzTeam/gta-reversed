# Function: `GetPartnerSide`

> **Qualified Name:** `CTaskComplexBeInCouple::GetPartnerSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752768` |
| **Signature** | `int32 GetPartnerSide(CTaskComplexBeInCouple * this, CPed * pPed)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x752768` .. `0x7527d7` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2411
DWARF DIE: 101c45e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetPartnerSide(CTaskComplexBeInCouple * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752768
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: int32 GetPartnerSide(CTaskComplexBeInCouple * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2411
   DWARF DIE: 101c45e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetPartnerSide(CTaskComplexBeInCouple * this, CPed * pPed) */

int32 __thiscall CTaskComplexBeInCouple::GetPartnerSide(CTaskComplexBeInCouple *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int32 iVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  
                    /* Unresolved local var: float fEps@[???]
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector vRight@[???]
                       Unresolved local var: float fPlaneDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  iVar3 = 2;
  if (0.0 <= (pCVar4->yx * (pCVar2->m_translate).super_RwV3d.y +
              (pCVar2->m_translate).super_RwV3d.x * pCVar4->xx +
             (pCVar2->m_translate).super_RwV3d.z * pCVar4->zx) -
             (pCVar4->yx * (pCVar1->m_translate).super_RwV3d.y +
              (pCVar1->m_translate).super_RwV3d.x * pCVar4->xx +
             (pCVar1->m_translate).super_RwV3d.z * pCVar4->zx)) {
    iVar3 = 1;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x752768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75276c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x75276c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75276c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75276c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75276c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x752770` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752770` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x752770` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x752770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x752774` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x752774` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x752774` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752774` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x752774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x752778` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x752778` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x752778` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x752778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75277c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 21 | `0x75277c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x75277c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75277c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x752780` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x752780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x752784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x752788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75278c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x75278c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000207, 8), (unique, 0x1000020f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x75278c` | **COPY** | `(unique, 0x10000207, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x75278c` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000217, 8)` | Direct copy/assignment of a value |
| 32 | `0x75278c` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x752790` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 34 | `0x752790` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x752790` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x752790` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x752790` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x752790` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x752790` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x752790` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x752794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x752798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x75279c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x75279c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75279c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75279c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7527a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7527a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f7, 8), (unique, 0x100001ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7527a0` | **COPY** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x7527a0` | **COPY** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000021f, 8)` | Direct copy/assignment of a value |
| 51 | `0x7527a0` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x7527a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 53 | `0x7527a4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x7527a4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7527a4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7527a4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7527a4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7527a4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7527a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7527a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 61 | `0x7527ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x7527ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x7527b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x7527b0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7527b0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7527b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7527b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 68 | `0x7527b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x7527b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7527bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x7527bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x7527c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 73 | `0x7527c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x7527c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 75 | `0x7527c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 76 | `0x7527d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7527d0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x7527d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7527d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 80 | `0x7527d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x7527d4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 182 | 184 | 2 |
| this | (register, 0x4000, 8) | ? | — | 181 | 181 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 162 | 198 | 36 |
| pCVar1 | (unique, 0x10000207, 8) | ? | — | 162 | 243 | 81 |
| pCVar1 | (unique, 0x1000020f, 8) | ? | — | 162 | 244 | 82 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 161 | 203 | 42 |
| pCVar2 | (unique, 0x100001f7, 8) | ? | — | 161 | 241 | 80 |
| pCVar2 | (unique, 0x100001ff, 8) | ? | — | 161 | 242 | 81 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 163 | 168 | 5 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 157 | 163 | 6 |
| iVar3 | (register, 0x4040, 4) | ? | — | 163 | 169 | 6 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 12 | 193 | 181 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 3 | 197 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexBeInCouple * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x75278c | PTRSUB@0x752790, PTRSUB@0x752790, PTRSUB@0x75279c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7527a0 | PTRSUB@0x7527a4, PTRSUB@0x7527a4, PTRSUB@0x7527b0 |
| iVar3 | (unique, 0x3c500, 4) | 0x7527d0 | COPY@0x7527d4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752768 | — |
| block_1 | BlockNode | B1 | 0x75278c | — |
| block_2 | BlockNode | B2 | 0x75278c | — |
| block_3 | BlockNode | B3 | 0x7527a0 | — |
| block_4 | BlockNode | B4 | 0x7527a0 | — |
| block_5 | BlockNode | B5 | 0x7527d0 | — |
| block_6 | BlockNode | B6 | 0x7527d0 | — |
| stmt_0 | StmtNode | load | 0x752768 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x752768 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x75276c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75276c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75276c | 4 |
| expr_9 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75276c | 5 |
| expr_11 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75276c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x752770 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752770 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752770 | 9 |
| expr_19 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x752770 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x752774 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752774 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752774 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x752774 | 14 |
| expr_29 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752774 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x752778 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x752778 | 17 |
| expr_35 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x752778 | 18 |
| expr_37 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752778 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75277c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_42 | StmtNode | load | 0x75277c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75277c | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75277c | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x752780 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752780 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752784 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752788 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x75278c | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x75278c | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75278c | 30 |
| expr_61 | ExprNode | (unique, 0x10000207, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75278c | 31 |
| expr_63 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000217, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75278c | 32 |
| expr_65 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x752790 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_68 | StmtNode | load | 0x752790 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752790 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752790 | 36 |
| expr_73 | ExprNode | (unique, 0x10000087, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x752790 | 37 |
| expr_75 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x752790 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752790 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x752790 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752794 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752798 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x75279c | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75279c | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75279c | 45 |
| expr_91 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75279c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7527a0 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7527a0 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f7, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7527a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7527a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7527a0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7527a4 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7527a4 | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7527a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7527a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7527a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7527a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7527a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7527a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7527a8 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7527ac | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7527ac | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | load | 0x7527b0 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7527b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7527b0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7527b0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7527b4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7527b8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7527b8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7527bc | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7527bc | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7527c0 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7527c0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7527c4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7527c8 | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7527d0 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7527d0 | 77 |
| expr_155 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7527d0 | 78 |
| expr_157 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7527d0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | return | 0x7527d4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7527d4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (unique, 0x3c500, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x752768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x75276c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x75276c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75276c | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75276c | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75276c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x18, 8) | inferred |
| 7 | 0x752770 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x752770 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x752770 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 10 | 0x752770 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 11 | 0x752774 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x752774 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x752774 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x752774 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x752774 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x18, 8) | inferred |
| 16 | 0x752778 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x752778 | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x752778 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 19 | 0x752778 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 20 | 0x75277c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 21 | 0x75277c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x75277c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75277c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 24 | 0x752780 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x752780 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 26 | 0x752784 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x752788 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 28 | 0x75278c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x75278c | (unique, 0x3b500, 8) = phi((unique, 0x10000207, 8), (unique, 0x1000020f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | inferred |
| 30 | 0x75278c | (unique, 0x10000207, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000207, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x75278c | (unique, 0x1000020f, 8) = copy((unique, 0x10000217, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000217, 8) | inferred |
| 32 | 0x75278c | (unique, 0x10000217, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x752790 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 34 | 0x752790 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x752790 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x752790 | (unique, 0x10000087, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x752790 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x752790 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 39 | 0x752790 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 40 | 0x752790 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 41 | 0x752794 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 42 | 0x752798 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75279c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x75279c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x75279c | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75279c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7527a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7527a0 | (unique, 0x3b500, 8) = phi((unique, 0x100001f7, 8), (unique, 0x100001ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f7, 8), (unique, 0x100001ff, 8) | inferred |
| 49 | 0x7527a0 | (unique, 0x100001f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7527a0 | (unique, 0x100001ff, 8) = copy((unique, 0x1000021f, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000021f, 8) | inferred |
| 51 | 0x7527a0 | (unique, 0x1000021f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x7527a4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 53 | 0x7527a4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x7527a4 | (unique, 0x100000af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7527a4 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7527a4 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7527a4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7527a4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7527a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7527a8 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x7527ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x7527ac | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x7527b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x7527b0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7527b0 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7527b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7527b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 68 | 0x7527b8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7527b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7527bc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x7527bc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x7527c0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x7527c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x7527c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x7527c8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7527d0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 77 | 0x7527d0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 78 | 0x7527d0 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 79 | 0x7527d0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 80 | 0x7527d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x7527d4 | (register, 0x4000, 4) = copy((unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x3c500, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x752768\n0x75278c"]
    BB1["Block 1\n0x75278c\n0x75278c"]
    BB2["Block 2\n0x75278c\n0x7527a0"]
    BB3["Block 3\n0x7527a0\n0x7527a0"]
    BB4["Block 4\n0x7527a0\n0x7527d0"]
    BB5["Block 5\n0x7527d0\n0x7527d0"]
    BB6["Block 6\n0x7527d0\n0x7527d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752768 | 0x75278c | 0 | 2 |
| 1 | 0x75278c | 0x75278c | 1 | 1 |
| 2 | 0x75278c | 0x7527a0 | 2 | 2 |
| 3 | 0x7527a0 | 0x7527a0 | 1 | 1 |
| 4 | 0x7527a0 | 0x7527d0 | 2 | 2 |
| 5 | 0x7527d0 | 0x7527d0 | 1 | 1 |
| 6 | 0x7527d0 | 0x7527d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752768\n0x7527d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752768 | 0x7527d7 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexBeInCouple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b38` | — | — | INDIRECTION | No | Yes |
| `0x8fedd8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
