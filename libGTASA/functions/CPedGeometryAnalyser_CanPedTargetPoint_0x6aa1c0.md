# Function: `CanPedTargetPoint`

> **Qualified Name:** `CPedGeometryAnalyser::CanPedTargetPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa1c0` |
| **Signature** | `bool CanPedTargetPoint(CPed * ped, CVector * vTarget, bool bUseDirectionTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6aa1c0` .. `0x6aa29f` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1916
DWARF DIE: d9adce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa1c0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool CanPedTargetPoint(CPed * ped, CVector * vTarget, bool bUseDirectionTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: bool | bool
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1916
   DWARF DIE: d9adce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::CanPedTargetPoint(CPed *ped,CVector *vTarget,bool bUseDirectionTest)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector local_20;
  
                    /* Unresolved local var: CVector vEye@[???]
                       Unresolved local var: CVector * vPedDir@[???]
                       Unresolved local var: CVector vDiff@[???] */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  local_20.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  local_20.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
  local_20.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  fVar4 = (vTarget->super_RwV3d).x - local_20.super_RwV3d.x;
  fVar6 = (vTarget->super_RwV3d).y - local_20.super_RwV3d.y;
  fVar5 = (vTarget->super_RwV3d).z - local_20.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((bUseDirectionTest) && (fVar6 * pCVar3->yy + pCVar3->xy * fVar4 + pCVar3->zy * fVar5 < 0.0)) {
    return false;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (1600.0 < fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5) {
    return false;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_20.super_RwV3d.x = local_20.super_RwV3d.x + 0.0;
  local_20.super_RwV3d.y = local_20.super_RwV3d.y + 0.0;
  local_20.super_RwV3d.z = local_20.super_RwV3d.z + 0.75;
  bVar2 = CWorld::GetIsLineOfSightClear(&local_20,vTarget,true,false,false,true,false,true,false);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6aa1c0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aa1c0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aa1c0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aa1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6aa1c4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6aa1c4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6aa1c4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6aa1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aa1c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 10 | `0x6aa1c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x6aa1c8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6aa1c8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6aa1c8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6aa1c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000005b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6aa1cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6aa1cc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6aa1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6aa1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aa1d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6aa1d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6aa1d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000175, 8), (unique, 0x1000017d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6aa1d8` | **COPY** | `(unique, 0x10000175, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x6aa1d8` | **COPY** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000185, 8)` | Direct copy/assignment of a value |
| 24 | `0x6aa1d8` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6aa1dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 26 | `0x6aa1dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x6aa1dc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6aa1dc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6aa1dc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6aa1dc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aa1dc` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6aa1dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6aa1e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6aa1e0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6aa1e0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aa1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6aa1e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x6aa1e8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x6aa1ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x6aa1f0` | **CBRANCH** | `` | `(ram, 0x6aa21c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6aa1f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x6aa1f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x6aa1f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6aa1f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6aa1f8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6aa1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6aa1fc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 48 | `0x6aa200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x6aa200` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x6aa204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 51 | `0x6aa204` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x6aa208` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 53 | `0x6aa20c` | **CBRANCH** | `` | `(ram, 0x6aa21c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6aa218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x6aa218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x6aa224` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 57 | `0x6aa228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 58 | `0x6aa228` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x6aa22c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 60 | `0x6aa22c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x6aa234` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44c80000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 62 | `0x6aa234` | **CBRANCH** | `` | `(ram, 0x6aa244, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6aa240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6aa240` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x6aa258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 66 | `0x6aa25c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 67 | `0x6aa260` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 68 | `0x6aa264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6aa28c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 70 | `0x6aa28c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6aa28c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5020, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6aa28c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5040, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6aa29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x6aa29c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (register, 0x4008, 8) | ? | — | 238 | 429 | 191 |
| ped | (register, 0x4000, 8) | ? | — | 422 | 424 | 2 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 71 | 141 | 70 |
| bUseDirectionTest | (register, 0x4010, 1) | ? | — | 85 | 85 | 0 |
| fVar5 | (register, 0x5080, 4) | ? | — | 76 | 148 | 72 |
| bVar2 | (register, 0x4000, 1) | ? | — | 238 | 294 | 56 |
| local_20 | (register, 0x5000, 4) | ? | — | 196 | 409 | 213 |
| local_20 | (register, 0x5000, 4) | ? | — | 49 | 196 | 147 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 409 | 409 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 267 | 435 | 168 |
| pCVar1 | (unique, 0x10000175, 8) | ? | — | 267 | 464 | 197 |
| pCVar1 | (unique, 0x1000017d, 8) | ? | — | 267 | 465 | 198 |
| fVar4 | (register, 0x5060, 4) | ? | — | 66 | 146 | 80 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 439 | 438 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| ped | CPed * | 1 |
| bUseDirectionTest | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa1d8 | PTRSUB@0x6aa1dc, PTRSUB@0x6aa1dc, PTRSUB@0x6aa1e0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa1c0 | — |
| block_1 | BlockNode | B1 | 0x6aa1d8 | — |
| block_2 | BlockNode | B2 | 0x6aa1d8 | — |
| block_3 | BlockNode | B3 | 0x6aa1f4 | — |
| block_4 | BlockNode | B4 | 0x6aa210 | — |
| block_5 | BlockNode | B5 | 0x6aa21c | — |
| block_6 | BlockNode | B6 | 0x6aa244 | — |
| block_7 | BlockNode | B7 | 0x6aa238 | — |
| stmt_0 | StmtNode | load | 0x6aa1c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aa1c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa1c0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aa1c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6aa1c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aa1c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aa1c4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aa1c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aa1c4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6aa1c8 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6aa1c8 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aa1c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aa1c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aa1c8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aa1c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000005b, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6aa1cc | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aa1cc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aa1cc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aa1d0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aa1d4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6aa1d8 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aa1d8 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000175, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aa1d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000175, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aa1d8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000185, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aa1d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000185, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6aa1dc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6aa1dc | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aa1dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000083, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aa1dc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aa1dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aa1dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aa1dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aa1dc | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6aa1e0 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6aa1e0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aa1e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aa1e0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aa1e4 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aa1e8 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6aa1ec | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6aa1f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x6aa21c, 1), (register, 0x4010, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6aa1f4 | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6aa1f4 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6aa1f4 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aa1f4 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6aa1f8 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aa1f8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aa1fc | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aa200 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aa200 | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aa204 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aa204 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aa208 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6aa20c | 53 |
| expr_107 | ExprNode | None (ram, 0x6aa21c, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | return | 0x6aa218 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aa218 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aa224 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aa228 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aa228 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6aa22c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aa22c | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aa234 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (const, 0x44c80000, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6aa234 | 62 |
| expr_125 | ExprNode | None (ram, 0x6aa244, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6aa240 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6aa240 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6aa258 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aa25c | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aa260 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aa264 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6aa28c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x6aa28c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5000, 4), (const, 0xee, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aa28c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5020, 4), (const, 0xee, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6aa28c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5040, 4), (const, 0xee, 4) | — | — |
| stmt_146 | StmtNode | return | 0x6aa29c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aa29c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6aa1c0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6aa1c0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6aa1c0 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6aa1c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6aa1c4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6aa1c4 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6aa1c4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6aa1c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aa1c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 10 | 0x6aa1c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x6aa1c8 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6aa1c8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6aa1c8 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6aa1c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000005b, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6aa1cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6aa1cc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6aa1cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6aa1d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6aa1d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6aa1d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6aa1d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000175, 8), (unique, 0x1000017d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000175, 8), (unique, 0x1000017d, 8) | inferred |
| 22 | 0x6aa1d8 | (unique, 0x10000175, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000175, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x6aa1d8 | (unique, 0x1000017d, 8) = copy((unique, 0x10000185, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000185, 8) | inferred |
| 24 | 0x6aa1d8 | (unique, 0x10000185, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000185, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6aa1dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 26 | 0x6aa1dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x6aa1dc | (unique, 0x10000083, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6aa1dc | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6aa1dc | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6aa1dc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6aa1dc | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6aa1dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6aa1e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6aa1e0 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6aa1e0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6aa1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6aa1e4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6aa1e8 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6aa1ec | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x6aa1f0 | if ((register, 0x4010, 1)) goto (ram, 0x6aa21c, 1) |  | (ram, 0x6aa21c, 1), (register, 0x4010, 1) | inferred |
| 41 | 0x6aa1f4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x6aa1f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x6aa1f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6aa1f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 45 | 0x6aa1f8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6aa1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6aa1fc | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 48 | 0x6aa200 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x6aa200 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x6aa204 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x6aa204 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x6aa208 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6aa20c | if ((register, 0x100, 1)) goto (ram, 0x6aa21c, 1) |  | (ram, 0x6aa21c, 1), (register, 0x100, 1) | inferred |
| 54 | 0x6aa218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x6aa218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x6aa224 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x6aa228 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x6aa228 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x6aa22c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x6aa22c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x6aa234 | (unique, 0x2b00, 1) = float_less((const, 0x44c80000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x44c80000, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x6aa234 | if ((unique, 0x2b00, 1)) goto (ram, 0x6aa244, 1) |  | (ram, 0x6aa244, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x6aa240 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6aa240 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x6aa258 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x6aa25c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 67 | 0x6aa260 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 68 | 0x6aa264 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 69 | 0x6aa28c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 70 | 0x6aa28c | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5000, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5000, 4), (const, 0xee, 4) | inferred |
| 71 | 0x6aa28c | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5020, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5020, 4), (const, 0xee, 4) | inferred |
| 72 | 0x6aa28c | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5040, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5040, 4), (const, 0xee, 4) | inferred |
| 73 | 0x6aa29c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x6aa29c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa1c0\n0x6aa1d8"]
    BB1["Block 1\n0x6aa1d8\n0x6aa1d8"]
    BB2["Block 2\n0x6aa1d8\n0x6aa1f0"]
    BB3["Block 3\n0x6aa1f4\n0x6aa20c"]
    BB4["Block 4\n0x6aa210\n0x6aa218"]
    BB5["Block 5\n0x6aa21c\n0x6aa234"]
    BB6["Block 6\n0x6aa244\n0x6aa29c"]
    BB7["Block 7\n0x6aa238\n0x6aa240"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa1c0 | 0x6aa1d8 | 0 | 2 |
| 1 | 0x6aa1d8 | 0x6aa1d8 | 1 | 1 |
| 2 | 0x6aa1d8 | 0x6aa1f0 | 2 | 2 |
| 3 | 0x6aa1f4 | 0x6aa20c | 1 | 2 |
| 4 | 0x6aa210 | 0x6aa218 | 1 | 0 |
| 5 | 0x6aa21c | 0x6aa234 | 2 | 2 |
| 6 | 0x6aa244 | 0x6aa29c | 1 | 0 |
| 7 | 0x6aa238 | 0x6aa240 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa1c0\n0x6aa1f3"]
    BB1["Block 1\n0x6aa1f4\n0x6aa20f"]
    BB2["Block 2\n0x6aa210\n0x6aa21b"]
    BB3["Block 3\n0x6aa21c\n0x6aa237"]
    BB4["Block 4\n0x6aa238\n0x6aa243"]
    BB5["Block 5\n0x6aa244\n0x6aa29f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa1c0 | 0x6aa1f3 | 13 |
| 1 | 0x6aa1f4 | 0x6aa20f | 7 |
| 2 | 0x6aa210 | 0x6aa21b | 3 |
| 3 | 0x6aa21c | 0x6aa237 | 7 |
| 4 | 0x6aa238 | 0x6aa243 | 3 |
| 5 | 0x6aa244 | 0x6aa29f | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | ped | CPed * |
| parameter | bUseDirectionTest | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedTargetPoint["CanPedTargetPoint"]
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CanPedTargetPoint -->|"call"| GetIsLineOfSightClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6aa28c` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d380` | — | — | INDIRECTION | No | Yes |
| `0x8e4378` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

