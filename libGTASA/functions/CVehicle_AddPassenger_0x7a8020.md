# Function: `AddPassenger`

> **Qualified Name:** `CVehicle::AddPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8020` |
| **Signature** | `bool AddPassenger(CVehicle * this, CPed * pPed, uint8 nSeat)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x7a8020` .. `0x7a813b` |

## Function Metadata

**Comment:**

Vehicle.cpp:2454
DWARF DIE: 11c04ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AddPassenger(CVehicle * this, CPed * pPed, uint8 nSeat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8020
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool AddPassenger(CVehicle * this, CPed * pPed, uint8 nSeat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPassenger @ 0x7a7f28 | CVehicle
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CPed * | CPed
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2454
   DWARF DIE: 11c04ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AddPassenger(CVehicle * this, CPed * pPed, uint8 nSeat) */

bool __thiscall CVehicle::AddPassenger(CVehicle *this,CPed *pPed,uint8 nSeat)

{
  bool bVar1;
  CMatrix *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector vecForce;
  CVector vecOffset;
  
  if (((byte)(this->m_nVehicleFlags).field_0x1 >> 1 & 1) == 0) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    fVar4 = (pPed->super_CPhysical).m_fMass;
    if (this->m_baseVehicleType == 9) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar2 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar4 = fVar4 * -0.02;
      fVar5 = fVar4 * pCVar2->xz;
      fVar6 = fVar4 * pCVar2->yz;
      fVar4 = fVar4 * pCVar2->zz;
      fVar7 = pCVar2->xy * -0.1;
      fVar8 = pCVar2->yy * -0.1;
      fVar9 = pCVar2->zy * -0.1;
    }
    else {
      pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar4 = fVar4 * -0.2;
                    /* Begin: inline void ApplyTurnForce(CPhysical * this, float xd, float yd, float
                       zd, float xo, float yo, float zo) */
      fVar5 = 0.0;
      fVar7 = pCVar2->tx - pCVar3->tx;
      fVar8 = pCVar2->ty - pCVar3->ty;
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
    if ((nSeat < this->m_nMaxPassengers) && (this->pPassengers[nSeat] == (CPed *)0x0)) {
      this->pPassengers[nSeat] = pPed;
      CEntity::RegisterReference((CEntity *)pPed,(CEntity **)(this->pPassengers + nSeat));
      bVar1 = true;
      this->m_nNumPassengers = this->m_nNumPassengers + '\x01';
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
  bVar1 = AddPassenger(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a8034` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8040` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7a8040` | **CBRANCH** | `` | `(ram, 0x7a8098, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a8040` | **INT_RIGHT** | `(unique, 0x10000043, 1)` | `(unique, 0x100001ef, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7a8040` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x10000043, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x7a8040` | **CAST** | `(unique, 0x100001ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x7a8044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7a8044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a8048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7a8048` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a8048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a804c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 14 | `0x7a8050` | **CBRANCH** | `` | `(ram, 0x7a80b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7a8054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7a8054` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a8054` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a8054` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a8054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a8068` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x7a8068` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x7a8068` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a8068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a806c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7a806c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a8070` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x7a8070` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x7a8070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a8070` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a8074` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7a8074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a8078` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 33 | `0x7a807c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x7a8080` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x7a8084` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 36 | `0x7a8088` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 37 | `0x7a808c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 38 | `0x7a8090` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 39 | `0x7a8094` | **BRANCH** | `` | `(ram, 0x7a80e0, 1)` | Unconditional jump to target address |
| 40 | `0x7a80ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7a7f28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x7a80ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x7a80ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 43 | `0x7a80b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7a80b0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a80b0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a80b0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a80b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a80b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7a80b4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a80b4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a80b4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a80b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a80c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x7a80c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x7a80c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a80c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a80c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x7a80c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x7a80c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a80c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a80c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 62 | `0x7a80cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7a80d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 64 | `0x7a80d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 65 | `0x7a80d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7a80dc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7a80e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7a80e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7a80e0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7a80e0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7a80e0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7a80e0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7a80e4` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100001f0, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 74 | `0x7a80e4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 75 | `0x7a80e4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 76 | `0x7a80e4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 77 | `0x7a80e4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 78 | `0x7a80e4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 79 | `0x7a80e4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 80 | `0x7a80e4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 81 | `0x7a80e4` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 82 | `0x7a80e4` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 83 | `0x7a80e4` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 84 | `0x7a80e4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a80e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x7a80e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a80f0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 88 | `0x7a80f0` | **CBRANCH** | `` | `(ram, 0x7a8104, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7a80f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x7a80f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x7a80fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x7a80fc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7a80fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7a8100` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x7a8100` | **CBRANCH** | `` | `(ram, 0x7a810c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7a8104` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x7a8108` | **BRANCH** | `` | `(ram, 0x7a812c, 1)` | Unconditional jump to target address |
| 98 | `0x7a810c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a810c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7a8114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 101 | `0x7a8118` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001f8, 8), (unique, 0x10000200, 8)` | Direct function call |
| 102 | `0x7a8118` | **CAST** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 103 | `0x7a8118` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x7a811c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7a811c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7a8120` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 107 | `0x7a8124` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 108 | `0x7a8128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 109 | `0x7a8128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7a812c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7a8138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x7a8138` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 311 | 404 | 93 |
| bVar1 | (register, 0x4000, 1) | ? | — | 403 | 752 | 349 |
| bVar1 | (register, 0x4000, 1) | ? | — | 750 | 752 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 751 | 752 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 227 | 771 | 544 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 55 | 765 | 710 |
| this | (register, 0x4000, 8) | ? | — | 311 | 815 | 504 |
| fVar6 | (register, 0x5020, 4) | ? | — | 483 | 809 | 326 |
| fVar6 | (register, 0x5020, 4) | ? | — | 116 | 483 | 367 |
| fVar6 | (register, 0x5020, 4) | ? | — | 283 | 483 | 200 |
| pPed | (register, 0x4008, 8) | ? | — | 209 | 816 | 607 |
| fVar7 | (register, 0x5060, 4) | ? | — | 533 | 813 | 280 |
| fVar7 | (register, 0x5060, 4) | ? | — | 126 | 533 | 407 |
| fVar7 | (register, 0x5060, 4) | ? | — | 272 | 533 | 261 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 144 | 327 | 183 |
| fVar8 | (register, 0x5080, 4) | ? | — | 558 | 812 | 254 |
| fVar8 | (register, 0x5080, 4) | ? | — | 131 | 558 | 427 |
| fVar8 | (register, 0x5080, 4) | ? | — | 277 | 558 | 281 |
| nSeat | (register, 0x4010, 1) | ? | — | 162 | 780 | 618 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 229 | 773 | 544 |
| fVar4 | (register, 0x5000, 4) | ? | — | 37 | 261 | 224 |
| fVar4 | (register, 0x5040, 4) | ? | — | 508 | 808 | 300 |
| fVar4 | (register, 0x5040, 4) | ? | — | 121 | 508 | 387 |
| fVar4 | (register, 0x5040, 4) | ? | — | 261 | 508 | 247 |
| fVar4 | (register, 0x5200, 4) | ? | — | 106 | 121 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 458 | 810 | 352 |
| fVar5 | (register, 0x5000, 4) | ? | — | 111 | 458 | 347 |
| fVar5 | (register, 0x5000, 4) | ? | — | 267 | 458 | 191 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 144 | 321 | 177 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 583 | 811 | 228 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 136 | 583 | 447 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 289 | 583 | 294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |
| nSeat | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7a812c | COPY@0x7a8138 |
| fVar6 | (register, 0x5020, 4) | 0x7a80e0 | COPY@0x7a80e4 |
| fVar7 | (register, 0x5060, 4) | 0x7a80e0 | COPY@0x7a80e4 |
| fVar8 | (register, 0x5080, 4) | 0x7a80e0 | COPY@0x7a80e4 |
| fVar4 | (register, 0x5040, 4) | 0x7a80e0 | COPY@0x7a80e4 |
| fVar5 | (register, 0x5000, 4) | 0x7a80e0 | COPY@0x7a80e4 |
| fVar9 | (register, 0x50a0, 4) | 0x7a80e0 | COPY@0x7a80e4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 87

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8020 | — |
| block_1 | BlockNode | B1 | 0x7a8098 | — |
| block_2 | BlockNode | B2 | 0x7a8044 | — |
| block_3 | BlockNode | B3 | 0x7a80b0 | — |
| block_4 | BlockNode | B4 | 0x7a8054 | — |
| block_5 | BlockNode | B5 | 0x7a80e0 | — |
| block_6 | BlockNode | B6 | 0x7a80f4 | — |
| block_7 | BlockNode | B7 | 0x7a810c | — |
| block_8 | BlockNode | B8 | 0x7a8104 | — |
| block_9 | BlockNode | B9 | 0x7a812c | — |
| stmt_0 | StmtNode | load | 0x7a8034 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8034 | 1 |
| expr_3 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8034 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8040 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7a8040 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a8098, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a8040 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 1) (unique, 0x100001ef, 1), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8040 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 1) (unique, 0x10000043, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8040 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ef, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a8044 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8044 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a8048 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a8048 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8048 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0xb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a804c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7a8050 | 14 |
| expr_29 | ExprNode | None (ram, 0x7a80b0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7a8054 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8054 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8054 | 17 |
| expr_35 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8054 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8054 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7a8068 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7a8068 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8068 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8068 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7a806c | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a806c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7a8070 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7a8070 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a8070 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8070 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7a8074 | 30 |
| expr_61 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8074 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8078 | 32 |
| expr_65 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a807c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8080 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a8084 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a8088 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a808c | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a8090 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7a8094 | 39 |
| expr_79 | ExprNode | None (ram, 0x7a80e0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7a80ac | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x7a7f28, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_82 | StmtNode | return | 0x7a80ac | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a80ac | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7a80b0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a80b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a80b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a80b0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a80b0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7a80b4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a80b4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a80b4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a80b4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a80b4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7a80c0 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7a80c0 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a80c0 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a80c0 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7a80c4 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7a80c4 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a80c4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a80c4 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a80c8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a80cc | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a80d0 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a80d4 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a80d8 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a80dc | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a80e0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a80e0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a80e0 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a80e0 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a80e0 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a80e0 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_146 | StmtNode | call | 0x7a80e4 | 73 |
| expr_147 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x100001f0, 8), (VARIABLE, 0x0, 12), (VARIA... | — | — |
| stmt_148 | StmtNode | assignment | 0x7a80e4 | 74 |
| expr_149 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a80e4 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a80e4 | 76 |
| expr_153 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a80e4 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a80e4 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a80e4 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a80e4 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a80e4 | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a80e4 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a80e4 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a80e4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x7a80e8 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a80e8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a80f0 | 87 |
| expr_175 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 1), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x7a80f0 | 88 |
| expr_177 | ExprNode | None (ram, 0x7a8104, 1), (unique, 0x2000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a80f4 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a80f4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7a80fc | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a80fc | 92 |
| expr_185 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a80fc | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x7a8100 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x7a8100 | 95 |
| expr_191 | ExprNode | None (ram, 0x7a810c, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a8104 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x7a8108 | 97 |
| expr_195 | ExprNode | None (ram, 0x7a812c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a810c | 98 |
| expr_197 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a810c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_200 | StmtNode | store | 0x7a8114 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | call | 0x7a8118 | 101 |
| expr_203 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a8118 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a8118 | 103 |
| expr_207 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7a811c | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a811c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a8120 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a8124 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | store | 0x7a8128 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a8128 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a812c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | return | 0x7a8138 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a8138 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a8034 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x7a8034 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x1, 8) | inferred |
| 3 | 0x7a8040 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000044, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7a8040 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a8098, 1) |  | (ram, 0x7a8098, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7a8040 | (unique, 0x10000043, 1) = int_right((unique, 0x100001ef, 1), (const, 0x1, 4)) | (unique, 0x10000043, 1) | (unique, 0x100001ef, 1), (const, 0x1, 4) | inferred |
| 6 | 0x7a8040 | (unique, 0x10000044, 1) = int_and((unique, 0x10000043, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x10000043, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7a8040 | (unique, 0x100001ef, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ef, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x7a8044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7a8044 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 10 | 0x7a8048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7a8048 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a8048 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0xb0, 8) | inferred |
| 13 | 0x7a804c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 14 | 0x7a8050 | if ((register, 0x108, 1)) goto (ram, 0x7a80b0, 1) |  | (ram, 0x7a80b0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7a8054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7a8054 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a8054 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a8054 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a8054 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7a8068 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x7a8068 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x7a8068 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7a8068 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 24 | 0x7a806c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7a806c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 26 | 0x7a8070 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x7a8070 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x7a8070 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 29 | 0x7a8070 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 30 | 0x7a8074 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7a8074 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7a8078 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (const, 0xbca3d70a, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (const, 0xbca3d70a, 4) | inferred |
| 33 | 0x7a807c | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x7a8080 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x7a8084 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x7a8088 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (const, 0xbdcccccd, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0xbdcccccd, 4) | inferred |
| 37 | 0x7a808c | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (const, 0xbdcccccd, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (const, 0xbdcccccd, 4) | inferred |
| 38 | 0x7a8090 | (register, 0x50a0, 4) = float_mult((register, 0x5220, 4), (const, 0xbdcccccd, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (const, 0xbdcccccd, 4) | inferred |
| 39 | 0x7a8094 | branch((ram, 0x7a80e0, 1)) |  | (ram, 0x7a80e0, 1) | inferred |
| 40 | 0x7a80ac | (register, 0x4000, 1) = (ram, 0x7a7f28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7a7f28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x7a80ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x7a80ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x7a80b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7a80b0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a80b0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a80b0 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a80b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x18, 8) | inferred |
| 48 | 0x7a80b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7a80b4 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7a80b4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7a80b4 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7a80b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7a80c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x7a80c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x7a80c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 56 | 0x7a80c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 57 | 0x7a80c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x7a80c4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x7a80c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 60 | 0x7a80c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 61 | 0x7a80c8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 62 | 0x7a80cc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7a80d0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x7a80d4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 65 | 0x7a80d8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7a80dc | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x7a80e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x7a80e0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x7a80e0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x7a80e0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x7a80e0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x7a80e0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 73 | 0x7a80e4 | (ram, 0x31c000, 8)((unique, 0x100001f0, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x100001f0, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 74 | 0x7a80e4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 75 | 0x7a80e4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7a80e4 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 77 | 0x7a80e4 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x7a80e4 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 79 | 0x7a80e4 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x7a80e4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x7a80e4 | (register, 0x50a0, 4) = copy((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 82 | 0x7a80e4 | (register, 0x5080, 4) = copy((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 83 | 0x7a80e4 | (register, 0x5060, 4) = copy((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 84 | 0x7a80e4 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x7a80e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x7a80e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 87 | 0x7a80f0 | (unique, 0x2000, 1) = int_less((register, 0x4010, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (register, 0x4010, 1), (unique, 0x4a100, 1) | inferred |
| 88 | 0x7a80f0 | if ((unique, 0x2000, 1)) goto (ram, 0x7a8104, 1) |  | (ram, 0x7a8104, 1), (unique, 0x2000, 1) | inferred |
| 89 | 0x7a80f4 | (register, 0x4040, 8) = int_zext((register, 0x4010, 1)) | (register, 0x4040, 8) | (register, 0x4010, 1) | inferred |
| 90 | 0x7a80f4 | (register, 0x4040, 8) = int_zext((register, 0x4010, 1)) | (register, 0x4040, 8) | (register, 0x4010, 1) | inferred |
| 91 | 0x7a80fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x7a80fc | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 93 | 0x7a80fc | (unique, 0xc200, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7a8100 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7a8100 | if ((unique, 0x31600, 1)) goto (ram, 0x7a810c, 1) |  | (ram, 0x7a810c, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x7a8104 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x7a8108 | branch((ram, 0x7a812c, 1)) |  | (ram, 0x7a812c, 1) | inferred |
| 98 | 0x7a810c | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 99 | 0x7a810c | (unique, 0x23700, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7a8114 | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 101 | 0x7a8118 | (ram, 0x325aa0, 8)((unique, 0x100001f8, 8), (unique, 0x10000200, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | inferred |
| 102 | 0x7a8118 | (unique, 0x100001f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8) | inferred |
| 103 | 0x7a8118 | (unique, 0x10000200, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x7a811c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7a811c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 106 | 0x7a8120 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 107 | 0x7a8124 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 108 | 0x7a8128 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 109 | 0x7a8128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e8, 8) | inferred |
| 110 | 0x7a812c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 111 | 0x7a8138 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x7a8138 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8020\n0x7a8040"]
    BB1["Block 1\n0x7a8098\n0x7a80ac"]
    BB2["Block 2\n0x7a8044\n0x7a8050"]
    BB3["Block 3\n0x7a80b0\n0x7a80dc"]
    BB4["Block 4\n0x7a8054\n0x7a8094"]
    BB5["Block 5\n0x7a80e0\n0x7a80f0"]
    BB6["Block 6\n0x7a80f4\n0x7a8100"]
    BB7["Block 7\n0x7a810c\n0x7a8128"]
    BB8["Block 8\n0x7a8104\n0x7a8108"]
    BB9["Block 9\n0x7a812c\n0x7a8138"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8020 | 0x7a8040 | 0 | 2 |
| 1 | 0x7a8098 | 0x7a80ac | 1 | 0 |
| 2 | 0x7a8044 | 0x7a8050 | 1 | 2 |
| 3 | 0x7a80b0 | 0x7a80dc | 1 | 1 |
| 4 | 0x7a8054 | 0x7a8094 | 1 | 1 |
| 5 | 0x7a80e0 | 0x7a80f0 | 2 | 2 |
| 6 | 0x7a80f4 | 0x7a8100 | 1 | 2 |
| 7 | 0x7a810c | 0x7a8128 | 1 | 1 |
| 8 | 0x7a8104 | 0x7a8108 | 2 | 1 |
| 9 | 0x7a812c | 0x7a8138 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8020\n0x7a8043"]
    BB1["Block 1\n0x7a8044\n0x7a8053"]
    BB2["Block 2\n0x7a8054\n0x7a8097"]
    BB3["Block 3\n0x7a8098\n0x7a80af"]
    BB4["Block 4\n0x7a80b0\n0x7a80df"]
    BB5["Block 5\n0x7a80e0\n0x7a80f3"]
    BB6["Block 6\n0x7a80f4\n0x7a8103"]
    BB7["Block 7\n0x7a8104\n0x7a810b"]
    BB8["Block 8\n0x7a810c\n0x7a812b"]
    BB9["Block 9\n0x7a812c\n0x7a813b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8020 | 0x7a8043 | 9 |
| 1 | 0x7a8044 | 0x7a8053 | 4 |
| 2 | 0x7a8054 | 0x7a8097 | 17 |
| 3 | 0x7a8098 | 0x7a80af | 6 |
| 4 | 0x7a80b0 | 0x7a80df | 12 |
| 5 | 0x7a80e0 | 0x7a80f3 | 5 |
| 6 | 0x7a80f4 | 0x7a8103 | 4 |
| 7 | 0x7a8104 | 0x7a810b | 2 |
| 8 | 0x7a810c | 0x7a812b | 8 |
| 9 | 0x7a812c | 0x7a813b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |
| parameter | nSeat | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a7f28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPassenger["AddPassenger"]
    AddPassenger_caller["AddPassenger"]
    AddPassenger_caller --> AddPassenger
    AddPassenger_callee["AddPassenger"]
    AddPassenger -->|"call"| AddPassenger_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    AddPassenger -->|"call"| ApplyTurnForce_callee
    RegisterReference_callee["RegisterReference"]
    AddPassenger -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPassenger` | `CVehicle` | `0x32e100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPassenger` | `CVehicle` | `0x7a7f28` | `0x7a80ac` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a80e4` | No | Yes | ApplyTurnForce |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a8118` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948130` | — | — | DATA | No | Yes |
| `0x32e10c` | CVehicle::AddPassenger | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885888` | — | — | INDIRECTION | No | Yes |
| `0x906ad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::AddPassenger | CVehicle | WRITE | Yes | Yes |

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
