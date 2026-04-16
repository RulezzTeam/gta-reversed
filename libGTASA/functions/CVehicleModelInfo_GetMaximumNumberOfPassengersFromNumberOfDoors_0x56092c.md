# Function: `GetMaximumNumberOfPassengersFromNumberOfDoors`

> **Qualified Name:** `CVehicleModelInfo::GetMaximumNumberOfPassengersFromNumberOfDoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56092c` |
| **Signature** | `int32 GetMaximumNumberOfPassengersFromNumberOfDoors(int32 model_index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x56092c` .. `0x560a83` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2844
DWARF DIE: 81bb47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56092c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 GetMaximumNumberOfPassengersFromNumberOfDoors(int32 model_index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: _func_int * * | _func_int
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* VehicleModelInfo.cpp:2844
   DWARF DIE: 81bb47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CVehicleModelInfo::GetMaximumNumberOfPassengersFromNumberOfDoors(int32 model_index)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  _func_int **pp_Var4;
  CBaseModelInfo *pCVar5;
  uint uVar6;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: UInt8 num_of_doors@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Unresolved local var: tHandlingData * pHandling@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar5 = CModelInfo::ms_modelInfoPtrs[model_index];
  uVar1._0_2_ = pCVar5[1].m_txdIndex;
  uVar1._2_1_ = pCVar5[1].m_alpha;
  uVar1._3_1_ = pCVar5[1].m_num2dEffects;
  if (uVar1 == 5 || uVar1 == 0xb) {
    return 0;
  }
  bVar2 = *(byte *)((long)&pCVar5[1].m_pColModel + 2);
  if (model_index < 0x1a9) {
    if (model_index == -1) {
      uVar6 = 3;
      goto LAB_005609a4;
    }
    if (model_index == 0x197) goto LAB_0056098c;
  }
  else {
    if (model_index == 0x1fc) {
LAB_0056098c:
      uVar6 = 2;
      goto LAB_005609a4;
    }
    if (model_index == 0x1a9) {
      uVar6 = 1;
      goto LAB_005609a4;
    }
  }
  uVar6 = (uint)*(byte *)((long)&pCVar5[1].m_pColModel + 4);
  if (uVar6 == 0) {
    if (((uVar1 < 0xb) && ((1 << (ulong)(uVar1 & 0x1f) & 0x604U) != 0)) ||
       ((*(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar2].mFlags + 1) >> 1 & 1) != 0)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CVector vecSeatPos@[???] */
      pp_Var4 = pCVar5[2]._vptr_CBaseModelInfo;
      if (*(float *)((long)pp_Var4 + 0x3c) == 0.0) {
        return (uint)(*(float *)((long)pp_Var4 + 0x44) != 0.0 || *(float *)(pp_Var4 + 8) != 0.0);
      }
      return 1;
    }
    if (model_index == 0x1b9) {
      return 0;
    }
    if (model_index == 0x234) {
      return 0;
    }
    return 1;
  }
