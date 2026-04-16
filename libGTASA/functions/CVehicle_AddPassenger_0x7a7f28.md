# Function: `AddPassenger`

> **Qualified Name:** `CVehicle::AddPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7f28` |
| **Signature** | `bool AddPassenger(CVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x7a7f28` .. `0x7a801f` |

## Function Metadata

**Comment:**

Vehicle.cpp:2432
DWARF DIE: 11c03c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AddPassenger(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a7f28
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool AddPassenger(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: float | float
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
/* Vehicle.cpp:2432
   DWARF DIE: 11c03c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AddPassenger(CVehicle * this, CPed * pPed) */

bool __thiscall CVehicle::AddPassenger(CVehicle *this,CPed *pPed)

{
  CPed **ppAddress;
  CMatrix *pCVar1;
  long lVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector vecForce;
  CVector vecOffset;
  
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  fVar4 = (pPed->super_CPhysical).m_fMass;
  if (this->m_baseVehicleType == 9) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar4 = fVar4 * -0.02;
    fVar5 = fVar4 * pCVar1->xz;
    fVar6 = fVar4 * pCVar1->yz;
    fVar4 = fVar4 * pCVar1->zz;
    fVar7 = pCVar1->xy * -0.1;
    fVar8 = pCVar1->yy * -0.1;
    fVar9 = pCVar1->zy * -0.1;
  }
  else {
    pCVar1 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar4 = fVar4 * -0.2;
                    /* Begin: inline void ApplyTurnForce(CPhysical * this, float xd, float yd, float
                       zd, float xo, float yo, float zo) */
    fVar5 = 0.0;
    fVar7 = pCVar1->tx - pCVar3->tx;
    fVar8 = pCVar1->ty - pCVar3->ty;
    fVar6 = 0.0;
    fVar9 = 0.0;
  }
  vecForce.super_RwV3d.y = fVar6;
  vecForce.super_RwV3d.x = fVar5;
  vecForce.super_RwV3d.z = fVar4;
  vecOffset.super_RwV3d.y = fVar8;
  vecOffset.super_RwV3d.x = fVar7;
  vecOffset.super_RwV3d.z = fVar9;
  CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce,vecOffset);
                    /* Begin: lexical_block_7
                       Unresolved local var: int i@[???] */
  if ((ulong)this->m_nMaxPassengers != 0) {
    lVar2 = 0;
    ppAddress = this->pPassengers;
    do {
      if (*ppAddress == (CPed *)0x0) {
        *ppAddress = pPed;
        CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
        this->m_nNumPassengers = this->m_nNumPassengers + '\x01';
        return true;
      }
      lVar2 = lVar2 + 1;
      ppAddress = ppAddress + 1;
    } while (lVar2 < (long)(ulong)this->m_nMaxPassengers);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7a7f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a7f40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7a7f40` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a7f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a7f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 6 | `0x7a7f48` | **CBRANCH** | `` | `(ram, 0x7a7f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a7f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7a7f4c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a7f4c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a7f4c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a7f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a7f60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x7a7f60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x7a7f60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a7f60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a7f64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7a7f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a7f68` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x7a7f68` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x7a7f68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a7f68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a7f6c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7a7f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a7f70` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 25 | `0x7a7f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x7a7f78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 27 | `0x7a7f7c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 28 | `0x7a7f80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 29 | `0x7a7f84` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 30 | `0x7a7f88` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 31 | `0x7a7f8c` | **BRANCH** | `` | `(ram, 0x7a7fc0, 1)` | Unconditional jump to target address |
| 32 | `0x7a7f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7a7f90` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a7f90` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a7f90` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a7f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a7f94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7a7f94` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a7f94` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a7f94` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a7f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a7fa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x7a7fa0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x7a7fa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a7fa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a7fa4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 47 | `0x7a7fa4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x7a7fa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a7fa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a7fa8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 51 | `0x7a7fac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7a7fb0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 53 | `0x7a7fb4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 54 | `0x7a7fb8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x7a7fbc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7a7fc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7a7fc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7a7fc0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a7fc0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7a7fc0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7a7fc0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a7fc4` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000017f, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 63 | `0x7a7fc4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 64 | `0x7a7fc4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 65 | `0x7a7fc4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 66 | `0x7a7fc4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 67 | `0x7a7fc4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 68 | `0x7a7fc4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 69 | `0x7a7fc4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 70 | `0x7a7fc4` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 71 | `0x7a7fc4` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 72 | `0x7a7fc4` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 73 | `0x7a7fc4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a7fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x7a7fc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7a7fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a7fcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x7a7fcc` | **CBRANCH** | `` | `(ram, 0x7a7ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7a7fd0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x7a7fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7a7fd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 82 | `0x7a7fd8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7a7fd8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7a7fdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x7a7fdc` | **CBRANCH** | `` | `(ram, 0x7a7ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7a7fe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x7a7fe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7a7fec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000197, 8)` | Signed integer less-than (<) |
| 89 | `0x7a7fec` | **CBRANCH** | `` | `(ram, 0x7a7fd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7a7fec` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 91 | `0x7a7ffc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 92 | `0x7a8000` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000187, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 93 | `0x7a8000` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x7a8000` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x7a8004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x7a8004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a800c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 98 | `0x7a8010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 99 | `0x7a8010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a801c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 101 | `0x7a801c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x7a801c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x7a801c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 635 | 681 | 46 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 213 | 651 | 438 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 43 | 645 | 602 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 153 | 393 | 240 |
| lVar2 | (register, 0x4048, 8) | ? | — | 153 | 393 | 240 |
| lVar2 | (register, 0x4048, 8) | ? | — | 138 | 393 | 255 |
| pPed | (register, 0x4008, 8) | ? | — | 195 | 682 | 487 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 377 | 655 | 278 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 377 | 656 | 279 |
| ppAddress | (register, 0x4008, 8) | ? | — | 147 | 683 | 536 |
| fVar5 | (register, 0x5000, 4) | ? | — | 405 | 677 | 272 |
| fVar5 | (register, 0x5000, 4) | ? | — | 99 | 405 | 306 |
| fVar5 | (register, 0x5000, 4) | ? | — | 253 | 405 | 152 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 132 | 284 | 152 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 215 | 653 | 438 |
| fVar4 | (register, 0x5000, 4) | ? | — | 25 | 247 | 222 |
| fVar4 | (register, 0x5040, 4) | ? | — | 445 | 675 | 230 |
| fVar4 | (register, 0x5040, 4) | ? | — | 109 | 445 | 336 |
| fVar4 | (register, 0x5040, 4) | ? | — | 247 | 445 | 198 |
| fVar4 | (register, 0x5200, 4) | ? | — | 94 | 109 | 15 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 132 | 290 | 158 |
| fVar8 | (register, 0x5080, 4) | ? | — | 485 | 679 | 194 |
| fVar8 | (register, 0x5080, 4) | ? | — | 119 | 485 | 366 |
| fVar8 | (register, 0x5080, 4) | ? | — | 263 | 485 | 222 |
| fVar6 | (register, 0x5020, 4) | ? | — | 425 | 676 | 251 |
| fVar6 | (register, 0x5020, 4) | ? | — | 104 | 425 | 321 |
| fVar6 | (register, 0x5020, 4) | ? | — | 269 | 425 | 156 |
| fVar7 | (register, 0x5060, 4) | ? | — | 465 | 680 | 215 |
| fVar7 | (register, 0x5060, 4) | ? | — | 114 | 465 | 351 |
| fVar7 | (register, 0x5060, 4) | ? | — | 258 | 465 | 207 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 505 | 678 | 173 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 124 | 505 | 381 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 275 | 505 | 230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x7a7fd8 | INT_ADD@0x7a7fe0 |
| ppAddress | (register, 0x4008, 8) | 0x7a7fd8 | LOAD@0x7a7fd8, STORE@0x7a7ffc, CAST@0x7a8000, PTRADD@0x7a7fe8 |
| fVar5 | (register, 0x5000, 4) | 0x7a7fc0 | COPY@0x7a7fc4 |
| fVar4 | (register, 0x5040, 4) | 0x7a7fc0 | COPY@0x7a7fc4 |
| fVar8 | (register, 0x5080, 4) | 0x7a7fc0 | COPY@0x7a7fc4 |
| fVar6 | (register, 0x5020, 4) | 0x7a7fc0 | COPY@0x7a7fc4 |
| fVar7 | (register, 0x5060, 4) | 0x7a7fc0 | COPY@0x7a7fc4 |
| fVar9 | (register, 0x50a0, 4) | 0x7a7fc0 | COPY@0x7a7fc4 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 88

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a7f28 | — |
| block_1 | BlockNode | B1 | 0x7a7f90 | — |
| block_2 | BlockNode | B2 | 0x7a7f4c | — |
| block_3 | BlockNode | B3 | 0x7a7fc0 | — |
| block_4 | BlockNode | B4 | 0x7a7fd0 | — |
| block_5 | BlockNode | B5 | 0x7a7fd8 | — |
| block_6 | BlockNode | B6 | 0x7a7ff8 | — |
| block_7 | BlockNode | B7 | 0x7a7fe0 | — |
| block_8 | BlockNode | B8 | 0x7a7ff0 | — |
| stmt_0 | StmtNode | load | 0x7a7f38 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a7f38 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a7f40 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a7f40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a7f40 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0xb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a7f44 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7a7f48 | 6 |
| expr_13 | ExprNode | None (ram, 0x7a7f90, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7a7f4c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a7f4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a7f4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a7f4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a7f4c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7a7f60 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7a7f60 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a7f60 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a7f60 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7a7f64 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a7f64 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a7f68 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7a7f68 | 19 |
| expr_39 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a7f68 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a7f68 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7a7f6c | 22 |
| expr_45 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a7f6c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a7f70 | 24 |
| expr_49 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a7f74 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a7f78 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a7f7c | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a7f80 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a7f84 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a7f88 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7a7f8c | 31 |
| expr_63 | ExprNode | None (ram, 0x7a7fc0, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7a7f90 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a7f90 | 33 |
| expr_67 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a7f90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a7f90 | 35 |
| expr_71 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a7f90 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7a7f94 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a7f94 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a7f94 | 39 |
| expr_79 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a7f94 | 40 |
| expr_81 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a7f94 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7a7fa0 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7a7fa0 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a7fa0 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a7fa0 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7a7fa4 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7a7fa4 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a7fa4 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a7fa4 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a7fa8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a7fac | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a7fb0 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a7fb4 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a7fb8 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a7fbc | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a7fc0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a7fc0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a7fc0 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a7fc0 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a7fc0 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a7fc0 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x7a7fc4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x1000017f, 8), (VARIABLE, 0x0, 12), (VARIA... | — | — |
| stmt_126 | StmtNode | assignment | 0x7a7fc4 | 63 |
| expr_127 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a7fc4 | 64 |
| expr_129 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a7fc4 | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a7fc4 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a7fc4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a7fc4 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a7fc4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a7fc4 | 70 |
| expr_141 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a7fc4 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a7fc4 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a7fc4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7a7fc8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a7fc8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a7fc8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a7fcc | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7a7fcc | 78 |
| expr_157 | ExprNode | None (ram, 0x7a7ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a7fd0 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a7fd4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7a7fd8 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a7fd8 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a7fd8 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a7fdc | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7a7fdc | 85 |
| expr_171 | ExprNode | None (ram, 0x7a7ff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a7fe0 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a7fe8 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a7fec | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000197, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x7a7fec | 89 |
| expr_179 | ExprNode | None (ram, 0x7a7fd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a7fec | 90 |
| expr_181 | ExprNode | (unique, 0x10000197, 8) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7a7ffc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7a8000 | 92 |
| expr_185 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000187, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8000 | 93 |
| expr_187 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a8000 | 94 |
| expr_189 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7a8004 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8004 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a800c | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | store | 0x7a8010 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a8010 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_200 | StmtNode | return | 0x7a801c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a801c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a801c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | return | 0x7a801c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a7f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7a7f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x7a7f40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7a7f40 | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a7f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0xb0, 8) | inferred |
| 5 | 0x7a7f44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 6 | 0x7a7f48 | if ((register, 0x108, 1)) goto (ram, 0x7a7f90, 1) |  | (ram, 0x7a7f90, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7a7f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7a7f4c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a7f4c | (unique, 0x10000107, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a7f4c | (unique, 0x10000137, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a7f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7a7f60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x7a7f60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x7a7f60 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7a7f60 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 16 | 0x7a7f64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7a7f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 18 | 0x7a7f68 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x7a7f68 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x7a7f68 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7a7f68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 22 | 0x7a7f6c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7a7f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 24 | 0x7a7f70 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (const, 0xbca3d70a, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (const, 0xbca3d70a, 4) | inferred |
| 25 | 0x7a7f74 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x7a7f78 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x7a7f7c | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x7a7f80 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (const, 0xbdcccccd, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0xbdcccccd, 4) | inferred |
| 29 | 0x7a7f84 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (const, 0xbdcccccd, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (const, 0xbdcccccd, 4) | inferred |
| 30 | 0x7a7f88 | (register, 0x50a0, 4) = float_mult((register, 0x5220, 4), (const, 0xbdcccccd, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (const, 0xbdcccccd, 4) | inferred |
| 31 | 0x7a7f8c | branch((ram, 0x7a7fc0, 1)) |  | (ram, 0x7a7fc0, 1) | inferred |
| 32 | 0x7a7f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7a7f90 | (unique, 0x10000097, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a7f90 | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a7f90 | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a7f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7a7f94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7a7f94 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a7f94 | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a7f94 | (unique, 0x10000157, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a7f94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x18, 8) | inferred |
| 42 | 0x7a7fa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x7a7fa0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x7a7fa0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x7a7fa0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 46 | 0x7a7fa4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 47 | 0x7a7fa4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x7a7fa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 49 | 0x7a7fa4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 50 | 0x7a7fa8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 51 | 0x7a7fac | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x7a7fb0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x7a7fb4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 54 | 0x7a7fb8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x7a7fbc | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7a7fc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x7a7fc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x7a7fc0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x7a7fc0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x7a7fc0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x7a7fc0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x7a7fc4 | (ram, 0x31c000, 8)((unique, 0x1000017f, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x1000017f, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 63 | 0x7a7fc4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 64 | 0x7a7fc4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x7a7fc4 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 66 | 0x7a7fc4 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x7a7fc4 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 68 | 0x7a7fc4 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x7a7fc4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x7a7fc4 | (register, 0x50a0, 4) = copy((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 71 | 0x7a7fc4 | (register, 0x5080, 4) = copy((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 72 | 0x7a7fc4 | (register, 0x5060, 4) = copy((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 73 | 0x7a7fc4 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x7a7fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x7a7fc8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x7a7fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 77 | 0x7a7fcc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7a7fcc | if ((unique, 0x31600, 1)) goto (ram, 0x7a7ff0, 1) |  | (ram, 0x7a7ff0, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x7a7fd0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x7a7fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 81 | 0x7a7fd8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 82 | 0x7a7fd8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x7a7fd8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x7a7fdc | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a7fdc | if ((unique, 0x31600, 1)) goto (ram, 0x7a7ff8, 1) |  | (ram, 0x7a7ff8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x7a7fe0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 87 | 0x7a7fe8 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x7a7fec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000197, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000197, 8) | inferred |
| 89 | 0x7a7fec | if ((unique, 0x2400, 1)) goto (ram, 0x7a7fd8, 1) |  | (ram, 0x7a7fd8, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x7a7fec | (unique, 0x10000197, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000197, 8) | (register, 0x4040, 8) | inferred |
| 91 | 0x7a7ffc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 92 | 0x7a8000 | (ram, 0x325aa0, 8)((unique, 0x10000187, 8), (unique, 0x1000018f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000187, 8), (unique, 0x1000018f, 8) | inferred |
| 93 | 0x7a8000 | (unique, 0x10000187, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x7a8000 | (unique, 0x1000018f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x7a8004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x7a8004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 97 | 0x7a800c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 98 | 0x7a8010 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 99 | 0x7a8010 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 100 | 0x7a801c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 101 | 0x7a801c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x7a801c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x7a801c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7f28\n0x7a7f48"]
    BB1["Block 1\n0x7a7f90\n0x7a7fbc"]
    BB2["Block 2\n0x7a7f4c\n0x7a7f8c"]
    BB3["Block 3\n0x7a7fc0\n0x7a7fcc"]
    BB4["Block 4\n0x7a7fd0\n0x7a7fd4"]
    BB5["Block 5\n0x7a7fd8\n0x7a7fdc"]
    BB6["Block 6\n0x7a7ff8\n0x7a801c"]
    BB7["Block 7\n0x7a7fe0\n0x7a7fec"]
    BB8["Block 8\n0x7a7ff0\n0x7a801c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7f28 | 0x7a7f48 | 0 | 2 |
| 1 | 0x7a7f90 | 0x7a7fbc | 1 | 1 |
| 2 | 0x7a7f4c | 0x7a7f8c | 1 | 1 |
| 3 | 0x7a7fc0 | 0x7a7fcc | 2 | 2 |
| 4 | 0x7a7fd0 | 0x7a7fd4 | 1 | 1 |
| 5 | 0x7a7fd8 | 0x7a7fdc | 2 | 2 |
| 6 | 0x7a7ff8 | 0x7a801c | 1 | 0 |
| 7 | 0x7a7fe0 | 0x7a7fec | 1 | 2 |
| 8 | 0x7a7ff0 | 0x7a801c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7f28\n0x7a7f4b"]
    BB1["Block 1\n0x7a7f4c\n0x7a7f8f"]
    BB2["Block 2\n0x7a7f90\n0x7a7fbf"]
    BB3["Block 3\n0x7a7fc0\n0x7a7fcf"]
    BB4["Block 4\n0x7a7fd0\n0x7a7fd7"]
    BB5["Block 5\n0x7a7fd8\n0x7a7fdf"]
    BB6["Block 6\n0x7a7fe0\n0x7a7fef"]
    BB7["Block 7\n0x7a7ff0\n0x7a7ff7"]
    BB8["Block 8\n0x7a7ff8\n0x7a8013"]
    BB9["Block 9\n0x7a8014\n0x7a801f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a7f28 | 0x7a7f4b | 9 |
| 1 | 0x7a7f4c | 0x7a7f8f | 17 |
| 2 | 0x7a7f90 | 0x7a7fbf | 12 |
| 3 | 0x7a7fc0 | 0x7a7fcf | 4 |
| 4 | 0x7a7fd0 | 0x7a7fd7 | 2 |
| 5 | 0x7a7fd8 | 0x7a7fdf | 2 |
| 6 | 0x7a7fe0 | 0x7a7fef | 4 |
| 7 | 0x7a7ff0 | 0x7a7ff7 | 2 |
| 8 | 0x7a7ff8 | 0x7a8013 | 7 |
| 9 | 0x7a8014 | 0x7a801f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPassenger["AddPassenger"]
    AddPassenger_caller["AddPassenger"]
    AddPassenger_caller --> AddPassenger
    AddPassenger_caller["AddPassenger"]
    AddPassenger_caller --> AddPassenger
    ApplyTurnForce_callee["ApplyTurnForce"]
    AddPassenger -->|"call"| ApplyTurnForce_callee
    RegisterReference_callee["RegisterReference"]
    AddPassenger -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPassenger` | `CVehicle` | `0x323680` |
| `AddPassenger` | `CVehicle` | `0x7a8020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a7fc4` | No | Yes | ApplyTurnForce |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a8000` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942bf0` | — | — | DATA | No | Yes |
| `0x32368c` | CVehicle::AddPassenger | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885880` | — | — | INDIRECTION | No | Yes |
| `0x906ab8` | — | — | DATA | No | Yes |
| `0x7a80ac` | CVehicle::AddPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::AddPassenger | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
