# Function: `CountCarsWithCenterPointWithinGarage`

> **Qualified Name:** `CGarage::CountCarsWithCenterPointWithinGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8184` |
| **Signature** | `Int32 CountCarsWithCenterPointWithinGarage(CGarage * this, CEntity * pException)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x4d8184` .. `0x4d827f` |

## Function Metadata

**Comment:**

garages.cpp:3131
DWARF DIE: 588273
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 CountCarsWithCenterPointWithinGarage(CGarage * this, CEntity * pException)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8184
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: Int32 CountCarsWithCenterPointWithinGarage(CGarage * this, CEntity * pException)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGarage * | CGarage
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3131
   DWARF DIE: 588273
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 CountCarsWithCenterPointWithinGarage(CGarage * this, CEntity *
   pException) */

Int32 __thiscall CGarage::CountCarsWithCenterPointWithinGarage(CGarage *this,CEntity *pException)

{
  uint8 *puVar1;
  int iVar2;
  int iVar3;
  uint8 *puVar4;
  long lVar5;
  StorageType *pauVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: Int32 Result@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar2 = 0;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar3 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar3 != 0) {
    puVar4 = CPools::ms_pVehiclePool->m_aFlags + iVar3;
    lVar5 = (long)iVar3 * 0xc68;
    do {
      puVar4 = puVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((-1 < (char)*puVar4) &&
          (pauVar6 = CPools::ms_pVehiclePool->m_aStorage, *pauVar6 + lVar5 != (uint8 *)0xc68)) &&
         ((long)pauVar6 + (lVar5 - (long)pException) != 0xc68)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point)
                       Unresolved local var: float DotProd@[???] */
        puVar1 = pauVar6[-1] + lVar5 + 8;
        if (*(long *)(pauVar6[-1] + lVar5 + 0x18) != 0) {
          puVar1 = (uint8 *)(*(long *)(pauVar6[-1] + lVar5 + 0x18) + 0x30);
        }
        if ((this->BaseZ <= *(float *)(puVar1 + 8)) && (*(float *)(puVar1 + 8) <= this->CeilingZ)) {
          uVar9 = this->BaseX;
          uVar12 = this->BaseY;
          uVar14 = this->Delta1X;
          uVar15 = this->Delta1Y;
          fVar7 = (float)*(undefined8 *)puVar1 - (float)uVar9;
          fVar8 = (float)((ulong)*(undefined8 *)puVar1 >> 0x20) - (float)uVar12;
          fVar10 = fVar7 * (float)uVar14 + fVar8 * (float)uVar15;
          if (((0.0 <= fVar10) &&
              ((fVar10 <= this->Delta1Length &&
               (uVar11 = this->Delta2X, uVar13 = this->Delta2Y,
               fVar7 = fVar7 * (float)uVar11 + fVar8 * (float)uVar13, 0.0 <= fVar7)))) &&
             (fVar7 <= this->Delta2Length)) {
            iVar2 = iVar2 + 1;
          }
        }
      }
      iVar3 = iVar3 + -1;
      lVar5 = lVar5 + -0xc68;
    } while (iVar3 != 0);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8194` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4d8198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d8198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d819c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4d819c` | **CBRANCH** | `` | `(ram, 0x4d827c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d81a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4d81a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d81a4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4d81b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4d81b4` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000006f, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d81b8` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xc68, 8)` | Integer multiplication |