LAB_005609a4:
  if ((*(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar2].mFlags + 1) >> 1 & 1) == 0) {
    iVar3 = 8;
    if ((model_index != 0x1af) && (model_index != 0x1b5)) {
      iVar3 = uVar6 - 1;
    }
    return iVar3;
  }
  iVar3 = uVar6 - 1;
  if (-1 < (int)(uVar6 - 2)) {
    iVar3 = uVar6 - 2;
  }
  return iVar3 >> 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560934` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x560934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x560934` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x560934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x560938` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x560938` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x560938` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x560938` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x560938` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x560938` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x560938` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 11 | `0x560938` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 12 | `0x560938` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 13 | `0x560938` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 14 | `0x560938` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 15 | `0x56093c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 16 | `0x560940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 17 | `0x560944` | **CBRANCH** | `` | `(ram, 0x560954, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 18 | `0x560944` | **BOOL_OR** | `(unique, 0x1000004d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 19 | `0x560950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x560950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x560954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x560954` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x560954` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x560954` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x560954` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x560954` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x560954` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 28 | `0x560954` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 29 | `0x56095c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x1a9, 4)` | Signed integer less-than (<) |
| 30 | `0x56095c` | **CBRANCH** | `` | `(ram, 0x560974, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x560960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 32 | `0x560964` | **CBRANCH** | `` | `(ram, 0x560994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x560968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x197, 4)` | Integer equality comparison (==) |
| 34 | `0x56096c` | **CBRANCH** | `` | `(ram, 0x56098c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x560974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fc, 4)` | Integer equality comparison (==) |
| 36 | `0x560978` | **CBRANCH** | `` | `(ram, 0x56098c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x56097c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 38 | `0x560980` | **CBRANCH** | `` | `(ram, 0x56099c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x560984` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x560988` | **BRANCH** | `` | `(ram, 0x5609a4, 1)` | Unconditional jump to target address |
| 41 | `0x56098c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x560990` | **BRANCH** | `` | `(ram, 0x5609a4, 1)` | Unconditional jump to target address |
| 43 | `0x560994` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 44 | `0x560998` | **BRANCH** | `` | `(ram, 0x5609a4, 1)` | Unconditional jump to target address |
| 45 | `0x56099c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x56099c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x56099c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x56099c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x56099c` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Integer addition |
| 50 | `0x56099c` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 51 | `0x56099c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 52 | `0x5609a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x5609a0` | **CBRANCH** | `` | `(ram, 0x5609f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5609a4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5609b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x5609b4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5609b4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000063, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5609b4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000a3, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5609b4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5609b4` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x5609b4` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 62 | `0x5609b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 63 | `0x5609b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x5609b8` | **CBRANCH** | `` | `(ram, 0x5609dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5609b8` | **INT_RIGHT** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x5609b8` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x10000045, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x5609bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1af, 4)` | Integer inequality comparison (!=) |
| 68 | `0x5609c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 69 | `0x5609c4` | **CBRANCH** | `` | `(ram, 0x5609d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5609c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b5, 4)` | Integer inequality comparison (!=) |
| 71 | `0x5609cc` | **CBRANCH** | `` | `(ram, 0x5609d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5609d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 73 | `0x5609d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5609d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x5609d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 76 | `0x5609d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x5609d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x5609d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x5609d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x5609dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 81 | `0x5609e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 82 | `0x5609e4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001fa, 4)` | Signed integer less-than (<) |
| 83 | `0x5609e4` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 84 | `0x5609e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5609e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5609e8` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 87 | `0x5609e8` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 88 | `0x5609ec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 89 | `0x5609f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x5609f4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 91 | `0x5609fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 92 | `0x5609fc` | **CBRANCH** | `` | `(ram, 0x560a4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x560a04` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 94 | `0x560a04` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x560a04` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 96 | `0x560a0c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x604, 4)` | Bitwise AND |
| 97 | `0x560a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x560a10` | **CBRANCH** | `` | `(ram, 0x560a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x560a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 100 | `0x560a14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x560a14` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x560a18` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x3c, 8)` | Integer addition |
| 103 | `0x560a18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x560a18` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 105 | `0x560a18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 106 | `0x560a1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 107 | `0x560a20` | **CBRANCH** | `` | `(ram, 0x560a30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 108 | `0x560a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x560a2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x560a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 111 | `0x560a30` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x44, 8)` | Integer addition |
| 112 | `0x560a30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x560a30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x560a30` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 115 | `0x560a30` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x560a30` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 117 | `0x560a34` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 118 | `0x560a3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 119 | `0x560a44` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000047, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x560a44` | **BOOL_OR** | `(unique, 0x10000047, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 121 | `0x560a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x560a48` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 123 | `0x560a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x560a5c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x560a5c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000073, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x560a5c` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x560a5c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x560a5c` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x1, 8)` | Integer addition |
| 129 | `0x560a5c` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 130 | `0x560a5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 131 | `0x560a60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x560a60` | **CBRANCH** | `` | `(ram, 0x560a14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x560a60` | **INT_RIGHT** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x560a60` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000048, 1), (const, 0x1, 1)` | Bitwise AND |
| 135 | `0x560a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b9, 4)` | Integer equality comparison (==) |
| 136 | `0x560a6c` | **CBRANCH** | `` | `(ram, 0x5609d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x560a70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| 138 | `0x560a74` | **CBRANCH** | `` | `(ram, 0x5609d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x560a80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 140 | `0x560a80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| model_index | (register, 0x4000, 4) | ? | — | 3 | 324 | 321 |
| uVar6 | (register, 0x4050, 4) | ? | — | 134 | 540 | 406 |
| uVar6 | (register, 0x4050, 4) | ? | — | 92 | 540 | 448 |
| uVar6 | (register, 0x4050, 4) | ? | — | 540 | 542 | 2 |
| uVar6 | (register, 0x4050, 4) | ? | — | 539 | 540 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 540 | 541 | 1 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 7 | 646 | 639 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 187 | 666 | 479 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 158 | 378 | 220 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 134 | 547 | 413 |
| iVar3 | (unique, 0x1000018a, 4) | ? | — | 378 | 655 | 277 |
| iVar3 | (unique, 0x1000018e, 4) | ? | — | 378 | 656 | 278 |
| iVar3 | (register, 0x4040, 4) | ? | — | 481 | 547 | 66 |
| iVar3 | (register, 0x4040, 4) | ? | — | 547 | 549 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 51 | 654 | 603 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 16 | 649 | 633 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| model_index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| model_index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4050, 4) | 0x5609a4 | INT_SUB@0x5609dc, INT_SUB@0x5609e0, INT_SUB@0x5609d0 |
| iVar3 | (unique, 0x3b200, 4) | 0x5609e8 | INT_SRIGHT@0x5609ec |
| iVar3 | (register, 0x4040, 4) | 0x5609d4 | COPY@0x5609d8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56092c | — |
| block_1 | BlockNode | B1 | 0x560948 | — |
| block_2 | BlockNode | B2 | 0x560954 | — |
| block_3 | BlockNode | B3 | 0x560974 | — |
| block_4 | BlockNode | B4 | 0x56097c | — |
| block_5 | BlockNode | B5 | 0x560984 | — |
| block_6 | BlockNode | B6 | 0x560960 | — |
| block_7 | BlockNode | B7 | 0x560994 | — |
| block_8 | BlockNode | B8 | 0x560968 | — |
| block_9 | BlockNode | B9 | 0x56098c | — |
| block_10 | BlockNode | B10 | 0x56099c | — |
| block_11 | BlockNode | B11 | 0x5609f8 | — |
| block_12 | BlockNode | B12 | 0x560a00 | — |
| block_13 | BlockNode | B13 | 0x560a4c | — |
| block_14 | BlockNode | B14 | 0x560a14 | — |
| block_15 | BlockNode | B15 | 0x560a24 | — |
| block_16 | BlockNode | B16 | 0x560a30 | — |
| block_17 | BlockNode | B17 | 0x560a64 | — |
| block_18 | BlockNode | B18 | 0x560a70 | — |
| block_19 | BlockNode | B19 | 0x560a78 | — |
| block_20 | BlockNode | B20 | 0x5609d4 | — |
| block_21 | BlockNode | B21 | 0x5609d4 | — |
| block_22 | BlockNode | B22 | 0x5609a4 | — |
| block_23 | BlockNode | B23 | 0x5609dc | — |
| block_24 | BlockNode | B24 | 0x5609e8 | — |
| block_25 | BlockNode | B25 | 0x5609e8 | — |
| block_26 | BlockNode | B26 | 0x5609bc | — |
| block_27 | BlockNode | B27 | 0x5609c8 | — |
| block_28 | BlockNode | B28 | 0x5609d0 | — |
| block_29 | BlockNode | B29 | 0x5609d4 | — |
| stmt_0 | StmtNode | assignment | 0x560934 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x560934 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560934 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560934 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x560938 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560938 | 5 |
| expr_11 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560938 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560938 | 7 |
| expr_15 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x26, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560938 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x560938 | 9 |
| expr_19 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x27, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x560938 | 10 |
| expr_21 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x560938 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_24 | StmtNode | load | 0x560938 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_26 | StmtNode | load | 0x560938 | 13 |
| expr_27 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_28 | StmtNode | load | 0x560938 | 14 |
| expr_29 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56093c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x560940 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x560944 | 17 |
| expr_35 | ExprNode | None (ram, 0x560954, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x560944 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | return | 0x560950 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x560950 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x560954 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x560954 | 22 |
| expr_45 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560954 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x560954 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x560954 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x560954 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x560954 | 27 |
| expr_55 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x560954 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56095c | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x1a9, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x56095c | 30 |
| expr_61 | ExprNode | None (ram, 0x560974, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x560960 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x560964 | 32 |
| expr_65 | ExprNode | None (ram, 0x560994, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x560968 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x197, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x56096c | 34 |
| expr_69 | ExprNode | None (ram, 0x56098c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x560974 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1fc, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x560978 | 36 |
| expr_73 | ExprNode | None (ram, 0x56098c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x56097c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a9, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x560980 | 38 |
| expr_77 | ExprNode | None (ram, 0x56099c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x560984 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x560988 | 40 |
| expr_81 | ExprNode | None (ram, 0x5609a4, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x56098c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x560990 | 42 |
| expr_85 | ExprNode | None (ram, 0x5609a4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x560994 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x560998 | 44 |
| expr_89 | ExprNode | None (ram, 0x5609a4, 1) | — | — |
| stmt_90 | StmtNode | load | 0x56099c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56099c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56099c | 47 |
| expr_95 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56099c | 48 |
| expr_97 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56099c | 49 |
| expr_99 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56099c | 50 |
| expr_101 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56099c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5609a0 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5609a0 | 53 |
| expr_107 | ExprNode | None (ram, 0x5609f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5609a4 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_110 | StmtNode | load | 0x5609b4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5609b4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5609b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000063, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5609b4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000a3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x5609b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0xcc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5609b4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5609b4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000114, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5609b4 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5609b8 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x5609b8 | 64 |
| expr_129 | ExprNode | None (ram, 0x5609dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5609b8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5609b8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000046, 1) (unique, 0x10000045, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5609bc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1af, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5609c0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5609c4 | 69 |
| expr_139 | ExprNode | None (ram, 0x5609d4, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5609c8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b5, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5609cc | 71 |
| expr_143 | ExprNode | None (ram, 0x5609d4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5609d0 | 72 |
| expr_145 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5609d4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_148 | StmtNode | return | 0x5609d8 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5609d8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5609d8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | return | 0x5609d8 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5609d8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | return | 0x5609d8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5609dc | 80 |
| expr_161 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5609e0 | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5609e4 | 82 |
| expr_165 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100001fa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5609e4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001fa, 4) (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5609e8 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5609e8 | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5609e8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5609e8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5609ec | 88 |
| expr_177 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | return | 0x5609f4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5609f4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (unique, 0x26500, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5609fc | 91 |
| expr_183 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5609fc | 92 |
| expr_185 | ExprNode | None (ram, 0x560a4c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x560a04 | 93 |
| expr_187 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x560a04 | 94 |
| expr_189 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x560a04 | 95 |
| expr_191 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x560a0c | 96 |
| expr_193 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x604, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x560a10 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x560a10 | 98 |
| expr_197 | ExprNode | None (ram, 0x560a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x560a14 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x560a14 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x560a14 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x560a18 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x3c, 8) | — | — |
| stmt_206 | StmtNode | load | 0x560a18 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x560a18 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x560a18 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x560a1c | 106 |
| expr_213 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x560a20 | 107 |
| expr_215 | ExprNode | None (ram, 0x560a30, 1), (register, 0x101, 1) | — | — |
| stmt_216 | StmtNode | return | 0x560a2c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x560a2c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | load | 0x560a30 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x560a30 | 111 |
| expr_223 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x44, 8) | — | — |
| stmt_224 | StmtNode | load | 0x560a30 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x560a30 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x560a30 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x560a30 | 115 |
| expr_231 | ExprNode | (unique, 0x100001da, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x560a30 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x560a34 | 117 |
| expr_235 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x560a3c | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x560a44 | 119 |
| expr_239 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000047, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x560a44 | 120 |
| expr_241 | ExprNode | (unique, 0x10000047, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_242 | StmtNode | return | 0x560a48 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x560a48 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_246 | StmtNode | load | 0x560a5c | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x560a5c | 124 |
| expr_249 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x560a5c | 125 |
| expr_251 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000073, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x560a5c | 126 |
| expr_253 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000bb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x560a5c | 127 |
| expr_255 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0xcc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x560a5c | 128 |
| expr_257 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x560a5c | 129 |
| expr_259 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x560a5c | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x560a60 | 131 |
| expr_263 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x560a60 | 132 |
| expr_265 | ExprNode | None (ram, 0x560a14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x560a60 | 133 |
| expr_267 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x560a60 | 134 |
| expr_269 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000048, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x560a64 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b9, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x560a6c | 136 |
| expr_273 | ExprNode | None (ram, 0x5609d4, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x560a70 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x234, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x560a74 | 138 |
| expr_277 | ExprNode | None (ram, 0x5609d4, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | return | 0x560a80 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x560a80 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560934 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x560934 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x560934 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x560934 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x560938 | (unique, 0x1000015a, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000015a, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 5 | 0x560938 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x24, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x24, 8) | inferred |
| 6 | 0x560938 | (unique, 0x1000016a, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000016a, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 7 | 0x560938 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x26, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x26, 8) | inferred |
| 8 | 0x560938 | (unique, 0x1000017a, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000017a, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 9 | 0x560938 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x27, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x27, 8) | inferred |
| 10 | 0x560938 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 11 | 0x560938 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 12 | 0x560938 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 13 | 0x560938 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 14 | 0x560938 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 15 | 0x56093c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 16 | 0x560940 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 17 | 0x560944 | if ((unique, 0x1000004d, 1)) goto (ram, 0x560954, 1) |  | (ram, 0x560954, 1), (unique, 0x1000004d, 1) | inferred |
| 18 | 0x560944 | (unique, 0x1000004d, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000004d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 19 | 0x560950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x560950 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x560954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x560954 | (unique, 0x100000dc, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000dc, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 23 | 0x560954 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x30, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x30, 8) | inferred |
| 24 | 0x560954 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x2, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x2, 8) | exact |
| 25 | 0x560954 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x560954 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x560954 | (unique, 0x10000192, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000e4, 8) | inferred |
| 28 | 0x560954 | (unique, 0xbc00, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019a, 8) | inferred |
| 29 | 0x56095c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x1a9, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x1a9, 4) | inferred |
| 30 | 0x56095c | if ((unique, 0x2800, 1)) goto (ram, 0x560974, 1) |  | (ram, 0x560974, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x560960 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 32 | 0x560964 | if ((register, 0x108, 1)) goto (ram, 0x560994, 1) |  | (ram, 0x560994, 1), (register, 0x108, 1) | inferred |
| 33 | 0x560968 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x197, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x197, 4) | inferred |
| 34 | 0x56096c | if ((register, 0x108, 1)) goto (ram, 0x56098c, 1) |  | (ram, 0x56098c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x560974 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fc, 4) | inferred |
| 36 | 0x560978 | if ((register, 0x108, 1)) goto (ram, 0x56098c, 1) |  | (ram, 0x56098c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x56097c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a9, 4) | inferred |
| 38 | 0x560980 | if ((register, 0x108, 1)) goto (ram, 0x56099c, 1) |  | (ram, 0x56099c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x560984 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x560988 | branch((ram, 0x5609a4, 1)) |  | (ram, 0x5609a4, 1) | inferred |
| 41 | 0x56098c | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x560990 | branch((ram, 0x5609a4, 1)) |  | (ram, 0x5609a4, 1) | inferred |
| 43 | 0x560994 | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 44 | 0x560998 | branch((ram, 0x5609a4, 1)) |  | (ram, 0x5609a4, 1) | inferred |
| 45 | 0x56099c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x56099c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x56099c | (unique, 0x100000f4, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000f4, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 48 | 0x56099c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x30, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x30, 8) | inferred |
| 49 | 0x56099c | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0x4, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | exact |
| 50 | 0x56099c | (unique, 0x100001a2, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000fc, 8) | inferred |
| 51 | 0x56099c | (unique, 0xbc00, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8) | inferred |
| 52 | 0x5609a0 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 53 | 0x5609a0 | if ((unique, 0x31500, 1)) goto (ram, 0x5609f8, 1) |  | (ram, 0x5609f8, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x5609a4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 55 | 0x5609b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x5609b4 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 57 | 0x5609b4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x14, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000063, 8), (const, 0x14, 8) | inferred |
| 58 | 0x5609b4 | (unique, 0x1000010c, 8) = ptradd((unique, 0x100000a3, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000a3, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 59 | 0x5609b4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0xcc, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0xcc, 8) | inferred |
| 60 | 0x5609b4 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x1, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x1, 8) | exact |
| 61 | 0x5609b4 | (unique, 0x100001ea, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000114, 8) | inferred |
| 62 | 0x5609b4 | (unique, 0xbc00, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f2, 8) | inferred |
| 63 | 0x5609b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 64 | 0x5609b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5609dc, 1) |  | (ram, 0x5609dc, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x5609b8 | (unique, 0x10000045, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 66 | 0x5609b8 | (unique, 0x10000046, 1) = int_and((unique, 0x10000045, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x10000045, 1), (const, 0x1, 1) | inferred |
| 67 | 0x5609bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1af, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1af, 4) | inferred |
| 68 | 0x5609c0 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 69 | 0x5609c4 | if ((register, 0x108, 1)) goto (ram, 0x5609d4, 1) |  | (ram, 0x5609d4, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5609c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1b5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b5, 4) | inferred |
| 71 | 0x5609cc | if ((register, 0x108, 1)) goto (ram, 0x5609d4, 1) |  | (ram, 0x5609d4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5609d0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 73 | 0x5609d4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 74 | 0x5609d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x5609d8 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 76 | 0x5609d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x5609d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x5609d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x5609d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x5609dc | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 81 | 0x5609e0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 82 | 0x5609e4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001fa, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100001fa, 4) | inferred |
| 83 | 0x5609e4 | (unique, 0x100001fa, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001fa, 4) | (unique, 0x78c00, 4) | inferred |
| 84 | 0x5609e8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 85 | 0x5609e8 | (unique, 0x3b200, 4) = phi((unique, 0x1000018a, 4), (unique, 0x1000018e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | inferred |
| 86 | 0x5609e8 | (unique, 0x1000018a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000018a, 4) | (unique, 0x78c00, 4) | inferred |
| 87 | 0x5609e8 | (unique, 0x1000018e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000018e, 4) | (unique, 0x78c00, 4) | inferred |
| 88 | 0x5609ec | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 89 | 0x5609f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x5609f4 | (register, 0x4000, 4) = copy((unique, 0x26500, 4)) | (register, 0x4000, 4) | (unique, 0x26500, 4) | inferred |
| 91 | 0x5609fc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 92 | 0x5609fc | if ((unique, 0x1d00, 1)) goto (ram, 0x560a4c, 1) |  | (ram, 0x560a4c, 1), (unique, 0x1d00, 1) | inferred |
| 93 | 0x560a04 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 94 | 0x560a04 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 95 | 0x560a04 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 96 | 0x560a0c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x604, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x604, 4) | inferred |
| 97 | 0x560a10 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 98 | 0x560a10 | if ((unique, 0x31500, 1)) goto (ram, 0x560a4c, 1) |  | (ram, 0x560a4c, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x560a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 100 | 0x560a14 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 101 | 0x560a14 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 102 | 0x560a18 | (unique, 0x100001ca, 8) = (unique, 0x100001c2, 8) + (const, 0x3c, 8) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x3c, 8) | exact |
| 103 | 0x560a18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x560a18 | (unique, 0x100001c2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8) | inferred |
| 105 | 0x560a18 | (unique, 0xc000, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8) | inferred |
| 106 | 0x560a1c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x560a20 | if ((register, 0x101, 1)) goto (ram, 0x560a30, 1) |  | (ram, 0x560a30, 1), (register, 0x101, 1) | inferred |
| 108 | 0x560a2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x560a2c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 110 | 0x560a30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 111 | 0x560a30 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x44, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x44, 8) | exact |
| 112 | 0x560a30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x560a30 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 114 | 0x560a30 | (unique, 0x100001d2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001d2, 8) | (unique, 0xef00, 8) | inferred |
| 115 | 0x560a30 | (unique, 0x100001da, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001da, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x560a30 | (unique, 0x1a2300, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e2, 8) | inferred |
| 117 | 0x560a34 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x560a3c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 119 | 0x560a44 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000047, 1)) | (unique, 0x5a100, 4) | (unique, 0x10000047, 1) | inferred |
| 120 | 0x560a44 | (unique, 0x10000047, 1) = bool_or((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x10000047, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 121 | 0x560a48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x560a48 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 123 | 0x560a5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x560a5c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 125 | 0x560a5c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x14, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000073, 8), (const, 0x14, 8) | inferred |
| 126 | 0x560a5c | (unique, 0x10000134, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 127 | 0x560a5c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0xcc, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0xcc, 8) | inferred |
| 128 | 0x560a5c | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (const, 0x1, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x1, 8) | exact |
| 129 | 0x560a5c | (unique, 0x100001b2, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000013c, 8) | inferred |
| 130 | 0x560a5c | (unique, 0xbc00, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ba, 8) | inferred |
| 131 | 0x560a60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000049, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 1) | inferred |
| 132 | 0x560a60 | if ((unique, 0x30c00, 1)) goto (ram, 0x560a14, 1) |  | (ram, 0x560a14, 1), (unique, 0x30c00, 1) | inferred |
| 133 | 0x560a60 | (unique, 0x10000048, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 134 | 0x560a60 | (unique, 0x10000049, 1) = int_and((unique, 0x10000048, 1), (const, 0x1, 1)) | (unique, 0x10000049, 1) | (unique, 0x10000048, 1), (const, 0x1, 1) | inferred |
| 135 | 0x560a64 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b9, 4) | inferred |
| 136 | 0x560a6c | if ((register, 0x108, 1)) goto (ram, 0x5609d4, 1) |  | (ram, 0x5609d4, 1), (register, 0x108, 1) | inferred |
| 137 | 0x560a70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x234, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x234, 4) | inferred |
| 138 | 0x560a74 | if ((register, 0x108, 1)) goto (ram, 0x5609d4, 1) |  | (ram, 0x5609d4, 1), (register, 0x108, 1) | inferred |
| 139 | 0x560a80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x560a80 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x56092c\n0x560944"]
    BB1["Block 1\n0x560948\n0x560950"]
    BB2["Block 2\n0x560954\n0x56095c"]
    BB3["Block 3\n0x560974\n0x560978"]
    BB4["Block 4\n0x56097c\n0x560980"]
    BB5["Block 5\n0x560984\n0x560988"]
    BB6["Block 6\n0x560960\n0x560964"]
    BB7["Block 7\n0x560994\n0x560998"]
    BB8["Block 8\n0x560968\n0x56096c"]
    BB9["Block 9\n0x56098c\n0x560990"]
    BB10["Block 10\n0x56099c\n0x5609a0"]
    BB11["Block 11\n0x5609f8\n0x5609fc"]
    BB12["Block 12\n0x560a00\n0x560a10"]
    BB13["Block 13\n0x560a4c\n0x560a60"]
    BB14["Block 14\n0x560a14\n0x560a20"]
    BB15["Block 15\n0x560a24\n0x560a2c"]
    BB16["Block 16\n0x560a30\n0x560a48"]
    BB17["Block 17\n0x560a64\n0x560a6c"]
    BB18["Block 18\n0x560a70\n0x560a74"]
    BB19["Block 19\n0x560a78\n0x560a80"]
    BB20["Block 20\n0x5609d4\n0x5609d8"]
    BB21["Block 21\n0x5609d4\n0x5609d8"]
    BB22["Block 22\n0x5609a4\n0x5609b8"]
    BB23["Block 23\n0x5609dc\n0x5609e8"]
    BB24["Block 24\n0x5609e8\n0x5609e8"]
    BB25["Block 25\n0x5609e8\n0x5609f4"]
    BB26["Block 26\n0x5609bc\n0x5609c4"]
    BB27["Block 27\n0x5609c8\n0x5609cc"]
    BB28["Block 28\n0x5609d0\n0x5609d0"]
    BB29["Block 29\n0x5609d4\n0x5609d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB22
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56092c | 0x560944 | 0 | 2 |
| 1 | 0x560948 | 0x560950 | 1 | 0 |
| 2 | 0x560954 | 0x56095c | 1 | 2 |
| 3 | 0x560974 | 0x560978 | 1 | 2 |
| 4 | 0x56097c | 0x560980 | 1 | 2 |
| 5 | 0x560984 | 0x560988 | 1 | 1 |
| 6 | 0x560960 | 0x560964 | 1 | 2 |
| 7 | 0x560994 | 0x560998 | 1 | 1 |
| 8 | 0x560968 | 0x56096c | 1 | 2 |
| 9 | 0x56098c | 0x560990 | 2 | 1 |
| 10 | 0x56099c | 0x5609a0 | 2 | 2 |
| 11 | 0x5609f8 | 0x5609fc | 1 | 2 |
| 12 | 0x560a00 | 0x560a10 | 1 | 2 |
| 13 | 0x560a4c | 0x560a60 | 2 | 2 |
| 14 | 0x560a14 | 0x560a20 | 2 | 2 |
| 15 | 0x560a24 | 0x560a2c | 1 | 0 |
| 16 | 0x560a30 | 0x560a48 | 1 | 0 |
| 17 | 0x560a64 | 0x560a6c | 1 | 2 |
| 18 | 0x560a70 | 0x560a74 | 1 | 2 |
| 19 | 0x560a78 | 0x560a80 | 1 | 0 |
| 20 | 0x5609d4 | 0x5609d8 | 1 | 0 |
| 21 | 0x5609d4 | 0x5609d8 | 1 | 0 |
| 22 | 0x5609a4 | 0x5609b8 | 4 | 2 |
| 23 | 0x5609dc | 0x5609e8 | 1 | 2 |
| 24 | 0x5609e8 | 0x5609e8 | 1 | 1 |
| 25 | 0x5609e8 | 0x5609f4 | 2 | 0 |
| 26 | 0x5609bc | 0x5609c4 | 1 | 2 |
| 27 | 0x5609c8 | 0x5609cc | 1 | 2 |
| 28 | 0x5609d0 | 0x5609d0 | 1 | 1 |
| 29 | 0x5609d4 | 0x5609d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x56092c\n0x560947"]
    BB1["Block 1\n0x560948\n0x560953"]
    BB2["Block 2\n0x560954\n0x56095f"]
    BB3["Block 3\n0x560960\n0x560967"]
    BB4["Block 4\n0x560968\n0x56096f"]
    BB5["Block 5\n0x560970\n0x560973"]
    BB6["Block 6\n0x560974\n0x56097b"]
    BB7["Block 7\n0x56097c\n0x560983"]
    BB8["Block 8\n0x560984\n0x56098b"]
    BB9["Block 9\n0x56098c\n0x560993"]
    BB10["Block 10\n0x560994\n0x56099b"]
    BB11["Block 11\n0x56099c\n0x5609a3"]
    BB12["Block 12\n0x5609a4\n0x5609bb"]
    BB13["Block 13\n0x5609bc\n0x5609c7"]
    BB14["Block 14\n0x5609c8\n0x5609cf"]
    BB15["Block 15\n0x5609d0\n0x5609d3"]
    BB16["Block 16\n0x5609d4\n0x5609db"]
    BB17["Block 17\n0x5609dc\n0x5609f7"]
    BB18["Block 18\n0x5609f8\n0x5609ff"]
    BB19["Block 19\n0x560a00\n0x560a13"]
    BB20["Block 20\n0x560a14\n0x560a23"]
    BB21["Block 21\n0x560a24\n0x560a2f"]
    BB22["Block 22\n0x560a30\n0x560a4b"]
    BB23["Block 23\n0x560a4c\n0x560a63"]
    BB24["Block 24\n0x560a64\n0x560a6f"]
    BB25["Block 25\n0x560a70\n0x560a77"]
    BB26["Block 26\n0x560a78\n0x560a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB16
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB16
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56092c | 0x560947 | 7 |
| 1 | 0x560948 | 0x560953 | 3 |
| 2 | 0x560954 | 0x56095f | 3 |
| 3 | 0x560960 | 0x560967 | 2 |
| 4 | 0x560968 | 0x56096f | 2 |
| 5 | 0x560970 | 0x560973 | 1 |
| 6 | 0x560974 | 0x56097b | 2 |
| 7 | 0x56097c | 0x560983 | 2 |
| 8 | 0x560984 | 0x56098b | 2 |
| 9 | 0x56098c | 0x560993 | 2 |
| 10 | 0x560994 | 0x56099b | 2 |
| 11 | 0x56099c | 0x5609a3 | 2 |
| 12 | 0x5609a4 | 0x5609bb | 6 |
| 13 | 0x5609bc | 0x5609c7 | 3 |
| 14 | 0x5609c8 | 0x5609cf | 2 |
| 15 | 0x5609d0 | 0x5609d3 | 1 |
| 16 | 0x5609d4 | 0x5609db | 2 |
| 17 | 0x5609dc | 0x5609f7 | 7 |
| 18 | 0x5609f8 | 0x5609ff | 2 |
| 19 | 0x560a00 | 0x560a13 | 5 |
| 20 | 0x560a14 | 0x560a23 | 4 |
| 21 | 0x560a24 | 0x560a2f | 3 |
| 22 | 0x560a30 | 0x560a4b | 7 |
| 23 | 0x560a4c | 0x560a63 | 6 |
| 24 | 0x560a64 | 0x560a6f | 3 |
| 25 | 0x560a70 | 0x560a77 | 2 |
| 26 | 0x560a78 | 0x560a83 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 2 | 22 |
| 22 | 23 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 2 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | model_index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaximumNumberOfPassengersFromNumberOfDoors["GetMaximumNumberOfPassengersFromNumberOfDoors"]
    GetMaximumNumberOfPassengersFromNumberOfDoors_caller["GetMaximumNumberOfPassengersFromNumberOfDoors"]
    GetMaximumNumberOfPassengersFromNumberOfDoors_caller --> GetMaximumNumberOfPassengersFromNumberOfDoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMaximumNumberOfPassengersFromNumberOfDoors` | `CVehicleModelInfo` | `0x31f420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ac0` | — | — | DATA | No | Yes |
| `0x31f42c` | CVehicleModelInfo::GetMaximumNumberOfPassengersFromNumberOfDoors | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875b18` | — | — | INDIRECTION | No | Yes |
| `0x8c4a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVehicleModelInfo::GetMaximumNumberOfPassengersFromNumberOfDoors | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
