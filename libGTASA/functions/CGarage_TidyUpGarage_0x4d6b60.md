# Function: `TidyUpGarage`

> **Qualified Name:** `CGarage::TidyUpGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6b60` |
| **Signature** | `void TidyUpGarage(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x4d6b60` .. `0x4d6cb3` |

## Function Metadata

**Comment:**

garages.cpp:4865
DWARF DIE: 58394a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TidyUpGarage(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d6b60
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void TidyUpGarage(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CGarage * | CGarage
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4865
   DWARF DIE: 58394a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TidyUpGarage(CGarage * this) */

void __thiscall CGarage::TidyUpGarage(CGarage *this)

{
  uint8 *puVar1;
  uint8 *puVar2;
  CVehiclePool *pCVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  StorageType *pauVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  lVar5 = (long)CPools::ms_pVehiclePool->m_nSize + -1;
  if ((int)lVar5 != 0) {
    lVar6 = lVar5 * 0xc68;
    iVar7 = 1 - CPools::ms_pVehiclePool->m_nSize;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[lVar5]) {
        pauVar8 = pCVar3->m_aStorage;
        puVar1 = *pauVar8 + lVar6;
        if ((puVar1 != (uint8 *)0x0) &&
           ((*(int *)(puVar1 + 0x734) == 9 || (*(int *)(puVar1 + 0x734) == 0)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          lVar4 = *(long *)(*pauVar8 + lVar6 + 0x18);
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point)
                       Unresolved local var: float DotProd@[???] */
          puVar2 = *pauVar8 + lVar6 + 8;
          if (lVar4 != 0) {
            puVar2 = (uint8 *)(lVar4 + 0x30);
          }
          if ((this->BaseZ <= *(float *)(puVar2 + 8)) && (*(float *)(puVar2 + 8) <= this->CeilingZ))
          {
            uVar11 = this->BaseX;
            uVar14 = this->BaseY;
            uVar16 = this->Delta1X;
            uVar17 = this->Delta1Y;
            fVar9 = (float)*(undefined8 *)puVar2 - (float)uVar11;
            fVar10 = (float)((ulong)*(undefined8 *)puVar2 >> 0x20) - (float)uVar14;
            fVar12 = fVar9 * (float)uVar16 + fVar10 * (float)uVar17;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
            if (((0.0 <= fVar12) &&
                (((fVar12 <= this->Delta1Length &&
                  (uVar13 = this->Delta2X, uVar15 = this->Delta2Y,
                  fVar9 = fVar9 * (float)uVar13 + fVar10 * (float)uVar15, 0.0 <= fVar9)) &&
                 (fVar9 <= this->Delta2Length)))) &&
               ((((byte)((CEntity *)(*pauVar8 + lVar6))->m_info & 0xf8) == 0x28 ||
                (*(float *)(lVar4 + 0x28) < 0.5)))) {
              CWorld::Remove((CEntity *)(*pauVar8 + lVar6));
              (**(code **)(*(long *)(*pauVar8 + lVar6) + 8))(puVar1);
            }
          }
        }
      }
      lVar5 = lVar5 + -1;
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + -0xc68;
    } while (iVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6b60` | **COPY** | `(unique, 0x10000179, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d6b8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d6b8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d6b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d6b90` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 5 | `0x4d6b94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4d6b94` | **CBRANCH** | `` | `(ram, 0x4d6c98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d6b94` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4d6ba0` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 8), (const, 0xc68, 8)` | Integer multiplication |
| 9 | `0x4d6ba4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Integer subtraction |
| 10 | `0x4d6bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4d6bac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d6bac` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d6bac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d6bac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4d6bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d6bb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4d6bb0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4d6bb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000191, 1)` | Signed integer less-than (<) |
| 19 | `0x4d6bb4` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4d6bb4` | **CAST** | `(unique, 0x10000191, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x4d6bb8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 22 | `0x4d6bb8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d6bbc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d6bbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000df, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d6bc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4d6bc0` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d6bc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d6bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 29 | `0x4d6bc4` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x4d6bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 31 | `0x4d6bcc` | **CBRANCH** | `` | `(ram, 0x4d6bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d6bd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4d6bd0` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4d6bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 35 | `0x4d6bd8` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Integer addition |
| 36 | `0x4d6bd8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d6bd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d6bd8` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 39 | `0x4d6bdc` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x4d6bdc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d6bdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010f, 8), (unique, 0x100000f7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4d6be0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4d6be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d6be4` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 45 | `0x4d6be4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 46 | `0x4d6be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4d6bec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4d6bec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000181, 8), (unique, 0x10000189, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4d6bec` | **COPY** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x4d6bec` | **COPY** | `(unique, 0x10000189, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x4d6bf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 52 | `0x4d6bf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4d6bf0` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x4d6bf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 55 | `0x4d6bf8` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4d6bfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4d6bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d6c04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 59 | `0x4d6c04` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4d6c08` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 61 | `0x4d6c08` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 62 | `0x4d6c0c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d6c0c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d6c0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 65 | `0x4d6c0c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 66 | `0x4d6c10` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d6c10` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4d6c10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 69 | `0x4d6c10` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 70 | `0x4d6c14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001c2, 4)` | Floating-point subtraction |
| 71 | `0x4d6c14` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| 72 | `0x4d6c14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4d6c14` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000161, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x4d6c14` | **INT_RIGHT** | `(unique, 0x10000161, 8)` | `(unique, 0x100001ba, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4d6c14` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 76 | `0x4d6c14` | **CAST** | `(unique, 0x100001c2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 77 | `0x4d6c14` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 78 | `0x4d6c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100001ca, 4)` | Floating-point multiplication |
| 79 | `0x4d6c18` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (unique, 0x100001ce, 4)` | Floating-point multiplication |
| 80 | `0x4d6c18` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 81 | `0x4d6c18` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 82 | `0x4d6c1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 83 | `0x4d6c20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 84 | `0x4d6c24` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4d6c28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x4d6c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4d6c30` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 88 | `0x4d6c30` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4d6c34` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d6c34` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d6c34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 92 | `0x4d6c34` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 93 | `0x4d6c38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001d2, 4)` | Floating-point multiplication |
| 94 | `0x4d6c38` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x100001d6, 4)` | Floating-point multiplication |
| 95 | `0x4d6c38` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 96 | `0x4d6c38` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 97 | `0x4d6c3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 98 | `0x4d6c40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 99 | `0x4d6c44` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4d6c48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x4d6c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d6c50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 103 | `0x4d6c50` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4d6c54` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d6c54` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x1000011f, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4d6c54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 107 | `0x4d6c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x4d6c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d6c5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001e2, 1), (const, 0xf8, 1)` | Bitwise AND |
| 110 | `0x4d6c5c` | **CAST** | `(unique, 0x100001e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 111 | `0x4d6c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 112 | `0x4d6c64` | **CBRANCH** | `` | `(ram, 0x4d6c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4d6c68` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 114 | `0x4d6c68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x4d6c68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 116 | `0x4d6c6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 117 | `0x4d6c70` | **CBRANCH** | `` | `(ram, 0x4d6c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4d6c74` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 119 | `0x4d6c74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d6c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 121 | `0x4d6c78` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4d6c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012f, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4d6c78` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 124 | `0x4d6c80` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 125 | `0x4d6c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x4d6c80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 127 | `0x4d6c84` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x4d6c84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4d6c88` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 130 | `0x4d6c88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4d6c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x4d6c90` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 133 | `0x4d6c94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x4d6c94` | **CBRANCH** | `` | `(ram, 0x4d6bac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4d6c98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4d6cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x4d6cb0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar13 | (register, 0x5020, 4) | ? | — | 1058 | 1074 | 16 |
| fVar12 | (register, 0x5020, 4) | ? | — | 207 | 875 | 668 |
| uVar11 | (register, 0x5020, 4) | ? | — | 1047 | 1070 | 23 |
| fVar10 | (register, 0x5004, 4) | ? | — | 198 | 255 | 57 |
| fVar9 | (register, 0x5000, 4) | ? | — | 197 | 254 | 57 |
| fVar9 | (register, 0x5000, 4) | ? | — | 259 | 893 | 634 |
| pauVar8 | (register, 0x40c8, 8) | ? | — | 71 | 1040 | 969 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 361 | 844 | 483 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 50 | 844 | 794 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 361 | 844 | 483 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 365 | 1041 | 676 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 49 | 636 | 587 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 365 | 636 | 271 |
| uVar17 | (register, 0x5044, 4) | ? | — | 1053 | 1073 | 20 |
| uVar16 | (register, 0x5040, 4) | ? | — | 1052 | 1072 | 20 |
| uVar15 | (register, 0x5024, 4) | ? | — | 1059 | 1075 | 16 |
| uVar14 | (register, 0x5024, 4) | ? | — | 1048 | 1071 | 23 |
| this | (register, 0x4000, 8) | ? | — | 1022 | 1056 | 34 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 62 | 634 | 572 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 44 | 634 | 590 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 357 | 634 | 277 |
| lVar4 | (register, 0x4040, 8) | ? | — | 105 | 324 | 219 |
| pCVar3 | (unique, 0x10000179, 8) | ? | — | 1020 | 1060 | 40 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 506 | 1068 | 562 |
| puVar2 | (unique, 0x10000181, 8) | ? | — | 506 | 1061 | 555 |
| puVar2 | (unique, 0x10000189, 8) | ? | — | 506 | 1062 | 556 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 79 | 1031 | 952 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x40c0, 4) | 0x4d6bac | INT_ADD@0x4d6c8c |
| lVar6 | (register, 0x40b8, 8) | 0x4d6bac | PTRADD@0x4d6bbc, INT_ADD@0x4d6bd8, INT_ADD@0x4d6bdc, PTRADD@0x4d6c54, PTRADD@0x4d6c78, ... |
| lVar5 | (register, 0x40b0, 8) | 0x4d6bac | PTRADD@0x4d6bb0, INT_ADD@0x4d6c88 |
| puVar2 | (unique, 0x3b500, 8) | 0x4d6bec | PTRADD@0x4d6bf0, CAST@0x4d6c08 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 85

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d6b60 | — |
| block_1 | BlockNode | B1 | 0x4d6b98 | — |
| block_2 | BlockNode | B2 | 0x4d6bac | — |
| block_3 | BlockNode | B3 | 0x4d6bb8 | — |
| block_4 | BlockNode | B4 | 0x4d6bc4 | — |
| block_5 | BlockNode | B5 | 0x4d6bd0 | — |
| block_6 | BlockNode | B6 | 0x4d6bd4 | — |
| block_7 | BlockNode | B7 | 0x4d6bec | — |
| block_8 | BlockNode | B8 | 0x4d6bec | — |
| block_9 | BlockNode | B9 | 0x4d6bfc | — |
| block_10 | BlockNode | B10 | 0x4d6c08 | — |
| block_11 | BlockNode | B11 | 0x4d6c28 | — |
| block_12 | BlockNode | B12 | 0x4d6c34 | — |
| block_13 | BlockNode | B13 | 0x4d6c48 | — |
| block_14 | BlockNode | B14 | 0x4d6c54 | — |
| block_15 | BlockNode | B15 | 0x4d6c68 | — |
| block_16 | BlockNode | B16 | 0x4d6c74 | — |
| block_17 | BlockNode | B17 | 0x4d6c88 | — |
| block_18 | BlockNode | B18 | 0x4d6c98 | — |
| stmt_0 | StmtNode | assignment | 0x4d6b60 | 0 |
| expr_1 | ExprNode | (unique, 0x10000179, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d6b8c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d6b8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d6b8c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d6b90 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d6b94 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4d6b94 | 6 |
| expr_13 | ExprNode | None (ram, 0x4d6c98, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d6b94 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d6ba0 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x40b0, 8), (const, 0xc68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d6ba4 | 9 |
| expr_19 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4d6bac | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d6bac | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d6bac | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d6bac | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d6bac | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d6bac | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d6bb0 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x4d6bb0 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d6bb4 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000191, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4d6bb4 | 19 |
| expr_39 | ExprNode | None (ram, 0x4d6c88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d6bb4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000191, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d6bb8 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d6bb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d6bbc | 23 |
| expr_47 | ExprNode | (unique, 0x100000df, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d6bbc | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000df, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d6bc0 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4d6bc0 | 26 |
| expr_53 | ExprNode | None (ram, 0x4d6c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d6bc4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4d6bc4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d6bc4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000192, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d6bc8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4d6bcc | 31 |
| expr_63 | ExprNode | None (ram, 0x4d6bd4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d6bd0 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4d6bd0 | 33 |
| expr_67 | ExprNode | None (ram, 0x4d6c88, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4d6bd8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d6bd8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d6bd8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d6bd8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (unique, 0x100000ef, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x4d6bd8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d6bdc | 39 |
| expr_79 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d6bdc | 40 |
| expr_81 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d6bdc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010f, 8), (unique, 0x100000f7, 8), (const... | — | — |
| stmt_84 | StmtNode | load | 0x4d6be0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d6be0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d6be4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d6be4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d6be8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4d6bec | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d6bec | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000181, 8), (unique, 0x10000189, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d6bec | 49 |
| expr_99 | ExprNode | (unique, 0x10000181, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d6bec | 50 |
| expr_101 | ExprNode | (unique, 0x10000189, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4d6bf0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d6bf0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d6bf0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d6bf4 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4d6bf8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4d6c88, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4d6bfc | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d6bfc | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d6c04 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4d6c04 | 59 |
| expr_119 | ExprNode | None (ram, 0x4d6c88, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4d6c08 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d6c08 | 61 |
| expr_123 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d6c0c | 62 |
| expr_125 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d6c0c | 63 |
| expr_127 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4d6c0c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4d6c0c | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d6c10 | 66 |
| expr_133 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d6c10 | 67 |
| expr_135 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4d6c10 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4d6c10 | 69 |
| expr_139 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d6c14 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100001c2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d6c14 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x100001c6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d6c14 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d6c14 | 73 |
| expr_147 | ExprNode | (register, 0x5004, 4) (unique, 0x10000161, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d6c14 | 74 |
| expr_149 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100001ba, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d6c14 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ba, 8) (register, 0x5000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d6c14 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c2, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d6c14 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d6c18 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x100001ca, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d6c18 | 79 |
| expr_159 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4), (unique, 0x100001ce, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d6c18 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ca, 4) (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d6c18 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5044, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d6c1c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d6c20 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4d6c24 | 84 |
| expr_169 | ExprNode | None (ram, 0x4d6c88, 1), (register, 0x100, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4d6c28 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d6c28 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d6c30 | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4d6c30 | 88 |
| expr_177 | ExprNode | None (ram, 0x4d6c88, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d6c34 | 89 |
| expr_179 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d6c34 | 90 |
| expr_181 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4d6c34 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4d6c34 | 92 |
| expr_185 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d6c38 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100001d2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d6c38 | 94 |
| expr_189 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x100001d6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d6c38 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d2, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d6c38 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d6, 4) (register, 0x5024, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d6c3c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d6c40 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4d6c44 | 99 |
| expr_199 | ExprNode | None (ram, 0x4d6c88, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4d6c48 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d6c48 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d6c50 | 102 |
| expr_205 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4d6c50 | 103 |
| expr_207 | ExprNode | None (ram, 0x4d6c88, 1), (unique, 0x2800, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d6c54 | 104 |
| expr_209 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d6c54 | 105 |
| expr_211 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000011f, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x4d6c54 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001da, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4d6c58 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d6c58 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d6c5c | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001e2, 1), (const, 0xf8, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d6c5c | 110 |
| expr_221 | ExprNode | (unique, 0x100001e2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d6c60 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x4d6c64 | 112 |
| expr_225 | ExprNode | None (ram, 0x4d6c74, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d6c68 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4d6c68 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d6c68 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d6c6c | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4d6c70 | 117 |
| expr_235 | ExprNode | None (ram, 0x4d6c88, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4d6c74 | 118 |
| expr_237 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d6c74 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x159, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4d6c78 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d6c78 | 121 |
| expr_243 | ExprNode | (unique, 0x1000012f, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d6c78 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012f, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x4d6c78 | 123 |
| expr_247 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d6c80 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4d6c80 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d6c80 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_254 | StmtNode | call | 0x4d6c84 | 127 |
| expr_255 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d6c84 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x164, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d6c88 | 129 |
| expr_259 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d6c88 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x4d6c8c | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d6c90 | 132 |
| expr_265 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d6c94 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4d6c94 | 134 |
| expr_269 | ExprNode | None (ram, 0x4d6bac, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d6c98 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x4d6cb0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d6cb0 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d6b60 | (unique, 0x10000179, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000179, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d6b8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d6b8c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4d6b8c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d6b90 | (register, 0x40b0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 5 | 0x4d6b94 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4d6b94 | if ((unique, 0x31500, 1)) goto (ram, 0x4d6c98, 1) |  | (ram, 0x4d6c98, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4d6b94 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4d6ba0 | (register, 0x40b8, 8) = int_mult((register, 0x40b0, 8), (const, 0xc68, 8)) | (register, 0x40b8, 8) | (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 9 | 0x4d6ba4 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x4cd00, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x4cd00, 4) | exact |
| 10 | 0x4d6bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4d6bac | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 12 | 0x4d6bac | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x4d6bac | (register, 0x40c0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x4d6bac | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x4d6bac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4d6bb0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4d6bb0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4d6bb4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000191, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000191, 1) | inferred |
| 19 | 0x4d6bb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x4d6bb4 | (unique, 0x10000191, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000191, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x4d6bb8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 22 | 0x4d6bb8 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4d6bbc | (unique, 0x100000df, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4d6bbc | (unique, 0x24100, 8) = ptradd((unique, 0x100000df, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000df, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4d6bc0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d6bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4d6bc4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4d6bc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 29 | 0x4d6bc4 | (unique, 0x10000192, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000192, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x4d6bc8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 31 | 0x4d6bcc | if ((register, 0x108, 1)) goto (ram, 0x4d6bd4, 1) |  | (ram, 0x4d6bd4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4d6bd0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4d6bd0 | if ((unique, 0x31300, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x4d6bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 35 | 0x4d6bd8 | (unique, 0x100000ef, 8) = (register, 0x40b8, 8) + (const, 0x18, 8) | (unique, 0x100000ef, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | exact |
| 36 | 0x4d6bd8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4d6bd8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4d6bd8 | (unique, 0x1000019a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc200, 8) | inferred |
| 39 | 0x4d6bdc | (unique, 0x100000f7, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x100000f7, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 40 | 0x4d6bdc | (unique, 0x1000010f, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4d6bdc | (unique, 0x23700, 8) = ptradd((unique, 0x1000010f, 8), (unique, 0x100000f7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010f, 8), (unique, 0x100000f7, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4d6be0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4d6be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4d6be4 | (unique, 0x100001a2, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 45 | 0x4d6be4 | (unique, 0x23700, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8) | inferred |
| 46 | 0x4d6be8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4d6bec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4d6bec | (unique, 0x3b500, 8) = phi((unique, 0x10000181, 8), (unique, 0x10000189, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000181, 8), (unique, 0x10000189, 8) | inferred |
| 49 | 0x4d6bec | (unique, 0x10000181, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4d6bec | (unique, 0x10000189, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000189, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4d6bf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 52 | 0x4d6bf0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4d6bf0 | (unique, 0x100001aa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x4d6bf4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x4d6bf8 | if ((register, 0x100, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (register, 0x100, 1) | inferred |
| 56 | 0x4d6bfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4d6bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x4d6c04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x4d6c04 | if ((unique, 0x2800, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x4d6c08 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 61 | 0x4d6c08 | (unique, 0x100001b2, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8) | inferred |
| 62 | 0x4d6c0c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4d6c0c | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4d6c0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 65 | 0x4d6c0c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 66 | 0x4d6c10 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 67 | 0x4d6c10 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x4d6c10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 69 | 0x4d6c10 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 70 | 0x4d6c14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100001c2, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001c2, 4) | inferred |
| 71 | 0x4d6c14 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x100001c6, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x100001c6, 4) | inferred |
| 72 | 0x4d6c14 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x4d6c14 | (register, 0x5004, 4) = subpiece((unique, 0x10000161, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000161, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4d6c14 | (unique, 0x10000161, 8) = int_right((unique, 0x100001ba, 8), (const, 0x20, 4)) | (unique, 0x10000161, 8) | (unique, 0x100001ba, 8), (const, 0x20, 4) | inferred |
| 75 | 0x4d6c14 | (unique, 0x100001ba, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001ba, 8) | (register, 0x5000, 8) | inferred |
| 76 | 0x4d6c14 | (unique, 0x100001c2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001c2, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x4d6c14 | (unique, 0x100001c6, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001c6, 4) | (register, 0x5024, 4) | inferred |
| 78 | 0x4d6c18 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001ca, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x100001ca, 4) | inferred |
| 79 | 0x4d6c18 | (register, 0x5024, 4) = float_mult((register, 0x5004, 4), (unique, 0x100001ce, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (unique, 0x100001ce, 4) | inferred |
| 80 | 0x4d6c18 | (unique, 0x100001ca, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001ca, 4) | (register, 0x5040, 4) | inferred |
| 81 | 0x4d6c18 | (unique, 0x100001ce, 4) = cast((register, 0x5044, 4)) | (unique, 0x100001ce, 4) | (register, 0x5044, 4) | inferred |
| 82 | 0x4d6c1c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 83 | 0x4d6c20 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x4d6c24 | if ((register, 0x100, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (register, 0x100, 1) | inferred |
| 85 | 0x4d6c28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x4d6c28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x4d6c30 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x4d6c30 | if ((unique, 0x2800, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x4d6c34 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 90 | 0x4d6c34 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x4d6c34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 92 | 0x4d6c34 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 93 | 0x4d6c38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001d2, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100001d2, 4) | inferred |
| 94 | 0x4d6c38 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (unique, 0x100001d6, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x100001d6, 4) | inferred |
| 95 | 0x4d6c38 | (unique, 0x100001d2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001d2, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x4d6c38 | (unique, 0x100001d6, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001d6, 4) | (register, 0x5024, 4) | inferred |
| 97 | 0x4d6c3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 98 | 0x4d6c40 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4d6c44 | if ((register, 0x100, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (register, 0x100, 1) | inferred |
| 100 | 0x4d6c48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x4d6c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 102 | 0x4d6c50 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x4d6c50 | if ((unique, 0x2800, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (unique, 0x2800, 1) | inferred |
| 104 | 0x4d6c54 | (unique, 0x1000011f, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4d6c54 | (unique, 0x100001da, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000011f, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 106 | 0x4d6c54 | (unique, 0x24100, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x24100, 8) | (unique, 0x100001da, 8) | inferred |
| 107 | 0x4d6c58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x4d6c58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5a, 8) | inferred |
| 109 | 0x4d6c5c | (unique, 0x24300, 1) = int_and((unique, 0x100001e2, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100001e2, 1), (const, 0xf8, 1) | inferred |
| 110 | 0x4d6c5c | (unique, 0x100001e2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001e2, 1) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x4d6c60 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 112 | 0x4d6c64 | if ((register, 0x108, 1)) goto (ram, 0x4d6c74, 1) |  | (ram, 0x4d6c74, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4d6c68 | (unique, 0x100001e3, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 114 | 0x4d6c68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x4d6c68 | (unique, 0xc000, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8) | inferred |
| 116 | 0x4d6c6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 117 | 0x4d6c70 | if ((register, 0x100, 1)) goto (ram, 0x4d6c88, 1) |  | (ram, 0x4d6c88, 1), (register, 0x100, 1) | inferred |
| 118 | 0x4d6c74 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 119 | 0x4d6c74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x159, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x159, 4) | inferred |
| 120 | 0x4d6c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 121 | 0x4d6c78 | (unique, 0x1000012f, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4d6c78 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012f, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 123 | 0x4d6c78 | (unique, 0x100001eb, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001eb, 8) | (unique, 0xe300, 8) | inferred |
| 124 | 0x4d6c80 | (unique, 0x100001f3, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 125 | 0x4d6c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x4d6c80 | (unique, 0xc200, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8) | inferred |
| 127 | 0x4d6c84 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 128 | 0x4d6c84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x164, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x164, 4) | inferred |
| 129 | 0x4d6c88 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 130 | 0x4d6c88 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 131 | 0x4d6c8c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 132 | 0x4d6c90 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffff398, 8) | exact |
| 133 | 0x4d6c94 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4d6c94 | if ((unique, 0x31300, 1)) goto (ram, 0x4d6bac, 1) |  | (ram, 0x4d6bac, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x4d6c98 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 136 | 0x4d6cb0 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x4d6cb0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6b60\n0x4d6b94"]
    BB1["Block 1\n0x4d6b98\n0x4d6ba8"]
    BB2["Block 2\n0x4d6bac\n0x4d6bb4"]
    BB3["Block 3\n0x4d6bb8\n0x4d6bc0"]
    BB4["Block 4\n0x4d6bc4\n0x4d6bcc"]
    BB5["Block 5\n0x4d6bd0\n0x4d6bd0"]
    BB6["Block 6\n0x4d6bd4\n0x4d6bec"]
    BB7["Block 7\n0x4d6bec\n0x4d6bec"]
    BB8["Block 8\n0x4d6bec\n0x4d6bf8"]
    BB9["Block 9\n0x4d6bfc\n0x4d6c04"]
    BB10["Block 10\n0x4d6c08\n0x4d6c24"]
    BB11["Block 11\n0x4d6c28\n0x4d6c30"]
    BB12["Block 12\n0x4d6c34\n0x4d6c44"]
    BB13["Block 13\n0x4d6c48\n0x4d6c50"]
    BB14["Block 14\n0x4d6c54\n0x4d6c64"]
    BB15["Block 15\n0x4d6c68\n0x4d6c70"]
    BB16["Block 16\n0x4d6c74\n0x4d6c84"]
    BB17["Block 17\n0x4d6c88\n0x4d6c94"]
    BB18["Block 18\n0x4d6c98\n0x4d6cb0"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6b60 | 0x4d6b94 | 0 | 2 |
| 1 | 0x4d6b98 | 0x4d6ba8 | 1 | 1 |
| 2 | 0x4d6bac | 0x4d6bb4 | 2 | 2 |
| 3 | 0x4d6bb8 | 0x4d6bc0 | 1 | 2 |
| 4 | 0x4d6bc4 | 0x4d6bcc | 1 | 2 |
| 5 | 0x4d6bd0 | 0x4d6bd0 | 1 | 2 |
| 6 | 0x4d6bd4 | 0x4d6bec | 2 | 2 |
| 7 | 0x4d6bec | 0x4d6bec | 1 | 1 |
| 8 | 0x4d6bec | 0x4d6bf8 | 2 | 2 |
| 9 | 0x4d6bfc | 0x4d6c04 | 1 | 2 |
| 10 | 0x4d6c08 | 0x4d6c24 | 1 | 2 |
| 11 | 0x4d6c28 | 0x4d6c30 | 1 | 2 |
| 12 | 0x4d6c34 | 0x4d6c44 | 1 | 2 |
| 13 | 0x4d6c48 | 0x4d6c50 | 1 | 2 |
| 14 | 0x4d6c54 | 0x4d6c64 | 1 | 2 |
| 15 | 0x4d6c68 | 0x4d6c70 | 1 | 2 |
| 16 | 0x4d6c74 | 0x4d6c84 | 2 | 1 |
| 17 | 0x4d6c88 | 0x4d6c94 | 11 | 2 |
| 18 | 0x4d6c98 | 0x4d6cb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6b60\n0x4d6b97"]
    BB1["Block 1\n0x4d6b98\n0x4d6bab"]
    BB2["Block 2\n0x4d6bac\n0x4d6bb7"]
    BB3["Block 3\n0x4d6bb8\n0x4d6bc3"]
    BB4["Block 4\n0x4d6bc4\n0x4d6bcf"]
    BB5["Block 5\n0x4d6bd0\n0x4d6bd3"]
    BB6["Block 6\n0x4d6bd4\n0x4d6bfb"]
    BB7["Block 7\n0x4d6bfc\n0x4d6c07"]
    BB8["Block 8\n0x4d6c08\n0x4d6c27"]
    BB9["Block 9\n0x4d6c28\n0x4d6c33"]
    BB10["Block 10\n0x4d6c34\n0x4d6c47"]
    BB11["Block 11\n0x4d6c48\n0x4d6c53"]
    BB12["Block 12\n0x4d6c54\n0x4d6c67"]
    BB13["Block 13\n0x4d6c68\n0x4d6c73"]
    BB14["Block 14\n0x4d6c74\n0x4d6c87"]
    BB15["Block 15\n0x4d6c88\n0x4d6c97"]
    BB16["Block 16\n0x4d6c98\n0x4d6cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d6b60 | 0x4d6b97 | 14 |
| 1 | 0x4d6b98 | 0x4d6bab | 5 |
| 2 | 0x4d6bac | 0x4d6bb7 | 3 |
| 3 | 0x4d6bb8 | 0x4d6bc3 | 3 |
| 4 | 0x4d6bc4 | 0x4d6bcf | 3 |
| 5 | 0x4d6bd0 | 0x4d6bd3 | 1 |
| 6 | 0x4d6bd4 | 0x4d6bfb | 10 |
| 7 | 0x4d6bfc | 0x4d6c07 | 3 |
| 8 | 0x4d6c08 | 0x4d6c27 | 8 |
| 9 | 0x4d6c28 | 0x4d6c33 | 3 |
| 10 | 0x4d6c34 | 0x4d6c47 | 5 |
| 11 | 0x4d6c48 | 0x4d6c53 | 3 |
| 12 | 0x4d6c54 | 0x4d6c67 | 5 |
| 13 | 0x4d6c68 | 0x4d6c73 | 3 |
| 14 | 0x4d6c74 | 0x4d6c87 | 5 |
| 15 | 0x4d6c88 | 0x4d6c97 | 4 |
| 16 | 0x4d6c98 | 0x4d6cb3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TidyUpGarage["TidyUpGarage"]
    Update_caller["Update"]
    Update_caller --> TidyUpGarage
    Remove_callee["Remove"]
    TidyUpGarage -->|"call"| Remove_callee
    None_callee[""]
    TidyUpGarage --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarages` | `0x4d4134` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4d6c74` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4d6c84` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f10` | — | — | INDIRECTION | No | Yes |
| `0x8b5c70` | — | — | DATA | No | Yes |
| `0x4d425c` | CGarages::Update | CGarages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarage::TidyUpGarage | CGarage | WRITE | Yes | Yes |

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

