# Function: `FindNearestTrain`

> **Qualified Name:** `CTrain::FindNearestTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4588` |
| **Signature** | `CTrain * FindNearestTrain(CTrain * this, CVector Coors, bool bOnlyEngine)` |
| **Return Type** | `CTrain *` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x7a4588` .. `0x7a466b` |

## Function Metadata

**Comment:**

train.cpp:3008
DWARF DIE: 119c2cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4588
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: CTrain * FindNearestTrain(CTrain * this, CVector Coors, bool bOnlyEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: long | long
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
 * TYPE: CTrain * | CTrain
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:3008
   DWARF DIE: 119c2cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CTrain * __thiscall CTrain::FindNearestTrain(CTrain *this,CVector Coors,bool bOnlyEngine)

{
  uint8 *puVar1;
  long lVar2;
  CTrain *pCVar3;
  int iVar4;
  uint8 *puVar5;
  StorageType *pauVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float NearestDist@[???]
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pResult@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar7 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar7 == 0) {
    return (CTrain *)0x0;
  }
  pCVar3 = (CTrain *)0x0;
  fVar8 = 1e+07;
LAB_007a45bc:
  iVar4 = 1 - iVar7;
  puVar5 = CPools::ms_pVehiclePool->m_aFlags + (long)iVar7 + -1;
  lVar2 = (long)iVar7 * 0xc68;
  do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (-1 < (char)*puVar5) {
      pauVar6 = CPools::ms_pVehiclePool->m_aStorage;
      if ((pauVar6[-1] + lVar2 != (uint8 *)0x0) && (*(int *)(pauVar6[-1] + lVar2 + 0x734) == 6)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        puVar1 = pauVar6[-1] + lVar2 + 8;
        if (*(long *)(pauVar6[-1] + lVar2 + 0x18) != 0) {
          puVar1 = (uint8 *)(*(long *)(pauVar6[-1] + lVar2 + 0x18) + 0x30);
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar10 = *(float *)(puVar1 + 4) - Coors.super_RwV3d.y;
        fVar9 = *(float *)puVar1 - Coors.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        fVar9 = SQRT(fVar10 * fVar10 + fVar9 * fVar9);
        if ((fVar9 < fVar8) &&
           ((((ulong)this & 1) == 0 || ((pauVar6[-1][lVar2 + 0x770] >> 3 & 1) != 0)))) break;
      }
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + -1;
    lVar2 = lVar2 + -0xc68;
    if (iVar4 == 1) {
      return pCVar3;
    }
  } while( true );
  iVar7 = -iVar4;
  pCVar3 = (CTrain *)(pauVar6[-1] + lVar2);
  fVar8 = fVar9;
  if (iVar4 == 0) {
    return pCVar3;
  }
  goto LAB_007a45bc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4588` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7a4588` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7a4594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7a4594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a4598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x7a4598` | **CBRANCH** | `` | `(ram, 0x7a4660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a459c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7a459c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a45a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 9 | `0x7a45a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x7a45b8` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 11 | `0x7a45bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a45bc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a45bc` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a45c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4090, 4)` | Integer subtraction |
