# Function: `ComputeTargetHeading`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::ComputeTargetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73bdd4` |
| **Signature** | `float ComputeTargetHeading(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x73bdd4` .. `0x73be7f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5828
DWARF DIE: fc9958
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeTargetHeading(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73bdd4
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: float ComputeTargetHeading(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5828
   DWARF DIE: fc9958
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeTargetHeading(CTaskComplexTurnToFaceEntityOrCoord * this,
   CPed * pPed) */

float __thiscall
CTaskComplexTurnToFaceEntityOrCoord::ComputeTargetHeading
          (CTaskComplexTurnToFaceEntityOrCoord *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CVector *pCVar2;
  CVector *pCVar3;
  CMatrix *pCVar4;
  CSimpleTransform *pCVar5;
  float fVar6;
  CVector local_20;
  
                    /* Unresolved local var: CVector vDir@[???]
                       Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: CVector vTarget@[???] */
  if (this->m_bFacingEntity == false) {
    pCVar5 = (CSimpleTransform *)&this->m_vTarget;
    pCVar2 = &this->m_vTarget;
    pCVar3 = &this->m_vTarget;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->m_pEntity->super_CPlaceable).m_pMat;
    pCVar5 = &(this->m_pEntity->super_CPlaceable).m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar4->tx;
    }
    pCVar2 = &pCVar5->m_translate;
    pCVar3 = &pCVar5->m_translate;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_20.super_RwV3d.x = (pCVar5->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x
  ;
  local_20.super_RwV3d.y = (pCVar2->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
  local_20.super_RwV3d.z = (pCVar3->super_RwV3d).z - (pCVar1->m_translate).super_RwV3d.z;
  CVector::Normalise(&local_20);
  fVar6 = CGeneral::GetRadianAngleBetweenPoints
                    (local_20.super_RwV3d.x,local_20.super_RwV3d.y,0.0,0.0);
  return fVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73bdd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73bdd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73bdd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x73bdd8` | **CBRANCH** | `` | `(ram, 0x73be00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73bddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73bddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73bde0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x73bde0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73bde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73bde4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73bde4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73bde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73bdec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x73bdf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73bdf0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020c, 8), (unique, 0x10000214, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x73bdf0` | **COPY** | `(unique, 0x1000020c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x73bdf0` | **COPY** | `(unique, 0x10000214, 8)` | `(unique, 0x10000224, 8)` | Direct copy/assignment of a value |