| 11 | `0x4d81bc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 12 | `0x4d81bc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d81bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d81bc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4d81bc` | **MULTIEQUAL** | `(unique, 0x1000006f, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d81c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000190, 1)` | Signed integer less-than (<) |
| 17 | `0x4d81c0` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d81c0` | **CAST** | `(unique, 0x10000190, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 19 | `0x4d81c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 20 | `0x4d81c4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d81c8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d81c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e0, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d81d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0xc68, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4d81d0` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4d81d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000199, 8), (unique, 0x100000f0, 8)` | Integer addition |
| 26 | `0x4d81d8` | **INT_SUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4068, 8), (unique, 0x10000191, 8)` | Integer subtraction |
| 27 | `0x4d81d8` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x4d81d8` | **CAST** | `(unique, 0x10000199, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 29 | `0x4d81e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0xc68, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4d81e0` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d81e8` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 32 | `0x4d81e8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4d81e8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d81e8` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000118, 8), (unique, 0x10000108, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d81ec` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 36 | `0x4d81ec` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 37 | `0x4d81f0` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 38 | `0x4d81f0` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4d81f0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d81f0` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000138, 8), (unique, 0x10000128, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d81f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x4d81f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d81f8` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Integer addition |
| 44 | `0x4d81f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 45 | `0x4d81fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4d8200` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d8200` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000180, 8), (unique, 0x10000188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4d8200` | **COPY** | `(unique, 0x10000180, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 49 | `0x4d8200` | **COPY** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x4d8204` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 51 | `0x4d8204` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4d8204` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 53 | `0x4d8208` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x4d820c` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d8210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4d8210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d8218` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 58 | `0x4d8218` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4d821c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 60 | `0x4d821c` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 61 | `0x4d8220` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d8220` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d8220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 64 | `0x4d8220` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 65 | `0x4d8224` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4d8224` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d8224` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 68 | `0x4d8224` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 69 | `0x4d8228` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001c9, 4)` | Floating-point subtraction |
| 70 | `0x4d8228` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x100001cd, 4)` | Floating-point subtraction |
| 71 | `0x4d8228` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x4d8228` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4d8228` | **INT_RIGHT** | `(unique, 0x10000168, 8)` | `(unique, 0x100001c1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x4d8228` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 75 | `0x4d8228` | **CAST** | `(unique, 0x100001c9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 76 | `0x4d8228` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 77 | `0x4d822c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100001d1, 4)` | Floating-point multiplication |
| 78 | `0x4d822c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| 79 | `0x4d822c` | **CAST** | `(unique, 0x100001d1, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 80 | `0x4d822c` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 81 | `0x4d8230` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 82 | `0x4d8234` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 83 | `0x4d8238` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4d823c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x4d823c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d8244` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 87 | `0x4d8244` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4d8248` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d8248` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d8248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 91 | `0x4d8248` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 92 | `0x4d824c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001d9, 4)` | Floating-point multiplication |
| 93 | `0x4d824c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x100001dd, 4)` | Floating-point multiplication |
| 94 | `0x4d824c` | **CAST** | `(unique, 0x100001d9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 95 | `0x4d824c` | **CAST** | `(unique, 0x100001dd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 96 | `0x4d8250` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 97 | `0x4d8254` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 98 | `0x4d8258` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4d825c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x4d825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4d8264` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 102 | `0x4d8264` | **CBRANCH** | `` | `(ram, 0x4d826c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4d8268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x4d826c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4d8270` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x4d8274` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 107 | `0x4d8278` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x4d8278` | **CBRANCH** | `` | `(ram, 0x4d81bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4d827c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 110 | `0x4d827c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 111 | `0x4d827c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4d827c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 687 | 719 | 32 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 349 | 731 | 382 |
| puVar1 | (unique, 0x10000180, 8) | ? | — | 349 | 723 | 374 |
| puVar1 | (unique, 0x10000188, 8) | ? | — | 349 | 724 | 375 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 266 | 570 | 304 |
| iVar2 | (register, 0x4000, 4) | ? | — | 266 | 570 | 304 |
| iVar2 | (register, 0x4000, 4) | ? | — | 410 | 568 | 158 |
| iVar2 | (register, 0x4000, 4) | ? | — | 567 | 569 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 568 | 570 | 2 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 9 | 573 | 564 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 271 | 573 | 302 |
| iVar3 | (register, 0x4050, 4) | ? | — | 271 | 573 | 302 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 21 | 655 | 634 |
| puVar4 | (unique, 0x1000006f, 8) | ? | — | 25 | 655 | 630 |
| puVar4 | (register, 0x4060, 8) | ? | — | 25 | 655 | 630 |
| lVar5 | (register, 0x4068, 8) | ? | — | 273 | 703 | 430 |
| lVar5 | (register, 0x4068, 8) | ? | — | 26 | 424 | 398 |
| lVar5 | (register, 0x4068, 8) | ? | — | 273 | 424 | 151 |
| pauVar6 | (register, 0x4070, 8) | ? | — | 36 | 727 | 691 |
| fVar7 | (register, 0x5000, 4) | ? | — | 159 | 216 | 57 |
| fVar7 | (register, 0x5000, 4) | ? | — | 221 | 624 | 403 |
| fVar8 | (register, 0x5004, 4) | ? | — | 160 | 217 | 57 |
| uVar9 | (register, 0x5020, 4) | ? | — | 710 | 733 | 23 |
| fVar10 | (register, 0x5020, 4) | ? | — | 169 | 606 | 437 |
| uVar11 | (register, 0x5020, 4) | ? | — | 721 | 737 | 16 |
| uVar12 | (register, 0x5024, 4) | ? | — | 711 | 734 | 23 |
| uVar13 | (register, 0x5024, 4) | ? | — | 722 | 738 | 16 |
| uVar14 | (register, 0x5040, 4) | ? | — | 715 | 735 | 20 |
| uVar15 | (register, 0x5044, 4) | ? | — | 716 | 736 | 20 |
| pException | (register, 0x4008, 8) | ? | — | 726 | 726 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| pException | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x4d8200 | PTRADD@0x4d8204, CAST@0x4d821c |
| iVar2 | (register, 0x4000, 4) | 0x4d81bc | INT_ADD@0x4d8268, MULTIEQUAL@0x4d826c, MULTIEQUAL@0x4d826c, MULTIEQUAL@0x4d826c, MULTIE... |
| iVar2 | (register, 0x4000, 4) | 0x4d827c | COPY@0x4d827c |
| iVar2 | (register, 0x4000, 4) | 0x4d826c | MULTIEQUAL@0x4d81bc, MULTIEQUAL@0x4d827c |
| iVar3 | (register, 0x4050, 4) | 0x4d81bc | INT_ADD@0x4d8270 |
| puVar4 | (unique, 0x1000006f, 8) | 0x4d81bc | PTRADD@0x4d81b4 |
| lVar5 | (register, 0x4068, 8) | 0x4d81bc | PTRADD@0x4d81c8, INT_SUB@0x4d81d8, INT_ADD@0x4d81e8, INT_ADD@0x4d81f0, INT_ADD@0x4d8274 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 94

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8184 | — |
| block_1 | BlockNode | B1 | 0x4d81a0 | — |
| block_2 | BlockNode | B2 | 0x4d81bc | — |
| block_3 | BlockNode | B3 | 0x4d81c4 | — |
| block_4 | BlockNode | B4 | 0x4d81d4 | — |
| block_5 | BlockNode | B5 | 0x4d81e4 | — |
| block_6 | BlockNode | B6 | 0x4d8200 | — |
| block_7 | BlockNode | B7 | 0x4d8200 | — |
| block_8 | BlockNode | B8 | 0x4d8210 | — |
| block_9 | BlockNode | B9 | 0x4d821c | — |
| block_10 | BlockNode | B10 | 0x4d823c | — |
| block_11 | BlockNode | B11 | 0x4d8248 | — |
| block_12 | BlockNode | B12 | 0x4d825c | — |
| block_13 | BlockNode | B13 | 0x4d8268 | — |
| block_14 | BlockNode | B14 | 0x4d826c | — |
| block_15 | BlockNode | B15 | 0x4d827c | — |
| stmt_0 | StmtNode | assignment | 0x4d8194 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4d8198 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8198 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d819c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d819c | 4 |
| expr_9 | ExprNode | None (ram, 0x4d827c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4d81a0 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d81a0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d81a4 | 7 |
| expr_15 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d81b0 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x4d81b4 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (unique, 0x1000006f, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x4d81b8 | 10 |
| expr_21 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xc68, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4d81bc | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d81bc | 12 |
| expr_25 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d81bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d81bc | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d81bc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x24100, 8), (register, 0x4060, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d81c0 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000190, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4d81c0 | 17 |
| expr_35 | ExprNode | None (ram, 0x4d826c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d81c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000190, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4d81c4 | 19 |
| expr_39 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d81c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a0, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d81c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d81c8 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e0, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x4d81d0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0xc68, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4d81d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4d826c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d81d8 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000199, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d81d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4068, 8), (unique, 0x10000191, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d81d8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d81d8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000199, 8) (register, 0x4070, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d81e0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0xc68, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4d81e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d826c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d81e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000108, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d81e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000110, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4d81e8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d81e8 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 8) (unique, 0x10000118, 8), (unique, 0x10000108, 8), (cons... | — | — |
| stmt_70 | StmtNode | load | 0x4d81ec | 35 |
| expr_71 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d81ec | 36 |
| expr_73 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4078, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d81f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000128, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d81f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000130, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x4d81f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d81f0 | 40 |
| expr_81 | ExprNode | (register, 0x4070, 8) (unique, 0x10000138, 8), (unique, 0x10000128, 8), (cons... | — | — |
| stmt_82 | StmtNode | load | 0x4d81f4 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d81f4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d81f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d81f8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d81fc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4d8200 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8200 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000180, 8), (unique, 0x10000188, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d8200 | 48 |
| expr_97 | ExprNode | (unique, 0x10000180, 8) (register, 0x4070, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8200 | 49 |
| expr_99 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4d8204 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d8204 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8204 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8208 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4d820c | 54 |
| expr_109 | ExprNode | None (ram, 0x4d826c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4d8210 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8210 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d8218 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4d8218 | 58 |
| expr_117 | ExprNode | None (ram, 0x4d826c, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4d821c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d821c | 60 |
| expr_121 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x3b500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d8220 | 61 |
| expr_123 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d8220 | 62 |
| expr_125 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4d8220 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4d8220 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d8224 | 65 |
| expr_131 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d8224 | 66 |
| expr_133 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4d8224 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4d8224 | 68 |
| expr_137 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d8228 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100001c9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d8228 | 70 |
| expr_141 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d8228 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d8228 | 72 |
| expr_145 | ExprNode | (register, 0x5004, 4) (unique, 0x10000168, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d8228 | 73 |
| expr_147 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100001c1, 8), (const, 0x20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d8228 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c1, 8) (register, 0x5000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d8228 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c9, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d8228 | 76 |
| expr_153 | ExprNode | (unique, 0x100001cd, 4) (register, 0x5024, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d822c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x100001d1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d822c | 78 |
| expr_157 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4), (unique, 0x100001d5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d822c | 79 |
| expr_159 | ExprNode | (unique, 0x100001d1, 4) (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d822c | 80 |
| expr_161 | ExprNode | (unique, 0x100001d5, 4) (register, 0x5044, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d8230 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d8234 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4d8238 | 83 |
| expr_167 | ExprNode | None (ram, 0x4d826c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4d823c | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d823c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d8244 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4d8244 | 87 |
| expr_175 | ExprNode | None (ram, 0x4d826c, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d8248 | 88 |
| expr_177 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d8248 | 89 |
| expr_179 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4d8248 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4d8248 | 91 |
| expr_183 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d824c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d824c | 93 |
| expr_187 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x100001dd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d824c | 94 |
| expr_189 | ExprNode | (unique, 0x100001d9, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d824c | 95 |
| expr_191 | ExprNode | (unique, 0x100001dd, 4) (register, 0x5024, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d8250 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d8254 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x4d8258 | 98 |
| expr_197 | ExprNode | None (ram, 0x4d826c, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4d825c | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d825c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d8264 | 101 |
| expr_203 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4d8264 | 102 |
| expr_205 | ExprNode | None (ram, 0x4d826c, 1), (unique, 0x2800, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d8268 | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d826c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x4d8270 | 105 |
| expr_211 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d8274 | 106 |
| expr_213 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d8278 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4d8278 | 108 |
| expr_217 | ExprNode | None (ram, 0x4d81bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | return | 0x4d827c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d827c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d827c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d827c | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8194 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4d8198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d8198 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4d819c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d819c | if ((unique, 0x31500, 1)) goto (ram, 0x4d827c, 1) |  | (ram, 0x4d827c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d81a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4d81a0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4d81a4 | (register, 0x4068, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4d81b0 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4d81b4 | (register, 0x4060, 8) = ptradd((unique, 0x1000006f, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (unique, 0x1000006f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 10 | 0x4d81b8 | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (const, 0xc68, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xc68, 8) | inferred |
| 11 | 0x4d81bc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 12 | 0x4d81bc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 13 | 0x4d81bc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x4d81bc | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x4d81bc | (unique, 0x1000006f, 8) = phi((unique, 0x24100, 8), (register, 0x4060, 8)) | (unique, 0x1000006f, 8) | (unique, 0x24100, 8), (register, 0x4060, 8) | inferred |
| 16 | 0x4d81c0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000190, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000190, 1) | inferred |
| 17 | 0x4d81c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4d81c0 | (unique, 0x10000190, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000190, 1) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x4d81c4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 20 | 0x4d81c4 | (unique, 0x100000a0, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4d81c8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d81c8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e0, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4d81d0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc68, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0xc68, 8) | inferred |
| 24 | 0x4d81d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4d81d8 | (unique, 0x24100, 8) = (unique, 0x10000199, 8) + (unique, 0x100000f0, 8) | (unique, 0x24100, 8) | (unique, 0x10000199, 8), (unique, 0x100000f0, 8) | exact |
| 26 | 0x4d81d8 | (unique, 0x100000f0, 8) = (register, 0x4068, 8) - (unique, 0x10000191, 8) | (unique, 0x100000f0, 8) | (register, 0x4068, 8), (unique, 0x10000191, 8) | exact |
| 27 | 0x4d81d8 | (unique, 0x10000191, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x4d81d8 | (unique, 0x10000199, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000199, 8) | (register, 0x4070, 8) | inferred |
| 29 | 0x4d81e0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc68, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0xc68, 8) | inferred |
| 30 | 0x4d81e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x4d81e8 | (unique, 0x10000108, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x10000108, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 32 | 0x4d81e8 | (unique, 0x10000110, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000110, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 33 | 0x4d81e8 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4d81e8 | (register, 0x4078, 8) = ptradd((unique, 0x10000118, 8), (unique, 0x10000108, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (unique, 0x10000118, 8), (unique, 0x10000108, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4d81ec | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 36 | 0x4d81ec | (unique, 0x100001a1, 8) = cast((register, 0x4078, 8)) | (unique, 0x100001a1, 8) | (register, 0x4078, 8) | inferred |
| 37 | 0x4d81f0 | (unique, 0x10000128, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x10000128, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 38 | 0x4d81f0 | (unique, 0x10000130, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000130, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 39 | 0x4d81f0 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4d81f0 | (register, 0x4070, 8) = ptradd((unique, 0x10000138, 8), (unique, 0x10000128, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (unique, 0x10000138, 8), (unique, 0x10000128, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4d81f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x4d81f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4d81f8 | (unique, 0x100001a9, 8) = (register, 0x4078, 8) + (const, 0x30, 8) | (unique, 0x100001a9, 8) | (register, 0x4078, 8), (const, 0x30, 8) | exact |
| 44 | 0x4d81f8 | (unique, 0x23700, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a9, 8) | inferred |
| 45 | 0x4d81fc | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4d8200 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4d8200 | (unique, 0x3b500, 8) = phi((unique, 0x10000180, 8), (unique, 0x10000188, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000180, 8), (unique, 0x10000188, 8) | inferred |
| 48 | 0x4d8200 | (unique, 0x10000180, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000180, 8) | (register, 0x4070, 8) | inferred |
| 49 | 0x4d8200 | (unique, 0x10000188, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4d8204 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 51 | 0x4d8204 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4d8204 | (unique, 0x100001b1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc000, 8) | inferred |
| 53 | 0x4d8208 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x4d820c | if ((register, 0x100, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x4d8210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4d8210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 57 | 0x4d8218 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x4d8218 | if ((unique, 0x2800, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x4d821c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 60 | 0x4d821c | (unique, 0x100001b9, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100001b9, 8) | (unique, 0x3b500, 8) | inferred |
| 61 | 0x4d8220 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4d8220 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4d8220 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 64 | 0x4d8220 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 65 | 0x4d8224 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 66 | 0x4d8224 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x4d8224 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 68 | 0x4d8224 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 69 | 0x4d8228 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100001c9, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001c9, 4) | inferred |
| 70 | 0x4d8228 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x100001cd, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x100001cd, 4) | inferred |
| 71 | 0x4d8228 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4d8228 | (register, 0x5004, 4) = subpiece((unique, 0x10000168, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000168, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4d8228 | (unique, 0x10000168, 8) = int_right((unique, 0x100001c1, 8), (const, 0x20, 4)) | (unique, 0x10000168, 8) | (unique, 0x100001c1, 8), (const, 0x20, 4) | inferred |
| 74 | 0x4d8228 | (unique, 0x100001c1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001c1, 8) | (register, 0x5000, 8) | inferred |
| 75 | 0x4d8228 | (unique, 0x100001c9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001c9, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x4d8228 | (unique, 0x100001cd, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001cd, 4) | (register, 0x5024, 4) | inferred |
| 77 | 0x4d822c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001d1, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x100001d1, 4) | inferred |
| 78 | 0x4d822c | (register, 0x5024, 4) = float_mult((register, 0x5004, 4), (unique, 0x100001d5, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (unique, 0x100001d5, 4) | inferred |
| 79 | 0x4d822c | (unique, 0x100001d1, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001d1, 4) | (register, 0x5040, 4) | inferred |
| 80 | 0x4d822c | (unique, 0x100001d5, 4) = cast((register, 0x5044, 4)) | (unique, 0x100001d5, 4) | (register, 0x5044, 4) | inferred |
| 81 | 0x4d8230 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 82 | 0x4d8234 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x4d8238 | if ((register, 0x100, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x4d823c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x4d823c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x4d8244 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x4d8244 | if ((unique, 0x2800, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x4d8248 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 89 | 0x4d8248 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x4d8248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 91 | 0x4d8248 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 92 | 0x4d824c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001d9, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001d9, 4) | inferred |
| 93 | 0x4d824c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (unique, 0x100001dd, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x100001dd, 4) | inferred |
| 94 | 0x4d824c | (unique, 0x100001d9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001d9, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x4d824c | (unique, 0x100001dd, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001dd, 4) | (register, 0x5024, 4) | inferred |
| 96 | 0x4d8250 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 97 | 0x4d8254 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x4d8258 | if ((register, 0x100, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (register, 0x100, 1) | inferred |
| 99 | 0x4d825c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x4d825c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 101 | 0x4d8264 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x4d8264 | if ((unique, 0x2800, 1)) goto (ram, 0x4d826c, 1) |  | (ram, 0x4d826c, 1), (unique, 0x2800, 1) | inferred |
| 103 | 0x4d8268 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 104 | 0x4d826c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 105 | 0x4d8270 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 106 | 0x4d8274 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffff398, 8) | exact |
| 107 | 0x4d8278 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x4d8278 | if ((unique, 0x31300, 1)) goto (ram, 0x4d81bc, 1) |  | (ram, 0x4d81bc, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x4d827c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x4d827c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 111 | 0x4d827c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 112 | 0x4d827c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8184\n0x4d819c"]
    BB1["Block 1\n0x4d81a0\n0x4d81b8"]
    BB2["Block 2\n0x4d81bc\n0x4d81c0"]
    BB3["Block 3\n0x4d81c4\n0x4d81d0"]
    BB4["Block 4\n0x4d81d4\n0x4d81e0"]
    BB5["Block 5\n0x4d81e4\n0x4d8200"]
    BB6["Block 6\n0x4d8200\n0x4d8200"]
    BB7["Block 7\n0x4d8200\n0x4d820c"]
    BB8["Block 8\n0x4d8210\n0x4d8218"]
    BB9["Block 9\n0x4d821c\n0x4d8238"]
    BB10["Block 10\n0x4d823c\n0x4d8244"]
    BB11["Block 11\n0x4d8248\n0x4d8258"]
    BB12["Block 12\n0x4d825c\n0x4d8264"]
    BB13["Block 13\n0x4d8268\n0x4d8268"]
    BB14["Block 14\n0x4d826c\n0x4d8278"]
    BB15["Block 15\n0x4d827c\n0x4d827c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8184 | 0x4d819c | 0 | 2 |
| 1 | 0x4d81a0 | 0x4d81b8 | 1 | 1 |
| 2 | 0x4d81bc | 0x4d81c0 | 2 | 2 |
| 3 | 0x4d81c4 | 0x4d81d0 | 1 | 2 |
| 4 | 0x4d81d4 | 0x4d81e0 | 1 | 2 |
| 5 | 0x4d81e4 | 0x4d8200 | 1 | 2 |
| 6 | 0x4d8200 | 0x4d8200 | 1 | 1 |
| 7 | 0x4d8200 | 0x4d820c | 2 | 2 |
| 8 | 0x4d8210 | 0x4d8218 | 1 | 2 |
| 9 | 0x4d821c | 0x4d8238 | 1 | 2 |
| 10 | 0x4d823c | 0x4d8244 | 1 | 2 |
| 11 | 0x4d8248 | 0x4d8258 | 1 | 2 |
| 12 | 0x4d825c | 0x4d8264 | 1 | 2 |
| 13 | 0x4d8268 | 0x4d8268 | 1 | 1 |
| 14 | 0x4d826c | 0x4d8278 | 10 | 2 |
| 15 | 0x4d827c | 0x4d827c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8184\n0x4d819f"]
    BB1["Block 1\n0x4d81a0\n0x4d81bb"]
    BB2["Block 2\n0x4d81bc\n0x4d81c3"]
    BB3["Block 3\n0x4d81c4\n0x4d81d3"]
    BB4["Block 4\n0x4d81d4\n0x4d81e3"]
    BB5["Block 5\n0x4d81e4\n0x4d820f"]
    BB6["Block 6\n0x4d8210\n0x4d821b"]
    BB7["Block 7\n0x4d821c\n0x4d823b"]
    BB8["Block 8\n0x4d823c\n0x4d8247"]
    BB9["Block 9\n0x4d8248\n0x4d825b"]
    BB10["Block 10\n0x4d825c\n0x4d8267"]
    BB11["Block 11\n0x4d8268\n0x4d826b"]
    BB12["Block 12\n0x4d826c\n0x4d827b"]
    BB13["Block 13\n0x4d827c\n0x4d827f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8184 | 0x4d819f | 7 |
| 1 | 0x4d81a0 | 0x4d81bb | 7 |
| 2 | 0x4d81bc | 0x4d81c3 | 2 |
| 3 | 0x4d81c4 | 0x4d81d3 | 4 |
| 4 | 0x4d81d4 | 0x4d81e3 | 4 |
| 5 | 0x4d81e4 | 0x4d820f | 11 |
| 6 | 0x4d8210 | 0x4d821b | 3 |
| 7 | 0x4d821c | 0x4d823b | 8 |
| 8 | 0x4d823c | 0x4d8247 | 3 |
| 9 | 0x4d8248 | 0x4d825b | 5 |
| 10 | 0x4d825c | 0x4d8267 | 3 |
| 11 | 0x4d8268 | 0x4d826b | 1 |
| 12 | 0x4d826c | 0x4d827b | 4 |
| 13 | 0x4d827c | 0x4d827f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | pException | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountCarsWithCenterPointWithinGarage["CountCarsWithCenterPointWithinGarage"]
    Update_caller["Update"]
    Update_caller --> CountCarsWithCenterPointWithinGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fb0` | — | — | INDIRECTION | No | Yes |
| `0x8b5f58` | — | — | DATA | No | Yes |
| `0x4d4880` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGarage::CountCarsWithCenterPointWithinGarage | CGarage | DATA | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

