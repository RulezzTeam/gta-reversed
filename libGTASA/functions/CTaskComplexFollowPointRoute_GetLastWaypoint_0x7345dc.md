# Function: `GetLastWaypoint`

> **Qualified Name:** `CTaskComplexFollowPointRoute::GetLastWaypoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7345dc` |
| **Signature** | `CVector GetLastWaypoint(CTaskComplexFollowPointRoute * this, CPed * ped)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7345dc` .. `0x734663` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1829
DWARF DIE: fbd12a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetLastWaypoint(CTaskComplexFollowPointRoute * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7345dc
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CVector GetLastWaypoint(CTaskComplexFollowPointRoute * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: typedef RwReal float | typedef RwReal float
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
/* TaskGoTo.cpp:1829
   DWARF DIE: fbd12a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetLastWaypoint(CTaskComplexFollowPointRoute * this, CPed *
   ped) */

CVector __thiscall
CTaskComplexFollowPointRoute::GetLastWaypoint(CTaskComplexFollowPointRoute *this,CPed *ped)

{
  RwV3d *pRVar1;
  RwV3d *pRVar2;
  int iVar3;
  CSimpleTransform *pCVar4;
  CMatrix *pCVar5;
  CPointRoute *pCVar6;
  RwReal RVar7;
  RwReal RVar8;
  RwReal RVar9;
  CVector CVar10;
  
  pCVar6 = this->m_pRoute;
  iVar3 = pCVar6->m_iRouteSize + -1;
  if (iVar3 == 0) {
LAB_00734628:
    pCVar4 = (CSimpleTransform *)pCVar6->m_routePoints;
    pRVar1 = &pCVar6->m_routePoints[0].super_RwV3d;
    pRVar2 = &pCVar6->m_routePoints[0].super_RwV3d;
  }
  else {
    RVar9 = 0.0;
    RVar8 = 0.0;
    RVar7 = 0.0;
    if (3 < (uint)this->m_iMode) goto LAB_00734640;
    if (this->m_iProgress != 0) {
      iVar3 = this->m_iProgress + -1;
LAB_00734620:
      pCVar6 = (CPointRoute *)&pCVar6->m_routePoints[(long)iVar3 + -1].super_RwV3d.z;
      goto LAB_00734628;
    }
    if (0 < this->m_iRouteTraversals) goto LAB_00734620;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar5->tx;
    }
    pRVar1 = &(pCVar4->m_translate).super_RwV3d;
    pRVar2 = &(pCVar4->m_translate).super_RwV3d;
  }
  RVar7 = (pCVar4->m_translate).super_RwV3d.x;
  RVar8 = pRVar1->y;
  RVar9 = pRVar2->z;
LAB_00734640:
  CVar10.super_RwV3d.y = RVar8;
  CVar10.super_RwV3d.x = RVar7;
  CVar10.super_RwV3d.z = RVar9;
  return (CVector)CVar10.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7345dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7345dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7345e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 3 | `0x7345e0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7345e4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x7345e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7345e8` | **CBRANCH** | `` | `(ram, 0x734628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7345ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7345ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7345f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7345f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7345f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x734600` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x10000193, 4)` | Unsigned integer less-than (<) |
| 13 | `0x734600` | **CBRANCH** | `` | `(ram, 0x734640, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x734600` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x734604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x734604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x734608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x734608` | **CBRANCH** | `` | `(ram, 0x734614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73460c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x734610` | **BRANCH** | `` | `(ram, 0x734620, 1)` | Unconditional jump to target address |
| 21 | `0x734614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x734614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73461c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 24 | `0x73461c` | **CBRANCH** | `` | `(ram, 0x734644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x734620` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x7a800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x734624` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x734624` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x734624` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 29 | `0x734624` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000005b, 8), (unique, 0x100000f3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x734624` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x734624` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x734624` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 33 | `0x734628` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x734628` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x734628` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 36 | `0x73462c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73462c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73462c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x734630` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x734630` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x734630` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x734634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 43 | `0x734634` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x734634` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x734634` | **MULTIEQUAL** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000073, 8), (unique, 0x100000c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x734634` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000083, 8), (unique, 0x100000d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x734634` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x734634` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x734638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 50 | `0x73463c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 51 | `0x734640` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d7, 12)` | Return from current function |
| 52 | `0x734640` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 53 | `0x734640` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 54 | `0x734640` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x734640` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x734640` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x734640` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 58 | `0x734640` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 59 | `0x734640` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x734640` | **CAST** | `(unique, 0x100001d7, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 61 | `0x734644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x734644` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x734644` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x734644` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x734644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x734648` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x734648` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x734648` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x734648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73464c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x734650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x734654` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x734654` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000183, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x734654` | **COPY** | `(unique, 0x10000183, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x734654` | **COPY** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000197, 8)` | Direct copy/assignment of a value |
| 76 | `0x734654` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x734658` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x734658` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x73465c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73465c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x734660` | **BRANCH** | `` | `(ram, 0x734634, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 352 | 356 | 4 |
| pRVar1 | (unique, 0x10000073, 8) | ? | — | 375 | 406 | 31 |
| pRVar1 | (unique, 0x100000c3, 8) | ? | — | 375 | 402 | 27 |
| pRVar1 | (unique, 0x100000e3, 8) | ? | — | 375 | 387 | 12 |
| pRVar2 | (unique, 0x10000083, 8) | ? | — | 376 | 407 | 31 |
| pRVar2 | (unique, 0x100000d3, 8) | ? | — | 376 | 403 | 27 |
| pRVar2 | (unique, 0x100000eb, 8) | ? | — | 376 | 388 | 12 |
| ped | (register, 0x4008, 8) | ? | — | 366 | 368 | 2 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 56 | 339 | 283 |
| iVar3 | (unique, 0x7a800, 4) | ? | — | 8 | 339 | 331 |
| iVar3 | (register, 0x4040, 4) | ? | — | 62 | 339 | 277 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 271 | 405 | 134 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 212 | 373 | 161 |
| pCVar4 | (unique, 0x10000183, 8) | ? | — | 212 | 398 | 186 |
| pCVar4 | (unique, 0x1000018b, 8) | ? | — | 212 | 399 | 187 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 271 | 365 | 94 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 123 | 370 | 247 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 289 | 363 | 74 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 1 | 358 | 357 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 289 | 404 | 115 |
| RVar7 | (register, 0x5000, 4) | ? | — | 291 | 397 | 106 |
| RVar7 | (register, 0x5000, 4) | ? | — | 33 | 291 | 258 |
| RVar7 | (register, 0x5000, 4) | ? | — | 88 | 291 | 203 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 167 | 409 | 242 |
| RVar8 | (register, 0x5020, 4) | ? | — | 306 | 396 | 90 |
| RVar8 | (register, 0x5020, 4) | ? | — | 27 | 306 | 279 |
| RVar8 | (register, 0x5020, 4) | ? | — | 94 | 306 | 212 |
| RVar9 | (register, 0x5040, 4) | ? | — | 321 | 395 | 74 |
| RVar9 | (register, 0x5040, 4) | ? | — | 21 | 321 | 300 |
| RVar9 | (register, 0x5040, 4) | ? | — | 100 | 321 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x100000e3, 8) | 0x734634 | PTRSUB@0x73462c |
| pRVar2 | (unique, 0x100000eb, 8) | 0x734634 | PTRSUB@0x734630 |
| iVar3 | (register, 0x4040, 4) | 0x734620 | INT_SEXT@0x734624 |
| pCVar4 | (unique, 0x3b500, 8) | 0x734654 | PTRSUB@0x734658, PTRSUB@0x73465c, MULTIEQUAL@0x734634 |
| pCVar4 | (register, 0x4040, 8) | 0x734634 | PTRSUB@0x734634 |
| pCVar6 | (register, 0x4050, 8) | 0x734628 | PTRSUB@0x734628, PTRSUB@0x73462c, PTRSUB@0x734630 |
| RVar7 | (register, 0x5000, 4) | 0x734640 | COPY@0x734640 |
| RVar8 | (register, 0x5020, 4) | 0x734640 | COPY@0x734640 |
| RVar9 | (register, 0x5040, 4) | 0x734640 | COPY@0x734640 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 70

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7345dc | — |
| block_1 | BlockNode | B1 | 0x7345ec | — |
| block_2 | BlockNode | B2 | 0x734604 | — |
| block_3 | BlockNode | B3 | 0x734614 | — |
| block_4 | BlockNode | B4 | 0x734644 | — |
| block_5 | BlockNode | B5 | 0x734654 | — |
| block_6 | BlockNode | B6 | 0x734654 | — |
| block_7 | BlockNode | B7 | 0x73460c | — |
| block_8 | BlockNode | B8 | 0x734620 | — |
| block_9 | BlockNode | B9 | 0x734628 | — |
| block_10 | BlockNode | B10 | 0x734634 | — |
| block_11 | BlockNode | B11 | 0x734640 | — |
| stmt_0 | StmtNode | load | 0x7345dc | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7345dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7345e0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7345e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7345e4 | 4 |
| expr_9 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7345e4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7345e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x734628, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7345ec | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7345ec | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7345f0 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7345f4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7345f8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x734600 | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x10000193, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x734600 | 13 |
| expr_27 | ExprNode | None (ram, 0x734640, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x734600 | 14 |
| expr_29 | ExprNode | (unique, 0x10000193, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x734604 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734604 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x734608 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x734608 | 18 |
| expr_37 | ExprNode | None (ram, 0x734614, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x73460c | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x734610 | 20 |
| expr_41 | ExprNode | None (ram, 0x734620, 1) | — | — |
| stmt_42 | StmtNode | load | 0x734614 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x734614 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73461c | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x73461c | 24 |
| expr_49 | ExprNode | None (ram, 0x734644, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x734620 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x7a800, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x734624 | 26 |
| expr_53 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x734624 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x734624 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x734624 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000005b, 8), (unique, 0x100000f3, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x734624 | 30 |
| expr_61 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x734624 | 31 |
| expr_63 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x734624 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x100001af, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x734628 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x734628 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x734628 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73462c | 36 |
| expr_73 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73462c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73462c | 38 |
| expr_77 | ExprNode | (unique, 0x10000073, 8) (unique, 0x100001bf, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x734630 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x734630 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x734630 | 41 |
| expr_83 | ExprNode | (unique, 0x10000083, 8) (unique, 0x100001c7, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x734634 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x734634 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x734634 | 44 |
| expr_89 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x734634 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000073, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x734634 | 46 |
| expr_93 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000083, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x734634 | 47 |
| expr_95 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x734634 | 48 |
| expr_97 | ExprNode | (unique, 0x10000093, 8) (unique, 0x100001cf, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x734638 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x73463c | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | return | 0x734640 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x100001d7, 12) | — | — |
| stmt_104 | StmtNode | assignment | 0x734640 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x734640 | 53 |
| expr_107 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x734640 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x734640 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x734640 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x734640 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x734640 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x734640 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x734640 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d7, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_122 | StmtNode | load | 0x734644 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x734644 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x734644 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x734644 | 64 |
| expr_129 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x734644 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x734648 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x734648 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x734648 | 68 |
| expr_137 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x734648 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73464c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x734650 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x734654 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x734654 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x734654 | 74 |
| expr_149 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x734654 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000197, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x734654 | 76 |
| expr_153 | ExprNode | (unique, 0x10000197, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x734658 | 77 |
| expr_155 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x734658 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000019f, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73465c | 79 |
| expr_159 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73465c | 80 |
| expr_161 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100001a7, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x734660 | 81 |
| expr_163 | ExprNode | None (ram, 0x734634, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7345dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7345dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7345e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 3 | 0x7345e0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7345e4 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 5 | 0x7345e4 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7345e8 | if ((register, 0x108, 1)) goto (ram, 0x734628, 1) |  | (ram, 0x734628, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7345ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7345ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7345f0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x7345f4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7345f8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x734600 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x10000193, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x10000193, 4) | inferred |
| 13 | 0x734600 | if ((unique, 0x1d00, 1)) goto (ram, 0x734640, 1) |  | (ram, 0x734640, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x734600 | (unique, 0x10000193, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000193, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x734604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x734604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x734608 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x734608 | if ((unique, 0x31500, 1)) goto (ram, 0x734614, 1) |  | (ram, 0x734614, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x73460c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 20 | 0x734610 | branch((ram, 0x734620, 1)) |  | (ram, 0x734620, 1) | inferred |
| 21 | 0x734614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x734614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x73461c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x73461c | if ((unique, 0x2400, 1)) goto (ram, 0x734644, 1) |  | (ram, 0x734644, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x734620 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x7a800, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x7a800, 4) | inferred |
| 26 | 0x734624 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 27 | 0x734624 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000005b, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 28 | 0x734624 | (unique, 0x100000f3, 8) = (unique, 0x6db00, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000f3, 8) | (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | exact |
| 29 | 0x734624 | (unique, 0x100000fb, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0x100000f3, 8), (const, 0xc, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000005b, 8), (unique, 0x100000f3, 8), (const, 0xc, 8) | inferred |
| 30 | 0x734624 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 31 | 0x734624 | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 32 | 0x734624 | (register, 0x4050, 8) = cast((unique, 0x100001af, 8)) | (register, 0x4050, 8) | (unique, 0x100001af, 8) | inferred |
| 33 | 0x734628 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 34 | 0x734628 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001b7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 35 | 0x734628 | (unique, 0x23700, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8) | inferred |
| 36 | 0x73462c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001bf, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 37 | 0x73462c | (register, 0x4048, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 38 | 0x73462c | (unique, 0x10000073, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 4)) | (unique, 0x10000073, 8) | (unique, 0x100001bf, 8), (const, 0x0, 4) | inferred |
| 39 | 0x734630 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001c7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 40 | 0x734630 | (register, 0x4050, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x734630 | (unique, 0x10000083, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 4)) | (unique, 0x10000083, 8) | (unique, 0x100001c7, 8), (const, 0x0, 4) | inferred |
| 42 | 0x734634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 43 | 0x734634 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 44 | 0x734634 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x734634 | (unique, 0x100000e3, 8) = phi((unique, 0x10000073, 8), (unique, 0x100000c3, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000073, 8), (unique, 0x100000c3, 8) | inferred |
| 46 | 0x734634 | (unique, 0x100000eb, 8) = phi((unique, 0x10000083, 8), (unique, 0x100000d3, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000083, 8), (unique, 0x100000d3, 8) | inferred |
| 47 | 0x734634 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 48 | 0x734634 | (unique, 0x10000093, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 4)) | (unique, 0x10000093, 8) | (unique, 0x100001cf, 8), (const, 0x0, 4) | inferred |
| 49 | 0x734638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 50 | 0x73463c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 51 | 0x734640 | return (unique, 0x100001d7, 12) |  | (const, 0x0, 8), (unique, 0x100001d7, 12) | inferred |
| 52 | 0x734640 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 53 | 0x734640 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x734640 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x734640 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x734640 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x734640 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 58 | 0x734640 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 59 | 0x734640 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x734640 | (unique, 0x100001d7, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001d7, 12) | (VARIABLE, 0x0, 12) | inferred |
| 61 | 0x734644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x734644 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x734644 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 64 | 0x734644 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x734644 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x18, 8) | inferred |
| 66 | 0x734648 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x734648 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 68 | 0x734648 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x734648 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 70 | 0x73464c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 71 | 0x734650 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x734654 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x734654 | (unique, 0x3b500, 8) = phi((unique, 0x10000183, 8), (unique, 0x1000018b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | inferred |
| 74 | 0x734654 | (unique, 0x10000183, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000183, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x734654 | (unique, 0x1000018b, 8) = copy((unique, 0x10000197, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000197, 8) | inferred |
| 76 | 0x734654 | (unique, 0x10000197, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000197, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x734658 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x734658 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 4)) | (unique, 0x100000c3, 8) | (unique, 0x1000019f, 8), (const, 0x0, 4) | inferred |
| 79 | 0x73465c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73465c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 4)) | (unique, 0x100000d3, 8) | (unique, 0x100001a7, 8), (const, 0x0, 4) | inferred |
| 81 | 0x734660 | branch((ram, 0x734634, 1)) |  | (ram, 0x734634, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7345dc\n0x7345e8"]
    BB1["Block 1\n0x7345ec\n0x734600"]
    BB2["Block 2\n0x734604\n0x734608"]
    BB3["Block 3\n0x734614\n0x73461c"]
    BB4["Block 4\n0x734644\n0x734654"]
    BB5["Block 5\n0x734654\n0x734654"]
    BB6["Block 6\n0x734654\n0x734660"]
    BB7["Block 7\n0x73460c\n0x734610"]
    BB8["Block 8\n0x734620\n0x734624"]
    BB9["Block 9\n0x734628\n0x734630"]
    BB10["Block 10\n0x734634\n0x73463c"]
    BB11["Block 11\n0x734640\n0x734640"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7345dc | 0x7345e8 | 0 | 2 |
| 1 | 0x7345ec | 0x734600 | 1 | 2 |
| 2 | 0x734604 | 0x734608 | 1 | 2 |
| 3 | 0x734614 | 0x73461c | 1 | 2 |
| 4 | 0x734644 | 0x734654 | 1 | 2 |
| 5 | 0x734654 | 0x734654 | 1 | 1 |
| 6 | 0x734654 | 0x734660 | 2 | 1 |
| 7 | 0x73460c | 0x734610 | 1 | 1 |
| 8 | 0x734620 | 0x734624 | 2 | 1 |
| 9 | 0x734628 | 0x734630 | 2 | 1 |
| 10 | 0x734634 | 0x73463c | 2 | 1 |
| 11 | 0x734640 | 0x734640 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7345dc\n0x7345eb"]
    BB1["Block 1\n0x7345ec\n0x734603"]
    BB2["Block 2\n0x734604\n0x73460b"]
    BB3["Block 3\n0x73460c\n0x734613"]
    BB4["Block 4\n0x734614\n0x73461f"]
    BB5["Block 5\n0x734620\n0x734627"]
    BB6["Block 6\n0x734628\n0x734633"]
    BB7["Block 7\n0x734634\n0x73463f"]
    BB8["Block 8\n0x734640\n0x734643"]
    BB9["Block 9\n0x734644\n0x734663"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7345dc | 0x7345eb | 4 |
| 1 | 0x7345ec | 0x734603 | 6 |
| 2 | 0x734604 | 0x73460b | 2 |
| 3 | 0x73460c | 0x734613 | 2 |
| 4 | 0x734614 | 0x73461f | 3 |
| 5 | 0x734620 | 0x734627 | 2 |
| 6 | 0x734628 | 0x734633 | 3 |
| 7 | 0x734634 | 0x73463f | 3 |
| 8 | 0x734640 | 0x734643 | 1 |
| 9 | 0x734644 | 0x734663 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d7 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829a8` | — | — | INDIRECTION | No | Yes |
| `0x8fa398` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
