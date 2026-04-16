# Function: `FindDistanceToNearestPedOfType`

> **Qualified Name:** `CPopulation::FindDistanceToNearestPedOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cea54` |
| **Signature** | `float FindDistanceToNearestPedOfType(ePedType PedType, CVector TestCoors)` |
| **Return Type** | `float` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6cea54` .. `0x6ceb3f` |

## Function Metadata

**Comment:**

Population.cpp:4889
DWARF DIE: e443ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cea54
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: float FindDistanceToNearestPedOfType(ePedType PedType, CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint8 * | uint8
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
 * TYPE: ePedType | ePedType
 */

/* Population.cpp:4889
   DWARF DIE: e443ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CPopulation::FindDistanceToNearestPedOfType(ePedType PedType,CVector TestCoors)

{
  uint8 *puVar1;
  int iVar2;
  uint8 *puVar3;
  int iVar4;
  long lVar5;
  StorageType *pauVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float NearestDist@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CPed * pNearestPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
  iVar4 = CPools::ms_pPedPool->m_nSize;
  if (iVar4 == 0) {
    return 1e+07;
  }
  fVar8 = 1e+07;
LAB_006cea84:
  iVar2 = 1 - iVar4;
  puVar3 = CPools::ms_pPedPool->m_aFlags + (long)iVar4 + -1;
  lVar5 = (long)iVar4 * 0x9c8 + -0x2a8;
  do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (((-1 < (char)*puVar3) &&
        (pauVar6 = CPools::ms_pPedPool->m_aStorage, *pauVar6 + lVar5 != (uint8 *)0x720)) &&
       (*(ePedType *)(*pauVar6 + lVar5) == PedType)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      puVar1 = pauVar6[-1] + lVar5 + 0x2b0;
      if (*(long *)(pauVar6[-1] + lVar5 + 0x2c0) != 0) {
        puVar1 = (uint8 *)(*(long *)(pauVar6[-1] + lVar5 + 0x2c0) + 0x30);
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = TestCoors.super_RwV3d.y - *(float *)(puVar1 + 4);
      fVar7 = TestCoors.super_RwV3d.x - *(float *)puVar1;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = TestCoors.super_RwV3d.z - *(float *)(puVar1 + 8);
      fVar7 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10);
      if (fVar7 < fVar8) break;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + -1;
    lVar5 = lVar5 + -0x9c8;
    if (iVar2 == 1) {
      return fVar8;
    }
  } while( true );
  iVar4 = -iVar2;
  fVar8 = fVar7;
  if (iVar2 == 0) {
    return fVar7;
  }
  goto LAB_006cea84;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cea54` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6cea54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6cea54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6cea64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6cea64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6cea68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x6cea68` | **CBRANCH** | `` | `(ram, 0x6ceb34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6cea6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6cea6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6cea70` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 10 | `0x6cea80` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 11 | `0x6cea84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4078, 4)` | Integer subtraction |
| 12 | `0x6cea84` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6cea84` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6cea88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6cea88` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x10000070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6cea88` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 17 | `0x6cea8c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6cea8c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 19 | `0x6cea8c` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x6df00, 8), (const, 0xfffffffffffffd58, 8)` | Integer addition |
| 20 | `0x6cea90` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 21 | `0x6cea90` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6cea90` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6cea90` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6cea94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000118, 1)` | Signed integer less-than (<) |
| 25 | `0x6cea94` | **CBRANCH** | `` | `(ram, 0x6ceafc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6cea94` | **CAST** | `(unique, 0x10000118, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 27 | `0x6cea98` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 28 | `0x6cea98` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6cea9c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6cea9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000090, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ceaa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x720, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6ceaa4` | **CBRANCH** | `` | `(ram, 0x6ceafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ceaa8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 34 | `0x6ceaa8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ceaa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ceaa8` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 37 | `0x6ceaac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 38 | `0x6ceab0` | **CBRANCH** | `` | `(ram, 0x6ceafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ceab8` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4078, 8), (const, 0x2c0, 8)` | Integer addition |
| 40 | `0x6ceab8` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ceab8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ceab8` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ceabc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 44 | `0x6ceabc` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 45 | `0x6ceac0` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4078, 8), (const, 0x2b0, 8)` | Integer addition |
| 46 | `0x6ceac0` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ceac0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ceac0` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6ceac4` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(register, 0x4088, 8), (const, 0x30, 8)` | Integer addition |
| 50 | `0x6ceac4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 51 | `0x6ceac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6ceacc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6ceacc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000100, 8), (unique, 0x10000108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6ceacc` | **COPY** | `(unique, 0x10000100, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 55 | `0x6ceacc` | **COPY** | `(unique, 0x10000108, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x6cead0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 57 | `0x6cead0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 58 | `0x6cead0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6cead0` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 60 | `0x6cead0` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 61 | `0x6cead4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 62 | `0x6cead4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6cead4` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 64 | `0x6cead8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 65 | `0x6ceadc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 66 | `0x6ceae0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 67 | `0x6ceae4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 68 | `0x6ceae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x6ceae8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x6ceaec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 71 | `0x6ceaec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x6ceaf0` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 73 | `0x6ceaf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 74 | `0x6ceaf8` | **CBRANCH** | `` | `(ram, 0x6ceb14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ceafc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x6ceb00` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ceb04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 78 | `0x6ceb08` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 79 | `0x6ceb0c` | **CBRANCH** | `` | `(ram, 0x6cea90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6ceb14` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 81 | `0x6ceb1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x6ceb1c` | **CBRANCH** | `` | `(ram, 0x6cea84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6ceb1c` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 84 | `0x6ceb24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 85 | `0x6ceb24` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 86 | `0x6ceb24` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 87 | `0x6ceb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 88 | `0x6ceb30` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 89 | `0x6ceb30` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 90 | `0x6ceb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 91 | `0x6ceb3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 92 | `0x6ceb3c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar6 | (register, 0x4080, 8) | ? | — | 48 | 571 | 523 |
| lVar5 | (register, 0x4078, 8) | ? | — | 195 | 570 | 375 |
| lVar5 | (register, 0x4078, 8) | ? | — | 38 | 393 | 355 |
| lVar5 | (register, 0x4078, 8) | ? | — | 195 | 393 | 198 |
| fVar8 | (unique, 0x10000110, 4) | ? | — | 503 | 576 | 73 |
| fVar8 | (unique, 0x10000114, 4) | ? | — | 503 | 577 | 74 |
| fVar8 | (register, 0x5080, 4) | ? | — | 408 | 529 | 121 |
| fVar7 | (register, 0x5060, 4) | ? | — | 139 | 154 | 15 |
| fVar7 | (register, 0x5060, 4) | ? | — | 158 | 577 | 419 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 180 | 512 | 332 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 23 | 512 | 489 |
| iVar2 | (register, 0x4068, 4) | ? | — | 180 | 512 | 332 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 320 | 582 | 262 |
| puVar1 | (unique, 0x10000100, 8) | ? | — | 320 | 574 | 254 |
| puVar1 | (unique, 0x10000108, 8) | ? | — | 320 | 575 | 255 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 7 | 499 | 492 |
| iVar4 | (unique, 0x56900, 4) | ? | — | 207 | 499 | 292 |
| iVar4 | (register, 0x4078, 4) | ? | — | 23 | 499 | 476 |
| puVar3 | (unique, 0x22800, 8) | ? | — | 31 | 386 | 355 |
| puVar3 | (register, 0x4070, 8) | ? | — | 40 | 386 | 346 |
| puVar3 | (register, 0x4070, 8) | ? | — | 184 | 386 | 202 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 231 | 234 | 3 |
| PedType | (register, 0x4000, 4) | ? | — | 77 | 77 | 0 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 149 | 156 | 7 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 134 | 144 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| PedType | ePedType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4078, 8) | 0x6cea90 | PTRADD@0x6cea9c, PTRADD@0x6ceaa8, INT_ADD@0x6ceab8, INT_ADD@0x6ceac0, INT_ADD@0x6ceb08 |
| fVar8 | (register, 0x5080, 4) | 0x6cea84 | FLOAT_LESS@0x6ceaf4, COPY@0x6ceb30 |
| iVar2 | (register, 0x4068, 4) | 0x6cea90 | INT_2COMP@0x6ceb14, INT_EQUAL@0x6ceb1c, INT_ADD@0x6ceafc |
| puVar1 | (unique, 0x3b500, 8) | 0x6ceacc | CAST@0x6cead0, PTRADD@0x6cead0, PTRADD@0x6cead4 |
| iVar4 | (register, 0x4078, 4) | 0x6cea84 | INT_SUB@0x6cea84, INT_SEXT@0x6cea88, INT_SEXT@0x6cea8c |
| puVar3 | (register, 0x4070, 8) | 0x6cea90 | LOAD@0x6cea90, PTRADD@0x6ceb00 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 72

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cea54 | — |
| block_1 | BlockNode | B1 | 0x6ceb34 | — |
| block_2 | BlockNode | B2 | 0x6cea6c | — |
| block_3 | BlockNode | B3 | 0x6cea84 | — |
| block_4 | BlockNode | B4 | 0x6cea90 | — |
| block_5 | BlockNode | B5 | 0x6cea98 | — |
| block_6 | BlockNode | B6 | 0x6ceaa8 | — |
| block_7 | BlockNode | B7 | 0x6ceab4 | — |
| block_8 | BlockNode | B8 | 0x6ceacc | — |
| block_9 | BlockNode | B9 | 0x6ceacc | — |
| block_10 | BlockNode | B10 | 0x6ceb14 | — |
| block_11 | BlockNode | B11 | 0x6ceb20 | — |
| block_12 | BlockNode | B12 | 0x6ceafc | — |
| block_13 | BlockNode | B13 | 0x6ceb10 | — |
| stmt_0 | StmtNode | assignment | 0x6cea54 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cea54 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cea54 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6cea64 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cea64 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cea68 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6cea68 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ceb34, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6cea6c | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cea6c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cea70 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x4b189680, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cea80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000110, 4) (register, 0x5080, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cea84 | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4078, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cea84 | 12 |
| expr_25 | ExprNode | (register, 0x4078, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cea84 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (unique, 0x10000110, 4), (unique, 0x10000114, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cea88 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4078, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cea88 | 15 |
| expr_31 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0x10000070, 8), (const, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x6cea88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cea8c | 17 |
| expr_35 | ExprNode | (unique, 0x6db00, 8) (register, 0x4078, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cea8c | 18 |
| expr_37 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cea8c | 19 |
| expr_39 | ExprNode | (register, 0x4078, 8) (unique, 0x6df00, 8), (const, 0xfffffffffffffd58, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6cea90 | 20 |
| expr_41 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cea90 | 21 |
| expr_43 | ExprNode | (register, 0x4070, 8) (unique, 0x22800, 8), (register, 0x4070, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cea90 | 22 |
| expr_45 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cea90 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cea94 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000118, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6cea94 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ceafc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cea94 | 26 |
| expr_53 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6cea98 | 27 |
| expr_55 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cea98 | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cea9c | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cea9c | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000090, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x6ceaa0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x720, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6ceaa4 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ceafc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6ceaa8 | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ceaa8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ceaa8 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x6ceaa8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 8) (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ceaac | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6ceab0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ceafc, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ceab8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4078, 8), (const, 0x2c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ceab8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x6ceab8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ceab8 | 42 |
| expr_85 | ExprNode | (register, 0x4088, 8) (unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (cons... | — | — |
| stmt_86 | StmtNode | load | 0x6ceabc | 43 |
| expr_87 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ceabc | 44 |
| expr_89 | ExprNode | (unique, 0x10000121, 8) (register, 0x4088, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ceac0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4078, 8), (const, 0x2b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ceac0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x6ceac0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ceac0 | 48 |
| expr_97 | ExprNode | (register, 0x4080, 8) (unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x6ceac4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000129, 8) (register, 0x4088, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ceac4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000129, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ceac8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ceacc | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ceacc | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000100, 8), (unique, 0x10000108, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ceacc | 54 |
| expr_109 | ExprNode | (unique, 0x10000100, 8) (register, 0x4080, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ceacc | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6cead0 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6cead0 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cead0 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cead0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000131, 8) (unique, 0x3b500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cead0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6cead4 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cead4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cead4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cead8 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ceadc | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ceae0 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ceae4 | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ceae8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ceae8 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ceaec | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ceaec | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ceaf0 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ceaf4 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6ceaf8 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ceb14, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ceafc | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ceb00 | 76 |
| expr_153 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_154 | StmtNode | assignment | 0x6ceb04 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ceb08 | 78 |
| expr_157 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6ceb0c | 79 |
| expr_159 | ExprNode | None (ram, 0x6cea90, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ceb14 | 80 |
| expr_161 | ExprNode | (unique, 0x56900, 4) (register, 0x4068, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ceb1c | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6ceb1c | 82 |
| expr_165 | ExprNode | None (ram, 0x6cea84, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ceb1c | 83 |
| expr_167 | ExprNode | (unique, 0x10000114, 4) (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | return | 0x6ceb24 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ceb24 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ceb24 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_174 | StmtNode | return | 0x6ceb30 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ceb30 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ceb30 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_180 | StmtNode | return | 0x6ceb3c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ceb3c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x4b189680, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ceb3c | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cea54 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6cea54 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6cea54 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6cea64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6cea64 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6cea68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6cea68 | if ((unique, 0x31500, 1)) goto (ram, 0x6ceb34, 1) |  | (ram, 0x6ceb34, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6cea6c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6cea6c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6cea70 | (register, 0x5080, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5080, 4) | (const, 0x4b189680, 4) | inferred |
| 10 | 0x6cea80 | (unique, 0x10000110, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000110, 4) | (register, 0x5080, 4) | inferred |
| 11 | 0x6cea84 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4078, 4) | exact |
| 12 | 0x6cea84 | (register, 0x4078, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 13 | 0x6cea84 | (register, 0x5080, 4) = phi((unique, 0x10000110, 4), (unique, 0x10000114, 4)) | (register, 0x5080, 4) | (unique, 0x10000110, 4), (unique, 0x10000114, 4) | inferred |
| 14 | 0x6cea88 | (unique, 0xb700, 8) = int_sext((register, 0x4078, 4)) | (unique, 0xb700, 8) | (register, 0x4078, 4) | inferred |
| 15 | 0x6cea88 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000070, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0x10000070, 8), (const, 0x1, 8) | inferred |
| 16 | 0x6cea88 | (unique, 0x10000070, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000070, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 17 | 0x6cea8c | (unique, 0x6db00, 8) = int_sext((register, 0x4078, 4)) | (unique, 0x6db00, 8) | (register, 0x4078, 4) | inferred |
| 18 | 0x6cea8c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 19 | 0x6cea8c | (register, 0x4078, 8) = (unique, 0x6df00, 8) + (const, 0xfffffffffffffd58, 8) | (register, 0x4078, 8) | (unique, 0x6df00, 8), (const, 0xfffffffffffffd58, 8) | exact |
| 20 | 0x6cea90 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 21 | 0x6cea90 | (register, 0x4070, 8) = phi((unique, 0x22800, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x22800, 8), (register, 0x4070, 8) | inferred |
| 22 | 0x6cea90 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 23 | 0x6cea90 | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x6cea94 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000118, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000118, 1) | inferred |
| 25 | 0x6cea94 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ceafc, 1) |  | (ram, 0x6ceafc, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x6cea94 | (unique, 0x10000118, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000118, 1) | (unique, 0x4ab00, 1) | inferred |
| 27 | 0x6cea98 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 28 | 0x6cea98 | (unique, 0x10000078, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6cea9c | (unique, 0x10000090, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6cea9c | (unique, 0x24100, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000090, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6ceaa0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x720, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x720, 8) | inferred |
| 32 | 0x6ceaa4 | if ((register, 0x108, 1)) goto (ram, 0x6ceafc, 1) |  | (ram, 0x6ceafc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6ceaa8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 34 | 0x6ceaa8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ceaa8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6ceaa8 | (unique, 0x10000119, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000119, 8) | (unique, 0xe300, 8) | inferred |
| 37 | 0x6ceaac | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x6ceab0 | if ((register, 0x108, 1)) goto (ram, 0x6ceafc, 1) |  | (ram, 0x6ceafc, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6ceab8 | (unique, 0x100000c0, 8) = (register, 0x4078, 8) + (const, 0x2c0, 8) | (unique, 0x100000c0, 8) | (register, 0x4078, 8), (const, 0x2c0, 8) | exact |
| 40 | 0x6ceab8 | (unique, 0x100000c8, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 41 | 0x6ceab8 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ceab8 | (register, 0x4088, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (const, 0x1, 8)) | (register, 0x4088, 8) | (unique, 0x100000d0, 8), (unique, 0x100000c0, 8), (const, 0x1, 8) | inferred |
| 43 | 0x6ceabc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 44 | 0x6ceabc | (unique, 0x10000121, 8) = cast((register, 0x4088, 8)) | (unique, 0x10000121, 8) | (register, 0x4088, 8) | inferred |
| 45 | 0x6ceac0 | (unique, 0x100000e0, 8) = (register, 0x4078, 8) + (const, 0x2b0, 8) | (unique, 0x100000e0, 8) | (register, 0x4078, 8), (const, 0x2b0, 8) | exact |
| 46 | 0x6ceac0 | (unique, 0x100000e8, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 47 | 0x6ceac0 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ceac0 | (register, 0x4080, 8) = ptradd((unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const, 0x1, 8) | inferred |
| 49 | 0x6ceac4 | (unique, 0x10000129, 8) = (register, 0x4088, 8) + (const, 0x30, 8) | (unique, 0x10000129, 8) | (register, 0x4088, 8), (const, 0x30, 8) | exact |
| 50 | 0x6ceac4 | (unique, 0x23700, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x23700, 8) | (unique, 0x10000129, 8) | inferred |
| 51 | 0x6ceac8 | (register, 0x108, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ceacc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6ceacc | (unique, 0x3b500, 8) = phi((unique, 0x10000100, 8), (unique, 0x10000108, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000100, 8), (unique, 0x10000108, 8) | inferred |
| 54 | 0x6ceacc | (unique, 0x10000100, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000100, 8) | (register, 0x4080, 8) | inferred |
| 55 | 0x6ceacc | (unique, 0x10000108, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000108, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6cead0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 57 | 0x6cead0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 58 | 0x6cead0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 59 | 0x6cead0 | (unique, 0x10000131, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000131, 8) | (unique, 0x3b500, 8) | inferred |
| 60 | 0x6cead0 | (unique, 0x10000139, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000139, 8) | (unique, 0x1a2300, 8) | inferred |
| 61 | 0x6cead4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 62 | 0x6cead4 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 63 | 0x6cead4 | (unique, 0x10000141, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000141, 8) | (unique, 0xc000, 8) | inferred |
| 64 | 0x6cead8 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 65 | 0x6ceadc | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x6ceae0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x6ceae4 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 68 | 0x6ceae8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x6ceae8 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x6ceaec | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 71 | 0x6ceaec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x6ceaf0 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 73 | 0x6ceaf4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x6ceaf8 | if ((register, 0x100, 1)) goto (ram, 0x6ceb14, 1) |  | (ram, 0x6ceb14, 1), (register, 0x100, 1) | inferred |
| 75 | 0x6ceafc | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 76 | 0x6ceb00 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 77 | 0x6ceb04 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 78 | 0x6ceb08 | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xfffffffffffff638, 8) | exact |
| 79 | 0x6ceb0c | if ((register, 0x108, 1)) goto (ram, 0x6cea90, 1) |  | (ram, 0x6cea90, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6ceb14 | (unique, 0x56900, 4) = int_2comp((register, 0x4068, 4)) | (unique, 0x56900, 4) | (register, 0x4068, 4) | inferred |
| 81 | 0x6ceb1c | (unique, 0x31300, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6ceb1c | if ((unique, 0x31300, 1)) goto (ram, 0x6cea84, 1) |  | (ram, 0x6cea84, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x6ceb1c | (unique, 0x10000114, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000114, 4) | (register, 0x5060, 4) | inferred |
| 84 | 0x6ceb24 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 85 | 0x6ceb24 | (register, 0x5000, 4) = copy((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 86 | 0x6ceb24 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 87 | 0x6ceb30 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 88 | 0x6ceb30 | (register, 0x5000, 4) = copy((register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4) | inferred |
| 89 | 0x6ceb30 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 90 | 0x6ceb3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 91 | 0x6ceb3c | (register, 0x5000, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5000, 4) | (const, 0x4b189680, 4) | inferred |
| 92 | 0x6ceb3c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6cea54\n0x6cea68"]
    BB1["Block 1\n0x6ceb34\n0x6ceb3c"]
    BB2["Block 2\n0x6cea6c\n0x6cea80"]
    BB3["Block 3\n0x6cea84\n0x6cea8c"]
    BB4["Block 4\n0x6cea90\n0x6cea94"]
    BB5["Block 5\n0x6cea98\n0x6ceaa4"]
    BB6["Block 6\n0x6ceaa8\n0x6ceab0"]
    BB7["Block 7\n0x6ceab4\n0x6ceacc"]
    BB8["Block 8\n0x6ceacc\n0x6ceacc"]
    BB9["Block 9\n0x6ceacc\n0x6ceaf8"]
    BB10["Block 10\n0x6ceb14\n0x6ceb1c"]
    BB11["Block 11\n0x6ceb20\n0x6ceb24"]
    BB12["Block 12\n0x6ceafc\n0x6ceb0c"]
    BB13["Block 13\n0x6ceb10\n0x6ceb30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB4
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cea54 | 0x6cea68 | 0 | 2 |
| 1 | 0x6ceb34 | 0x6ceb3c | 1 | 0 |
| 2 | 0x6cea6c | 0x6cea80 | 1 | 1 |
| 3 | 0x6cea84 | 0x6cea8c | 2 | 1 |
| 4 | 0x6cea90 | 0x6cea94 | 2 | 2 |
| 5 | 0x6cea98 | 0x6ceaa4 | 1 | 2 |
| 6 | 0x6ceaa8 | 0x6ceab0 | 1 | 2 |
| 7 | 0x6ceab4 | 0x6ceacc | 1 | 2 |
| 8 | 0x6ceacc | 0x6ceacc | 1 | 1 |
| 9 | 0x6ceacc | 0x6ceaf8 | 2 | 2 |
| 10 | 0x6ceb14 | 0x6ceb1c | 1 | 2 |
| 11 | 0x6ceb20 | 0x6ceb24 | 1 | 0 |
| 12 | 0x6ceafc | 0x6ceb0c | 4 | 2 |
| 13 | 0x6ceb10 | 0x6ceb30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6cea54\n0x6cea6b"]
    BB1["Block 1\n0x6cea6c\n0x6cea83"]
    BB2["Block 2\n0x6cea84\n0x6cea8f"]
    BB3["Block 3\n0x6cea90\n0x6cea97"]
    BB4["Block 4\n0x6cea98\n0x6ceaa7"]
    BB5["Block 5\n0x6ceaa8\n0x6ceab3"]
    BB6["Block 6\n0x6ceab4\n0x6ceafb"]
    BB7["Block 7\n0x6ceafc\n0x6ceb0f"]
    BB8["Block 8\n0x6ceb10\n0x6ceb13"]
    BB9["Block 9\n0x6ceb14\n0x6ceb1f"]
    BB10["Block 10\n0x6ceb20\n0x6ceb27"]
    BB11["Block 11\n0x6ceb28\n0x6ceb33"]
    BB12["Block 12\n0x6ceb34\n0x6ceb3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cea54 | 0x6cea6b | 6 |
| 1 | 0x6cea6c | 0x6cea83 | 6 |
| 2 | 0x6cea84 | 0x6cea8f | 3 |
| 3 | 0x6cea90 | 0x6cea97 | 2 |
| 4 | 0x6cea98 | 0x6ceaa7 | 4 |
| 5 | 0x6ceaa8 | 0x6ceab3 | 3 |
| 6 | 0x6ceab4 | 0x6ceafb | 18 |
| 7 | 0x6ceafc | 0x6ceb0f | 5 |
| 8 | 0x6ceb10 | 0x6ceb13 | 1 |
| 9 | 0x6ceb14 | 0x6ceb1f | 3 |
| 10 | 0x6ceb20 | 0x6ceb27 | 2 |
| 11 | 0x6ceb28 | 0x6ceb33 | 3 |
| 12 | 0x6ceb34 | 0x6ceb3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | PedType | ePedType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e448` | — | — | INDIRECTION | No | Yes |
| `0x8e8970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPopulation::FindDistanceToNearestPedOfType | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