| 17 | `0x73bdf0` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x73bdf4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73bdf4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73bdf4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73bdf8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73bdf8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73bdf8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73bdfc` | **BRANCH** | `` | `(ram, 0x73be0c, 1)` | Unconditional jump to target address |
| 25 | `0x73be00` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73be00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 27 | `0x73be04` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73be08` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73be0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x3b500, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x73be0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73be0c` | **MULTIEQUAL** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x73be0c` | **MULTIEQUAL** | `(unique, 0x10000114, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x73be18` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x73be18` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73be18` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73be18` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73be18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73be1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 39 | `0x73be1c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73be1c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73be1c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73be20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 43 | `0x73be24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 44 | `0x73be28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x73be2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73be30` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73be30` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73be30` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73be30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73be34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x73be34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fc, 8), (unique, 0x10000204, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x73be34` | **COPY** | `(unique, 0x100001fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x73be34` | **COPY** | `(unique, 0x10000204, 8)` | `(unique, 0x1000022c, 8)` | Direct copy/assignment of a value |
| 54 | `0x73be34` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x73be38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 56 | `0x73be38` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73be38` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73be38` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73be40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 60 | `0x73be48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x73be48` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73be48` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73be48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73be4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 65 | `0x73be54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x73be54` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73be54` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73be54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73be58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x73be60` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 71 | `0x73be60` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x73be60` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x73be60` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73be70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffe0, 4), (stack, 0xfffffff...` | Direct function call |
| 75 | `0x73be70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x73be70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x73be70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x73be7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000074, 8) | ? | — | 335 | 355 | 20 |
| pCVar3 | (unique, 0x1000009c, 8) | ? | — | 340 | 355 | 15 |
| pCVar3 | (unique, 0x10000114, 8) | ? | — | 355 | 370 | 15 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 8 | 332 | 324 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 67 | 346 | 279 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 227 | 352 | 125 |
| pCVar1 | (unique, 0x100001fc, 8) | ? | — | 227 | 384 | 157 |
| pCVar1 | (unique, 0x10000204, 8) | ? | — | 227 | 385 | 158 |
| pCVar2 | (unique, 0x10000064, 8) | ? | — | 333 | 354 | 21 |
| pCVar2 | (unique, 0x1000008c, 8) | ? | — | 338 | 354 | 16 |
| pCVar2 | (unique, 0x1000010c, 8) | ? | — | 354 | 368 | 14 |
| local_20 | (register, 0x5000, 4) | ? | — | 121 | 314 | 193 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 181 | 315 | 134 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 315 | 315 | 0 |
| this | (register, 0x4000, 8) | ? | — | 326 | 340 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 343 | 347 | 4 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 266 | 388 | 122 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 228 | 335 | 107 |
| pCVar5 | (unique, 0x1000020c, 8) | ? | — | 228 | 386 | 158 |
| pCVar5 | (unique, 0x10000214, 8) | ? | — | 228 | 387 | 159 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 266 | 345 | 79 |
| fVar6 | (register, 0x5000, 4) | ? | — | 181 | 196 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_20 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | (register, 0x5000, 4) |
| fVar6 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000114, 8) | 0x73be0c | PTRSUB@0x73bdf8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x73be34 | PTRSUB@0x73be38, PTRSUB@0x73be48, PTRSUB@0x73be54 |
| pCVar2 | (unique, 0x1000010c, 8) | 0x73be0c | PTRSUB@0x73bdf4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x73bdf0 | PTRSUB@0x73bdf4, PTRSUB@0x73bdf8, MULTIEQUAL@0x73be0c |
| pCVar5 | (register, 0x4048, 8) | 0x73be0c | PTRSUB@0x73be1c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 53

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73bdd4 | — |
| block_1 | BlockNode | B1 | 0x73be00 | — |
| block_2 | BlockNode | B2 | 0x73bddc | — |
| block_3 | BlockNode | B3 | 0x73bdf0 | — |
| block_4 | BlockNode | B4 | 0x73bdf0 | — |
| block_5 | BlockNode | B5 | 0x73be0c | — |
| block_6 | BlockNode | B6 | 0x73be34 | — |
| block_7 | BlockNode | B7 | 0x73be34 | — |
| stmt_0 | StmtNode | load | 0x73bdd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73bdd4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73bdd8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x73bdd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x73be00, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x73bddc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73bddc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73bde0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73bde0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73bde0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73bde4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73bde4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73bde8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73bdec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x73bdf0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73bdf0 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020c, 8), (unique, 0x10000214, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73bdf0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73bdf0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000224, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73bdf0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000224, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73bdf4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73bdf4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73bdf4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73bdf8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73bdf8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73bdf8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x73bdfc | 24 |
| expr_49 | ExprNode | None (ram, 0x73be0c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x73be00 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73be00 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73be04 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73be08 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73be0c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x3b500, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73be0c | 30 |
| expr_61 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73be0c | 31 |
| expr_63 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73be0c | 32 |
| expr_65 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000074, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_66 | StmtNode | load | 0x73be18 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73be18 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73be18 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73be18 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73be18 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x73be1c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73be1c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73be1c | 40 |
| expr_81 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73be1c | 41 |
| expr_83 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x73be20 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x73be24 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73be28 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73be2c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73be30 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73be30 | 47 |
| expr_95 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73be30 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73be30 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x73be34 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x73be34 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fc, 8), (unique, 0x10000204, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73be34 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73be34 | 53 |
| expr_107 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73be34 | 54 |
| expr_109 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x73be38 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73be38 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73be38 | 57 |
| expr_115 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73be38 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73be40 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | load | 0x73be48 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73be48 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73be48 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73be48 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73be4c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | load | 0x73be54 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73be54 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73be54 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73be54 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73be58 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | call | 0x73be60 | 70 |
| expr_141 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73be60 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x73be60 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x73be60 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | call | 0x73be70 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffffe0, 4), (st... | — | — |
| stmt_150 | StmtNode | assignment | 0x73be70 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73be70 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73be70 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4) | — | — |
| stmt_156 | StmtNode | return | 0x73be7c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73bdd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73bdd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x73bdd8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x73bdd8 | if ((unique, 0x31500, 1)) goto (ram, 0x73be00, 1) |  | (ram, 0x73be00, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x73bddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73bddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x73bde0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x73bde0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73bde0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x18, 8) | inferred |
| 9 | 0x73bde4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73bde4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73bde8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 12 | 0x73bdec | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73bdf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x73bdf0 | (unique, 0x3b500, 8) = phi((unique, 0x1000020c, 8), (unique, 0x10000214, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020c, 8), (unique, 0x10000214, 8) | inferred |
| 15 | 0x73bdf0 | (unique, 0x1000020c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020c, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x73bdf0 | (unique, 0x10000214, 8) = copy((unique, 0x10000224, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000224, 8) | inferred |
| 17 | 0x73bdf0 | (unique, 0x10000224, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x73bdf4 | (unique, 0x10000064, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73bdf4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73bdf4 | (register, 0x4040, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | inferred |
| 21 | 0x73bdf8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73bdf8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73bdf8 | (register, 0x4050, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 24 | 0x73bdfc | branch((ram, 0x73be0c, 1)) |  | (ram, 0x73be0c, 1) | inferred |
| 25 | 0x73be00 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x73be00 | (unique, 0x23700, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021c, 8) | inferred |
| 27 | 0x73be04 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x73be08 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x73be0c | (register, 0x4048, 8) = phi((unique, 0x3b500, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x3b500, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x73be0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 31 | 0x73be0c | (unique, 0x1000010c, 8) = phi((unique, 0x10000064, 8), (unique, 0x1000008c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | inferred |
| 32 | 0x73be0c | (unique, 0x10000114, 8) = phi((unique, 0x10000074, 8), (unique, 0x1000009c, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000074, 8), (unique, 0x1000009c, 8) | inferred |
| 33 | 0x73be18 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x73be18 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73be18 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73be18 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73be18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8), (const, 0x18, 8) | inferred |
| 38 | 0x73be1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 39 | 0x73be1c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73be1c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73be1c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73be20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 43 | 0x73be24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 44 | 0x73be28 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73be2c | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 46 | 0x73be30 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73be30 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73be30 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73be30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x73be34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x73be34 | (unique, 0x3b500, 8) = phi((unique, 0x100001fc, 8), (unique, 0x10000204, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fc, 8), (unique, 0x10000204, 8) | inferred |
| 52 | 0x73be34 | (unique, 0x100001fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fc, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x73be34 | (unique, 0x10000204, 8) = copy((unique, 0x1000022c, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000022c, 8) | inferred |
| 54 | 0x73be34 | (unique, 0x1000022c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022c, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x73be38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 56 | 0x73be38 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73be38 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x73be38 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73be40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x73be48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x73be48 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73be48 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73be48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 64 | 0x73be4c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x73be54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x73be54 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73be54 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73be54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x73be58 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x73be60 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 71 | 0x73be60 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 72 | 0x73be60 | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x73be60 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x73be70 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffe0, 4), (stack, 0xfffff... | inferred |
| 75 | 0x73be70 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4) | inferred |
| 76 | 0x73be70 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4) | inferred |
| 77 | 0x73be70 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4) | inferred |
| 78 | 0x73be7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x73bdd4\n0x73bdd8"]
    BB1["Block 1\n0x73be00\n0x73be08"]
    BB2["Block 2\n0x73bddc\n0x73bdf0"]
    BB3["Block 3\n0x73bdf0\n0x73bdf0"]
    BB4["Block 4\n0x73bdf0\n0x73bdfc"]
    BB5["Block 5\n0x73be0c\n0x73be34"]
    BB6["Block 6\n0x73be34\n0x73be34"]
    BB7["Block 7\n0x73be34\n0x73be7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73bdd4 | 0x73bdd8 | 0 | 2 |
| 1 | 0x73be00 | 0x73be08 | 1 | 1 |
| 2 | 0x73bddc | 0x73bdf0 | 1 | 2 |
| 3 | 0x73bdf0 | 0x73bdf0 | 1 | 1 |
| 4 | 0x73bdf0 | 0x73bdfc | 2 | 1 |
| 5 | 0x73be0c | 0x73be34 | 2 | 2 |
| 6 | 0x73be34 | 0x73be34 | 1 | 1 |
| 7 | 0x73be34 | 0x73be7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x73bdd4\n0x73bddb"]
    BB1["Block 1\n0x73bddc\n0x73bdff"]
    BB2["Block 2\n0x73be00\n0x73be0b"]
    BB3["Block 3\n0x73be0c\n0x73be7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73bdd4 | 0x73bddb | 2 |
| 1 | 0x73bddc | 0x73bdff | 9 |
| 2 | 0x73be00 | 0x73be0b | 3 |
| 3 | 0x73be0c | 0x73be7f | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetHeading["ComputeTargetHeading"]
    Normalise_callee["Normalise"]
    ComputeTargetHeading -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeTargetHeading -->|"call"| GetRadianAngleBetweenPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x73be60` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x73be70` | No | Yes | GetRadianAngleBetweenPoints |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d40` | — | — | INDIRECTION | No | Yes |
| `0x8fb2f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
