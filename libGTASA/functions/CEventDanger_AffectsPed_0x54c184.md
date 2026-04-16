# Function: `AffectsPed`

> **Qualified Name:** `CEventDanger::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c184` |
| **Signature** | `bool AffectsPed(CEventDanger * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x54c184` .. `0x54c1fb` |

## Function Metadata

**Comment:**

Events.cpp:7461
DWARF DIE: 7c0f8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventDanger * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c184
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: bool AffectsPed(CEventDanger * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEventDanger * | CEventDanger
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7461
   DWARF DIE: 7c0f8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventDanger * this, CPed * pPed) */

bool __thiscall CEventDanger::AffectsPed(CEventDanger *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
                    /* Unresolved local var: CVector vec@[???] */
  pCVar4 = (CVehicle *)this->m_pDangerousEntity;
  if ((pCVar4 != (CVehicle *)0x0) && (pCVar4 != pPed->m_pMyVehicle)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar7 = (pCVar1->m_translate).super_RwV3d.x;
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    uVar9 = (pCVar2->m_translate).super_RwV3d.x;
    uVar10 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9) +
        ((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10) + 0.0 <=
        this->m_dangerRadius * this->m_dangerRadius) {
      bVar3 = CPed::IsAlive(pPed);
      return bVar3;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c184` | **LOAD** | `(unique, 0x100001d6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54c184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c184` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 3 | `0x54c188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x54c188` | **CBRANCH** | `` | `(ram, 0x54c1ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54c18c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x54c18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54c190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 8 | `0x54c194` | **CBRANCH** | `` | `(ram, 0x54c1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54c198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54c198` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54c198` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54c198` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54c198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c19c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x54c19c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54c19c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54c19c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54c19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54c1a0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54c1a0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54c1a0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54c1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54c1a4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54c1a4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54c1a4` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54c1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54c1a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x54c1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54c1b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54c1b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x54c1b0` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x54c1b0` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001de, 8)` | Direct copy/assignment of a value |
| 33 | `0x54c1b0` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x54c1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54c1b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x54c1bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x54c1bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b6, 8), (unique, 0x100001be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x54c1bc` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x54c1bc` | **COPY** | `(unique, 0x100001be, 8)` | `(unique, 0x100001e6, 8)` | Direct copy/assignment of a value |
| 40 | `0x54c1bc` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x54c1c0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54c1c0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54c1c0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54c1c0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54c1c0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x54c1c0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54c1c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 48 | `0x54c1c0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 49 | `0x54c1c4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54c1c4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54c1c4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54c1c4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54c1c4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54c1c4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x54c1c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 56 | `0x54c1c4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 57 | `0x54c1cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| 58 | `0x54c1cc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | Floating-point subtraction |
| 59 | `0x54c1cc` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 60 | `0x54c1cc` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 61 | `0x54c1cc` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 62 | `0x54c1cc` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 63 | `0x54c1d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x54c1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54c1d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x54c1d4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 67 | `0x54c1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 68 | `0x54c1dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 69 | `0x54c1e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x54c1e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 71 | `0x54c1e8` | **CBRANCH** | `` | `(ram, 0x54c1f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x54c1f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x54c1f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x54c1f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x54c1f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x54c1f8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 143 | 307 | 164 |
| uVar8 | (register, 0x5004, 4) | ? | — | 346 | 365 | 19 |
| uVar9 | (register, 0x5020, 4) | ? | — | 354 | 364 | 10 |
| uVar10 | (register, 0x5024, 4) | ? | — | 355 | 366 | 11 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2 | 360 | 358 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 17 | 311 | 294 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 19 | 312 | 293 |
| uVar7 | (register, 0x5000, 4) | ? | — | 345 | 363 | 18 |
| this | (register, 0x4000, 8) | ? | — | 301 | 315 | 14 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 164 | 341 | 177 |
| pCVar1 | (unique, 0x100001c6, 8) | ? | — | 164 | 358 | 194 |
| pCVar1 | (unique, 0x100001ce, 8) | ? | — | 164 | 359 | 195 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 162 | 350 | 188 |
| pCVar2 | (unique, 0x100001b6, 8) | ? | — | 162 | 356 | 194 |
| pCVar2 | (unique, 0x100001be, 8) | ? | — | 162 | 357 | 195 |
| bVar3 | (register, 0x4000, 1) | ? | — | 143 | 187 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDanger * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x54c1b0 | PTRSUB@0x54c1c0, PTRSUB@0x54c1c0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x54c1bc | PTRSUB@0x54c1c4, PTRSUB@0x54c1c4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c184 | — |
| block_1 | BlockNode | B1 | 0x54c18c | — |
| block_2 | BlockNode | B2 | 0x54c198 | — |
| block_3 | BlockNode | B3 | 0x54c1b0 | — |
| block_4 | BlockNode | B4 | 0x54c1b0 | — |
| block_5 | BlockNode | B5 | 0x54c1bc | — |
| block_6 | BlockNode | B6 | 0x54c1bc | — |
| block_7 | BlockNode | B7 | 0x54c1f4 | — |
| block_8 | BlockNode | B8 | 0x54c1ec | — |
| stmt_0 | StmtNode | load | 0x54c184 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c184 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c184 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c188 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x54c188 | 4 |
| expr_9 | ExprNode | None (ram, 0x54c1ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x54c18c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c18c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c190 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x54c194 | 8 |
| expr_17 | ExprNode | None (ram, 0x54c1ec, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x54c198 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c198 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54c198 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c198 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c198 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54c19c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54c19c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c19c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c19c | 17 |
| expr_35 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54c19c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54c1a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c1a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54c1a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c1a0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c1a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c1a4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c1a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c1a4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c1a8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c1ac | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x54c1b0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c1b0 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54c1b0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c1b0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001de, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c1b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001de, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54c1b4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54c1b8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x54c1bc | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x54c1bc | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c1bc | 38 |
| expr_77 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54c1bc | 39 |
| expr_79 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54c1bc | 40 |
| expr_81 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c1c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000156, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c1c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c1c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54c1c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54c1c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c1c0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x54c1c0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_96 | StmtNode | load | 0x54c1c0 | 48 |
| expr_97 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54c1c4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54c1c4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54c1c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54c1c4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54c1c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54c1c4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x54c1c4 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_112 | StmtNode | load | 0x54c1c4 | 56 |
| expr_113 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54c1cc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ee, 4), (unique, 0x100001f2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x54c1cc | 58 |
| expr_117 | ExprNode | (register, 0x5004, 4) (unique, 0x100001f6, 4), (unique, 0x100001fa, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x54c1cc | 59 |
| expr_119 | ExprNode | (unique, 0x100001ee, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x54c1cc | 60 |
| expr_121 | ExprNode | (unique, 0x100001f2, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x54c1cc | 61 |
| expr_123 | ExprNode | (unique, 0x100001f6, 4) (register, 0x5004, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x54c1cc | 62 |
| expr_125 | ExprNode | (unique, 0x100001fa, 4) (register, 0x5024, 4) | — | — |
| stmt_126 | StmtNode | load | 0x54c1d0 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54c1d0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54c1d4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x54c1d4 | 66 |
| expr_133 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54c1d8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54c1dc | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54c1e0 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x54c1e8 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x54c1e8 | 71 |
| expr_143 | ExprNode | None (ram, 0x54c1f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | return | 0x54c1f0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x54c1f0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | call | 0x54c1f8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | return | 0x54c1f8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x54c1f8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c184 | (unique, 0x100001d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54c184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54c184 | (register, 0x4040, 8) = cast((unique, 0x100001d6, 8)) | (register, 0x4040, 8) | (unique, 0x100001d6, 8) | inferred |
| 3 | 0x54c188 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54c188 | if ((unique, 0x31600, 1)) goto (ram, 0x54c1ec, 1) |  | (ram, 0x54c1ec, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x54c18c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x54c18c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 7 | 0x54c190 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x54c194 | if ((register, 0x108, 1)) goto (ram, 0x54c1ec, 1) |  | (ram, 0x54c1ec, 1), (register, 0x108, 1) | inferred |
| 9 | 0x54c198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54c198 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54c198 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54c198 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54c198 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x18, 8) | inferred |
| 14 | 0x54c19c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x54c19c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54c19c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54c19c | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54c19c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x18, 8) | inferred |
| 19 | 0x54c1a0 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54c1a0 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54c1a0 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54c1a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 23 | 0x54c1a4 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54c1a4 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54c1a4 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54c1a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 27 | 0x54c1a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54c1ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 29 | 0x54c1b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x54c1b0 | (unique, 0x3b500, 8) = phi((unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | inferred |
| 31 | 0x54c1b0 | (unique, 0x100001c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c6, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x54c1b0 | (unique, 0x100001ce, 8) = copy((unique, 0x100001de, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001de, 8) | inferred |
| 33 | 0x54c1b0 | (unique, 0x100001de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001de, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x54c1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 35 | 0x54c1b8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54c1bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x54c1bc | (unique, 0x3b500, 8) = phi((unique, 0x100001b6, 8), (unique, 0x100001be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | inferred |
| 38 | 0x54c1bc | (unique, 0x100001b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x54c1bc | (unique, 0x100001be, 8) = copy((unique, 0x100001e6, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001e6, 8) | inferred |
| 40 | 0x54c1bc | (unique, 0x100001e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e6, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x54c1c0 | (unique, 0x10000156, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54c1c0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 43 | 0x54c1c0 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 44 | 0x54c1c0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x54c1c0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x54c1c0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x4, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x4, 8) | inferred |
| 47 | 0x54c1c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 48 | 0x54c1c0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 49 | 0x54c1c4 | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54c1c4 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 51 | 0x54c1c4 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 52 | 0x54c1c4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54c1c4 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54c1c4 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x4, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | inferred |
| 55 | 0x54c1c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 56 | 0x54c1c4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 57 | 0x54c1cc | (register, 0x5000, 4) = float_sub((unique, 0x100001ee, 4), (unique, 0x100001f2, 4)) | (register, 0x5000, 4) | (unique, 0x100001ee, 4), (unique, 0x100001f2, 4) | inferred |
| 58 | 0x54c1cc | (register, 0x5004, 4) = float_sub((unique, 0x100001f6, 4), (unique, 0x100001fa, 4)) | (register, 0x5004, 4) | (unique, 0x100001f6, 4), (unique, 0x100001fa, 4) | inferred |
| 59 | 0x54c1cc | (unique, 0x100001ee, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001ee, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x54c1cc | (unique, 0x100001f2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001f2, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x54c1cc | (unique, 0x100001f6, 4) = cast((register, 0x5004, 4)) | (unique, 0x100001f6, 4) | (register, 0x5004, 4) | inferred |
| 62 | 0x54c1cc | (unique, 0x100001fa, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001fa, 4) | (register, 0x5024, 4) | inferred |
| 63 | 0x54c1d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x54c1d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x54c1d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x54c1d4 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 67 | 0x54c1d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 68 | 0x54c1dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x54c1e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x54c1e8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x54c1e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x54c1f4, 1) |  | (ram, 0x54c1f4, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x54c1f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x54c1f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x54c1f8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x54c1f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x54c1f8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x54c184\n0x54c188"]
    BB1["Block 1\n0x54c18c\n0x54c194"]
    BB2["Block 2\n0x54c198\n0x54c1b0"]
    BB3["Block 3\n0x54c1b0\n0x54c1b0"]
    BB4["Block 4\n0x54c1b0\n0x54c1bc"]
    BB5["Block 5\n0x54c1bc\n0x54c1bc"]
    BB6["Block 6\n0x54c1bc\n0x54c1e8"]
    BB7["Block 7\n0x54c1f4\n0x54c1f8"]
    BB8["Block 8\n0x54c1ec\n0x54c1f0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c184 | 0x54c188 | 0 | 2 |
| 1 | 0x54c18c | 0x54c194 | 1 | 2 |
| 2 | 0x54c198 | 0x54c1b0 | 1 | 2 |
| 3 | 0x54c1b0 | 0x54c1b0 | 1 | 1 |
| 4 | 0x54c1b0 | 0x54c1bc | 2 | 2 |
| 5 | 0x54c1bc | 0x54c1bc | 1 | 1 |
| 6 | 0x54c1bc | 0x54c1e8 | 2 | 2 |
| 7 | 0x54c1f4 | 0x54c1f8 | 1 | 0 |
| 8 | 0x54c1ec | 0x54c1f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54c184\n0x54c18b"]
    BB1["Block 1\n0x54c18c\n0x54c197"]
    BB2["Block 2\n0x54c198\n0x54c1eb"]
    BB3["Block 3\n0x54c1ec\n0x54c1f3"]
    BB4["Block 4\n0x54c1f4\n0x54c1fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c184 | 0x54c18b | 2 |
| 1 | 0x54c18c | 0x54c197 | 3 |
| 2 | 0x54c198 | 0x54c1eb | 21 |
| 3 | 0x54c1ec | 0x54c1f3 | 2 |
| 4 | 0x54c1f4 | 0x54c1fb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDanger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54c1f8` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8749a8` | — | — | INDIRECTION | No | Yes |
| `0x8c0ac0` | — | — | DATA | No | Yes |
| `0x92e920` | — | — | DATA | No | Yes |

## Class Context: `CEventDanger`

```mermaid
classDiagram
    class CEventDanger {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pDangerousEntity
        float m_dangerRadius
        ~CEventDanger()
        CEventDanger()
        CEventDanger()
        virtual ~CEventDanger()
        virtual ~CEventDanger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e8e0`
