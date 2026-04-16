# Function: `ComputeEvasiveStepMoveDir`

> **Qualified Name:** `CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c4c8` |
| **Signature** | `CVector ComputeEvasiveStepMoveDir(CPed * ped, CVehicle * pVehicle)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x71c4c8` .. `0x71c553` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:714
DWARF DIE: f51a20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c4c8
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: CVector ComputeEvasiveStepMoveDir(CPed * ped, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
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
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:714
   DWARF DIE: f51a20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVector CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir(CPed *ped,CVehicle *pVehicle)

{
  int iVar1;
  CMatrix *pCVar2;
  float extraout_s0;
  float fVar3;
  float in_s1;
  float in_s2;
  CVector CVar4;
  
                    /* Unresolved local var: int iVehicleHitSide@[???]
                       Unresolved local var: CVector vecMoveDirn@[???] */
  iVar1 = CPedGeometryAnalyser::ComputeEntityHitSide(ped,(CEntity *)pVehicle);
  fVar3 = extraout_s0;
  switch(iVar1) {
  case 0:
    pCVar2 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = pCVar2->xy;
    in_s1 = pCVar2->yy;
    in_s2 = pCVar2->zy;
    break;
  case 1:
    pCVar2 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = pCVar2->xx;
    in_s1 = pCVar2->yx;
    in_s2 = pCVar2->zx;
    goto LAB_0071c52c;
  case 2:
    pCVar2 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = pCVar2->xy;
    in_s1 = pCVar2->yy;
    in_s2 = pCVar2->zy;
LAB_0071c52c:
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar3 = -fVar3;
    in_s1 = -in_s1;
    in_s2 = -in_s2;
    break;
  case 3:
    pCVar2 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = pCVar2->xx;
    in_s1 = pCVar2->yx;
    in_s2 = pCVar2->zx;
  }
  CVar4.super_RwV3d.y = in_s1;
  CVar4.super_RwV3d.x = fVar3;
  CVar4.super_RwV3d.z = in_s2;
  return (CVector)CVar4.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x4000, 8), (unique, 0x10000161, 8)` | Direct function call |
| 1 | `0x71c4d8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x71c4d8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x71c4d8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x71c4d8` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x71c4f8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x71c4f8` | **COPY** | `(unique, 0x1000015d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x71c4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x71c4fc` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71c4fc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71c4fc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71c4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71c500` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x71c500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x71c500` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71c500` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71c504` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x71c504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71c508` | **BRANCH** | `` | `(ram, 0x71c548, 1)` | Unconditional jump to target address |
| 19 | `0x71c510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71c510` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71c510` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71c510` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71c510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71c514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 25 | `0x71c514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x71c514` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71c514` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71c518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x71c518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71c51c` | **BRANCH** | `` | `(ram, 0x71c52c, 1)` | Unconditional jump to target address |
| 31 | `0x71c520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x71c520` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71c520` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71c520` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71c520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71c524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x71c524` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x71c524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71c524` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71c528` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x71c528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71c52c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 43 | `0x71c52c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x71c52c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x71c52c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x71c530` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 47 | `0x71c534` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 48 | `0x71c538` | **BRANCH** | `` | `(ram, 0x71c548, 1)` | Unconditional jump to target address |
| 49 | `0x71c53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x71c53c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71c53c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71c53c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71c53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71c540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 55 | `0x71c540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x71c540` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71c540` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71c544` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x71c544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71c548` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x71c548` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x71c548` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x71c550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000169, 12)` | Return from current function |
| 64 | `0x71c550` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 65 | `0x71c550` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 66 | `0x71c550` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 67 | `0x71c550` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 68 | `0x71c550` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 69 | `0x71c550` | **CAST** | `(unique, 0x10000169, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s2 | (register, 0x5040, 4) | ? | — | 252 | 312 | 60 |
| in_s2 | (register, 0x5040, 4) | ? | — | 83 | 252 | 169 |
| in_s2 | (register, 0x5040, 4) | ? | — | 118 | 252 | 134 |
| in_s2 | (register, 0x5040, 4) | ? | — | 160 | 252 | 92 |
| in_s2 | (register, 0x5040, 4) | ? | — | 251 | 252 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 251 | 251 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 118 | 253 | 135 |
| in_s2 | (register, 0x5040, 4) | ? | — | 103 | 253 | 150 |
| in_s2 | (register, 0x5040, 4) | ? | — | 139 | 253 | 114 |
| in_s1 | (register, 0x5020, 4) | ? | — | 237 | 313 | 76 |
| in_s1 | (register, 0x5020, 4) | ? | — | 77 | 237 | 160 |
| in_s1 | (register, 0x5020, 4) | ? | — | 113 | 237 | 124 |
| in_s1 | (register, 0x5020, 4) | ? | — | 154 | 237 | 83 |
| in_s1 | (register, 0x5020, 4) | ? | — | 236 | 237 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 236 | 236 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 113 | 238 | 125 |
| in_s1 | (register, 0x5020, 4) | ? | — | 97 | 238 | 141 |
| in_s1 | (register, 0x5020, 4) | ? | — | 133 | 238 | 105 |
| pVehicle | (register, 0x4008, 8) | ? | — | 272 | 316 | 44 |
| ped | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 18 | 55 | 37 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 169 | 317 | 148 |
| fVar3 | (unique, 0x1000015d, 4) | ? | — | 222 | 315 | 93 |
| fVar3 | (register, 0x5000, 4) | ? | — | 222 | 314 | 92 |
| fVar3 | (register, 0x5000, 4) | ? | — | 71 | 222 | 151 |
| fVar3 | (register, 0x5000, 4) | ? | — | 108 | 222 | 114 |
| fVar3 | (register, 0x5000, 4) | ? | — | 148 | 222 | 74 |
| fVar3 | (register, 0x5000, 4) | ? | — | 108 | 223 | 115 |
| fVar3 | (register, 0x5000, 4) | ? | — | 91 | 223 | 132 |
| fVar3 | (register, 0x5000, 4) | ? | — | 127 | 223 | 96 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 221 | 315 | 94 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 69 | 291 | 222 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 89 | 286 | 197 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 125 | 281 | 156 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 146 | 276 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s2 | (register, 0x5040, 4) | 0x71c548 | COPY@0x71c550 |
| in_s2 | (register, 0x5040, 4) | 0x71c52c | FLOAT_NEG@0x71c534 |
| in_s1 | (register, 0x5020, 4) | 0x71c548 | COPY@0x71c550 |
| in_s1 | (register, 0x5020, 4) | 0x71c52c | FLOAT_NEG@0x71c530 |
| fVar3 | (register, 0x5000, 4) | 0x71c548 | COPY@0x71c550 |
| fVar3 | (register, 0x5000, 4) | 0x71c52c | FLOAT_NEG@0x71c52c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 78

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c4c8 | — |
| block_1 | BlockNode | B1 | 0x71c53c | — |
| block_2 | BlockNode | B2 | 0x71c520 | — |
| block_3 | BlockNode | B3 | 0x71c510 | — |
| block_4 | BlockNode | B4 | 0x71c52c | — |
| block_5 | BlockNode | B5 | 0x71c4fc | — |
| block_6 | BlockNode | B6 | 0x71c548 | — |
| stmt_0 | StmtNode | call | 0x71c4d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328d60, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x71c4d8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c4d8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x71c4d8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x71c4d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x71c4f8 | 5 |
| expr_11 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c4f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015d, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x71c4fc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c4fc | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71c4fc | 9 |
| expr_19 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71c4fc | 10 |
| expr_21 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c4fc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71c500 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71c500 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71c500 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71c500 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71c504 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c504 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x71c508 | 18 |
| expr_37 | ExprNode | None (ram, 0x71c548, 1) | — | — |
| stmt_38 | StmtNode | load | 0x71c510 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71c510 | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71c510 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71c510 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71c510 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x71c514 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_50 | StmtNode | load | 0x71c514 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71c514 | 26 |
| expr_53 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71c514 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x71c518 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71c518 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x71c51c | 30 |
| expr_61 | ExprNode | None (ram, 0x71c52c, 1) | — | — |
| stmt_62 | StmtNode | load | 0x71c520 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71c520 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71c520 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71c520 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71c520 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x71c524 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x71c524 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71c524 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71c524 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71c528 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71c528 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71c52c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x71c52c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71c52c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x71c52c | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x71c530 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x71c534 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x71c538 | 48 |
| expr_97 | ExprNode | None (ram, 0x71c548, 1) | — | — |
| stmt_98 | StmtNode | load | 0x71c53c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71c53c | 50 |
| expr_101 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71c53c | 51 |
| expr_103 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71c53c | 52 |
| expr_105 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71c53c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71c540 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_110 | StmtNode | load | 0x71c540 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71c540 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71c540 | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x71c544 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71c544 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71c548 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x71c548 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x71c548 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_126 | StmtNode | return | 0x71c550 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (unique, 0x10000169, 12) | — | — |
| stmt_128 | StmtNode | assignment | 0x71c550 | 64 |
| expr_129 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71c550 | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71c550 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x71c550 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x71c550 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71c550 | 69 |
| expr_139 | ExprNode | (unique, 0x10000169, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c4d8 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x4000, 8), (unique, 0x10000161, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x4000, 8), (unique, 0x10000161, 8) | inferred |
| 1 | 0x71c4d8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x12, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x12, 4) | inferred |
| 2 | 0x71c4d8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x12, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x12, 4) | inferred |
| 3 | 0x71c4d8 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x12, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x12, 4) | inferred |
| 4 | 0x71c4d8 | (unique, 0x10000161, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x71c4f8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 6 | 0x71c4f8 | (unique, 0x1000015d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000015d, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x71c4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x71c4fc | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71c4fc | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71c4fc | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71c4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x18, 8) | inferred |
| 12 | 0x71c500 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x71c500 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x71c500 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 15 | 0x71c500 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 16 | 0x71c504 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x71c504 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 18 | 0x71c508 | branch((ram, 0x71c548, 1)) |  | (ram, 0x71c548, 1) | inferred |
| 19 | 0x71c510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71c510 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71c510 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71c510 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71c510 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 24 | 0x71c514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 25 | 0x71c514 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x71c514 | (unique, 0x10000055, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71c514 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x71c518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x71c518 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x71c51c | branch((ram, 0x71c52c, 1)) |  | (ram, 0x71c52c, 1) | inferred |
| 31 | 0x71c520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x71c520 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71c520 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71c520 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71c520 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x18, 8) | inferred |
| 36 | 0x71c524 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x71c524 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x71c524 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 39 | 0x71c524 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 40 | 0x71c528 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x71c528 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 42 | 0x71c52c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x71c52c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x71c52c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x71c52c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x71c530 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x71c534 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x71c538 | branch((ram, 0x71c548, 1)) |  | (ram, 0x71c548, 1) | inferred |
| 49 | 0x71c53c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x71c53c | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71c53c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 52 | 0x71c53c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71c53c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x18, 8) | inferred |
| 54 | 0x71c540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 55 | 0x71c540 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x71c540 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71c540 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 58 | 0x71c544 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x71c544 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x71c548 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x1000015d, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 61 | 0x71c548 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 62 | 0x71c548 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 63 | 0x71c550 | return (unique, 0x10000169, 12) |  | (const, 0x0, 8), (unique, 0x10000169, 12) | inferred |
| 64 | 0x71c550 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 65 | 0x71c550 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x71c550 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 67 | 0x71c550 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x71c550 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x71c550 | (unique, 0x10000169, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000169, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71c4c8\n0x71c4f8"]
    BB1["Block 1\n0x71c53c\n0x71c544"]
    BB2["Block 2\n0x71c520\n0x71c528"]
    BB3["Block 3\n0x71c510\n0x71c51c"]
    BB4["Block 4\n0x71c52c\n0x71c538"]
    BB5["Block 5\n0x71c4fc\n0x71c508"]
    BB6["Block 6\n0x71c548\n0x71c550"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB6
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c4c8 | 0x71c4f8 | 0 | 5 |
| 1 | 0x71c53c | 0x71c544 | 1 | 1 |
| 2 | 0x71c520 | 0x71c528 | 1 | 1 |
| 3 | 0x71c510 | 0x71c51c | 1 | 1 |
| 4 | 0x71c52c | 0x71c538 | 2 | 1 |
| 5 | 0x71c4fc | 0x71c508 | 1 | 1 |
| 6 | 0x71c548 | 0x71c550 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x71c4c8\n0x71c4e3"]
    BB1["Block 1\n0x71c4e4\n0x71c4f7"]
    BB2["Block 2\n0x71c4f8\n0x71c4fb"]
    BB3["Block 3\n0x71c4fc\n0x71c50b"]
    BB4["Block 4\n0x71c50c\n0x71c50f"]
    BB5["Block 5\n0x71c510\n0x71c51f"]
    BB6["Block 6\n0x71c520\n0x71c52b"]
    BB7["Block 7\n0x71c52c\n0x71c53b"]
    BB8["Block 8\n0x71c53c\n0x71c547"]
    BB9["Block 9\n0x71c548\n0x71c553"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c4c8 | 0x71c4e3 | 7 |
| 1 | 0x71c4e4 | 0x71c4f7 | 5 |
| 2 | 0x71c4f8 | 0x71c4fb | 1 |
| 3 | 0x71c4fc | 0x71c50b | 4 |
| 4 | 0x71c50c | 0x71c50f | 1 |
| 5 | 0x71c510 | 0x71c51f | 4 |
| 6 | 0x71c520 | 0x71c52b | 3 |
| 7 | 0x71c52c | 0x71c53b | 4 |
| 8 | 0x71c53c | 0x71c547 | 3 |
| 9 | 0x71c548 | 0x71c553 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 5, 3, 2, 1, 6 | out_edges=5 |
| indirect_branch | 0 | 0x71c4f8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328d60, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000169 |

## Call Graph

```mermaid
flowchart LR
    ComputeEvasiveStepMoveDir["ComputeEvasiveStepMoveDir"]
    ComputeEvasiveStepMoveDir_caller["ComputeEvasiveStepMoveDir"]
    ComputeEvasiveStepMoveDir_caller --> ComputeEvasiveStepMoveDir
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeEvasiveStepMoveDir -->|"call"| ComputeEntityHitSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEvasiveStepMoveDir` | `CTaskComplexHitPedWithCar` | `0x32c830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x71c4d8` | No | Yes | ComputeEntityHitSide |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474c8` | — | — | DATA | No | Yes |
| `0x32c83c` | CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir | CTaskComplexHitPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x881a30` | — | — | INDIRECTION | No | Yes |
| `0x8f63c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