| 15 | `0x7a45c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4090, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7a45c4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0x1000006f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7a45c4` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 18 | `0x7a45c8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4090, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x7a45c8` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 20 | `0x7a45c8` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x1000004d, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 21 | `0x7a45c8` | **COPY** | `(unique, 0x10000147, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 22 | `0x7a45cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 23 | `0x7a45cc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x22800, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7a45cc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7a45cc` | **MULTIEQUAL** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7a45d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000157, 1)` | Signed integer less-than (<) |
| 27 | `0x7a45d0` | **CBRANCH** | `` | `(ram, 0x7a4634, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a45d0` | **CAST** | `(unique, 0x10000157, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 29 | `0x7a45d4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 30 | `0x7a45d4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a45d8` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7a45d8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a45d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008f, 8), (unique, 0x1000004d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7a45dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7a45dc` | **CBRANCH** | `` | `(ram, 0x7a4634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a45e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7a45e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 38 | `0x7a45e0` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 39 | `0x7a45e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 40 | `0x7a45e8` | **CBRANCH** | `` | `(ram, 0x7a4634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a45f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 42 | `0x7a45f0` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x1000004d, 8), (const, 0x18, 8)` | Integer addition |
| 43 | `0x7a45f0` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7a45f0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a45f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (unique, 0x100000af, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7a45f0` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 47 | `0x7a45f4` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x7a45f4` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7a45f4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a45f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (unique, 0x100000cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7a45f8` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Integer addition |
| 52 | `0x7a45f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 53 | `0x7a45fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x7a4600` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a4600` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a4600` | **COPY** | `(unique, 0x1000012f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x7a4600` | **COPY** | `(unique, 0x10000137, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x7a4604` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 59 | `0x7a4604` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 60 | `0x7a4604` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7a4604` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 62 | `0x7a4604` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 63 | `0x7a4608` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 64 | `0x7a460c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 65 | `0x7a4610` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 66 | `0x7a4614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 67 | `0x7a4614` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x7a4618` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 69 | `0x7a461c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 70 | `0x7a4620` | **CBRANCH** | `` | `(ram, 0x7a4634, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7a4624` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x7a4624` | **CBRANCH** | `` | `(ram, 0x7a464c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7a4624` | **INT_AND** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000180, 8), (const, 0x1, 8)` | Bitwise AND |
| 74 | `0x7a4624` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x7a462c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x7a462c` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000004d, 8), (const, 0x770, 8)` | Integer addition |
| 77 | `0x7a462c` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7a462c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a462c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (unique, 0x100000f7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7a4630` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x7a4630` | **CBRANCH** | `` | `(ram, 0x7a464c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7a4630` | **INT_RIGHT** | `(unique, 0x1000004b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7a4630` | **INT_AND** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004b, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x7a4634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x7a4638` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7a463c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 87 | `0x7a4644` | **CBRANCH** | `` | `(ram, 0x7a45cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7a4644` | **COPY** | `(unique, 0x1000014f, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 89 | `0x7a464c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4070, 4)` | Two's complement negation (unary minus) |
| 90 | `0x7a4650` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7a4650` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a4650` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x1000011f, 8), (unique, 0x1000004d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7a4650` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 94 | `0x7a4654` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x7a4654` | **CBRANCH** | `` | `(ram, 0x7a45bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7a4654` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 97 | `0x7a4658` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 98 | `0x7a4658` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 99 | `0x7a465c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 100 | `0x7a465c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 101 | `0x7a465c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 102 | `0x7a465c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x7a4664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x7a4668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x7a4668` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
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
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOnlyEngine | (register, 0x4008, 1) | ? | — | — | — | — |
| lVar2 | (unique, 0x1000004d, 8) | ? | — | 42 | 576 | 534 |
| lVar2 | (unique, 0x10000147, 8) | ? | — | 536 | 585 | 49 |
| lVar2 | (unique, 0x1000014f, 8) | ? | — | 536 | 586 | 50 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 225 | 226 | 1 |
| pCVar3 | (unique, 0x24100, 8) | ? | — | 204 | 594 | 390 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 422 | 578 | 156 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 19 | 422 | 403 |
| this | (register, 0x4000, 8) | ? | — | 593 | 593 | 0 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 337 | 591 | 254 |
| puVar1 | (unique, 0x1000012f, 8) | ? | — | 337 | 581 | 244 |
| puVar1 | (unique, 0x10000137, 8) | ? | — | 337 | 582 | 245 |
| pauVar6 | (register, 0x4088, 8) | ? | — | 52 | 574 | 522 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 6 | 513 | 507 |
| iVar7 | (unique, 0x56900, 4) | ? | — | 207 | 513 | 306 |
| iVar7 | (register, 0x4090, 4) | ? | — | 27 | 513 | 486 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 185 | 520 | 335 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 27 | 520 | 493 |
| iVar4 | (register, 0x4070, 4) | ? | — | 185 | 520 | 335 |
| puVar5 | (unique, 0x22800, 8) | ? | — | 35 | 440 | 405 |
| puVar5 | (register, 0x4080, 8) | ? | — | 44 | 440 | 396 |
| puVar5 | (register, 0x4080, 8) | ? | — | 189 | 440 | 251 |
| fVar10 | (register, 0x5080, 4) | ? | — | 126 | 136 | 10 |
| fVar8 | (unique, 0x1000013f, 4) | ? | — | 472 | 583 | 111 |
| fVar8 | (unique, 0x10000143, 4) | ? | — | 472 | 584 | 112 |
| fVar8 | (register, 0x5060, 4) | ? | — | 472 | 526 | 54 |
| fVar9 | (register, 0x5060, 4) | ? | — | 131 | 141 | 10 |
| fVar9 | (register, 0x5060, 4) | ? | — | 143 | 584 | 441 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOnlyEngine | bool | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CTrain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x1000004d, 8) | 0x7a45cc | INT_ADD@0x7a45c8, PTRADD@0x7a45d8, INT_ADD@0x7a45f0, INT_ADD@0x7a45f4, INT_ADD@0x7a462c... |
| pCVar3 | (register, 0x4040, 8) | 0x7a45bc | COPY@0x7a4658 |
| puVar1 | (unique, 0x3b500, 8) | 0x7a4600 | CAST@0x7a4604, PTRADD@0x7a4604 |
| iVar7 | (register, 0x4090, 4) | 0x7a45bc | INT_SUB@0x7a45c0, INT_SEXT@0x7a45c4, INT_SEXT@0x7a45c8 |
| iVar4 | (register, 0x4070, 4) | 0x7a45cc | INT_2COMP@0x7a464c, INT_EQUAL@0x7a4654, INT_ADD@0x7a4634 |
| puVar5 | (register, 0x4080, 8) | 0x7a45cc | LOAD@0x7a45cc, PTRADD@0x7a4638 |
| fVar8 | (register, 0x5060, 4) | 0x7a45bc | FLOAT_LESS@0x7a461c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 74

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4588 | — |
| block_1 | BlockNode | B1 | 0x7a4660 | — |
| block_2 | BlockNode | B2 | 0x7a459c | — |
| block_3 | BlockNode | B3 | 0x7a45bc | — |
| block_4 | BlockNode | B4 | 0x7a45cc | — |
| block_5 | BlockNode | B5 | 0x7a45d4 | — |
| block_6 | BlockNode | B6 | 0x7a45e0 | — |
| block_7 | BlockNode | B7 | 0x7a45ec | — |
| block_8 | BlockNode | B8 | 0x7a4600 | — |
| block_9 | BlockNode | B9 | 0x7a4600 | — |
| block_10 | BlockNode | B10 | 0x7a4624 | — |
| block_11 | BlockNode | B11 | 0x7a4628 | — |
| block_12 | BlockNode | B12 | 0x7a464c | — |
| block_13 | BlockNode | B13 | 0x7a4658 | — |
| block_14 | BlockNode | B14 | 0x7a4634 | — |
| block_15 | BlockNode | B15 | 0x7a4658 | — |
| stmt_0 | StmtNode | assignment | 0x7a4588 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a4588 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7a4594 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a4594 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a4598 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7a4598 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a4660, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7a459c | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a459c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a45a4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x4b189680, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a45a8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a45b8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013f, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a45bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a45bc | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (unique, 0x1000013f, 4), (unique, 0x10000143, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a45bc | 13 |
| expr_27 | ExprNode | (register, 0x4090, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a45c0 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4090, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a45c4 | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4090, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a45c4 | 16 |
| expr_33 | ExprNode | (unique, 0x22800, 8) (register, 0x4060, 8), (unique, 0x1000006f, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x7a45c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a45c8 | 18 |
| expr_37 | ExprNode | (unique, 0x6db00, 8) (register, 0x4090, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a45c8 | 19 |
| expr_39 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a45c8 | 20 |
| expr_41 | ExprNode | (register, 0x4078, 8) (unique, 0x1000004d, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a45c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000147, 8) (unique, 0x6df00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7a45cc | 22 |
| expr_45 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a45cc | 23 |
| expr_47 | ExprNode | (register, 0x4080, 8) (unique, 0x22800, 8), (register, 0x4080, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a45cc | 24 |
| expr_49 | ExprNode | (register, 0x4070, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a45cc | 25 |
| expr_51 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a45d0 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000157, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7a45d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a4634, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a45d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000157, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7a45d4 | 29 |
| expr_59 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a45d4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a45d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000087, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x7a45d8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a45d8 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008f, 8), (unique, 0x1000004d, 8), (const... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a45dc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7a45dc | 35 |
| expr_71 | ExprNode | None (ram, 0x7a4634, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a45e0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7a45e0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a45e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a45e4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7a45e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7a4634, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7a45f0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a45f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000004d, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a45f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_88 | StmtNode | assignment | 0x7a45f0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a45f0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (unique, 0x100000af, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x7a45f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000160, 8) (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a45f4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a45f4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x7a45f4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a45f4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (unique, 0x100000cf, 8), (const... | — | — |
| stmt_102 | StmtNode | assignment | 0x7a45f8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a45f8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a45fc | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x7a4600 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a4600 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4600 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a4600 | 57 |
| expr_115 | ExprNode | (unique, 0x10000137, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7a4604 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7a4604 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a4604 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a4604 | 61 |
| expr_123 | ExprNode | (unique, 0x10000170, 8) (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a4604 | 62 |
| expr_125 | ExprNode | (unique, 0x10000178, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a4608 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a460c | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a4610 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a4614 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a4614 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a4618 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a461c | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7a4620 | 70 |
| expr_141 | ExprNode | None (ram, 0x7a4634, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a4624 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7a4624 | 72 |
| expr_145 | ExprNode | None (ram, 0x7a464c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a4624 | 73 |
| expr_147 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000180, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a4624 | 74 |
| expr_149 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7a462c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a462c | 76 |
| expr_153 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000004d, 8), (const, 0x770, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a462c | 77 |
| expr_155 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x7a462c | 78 |
| expr_157 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a462c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (unique, 0x100000f7, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x7a4630 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x7a4630 | 81 |
| expr_163 | ExprNode | None (ram, 0x7a464c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a4630 | 82 |
| expr_165 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a4630 | 83 |
| expr_167 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004b, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a4634 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a4638 | 85 |
| expr_171 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_172 | StmtNode | assignment | 0x7a463c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7a4644 | 87 |
| expr_175 | ExprNode | None (ram, 0x7a45cc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a4644 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4078, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a464c | 89 |
| expr_179 | ExprNode | (unique, 0x56900, 4) (register, 0x4070, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a4650 | 90 |
| expr_181 | ExprNode | (unique, 0x10000117, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_182 | StmtNode | assignment | 0x7a4650 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a4650 | 92 |
| expr_185 | ExprNode | (unique, 0x10000188, 8) (unique, 0x1000011f, 8), (unique, 0x1000004d, 8), (co... | — | — |
| stmt_186 | StmtNode | assignment | 0x7a4650 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000188, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a4654 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7a4654 | 95 |
| expr_191 | ExprNode | None (ram, 0x7a45bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a4654 | 96 |
| expr_193 | ExprNode | (unique, 0x10000143, 4) (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a4658 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a4658 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | return | 0x7a465c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a465c | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a465c | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_204 | StmtNode | return | 0x7a465c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a4664 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | return | 0x7a4668 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a4668 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4588 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x7a4588 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x7a4594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7a4594 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7a4598 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x7a4598 | if ((unique, 0x31500, 1)) goto (ram, 0x7a4660, 1) |  | (ram, 0x7a4660, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7a459c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7a459c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7a45a4 | (register, 0x5060, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5060, 4) | (const, 0x4b189680, 4) | inferred |
| 9 | 0x7a45a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x7a45b8 | (unique, 0x1000013f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000013f, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x7a45bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 12 | 0x7a45bc | (register, 0x5060, 4) = phi((unique, 0x1000013f, 4), (unique, 0x10000143, 4)) | (register, 0x5060, 4) | (unique, 0x1000013f, 4), (unique, 0x10000143, 4) | inferred |
| 13 | 0x7a45bc | (register, 0x4090, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4090, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 14 | 0x7a45c0 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4090, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4090, 4) | exact |
| 15 | 0x7a45c4 | (unique, 0xb700, 8) = int_sext((register, 0x4090, 4)) | (unique, 0xb700, 8) | (register, 0x4090, 4) | inferred |
| 16 | 0x7a45c4 | (unique, 0x22800, 8) = ptradd((register, 0x4060, 8), (unique, 0x1000006f, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4060, 8), (unique, 0x1000006f, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7a45c4 | (unique, 0x1000006f, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000006f, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 18 | 0x7a45c8 | (unique, 0x6db00, 8) = int_sext((register, 0x4090, 4)) | (unique, 0x6db00, 8) | (register, 0x4090, 4) | inferred |
| 19 | 0x7a45c8 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 20 | 0x7a45c8 | (register, 0x4078, 8) = (unique, 0x1000004d, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4078, 8) | (unique, 0x1000004d, 8), (const, 0xfffffffffffff398, 8) | exact |
| 21 | 0x7a45c8 | (unique, 0x10000147, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000147, 8) | (unique, 0x6df00, 8) | inferred |
| 22 | 0x7a45cc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 23 | 0x7a45cc | (register, 0x4080, 8) = phi((unique, 0x22800, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x22800, 8), (register, 0x4080, 8) | inferred |
| 24 | 0x7a45cc | (register, 0x4070, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x7a45cc | (unique, 0x1000004d, 8) = phi((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 26 | 0x7a45d0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000157, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000157, 1) | inferred |
| 27 | 0x7a45d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a4634, 1) |  | (ram, 0x7a4634, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x7a45d0 | (unique, 0x10000157, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000157, 1) | (unique, 0x4ab00, 1) | inferred |
| 29 | 0x7a45d4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 30 | 0x7a45d4 | (unique, 0x10000077, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a45d8 | (unique, 0x10000087, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000087, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 32 | 0x7a45d8 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7a45d8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000008f, 8), (unique, 0x1000004d, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008f, 8), (unique, 0x1000004d, 8), (const, 0x1, 8) | inferred |
| 34 | 0x7a45dc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a45dc | if ((unique, 0x31600, 1)) goto (ram, 0x7a4634, 1) |  | (ram, 0x7a4634, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7a45e0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7a45e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 38 | 0x7a45e0 | (unique, 0x10000158, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000158, 8) | (unique, 0xc000, 8) | inferred |
| 39 | 0x7a45e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 40 | 0x7a45e8 | if ((register, 0x108, 1)) goto (ram, 0x7a4634, 1) |  | (ram, 0x7a4634, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7a45f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 42 | 0x7a45f0 | (unique, 0x100000af, 8) = (unique, 0x1000004d, 8) + (const, 0x18, 8) | (unique, 0x100000af, 8) | (unique, 0x1000004d, 8), (const, 0x18, 8) | exact |
| 43 | 0x7a45f0 | (unique, 0x100000b7, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b7, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 44 | 0x7a45f0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a45f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (unique, 0x100000af, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (unique, 0x100000af, 8), (const, 0x1, 8) | inferred |
| 46 | 0x7a45f0 | (unique, 0x10000160, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000160, 8) | (unique, 0xc200, 8) | inferred |
| 47 | 0x7a45f4 | (unique, 0x100000cf, 8) = (unique, 0x1000004d, 8) + (const, 0x8, 8) | (unique, 0x100000cf, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | exact |
| 48 | 0x7a45f4 | (unique, 0x100000d7, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000d7, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 49 | 0x7a45f4 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7a45f4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000df, 8), (unique, 0x100000cf, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (unique, 0x100000cf, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7a45f8 | (unique, 0x10000168, 8) = (register, 0x4008, 8) + (const, 0x30, 8) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x30, 8) | exact |
| 52 | 0x7a45f8 | (unique, 0x23700, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8) | inferred |
| 53 | 0x7a45fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7a4600 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7a4600 | (unique, 0x3b500, 8) = phi((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 56 | 0x7a4600 | (unique, 0x1000012f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012f, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x7a4600 | (unique, 0x10000137, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000137, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x7a4604 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 59 | 0x7a4604 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 60 | 0x7a4604 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 61 | 0x7a4604 | (unique, 0x10000170, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000170, 8) | (unique, 0x3b500, 8) | inferred |
| 62 | 0x7a4604 | (unique, 0x10000178, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000178, 8) | (unique, 0x1a2300, 8) | inferred |
| 63 | 0x7a4608 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x7a460c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x7a4610 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x7a4614 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x7a4614 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x7a4618 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 69 | 0x7a461c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x7a4620 | if ((register, 0x100, 1)) goto (ram, 0x7a4634, 1) |  | (ram, 0x7a4634, 1), (register, 0x100, 1) | inferred |
| 71 | 0x7a4624 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a4624 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a464c, 1) |  | (ram, 0x7a464c, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x7a4624 | (unique, 0x1000002b, 8) = int_and((unique, 0x10000180, 8), (const, 0x1, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000180, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7a4624 | (unique, 0x10000180, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x7a462c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x7a462c | (unique, 0x100000f7, 8) = (unique, 0x1000004d, 8) + (const, 0x770, 8) | (unique, 0x100000f7, 8) | (unique, 0x1000004d, 8), (const, 0x770, 8) | exact |
| 77 | 0x7a462c | (unique, 0x100000ff, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000ff, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 78 | 0x7a462c | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7a462c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000107, 8), (unique, 0x100000f7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (unique, 0x100000f7, 8), (const, 0x1, 8) | inferred |
| 80 | 0x7a4630 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 1), (const, 0x0, 1) | inferred |
| 81 | 0x7a4630 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a464c, 1) |  | (ram, 0x7a464c, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x7a4630 | (unique, 0x1000004b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000004b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 83 | 0x7a4630 | (unique, 0x1000004c, 1) = int_and((unique, 0x1000004b, 1), (const, 0x1, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004b, 1), (const, 0x1, 1) | inferred |
| 84 | 0x7a4634 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 85 | 0x7a4638 | (register, 0x4080, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 86 | 0x7a463c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 87 | 0x7a4644 | if ((register, 0x108, 1)) goto (ram, 0x7a45cc, 1) |  | (ram, 0x7a45cc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x7a4644 | (unique, 0x1000014f, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000014f, 8) | (register, 0x4078, 8) | inferred |
| 89 | 0x7a464c | (unique, 0x56900, 4) = int_2comp((register, 0x4070, 4)) | (unique, 0x56900, 4) | (register, 0x4070, 4) | inferred |
| 90 | 0x7a4650 | (unique, 0x10000117, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000117, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 91 | 0x7a4650 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7a4650 | (unique, 0x10000188, 8) = ptradd((unique, 0x1000011f, 8), (unique, 0x1000004d, 8), (const, 0x1, 8)) | (unique, 0x10000188, 8) | (unique, 0x1000011f, 8), (unique, 0x1000004d, 8), (const, 0x1, 8) | inferred |
| 93 | 0x7a4650 | (unique, 0x24100, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x24100, 8) | (unique, 0x10000188, 8) | inferred |
| 94 | 0x7a4654 | (unique, 0x31300, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 95 | 0x7a4654 | if ((unique, 0x31300, 1)) goto (ram, 0x7a45bc, 1) |  | (ram, 0x7a45bc, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x7a4654 | (unique, 0x10000143, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000143, 4) | (register, 0x5060, 4) | inferred |
| 97 | 0x7a4658 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 98 | 0x7a4658 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x7a465c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x7a465c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 101 | 0x7a465c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 102 | 0x7a465c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x7a4664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x7a4668 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x7a4668 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4588\n0x7a4598"]
    BB1["Block 1\n0x7a4660\n0x7a4668"]
    BB2["Block 2\n0x7a459c\n0x7a45b8"]
    BB3["Block 3\n0x7a45bc\n0x7a45c8"]
    BB4["Block 4\n0x7a45cc\n0x7a45d0"]
    BB5["Block 5\n0x7a45d4\n0x7a45dc"]
    BB6["Block 6\n0x7a45e0\n0x7a45e8"]
    BB7["Block 7\n0x7a45ec\n0x7a4600"]
    BB8["Block 8\n0x7a4600\n0x7a4600"]
    BB9["Block 9\n0x7a4600\n0x7a4620"]
    BB10["Block 10\n0x7a4624\n0x7a4624"]
    BB11["Block 11\n0x7a4628\n0x7a4630"]
    BB12["Block 12\n0x7a464c\n0x7a4654"]
    BB13["Block 13\n0x7a4658\n0x7a465c"]
    BB14["Block 14\n0x7a4634\n0x7a4644"]
    BB15["Block 15\n0x7a4658\n0x7a465c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB3
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB4
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4588 | 0x7a4598 | 0 | 2 |
| 1 | 0x7a4660 | 0x7a4668 | 1 | 0 |
| 2 | 0x7a459c | 0x7a45b8 | 1 | 1 |
| 3 | 0x7a45bc | 0x7a45c8 | 2 | 1 |
| 4 | 0x7a45cc | 0x7a45d0 | 2 | 2 |
| 5 | 0x7a45d4 | 0x7a45dc | 1 | 2 |
| 6 | 0x7a45e0 | 0x7a45e8 | 1 | 2 |
| 7 | 0x7a45ec | 0x7a4600 | 1 | 2 |
| 8 | 0x7a4600 | 0x7a4600 | 1 | 1 |
| 9 | 0x7a4600 | 0x7a4620 | 2 | 2 |
| 10 | 0x7a4624 | 0x7a4624 | 1 | 2 |
| 11 | 0x7a4628 | 0x7a4630 | 1 | 2 |
| 12 | 0x7a464c | 0x7a4654 | 2 | 2 |
| 13 | 0x7a4658 | 0x7a465c | 1 | 0 |
| 14 | 0x7a4634 | 0x7a4644 | 5 | 2 |
| 15 | 0x7a4658 | 0x7a465c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4588\n0x7a459b"]
    BB1["Block 1\n0x7a459c\n0x7a45bb"]
    BB2["Block 2\n0x7a45bc\n0x7a45cb"]
    BB3["Block 3\n0x7a45cc\n0x7a45d3"]
    BB4["Block 4\n0x7a45d4\n0x7a45df"]
    BB5["Block 5\n0x7a45e0\n0x7a45eb"]
    BB6["Block 6\n0x7a45ec\n0x7a4623"]
    BB7["Block 7\n0x7a4624\n0x7a4627"]
    BB8["Block 8\n0x7a4628\n0x7a4633"]
    BB9["Block 9\n0x7a4634\n0x7a4647"]
    BB10["Block 10\n0x7a4648\n0x7a464b"]
    BB11["Block 11\n0x7a464c\n0x7a4657"]
    BB12["Block 12\n0x7a4658\n0x7a465f"]
    BB13["Block 13\n0x7a4660\n0x7a466b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4588 | 0x7a459b | 5 |
| 1 | 0x7a459c | 0x7a45bb | 8 |
| 2 | 0x7a45bc | 0x7a45cb | 4 |
| 3 | 0x7a45cc | 0x7a45d3 | 2 |
| 4 | 0x7a45d4 | 0x7a45df | 3 |
| 5 | 0x7a45e0 | 0x7a45eb | 3 |
| 6 | 0x7a45ec | 0x7a4623 | 14 |
| 7 | 0x7a4624 | 0x7a4627 | 1 |
| 8 | 0x7a4628 | 0x7a4633 | 3 |
| 9 | 0x7a4634 | 0x7a4647 | 5 |
| 10 | 0x7a4648 | 0x7a464b | 1 |
| 11 | 0x7a464c | 0x7a4657 | 3 |
| 12 | 0x7a4658 | 0x7a465f | 2 |
| 13 | 0x7a4660 | 0x7a466b | 3 |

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
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOnlyEngine | bool |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestTrain["FindNearestTrain"]
    FindNearestTrain_caller["FindNearestTrain"]
    FindNearestTrain_caller --> FindNearestTrain
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestTrain` | `CTrain` | `0x323700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c30` | — | — | DATA | No | Yes |
| `0x32370c` | CTrain::FindNearestTrain | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856d0` | — | — | INDIRECTION | No | Yes |
| `0x906410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CTrain::FindNearestTrain | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
