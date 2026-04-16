# Function: `RegisterOne`

> **Qualified Name:** `CWindModifiers::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2fb8` |
| **Signature** | `void RegisterOne(CVector Coors, Int32 Type, float Multiplier)` |
| **Return Type** | `void` |
| **Namespace** | `CWindModifiers` |
| **Class** | `CWindModifiers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7f2fb8` .. `0x7f304b` |

## Function Metadata

**Comment:**

windmodifiers.cpp:28
DWARF DIE: 12bf8ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2fb8
 * Qualified namespace: CWindModifiers
 * Class / struct (namespace): CWindModifiers
 * Signature: void RegisterOne(CVector Coors, Int32 Type, float Multiplier)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* windmodifiers.cpp:28
   DWARF DIE: 12bf8ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWindModifiers::RegisterOne(CVector Coors,Int32 Type,float Multiplier)

{
  CSimpleTransform *pCVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  lVar2 = (long)Number;
  if (Number < 0x10) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar4 = Coors.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar3 = Coors.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = Coors.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    if (SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5) < 200.0) {
      Number = Number + 1;
      Array[lVar2].Coors.super_RwV3d.x = Coors.super_RwV3d.x;
      Array[lVar2].Coors.super_RwV3d.y = Coors.super_RwV3d.y;
      Array[lVar2].Coors.super_RwV3d.z = Coors.super_RwV3d.z;
      Array[lVar2].Type = Type;
      Array[lVar2].Multiplier = Multiplier;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2fb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7f2fb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f2fb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f2fc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe217f8, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f2fc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xe217f8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 5 | `0x7f2fc8` | **CBRANCH** | `` | `(ram, 0x7f3048, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f2fd8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f2fd8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f2fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f2fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f2fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7f2fe4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f2fe4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c5, 8), (unique, 0x100001cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f2fe4` | **COPY** | `(unique, 0x100001c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f2fe4` | **COPY** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001d5, 8)` | Direct copy/assignment of a value |
| 15 | `0x7f2fe4` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7f2fe8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 17 | `0x7f2fe8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7f2fe8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f2fe8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f2fe8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f2fe8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f2fe8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f2fe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f2fec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7f2fec` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f2fec` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f2fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f2ff4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 29 | `0x7f2ff8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 30 | `0x7f2ffc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x7f3000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 32 | `0x7f3000` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x7f3008` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 34 | `0x7f300c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 35 | `0x7f300c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x7f3010` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 37 | `0x7f3014` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 38 | `0x7f3018` | **CBRANCH** | `` | `(ram, 0x7f3048, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7f3028` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe217f8, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x7f3034` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xe217fc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f3034` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000025, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7f3038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x7f3038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x7f3038` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f3038` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f3038` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(unique, 0x22f00, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f3038` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f3038` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xe217fc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f3038` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000002d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7f3038` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7f3038` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f3038` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f3038` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f3038` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f3038` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f303c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 57 | `0x7f303c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f303c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f303c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xe217fc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f303c` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7f303c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f303c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7f303c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f3040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 65 | `0x7f3040` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f3040` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f3040` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xe217fc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f3040` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7f3040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f3044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 71 | `0x7f3044` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f3044` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f3044` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xe217fc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7f3044` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7f3044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f3048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x7f3048` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 78 | `0x7f3048` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f3048` | **COPY** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4)` | Direct copy/assignment of a value |
| 80 | `0x7f3048` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 4) | ? | — | 143 | 143 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 149 | 152 | 3 |
| Multiplier | (register, 0x5060, 4) | ? | — | 145 | 145 | 0 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 95 | 100 | 5 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 72 | 82 | 10 |
| fVar3 | (register, 0x5080, 4) | ? | — | 77 | 87 | 10 |
| lVar2 | (register, 0x4048, 8) | ? | — | 5 | 269 | 264 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 167 | 275 | 108 |
| pCVar1 | (unique, 0x100001c5, 8) | ? | — | 167 | 294 | 127 |
| pCVar1 | (unique, 0x100001cd, 8) | ? | — | 167 | 295 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int32 sdword | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Multiplier | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f2fe4 | PTRSUB@0x7f2fe8, PTRSUB@0x7f2fe8, PTRSUB@0x7f2fec |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2fb8 | — |
| block_1 | BlockNode | B1 | 0x7f2fcc | — |
| block_2 | BlockNode | B2 | 0x7f2fe4 | — |
| block_3 | BlockNode | B3 | 0x7f2fe4 | — |
| block_4 | BlockNode | B4 | 0x7f301c | — |
| block_5 | BlockNode | B5 | 0x7f3048 | — |
| stmt_0 | StmtNode | assignment | 0x7f2fb8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f2fb8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f2fb8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f2fc0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0xe217f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f2fc8 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (ram, 0xe217f8, 4), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7f2fc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f3048, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f2fd8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f2fd8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f2fd8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f2fdc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f2fe0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7f2fe4 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f2fe4 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f2fe4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f2fe4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f2fe4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f2fe8 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7f2fe8 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f2fe8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000115, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f2fe8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f2fe8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f2fe8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f2fe8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f2fe8 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000016d, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f2fec | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f2fec | 25 |
| expr_51 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f2fec | 26 |
| expr_53 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f2fec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f2ff4 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f2ff8 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f2ffc | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f3000 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3000 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3008 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f300c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f300c | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3010 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f3014 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x43480000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7f3018 | 38 |
| expr_77 | ExprNode | None (ram, 0x7f3048, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3028 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe217f8, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3034 | 40 |
| expr_81 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xe217fc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f3034 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x10000025, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_84 | StmtNode | store | 0x7f3038 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7f3038 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3038 | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f3038 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3038 | 46 |
| expr_93 | ExprNode | (ram, 0xe217f8, 4) (unique, 0x22f00, 4), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f3038 | 47 |
| expr_95 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f3038 | 48 |
| expr_97 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xe217fc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3038 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000002d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f3038 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3038 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3038 | 52 |
| expr_105 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f3038 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f3038 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f3038 | 55 |
| expr_111 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7f303c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f303c | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f303c | 58 |
| expr_117 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f303c | 59 |
| expr_119 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xe217fc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f303c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000003d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x7f303c | 61 |
| expr_123 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f303c | 62 |
| expr_125 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f303c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7f3040 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3040 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f3040 | 66 |
| expr_133 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x8f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f3040 | 67 |
| expr_135 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xe217fc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3040 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000004d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x7f3040 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7f3044 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f3044 | 71 |
| expr_143 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x91, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f3044 | 72 |
| expr_145 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f3044 | 73 |
| expr_147 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xe217fc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f3044 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x7f3044 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | return | 0x7f3048 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f3048 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f3048 | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f3048 | 79 |
| expr_159 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f3048 | 80 |
| expr_161 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (ram, 0xe217f8, 4), (ram, 0xe217f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2fb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7f2fb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7f2fb8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7f2fc0 | (register, 0x4048, 8) = int_sext((ram, 0xe217f8, 4)) | (register, 0x4048, 8) | (ram, 0xe217f8, 4) | inferred |
| 4 | 0x7f2fc8 | (unique, 0x2800, 1) = int_sless((ram, 0xe217f8, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (ram, 0xe217f8, 4), (const, 0x10, 4) | inferred |
| 5 | 0x7f2fc8 | if ((unique, 0x2800, 1)) goto (ram, 0x7f3048, 1) |  | (ram, 0x7f3048, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x7f2fd8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 7 | 0x7f2fd8 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7f2fd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7f2fdc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7f2fe0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f2fe4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7f2fe4 | (unique, 0x3b500, 8) = phi((unique, 0x100001c5, 8), (unique, 0x100001cd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | inferred |
| 13 | 0x7f2fe4 | (unique, 0x100001c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c5, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7f2fe4 | (unique, 0x100001cd, 8) = copy((unique, 0x100001d5, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001d5, 8) | inferred |
| 15 | 0x7f2fe4 | (unique, 0x100001d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d5, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7f2fe8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 17 | 0x7f2fe8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7f2fe8 | (unique, 0x10000115, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f2fe8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f2fe8 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f2fe8 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f2fe8 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f2fe8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016d, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7f2fec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7f2fec | (unique, 0x1000012d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f2fec | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f2fec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7f2ff4 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x7f2ff8 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x7f2ffc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x7f3000 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x7f3000 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x7f3008 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 34 | 0x7f300c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 35 | 0x7f300c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x7f3010 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 37 | 0x7f3014 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x43480000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x43480000, 4) | inferred |
| 38 | 0x7f3018 | if ((register, 0x100, 1)) goto (ram, 0x7f3048, 1) |  | (ram, 0x7f3048, 1), (register, 0x100, 1) | inferred |
| 39 | 0x7f3028 | (unique, 0x22f00, 4) = (ram, 0xe217f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe217f8, 4), (const, 0x1, 4) | exact |
| 40 | 0x7f3034 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xe217fc, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xe217fc, 8) | inferred |
| 41 | 0x7f3034 | (register, 0x4048, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (unique, 0x10000025, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 42 | 0x7f3038 | *((unique, 0x100001bd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (register, 0x5000, 4) | exact |
| 43 | 0x7f3038 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 44 | 0x7f3038 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x89, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x89, 4) | inferred |
| 45 | 0x7f3038 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8b, 4) | inferred |
| 46 | 0x7f3038 | (ram, 0xe217f8, 4) = indirect((unique, 0x22f00, 4), (const, 0x89, 4)) | (ram, 0xe217f8, 4) | (unique, 0x22f00, 4), (const, 0x89, 4) | inferred |
| 47 | 0x7f3038 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x8b, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x8b, 4) | inferred |
| 48 | 0x7f3038 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xe217fc, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xe217fc, 8) | inferred |
| 49 | 0x7f3038 | (unique, 0x100000bd, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000002d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 50 | 0x7f3038 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7f3038 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7f3038 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7f3038 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7f3038 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7f3038 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7f303c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 57 | 0x7f303c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8d, 4) | inferred |
| 58 | 0x7f303c | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x8d, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x8d, 4) | inferred |
| 59 | 0x7f303c | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xe217fc, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xe217fc, 8) | inferred |
| 60 | 0x7f303c | (unique, 0x100000d5, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 61 | 0x7f303c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7f303c | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7f303c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7f3040 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 65 | 0x7f3040 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 66 | 0x7f3040 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x8f, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x8f, 4) | inferred |
| 67 | 0x7f3040 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xe217fc, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xe217fc, 8) | inferred |
| 68 | 0x7f3040 | (unique, 0x100000ed, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 69 | 0x7f3040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0xc, 8) | inferred |
| 70 | 0x7f3044 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 71 | 0x7f3044 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x91, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x91, 4) | inferred |
| 72 | 0x7f3044 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x91, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x91, 4) | inferred |
| 73 | 0x7f3044 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xe217fc, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xe217fc, 8) | inferred |
| 74 | 0x7f3044 | (unique, 0x100000fd, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 75 | 0x7f3044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x10, 8) | inferred |
| 76 | 0x7f3048 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x7f3048 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 78 | 0x7f3048 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 79 | 0x7f3048 | (ram, 0xe217f8, 4) = copy((ram, 0xe217f8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4) | inferred |
| 80 | 0x7f3048 | (ram, 0xe217f8, 4) = phi((ram, 0xe217f8, 4), (ram, 0xe217f8, 4), (ram, 0xe217f8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (ram, 0xe217f8, 4), (ram, 0xe217f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2fb8\n0x7f2fc8"]
    BB1["Block 1\n0x7f2fcc\n0x7f2fe4"]
    BB2["Block 2\n0x7f2fe4\n0x7f2fe4"]
    BB3["Block 3\n0x7f2fe4\n0x7f3018"]
    BB4["Block 4\n0x7f301c\n0x7f3044"]
    BB5["Block 5\n0x7f3048\n0x7f3048"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2fb8 | 0x7f2fc8 | 0 | 2 |
| 1 | 0x7f2fcc | 0x7f2fe4 | 1 | 2 |
| 2 | 0x7f2fe4 | 0x7f2fe4 | 1 | 1 |
| 3 | 0x7f2fe4 | 0x7f3018 | 2 | 2 |
| 4 | 0x7f301c | 0x7f3044 | 1 | 1 |
| 5 | 0x7f3048 | 0x7f3048 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2fb8\n0x7f2fcb"]
    BB1["Block 1\n0x7f2fcc\n0x7f301b"]
    BB2["Block 2\n0x7f301c\n0x7f3047"]
    BB3["Block 3\n0x7f3048\n0x7f304b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2fb8 | 0x7f2fcb | 5 |
| 1 | 0x7f2fcc | 0x7f301b | 20 |
| 2 | 0x7f301c | 0x7f3047 | 11 |
| 3 | 0x7f3048 | 0x7f304b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef Int32 sdword |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Multiplier | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    RegisterOne_caller["RegisterOne"]
    RegisterOne_caller --> RegisterOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterOne` | `CWindModifiers` | `0x32bdf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fa8` | — | — | DATA | No | Yes |
| `0x32bdfc` | CWindModifiers::RegisterOne | CWindModifiers | COMPUTED_CALL | Yes | Yes |
| `0x887030` | — | — | INDIRECTION | No | Yes |
| `0x90d790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWindModifiers::RegisterOne | CWindModifiers | DATA | Yes | Yes |

## Class Context: `CWindModifiers`

```mermaid
classDiagram
    class CWindModifiers {
        undefined ?
        FindWindModifier()
        RegisterOne()
        RegisterOne()
        FindWindModifier()
    }
    note "No inheritance relations found"
```

