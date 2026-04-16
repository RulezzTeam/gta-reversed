# Function: `GetGasTankPosition`

> **Qualified Name:** `CVehicle::GetGasTankPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5e38` |
| **Signature** | `CVector GetGasTankPosition(CVehicle * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7b5e38` .. `0x7b5ec7` |

## Function Metadata

**Comment:**

Vehicle.cpp:11524
DWARF DIE: 11d0ea7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetGasTankPosition(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b5e38
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CVector GetGasTankPosition(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: _func_int * | _func_int
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:11524
   DWARF DIE: 11d0ea7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetGasTankPosition(CVehicle * this) */

CVector __thiscall CVehicle::GetGasTankPosition(CVehicle *this)

{
  CSimpleTransform *pCVar1;
  CMatrix *m;
  _func_int *p_Var2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  CVector CVar6;
  ulonglong local_20;
  float local_18;
  
                    /* Unresolved local var: CVector vecGasTank@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  m = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (m != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&m->tx;
  }
  RVar3 = (pCVar1->m_translate).super_RwV3d.x;
  RVar4 = (pCVar1->m_translate).super_RwV3d.y;
  RVar5 = (pCVar1->m_translate).super_RwV3d.z;
  if (((byte)(this->m_nVehicleFlags).field_0x6 >> 6 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecLocalGasTankPos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    p_Var2 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
             _vptr_CBaseModelInfo[0xc];
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    local_20._0_4_ = SUB84(p_Var2,0);
    local_18 = *(float *)(CModelInfo::ms_modelInfoPtrs
                          [(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
                          _vptr_CBaseModelInfo + 0xd);
    if ((((float)local_20 != 0.0) ||
        (local_20._4_4_ = (float)((ulong)p_Var2 >> 0x20), local_20._4_4_ != 0.0)) ||
       (local_18 != 0.0)) {
      local_20 = p_Var2;
      CVar6 = operator*(m,(CVector *)&local_20);
      RVar5 = CVar6.super_RwV3d.z;
      RVar4 = CVar6.super_RwV3d.y;
      RVar3 = CVar6.super_RwV3d.x;
    }
  }
  CVar6.super_RwV3d.y = RVar4;
  CVar6.super_RwV3d.x = RVar3;
  CVar6.super_RwV3d.z = RVar5;
  return (CVector)CVar6.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b5e3c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b5e3c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b5e3c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b5e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b5e40` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b5e40` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b5e40` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b5e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b5e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7b5e44` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b5e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b5e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b5e4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7b5e50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b5e50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ac, 8), (unique, 0x100001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7b5e50` | **COPY** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7b5e50` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 18 | `0x7b5e50` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7b5e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 20 | `0x7b5e54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x7b5e54` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b5e54` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b5e54` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b5e54` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b5e54` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b5e54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b5e58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7b5e58` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b5e58` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b5e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b5e5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x7b5e5c` | **CBRANCH** | `` | `(ram, 0x7b5ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b5e5c` | **INT_RIGHT** | `(unique, 0x1000003e, 1)` | `(unique, 0x100001cc, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7b5e5c` | **INT_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x1000003e, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x7b5e5c` | **CAST** | `(unique, 0x100001cc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x7b5e60` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b5e60` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 38 | `0x7b5e70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x7b5e70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7b5e70` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b5e70` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b5e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000121, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b5e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x7b5e78` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b5e78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7b5e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 47 | `0x7b5e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7b5e7c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b5e80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x7b5e80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7b5e88` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x7b5e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 53 | `0x7b5e8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7b5e8c` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x7b5e90` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 56 | `0x7b5e98` | **CBRANCH** | `` | `(ram, 0x7b5eb4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7b5e9c` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7b5e9c` | **INT_RIGHT** | `(unique, 0x100001a4, 8)` | `(unique, 0x100001dd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x7b5e9c` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 60 | `0x7b5ea0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 61 | `0x7b5ea4` | **CBRANCH** | `` | `(ram, 0x7b5eb4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7b5eac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 63 | `0x7b5eb0` | **CBRANCH** | `` | `(ram, 0x7b5ebc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7b5eb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 65 | `0x7b5eb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7b5eb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7b5eb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x7b5eb8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x100001bc, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7b5eb8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b5eb8` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 71 | `0x7b5ec4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001e5, 12)` | Return from current function |
| 72 | `0x7b5ec4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 73 | `0x7b5ec4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 74 | `0x7b5ec4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7b5ec4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7b5ec4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7b5ec4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 78 | `0x7b5ec4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 79 | `0x7b5ec4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x7b5ec4` | **CAST** | `(unique, 0x100001e5, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 2 | 401 | 399 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 213 | 405 | 192 |
| pCVar1 | (unique, 0x100001ac, 8) | ? | — | 213 | 448 | 235 |
| pCVar1 | (unique, 0x100001b4, 8) | ? | — | 213 | 449 | 236 |
| RVar3 | (register, 0x5000, 4) | ? | — | 291 | 447 | 156 |
| RVar3 | (register, 0x5000, 4) | ? | — | 35 | 291 | 256 |
| RVar3 | (register, 0x5000, 4) | ? | — | 178 | 291 | 113 |
| p_Var2 | (register, 0x4048, 8) | ? | — | 85 | 455 | 370 |
| this | (register, 0x4000, 8) | ? | — | 395 | 408 | 13 |
| RVar4 | (register, 0x5020, 4) | ? | — | 306 | 446 | 140 |
| RVar4 | (register, 0x5020, 4) | ? | — | 41 | 306 | 265 |
| RVar4 | (register, 0x5020, 4) | ? | — | 177 | 306 | 129 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 95 | 380 | 285 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 380 | 380 | 0 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 157 | 178 | 21 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 179 | 456 | 277 |
| RVar5 | (register, 0x5040, 4) | ? | — | 321 | 445 | 124 |
| RVar5 | (register, 0x5040, 4) | ? | — | 47 | 321 | 274 |
| RVar5 | (register, 0x5040, 4) | ? | — | 175 | 321 | 146 |
| local_20 | (unique, 0x100001bc, 8) | ? | — | 377 | 450 | 73 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 377 | 377 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b5e50 | PTRSUB@0x7b5e54, PTRSUB@0x7b5e54, PTRSUB@0x7b5e58 |
| RVar3 | (register, 0x5000, 4) | 0x7b5ec4 | COPY@0x7b5ec4 |
| RVar4 | (register, 0x5020, 4) | 0x7b5ec4 | COPY@0x7b5ec4 |
| RVar5 | (register, 0x5040, 4) | 0x7b5ec4 | COPY@0x7b5ec4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 54

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b5e38 | — |
| block_1 | BlockNode | B1 | 0x7b5e50 | — |
| block_2 | BlockNode | B2 | 0x7b5e50 | — |
| block_3 | BlockNode | B3 | 0x7b5e60 | — |
| block_4 | BlockNode | B4 | 0x7b5e9c | — |
| block_5 | BlockNode | B5 | 0x7b5ea8 | — |
| block_6 | BlockNode | B6 | 0x7b5eb4 | — |
| block_7 | BlockNode | B7 | 0x7b5ec4 | — |
| stmt_0 | StmtNode | load | 0x7b5e3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b5e3c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b5e3c | 2 |
| expr_5 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b5e3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b5e3c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b5e40 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b5e40 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b5e40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b5e40 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7b5e44 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b5e44 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b5e44 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b5e48 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b5e4c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7b5e50 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b5e50 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b5e50 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b5e50 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b5e50 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7b5e54 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7b5e54 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b5e54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000085, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b5e54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b5e54 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b5e54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000101, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b5e54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b5e54 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7b5e58 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b5e58 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b5e58 | 29 |
| expr_59 | ExprNode | (unique, 0x10000111, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b5e58 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b5e5c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003f, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x7b5e5c | 32 |
| expr_65 | ExprNode | None (ram, 0x7b5ec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b5e5c | 33 |
| expr_67 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x100001cc, 1), (const, 0x6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b5e5c | 34 |
| expr_69 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x1000003e, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b5e5c | 35 |
| expr_71 | ExprNode | (unique, 0x100001cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b5e60 | 36 |
| expr_73 | ExprNode | (unique, 0x100001cd, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b5e60 | 37 |
| expr_75 | ExprNode | (register, 0x8, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7b5e70 | 38 |
| expr_77 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b5e70 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b5e70 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b5e70 | 41 |
| expr_83 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b5e70 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000121, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7b5e78 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b5e78 | 44 |
| expr_89 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b5e78 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x7b5e7c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b5e7c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b5e7c | 48 |
| expr_97 | ExprNode | (unique, 0x10000139, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7b5e80 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b5e80 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b5e88 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7b5e8c | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b5e8c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b5e8c | 54 |
| expr_109 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b5e90 | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffffe0, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7b5e98 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b5eb4, 1), (register, 0x101, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b5e9c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b5e9c | 58 |
| expr_117 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100001dd, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b5e9c | 59 |
| expr_119 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b5ea0 | 60 |
| expr_121 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffffe4, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7b5ea4 | 61 |
| expr_123 | ExprNode | None (ram, 0x7b5eb4, 1), (register, 0x101, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b5eac | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7b5eb0 | 63 |
| expr_127 | ExprNode | None (ram, 0x7b5ebc, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7b5eb8 | 64 |
| expr_129 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8... | — | — |
| stmt_130 | StmtNode | assignment | 0x7b5eb8 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b5eb8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b5eb8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b5eb8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffe0, 8) (unique, 0x100001bc, 8), (const, 0x9d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b5eb8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b5eb8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | return | 0x7b5ec4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (unique, 0x100001e5, 12) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b5ec4 | 72 |
| expr_145 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b5ec4 | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b5ec4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x7b5ec4 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x7b5ec4 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x7b5ec4 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b5ec4 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b5ec4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b5ec4 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e5, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b5e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b5e3c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b5e3c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b5e3c | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b5e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7b5e40 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b5e40 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b5e40 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7b5e40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b5e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7b5e44 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 11 | 0x7b5e44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x6, 8) | inferred |
| 12 | 0x7b5e48 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7b5e4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b5e50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7b5e50 | (unique, 0x3b500, 8) = phi((unique, 0x100001ac, 8), (unique, 0x100001b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | inferred |
| 16 | 0x7b5e50 | (unique, 0x100001ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7b5e50 | (unique, 0x100001b4, 8) = copy((unique, 0x100001c4, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001c4, 8) | inferred |
| 18 | 0x7b5e50 | (unique, 0x100001c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c4, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7b5e54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 20 | 0x7b5e54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x7b5e54 | (unique, 0x10000085, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b5e54 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b5e54 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b5e54 | (unique, 0x10000101, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7b5e54 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b5e54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7b5e58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7b5e58 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7b5e58 | (unique, 0x10000111, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7b5e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7b5e5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003f, 1), (const, 0x0, 1) | inferred |
| 32 | 0x7b5e5c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b5ec4, 1) |  | (ram, 0x7b5ec4, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x7b5e5c | (unique, 0x1000003e, 1) = int_right((unique, 0x100001cc, 1), (const, 0x6, 4)) | (unique, 0x1000003e, 1) | (unique, 0x100001cc, 1), (const, 0x6, 4) | inferred |
| 34 | 0x7b5e5c | (unique, 0x1000003f, 1) = int_and((unique, 0x1000003e, 1), (const, 0x1, 1)) | (unique, 0x1000003f, 1) | (unique, 0x1000003e, 1), (const, 0x1, 1) | inferred |
| 35 | 0x7b5e5c | (unique, 0x100001cc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001cc, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x7b5e60 | (unique, 0x100001cd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x100001cd, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 37 | 0x7b5e60 | (register, 0x8, 8) = cast((unique, 0x100001cd, 8)) | (register, 0x8, 8) | (unique, 0x100001cd, 8) | inferred |
| 38 | 0x7b5e70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x7b5e70 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 40 | 0x7b5e70 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b5e70 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b5e70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000121, 8), (const, 0x32, 8) | inferred |
| 43 | 0x7b5e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x7b5e78 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 45 | 0x7b5e78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x7b5e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 47 | 0x7b5e7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 48 | 0x7b5e7c | (unique, 0x10000139, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7b5e80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x7b5e80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7b5e88 | (stack, 0xffffffffffffffe0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7b5e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 53 | 0x7b5e8c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7b5e8c | (unique, 0x100001d5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d5, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x7b5e90 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffffe0, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7b5e98 | if ((register, 0x101, 1)) goto (ram, 0x7b5eb4, 1) |  | (ram, 0x7b5eb4, 1), (register, 0x101, 1) | inferred |
| 57 | 0x7b5e9c | (stack, 0xffffffffffffffe4, 4) = subpiece((unique, 0x100001a4, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x100001a4, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7b5e9c | (unique, 0x100001a4, 8) = int_right((unique, 0x100001dd, 8), (const, 0x20, 4)) | (unique, 0x100001a4, 8) | (unique, 0x100001dd, 8), (const, 0x20, 4) | inferred |
| 59 | 0x7b5e9c | (unique, 0x100001dd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001dd, 8) | (register, 0x4048, 8) | inferred |
| 60 | 0x7b5ea0 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffffe4, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7b5ea4 | if ((register, 0x101, 1)) goto (ram, 0x7b5eb4, 1) |  | (ram, 0x7b5eb4, 1), (register, 0x101, 1) | inferred |
| 62 | 0x7b5eac | (register, 0x101, 1) = float_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x7b5eb0 | if ((register, 0x101, 1)) goto (ram, 0x7b5ebc, 1) |  | (ram, 0x7b5ebc, 1), (register, 0x101, 1) | inferred |
| 64 | 0x7b5eb8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 65 | 0x7b5eb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 66 | 0x7b5eb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 67 | 0x7b5eb8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 68 | 0x7b5eb8 | (stack, 0xffffffffffffffe0, 8) = indirect((unique, 0x100001bc, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffe0, 8) | (unique, 0x100001bc, 8), (const, 0x9d, 4) | inferred |
| 69 | 0x7b5eb8 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x9d, 4) | inferred |
| 70 | 0x7b5eb8 | (unique, 0x100001bc, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001bc, 8) | (register, 0x4048, 8) | inferred |
| 71 | 0x7b5ec4 | return (unique, 0x100001e5, 12) |  | (const, 0x0, 8), (unique, 0x100001e5, 12) | inferred |
| 72 | 0x7b5ec4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 73 | 0x7b5ec4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x7b5ec4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x7b5ec4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x7b5ec4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x7b5ec4 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 78 | 0x7b5ec4 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 79 | 0x7b5ec4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x7b5ec4 | (unique, 0x100001e5, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001e5, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5e38\n0x7b5e50"]
    BB1["Block 1\n0x7b5e50\n0x7b5e50"]
    BB2["Block 2\n0x7b5e50\n0x7b5e5c"]
    BB3["Block 3\n0x7b5e60\n0x7b5e98"]
    BB4["Block 4\n0x7b5e9c\n0x7b5ea4"]
    BB5["Block 5\n0x7b5ea8\n0x7b5eb0"]
    BB6["Block 6\n0x7b5eb4\n0x7b5eb8"]
    BB7["Block 7\n0x7b5ec4\n0x7b5ec4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5e38 | 0x7b5e50 | 0 | 2 |
| 1 | 0x7b5e50 | 0x7b5e50 | 1 | 1 |
| 2 | 0x7b5e50 | 0x7b5e5c | 2 | 2 |
| 3 | 0x7b5e60 | 0x7b5e98 | 1 | 2 |
| 4 | 0x7b5e9c | 0x7b5ea4 | 1 | 2 |
| 5 | 0x7b5ea8 | 0x7b5eb0 | 1 | 2 |
| 6 | 0x7b5eb4 | 0x7b5eb8 | 3 | 1 |
| 7 | 0x7b5ec4 | 0x7b5ec4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5e38\n0x7b5e5f"]
    BB1["Block 1\n0x7b5e60\n0x7b5e9b"]
    BB2["Block 2\n0x7b5e9c\n0x7b5ea7"]
    BB3["Block 3\n0x7b5ea8\n0x7b5eb3"]
    BB4["Block 4\n0x7b5eb4\n0x7b5ebb"]
    BB5["Block 5\n0x7b5ebc\n0x7b5ec3"]
    BB6["Block 6\n0x7b5ec4\n0x7b5ec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b5e38 | 0x7b5e5f | 10 |
| 1 | 0x7b5e60 | 0x7b5e9b | 15 |
| 2 | 0x7b5e9c | 0x7b5ea7 | 3 |
| 3 | 0x7b5ea8 | 0x7b5eb3 | 3 |
| 4 | 0x7b5eb4 | 0x7b5ebb | 2 |
| 5 | 0x7b5ebc | 0x7b5ec3 | 2 |
| 6 | 0x7b5ec4 | 0x7b5ec7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001e5 |

## Call Graph

```mermaid
flowchart LR
    GetGasTankPosition["GetGasTankPosition"]
    GetGasTankPosition_caller["GetGasTankPosition"]
    GetGasTankPosition_caller --> GetGasTankPosition
    operator__callee["operator*"]
    GetGasTankPosition -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGasTankPosition` | `CVehicle` | `0x32e290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7b5eb8` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481f8` | — | — | DATA | No | Yes |
| `0x32e29c` | CVehicle::GetGasTankPosition | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885cd0` | — | — | INDIRECTION | No | Yes |
| `0x907d58` | — | — | DATA | No | Yes |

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
