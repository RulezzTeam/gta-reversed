# Function: `FindNearestAvailableDestination`

> **Qualified Name:** `CFormation::FindNearestAvailableDestination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767d90` |
| **Signature** | `Int32 FindNearestAvailableDestination(CVector Coors, float * TotalDistance)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x767d90` .. `0x767e2b` |

## Function Metadata

**Comment:**

formation.cpp:633
DWARF DIE: 109b529
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767d90
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: Int32 FindNearestAvailableDestination(CVector Coors, float * TotalDistance)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: float * | float
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* formation.cpp:633
   DWARF DIE: 109b529
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CFormation::FindNearestAvailableDestination(CVector Coors,float *TotalDistance)

{
  Int32 IVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: Int32 NearestDest@[???]
                       Unresolved local var: float NearestDistance@[DW_OP_constu: 1259902592;
                       DW_OP_stack_value]
                       Unresolved local var: Int32 Dest@[???]
                       Unresolved local var: float Distance@[???] */
  if (m_Destinations.m_nPoints < 1) {
    fVar5 = 1e+07;
    IVar1 = -1;
  }
  else {
    fVar5 = 1e+07;
    lVar3 = 0;
    uVar4 = 0;
    uVar2 = 0xffffffff;
    do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((m_Destinations.m_aPointHasBeenClaimed[uVar4] == false) &&
         (fVar7 = *(float *)((long)&m_Destinations.m_aPoints[0].super_RwV3d.y + lVar3) -
                  Coors.super_RwV3d.y,
         fVar6 = *(float *)((long)&m_Destinations.m_aPoints[0].super_RwV3d.x + lVar3) -
                 Coors.super_RwV3d.x,
         fVar8 = *(float *)((long)&m_Destinations.m_aPoints[0].super_RwV3d.z + lVar3) -
                 Coors.super_RwV3d.z, fVar6 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8),
         fVar6 < fVar5)) {
        uVar2 = uVar4 & 0xffffffff;
        fVar5 = fVar6;
      }
      IVar1 = (Int32)uVar2;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0xc;
    } while ((long)uVar4 < (long)m_Destinations.m_nPoints);
  }
  *TotalDistance = fVar5 + *TotalDistance;
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767d90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x767d90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x767d90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x767d9c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd9f618, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x767da4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd9f618, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x767da4` | **CBRANCH** | `` | `(ram, 0x767e10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x767da8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 7 | `0x767dac` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x767db0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x767db4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 10 | `0x767db8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x767db8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x767db8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x767db8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x767dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x767dbc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x767dbc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000054, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x767dbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x767dc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x767dc0` | **CBRANCH** | `` | `(ram, 0x767dfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x767dc0` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 21 | `0x767dc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x767dc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x767dc8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x767dc8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x767dc8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x767dc8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x767dc8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x767dc8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x767dc8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x767dc8` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (register, 0x4058, 8)` | Integer addition |
| 31 | `0x767dc8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x767dc8` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (register, 0x4058, 8)` | Integer addition |
| 33 | `0x767dc8` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 34 | `0x767dc8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 35 | `0x767dc8` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 36 | `0x767dc8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 37 | `0x767dcc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x767dcc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x767dcc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000044, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x767dcc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x767dcc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x767dcc` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (register, 0x4058, 8)` | Integer addition |
| 43 | `0x767dcc` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 44 | `0x767dcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 45 | `0x767dd0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 46 | `0x767dd4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 47 | `0x767dd8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 48 | `0x767ddc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 49 | `0x767de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 50 | `0x767de0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x767de4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 52 | `0x767de4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x767de8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 54 | `0x767dec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 55 | `0x767df0` | **CBRANCH** | `` | `(ram, 0x767dfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x767df0` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 57 | `0x767df4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4060, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 58 | `0x767df8` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 59 | `0x767dfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x767dfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x767dfc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000158, 4), (unique, 0x1000015c...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x767dfc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x767e04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Integer addition |
| 64 | `0x767e08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000190, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 65 | `0x767e08` | **CBRANCH** | `` | `(ram, 0x767db8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x767e08` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x767e10` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 68 | `0x767e14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 69 | `0x767e18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 70 | `0x767e18` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x767e18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x767e1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 73 | `0x767e20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x767e20` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x767e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x767e28` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 77 | `0x767e28` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 161 | 164 | 3 |
| TotalDistance | (register, 0x4000, 8) | ? | — | 139 | 150 | 11 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 115 | 399 | 284 |
| uVar4 | (register, 0x4060, 8) | ? | — | 108 | 366 | 258 |
| uVar4 | (register, 0x4060, 8) | ? | — | 26 | 250 | 224 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 131 | 247 | 116 |
| lVar3 | (register, 0x4058, 8) | ? | — | 131 | 389 | 258 |
| lVar3 | (register, 0x4058, 8) | ? | — | 25 | 247 | 222 |
| uVar2 | (register, 0x4040, 8) | ? | — | 241 | 342 | 101 |
| uVar2 | (register, 0x4040, 8) | ? | — | 241 | 242 | 1 |
| uVar2 | (register, 0x4040, 8) | ? | — | 108 | 241 | 133 |
| uVar2 | (register, 0x4040, 8) | ? | — | 27 | 242 | 215 |
| IVar1 | (register, 0x4040, 4) | ? | — | 239 | 344 | 105 |
| IVar1 | (register, 0x4040, 4) | ? | — | 343 | 344 | 1 |
| IVar1 | (register, 0x4040, 4) | ? | — | 342 | 344 | 2 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 80 | 87 | 7 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 65 | 75 | 10 |
| fVar6 | (register, 0x5080, 4) | ? | — | 70 | 85 | 15 |
| fVar6 | (register, 0x5080, 4) | ? | — | 89 | 392 | 303 |
| fVar5 | (unique, 0x10000154, 4) | ? | — | 331 | 390 | 59 |
| fVar5 | (unique, 0x10000158, 4) | ? | — | 331 | 391 | 60 |
| fVar5 | (unique, 0x1000015c, 4) | ? | — | 331 | 392 | 61 |
| fVar5 | (register, 0x5060, 4) | ? | — | 144 | 332 | 188 |
| fVar5 | (register, 0x5060, 4) | ? | — | 155 | 332 | 177 |
| fVar5 | (register, 0x5060, 4) | ? | — | 330 | 391 | 61 |
| fVar5 | (register, 0x5060, 4) | ? | — | 20 | 330 | 310 |
| fVar5 | (register, 0x5060, 4) | ? | — | 330 | 332 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| TotalDistance | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4060, 8) | 0x767db8 | PTRADD@0x767dbc, INT_AND@0x767df4, INT_ADD@0x767dfc |
| lVar3 | (register, 0x4058, 8) | 0x767db8 | INT_ADD@0x767dc8, INT_ADD@0x767dc8, INT_ADD@0x767dcc, INT_ADD@0x767e04 |
| uVar2 | (register, 0x4040, 8) | 0x767dfc | MULTIEQUAL@0x767db8, SUBPIECE@0x767dfc |
| uVar2 | (register, 0x4040, 8) | 0x767db8 | MULTIEQUAL@0x767dfc, MULTIEQUAL@0x767dfc |
| IVar1 | (register, 0x4040, 4) | 0x767e18 | COPY@0x767e28 |
| fVar5 | (register, 0x5060, 4) | 0x767e18 | FLOAT_ADD@0x767e1c |
| fVar5 | (register, 0x5060, 4) | 0x767db8 | COPY@0x767dc0, FLOAT_LESS@0x767dec, COPY@0x767df0 |
| fVar5 | (register, 0x5060, 4) | 0x767dfc | MULTIEQUAL@0x767db8, MULTIEQUAL@0x767e18 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 70

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767d90 | — |
| block_1 | BlockNode | B1 | 0x767e10 | — |
| block_2 | BlockNode | B2 | 0x767da8 | — |
| block_3 | BlockNode | B3 | 0x767db8 | — |
| block_4 | BlockNode | B4 | 0x767dc4 | — |
| block_5 | BlockNode | B5 | 0x767df4 | — |
| block_6 | BlockNode | B6 | 0x767dfc | — |
| block_7 | BlockNode | B7 | 0x767e18 | — |
| stmt_0 | StmtNode | assignment | 0x767d90 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x767d90 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x767d90 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x767d9c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (ram, 0xd9f618, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x767da4 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (ram, 0xd9f618, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x767da4 | 5 |
| expr_11 | ExprNode | None (ram, 0x767e10, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x767da8 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x4b189680, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x767dac | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x767db0 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x767db4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0xffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767db8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767db8 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x767db8 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x767db8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | load | 0x767dbc | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x767dbc | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x767dbc | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000054, 8), (const, 0x124, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x767dbc | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x767dc0 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x767dc0 | 19 |
| expr_39 | ExprNode | None (ram, 0x767dfc, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x767dc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000154, 4) (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | load | 0x767dc8 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x767dc8 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x767dc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x767dc8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x767dc8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000024, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x767dc8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x767dc8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x767dc8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x767dc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x767dc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (register, 0x4058, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x767dc8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x767dc8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (register, 0x4058, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x767dc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000114, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x767dc8 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000168, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x767dc8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000170, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x767dc8 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000178, 8) | — | — |
| stmt_74 | StmtNode | load | 0x767dcc | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x767dcc | 38 |
| expr_77 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x767dcc | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000044, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x767dcc | 40 |
| expr_81 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x767dcc | 41 |
| expr_83 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x767dcc | 42 |
| expr_85 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x767dcc | 43 |
| expr_87 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000144, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x767dcc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x767dd0 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x767dd4 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x767dd8 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x767ddc | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x767de0 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x767de0 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x767de4 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x767de4 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x767de8 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x767dec | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x767df0 | 55 |
| expr_111 | ExprNode | None (ram, 0x767dfc, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x767df0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000158, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x767df4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4060, 8), (const, 0xffffffff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x767df8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015c, 4) (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x767dfc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x767dfc | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x767dfc | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (unique, 0x10000154, 4), (unique, 0x10000158, 4), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x767dfc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x767e04 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x767e08 | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000190, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x767e08 | 65 |
| expr_131 | ExprNode | None (ram, 0x767db8, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x767e08 | 66 |
| expr_133 | ExprNode | (unique, 0x10000190, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x767e10 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x4b189680, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x767e14 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | load | 0x767e18 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x767e18 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x767e18 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x767e1c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x767e20 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x767e20 | 74 |
| expr_149 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | return | 0x767e28 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x767e28 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x767e28 | 77 |
| expr_155 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767d90 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x767d90 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x767d90 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x767d9c | (register, 0x4050, 8) = int_sext((ram, 0xd9f618, 4)) | (register, 0x4050, 8) | (ram, 0xd9f618, 4) | inferred |
| 4 | 0x767da4 | (unique, 0x2400, 1) = int_sless((ram, 0xd9f618, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xd9f618, 4), (const, 0x1, 4) | inferred |
| 5 | 0x767da4 | if ((unique, 0x2400, 1)) goto (ram, 0x767e10, 1) |  | (ram, 0x767e10, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x767da8 | (register, 0x5060, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5060, 4) | (const, 0x4b189680, 4) | inferred |
| 7 | 0x767dac | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x767db0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x767db4 | (register, 0x4040, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffff, 8) | inferred |
| 10 | 0x767db8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x767db8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x767db8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x767db8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x767dbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x767dbc | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 16 | 0x767dbc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x124, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000054, 8), (const, 0x124, 8) | inferred |
| 17 | 0x767dbc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 18 | 0x767dc0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x767dc0 | if ((unique, 0x31300, 1)) goto (ram, 0x767dfc, 1) |  | (ram, 0x767dfc, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x767dc0 | (unique, 0x10000154, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000154, 4) | (register, 0x5060, 4) | inferred |
| 21 | 0x767dc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x767dc8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x767dc8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 24 | 0x767dc8 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 25 | 0x767dc8 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000024, 8), (const, 0x4, 8) | inferred |
| 26 | 0x767dc8 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 27 | 0x767dc8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 28 | 0x767dc8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x767dc8 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x767dc8 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (register, 0x4058, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (register, 0x4058, 8) | exact |
| 31 | 0x767dc8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 32 | 0x767dc8 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (register, 0x4058, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (register, 0x4058, 8) | exact |
| 33 | 0x767dc8 | (unique, 0x10000160, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000114, 8) | inferred |
| 34 | 0x767dc8 | (unique, 0xef00, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xef00, 8) | (unique, 0x10000168, 8) | inferred |
| 35 | 0x767dc8 | (unique, 0x10000170, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000170, 8) | (unique, 0x1000012c, 8) | inferred |
| 36 | 0x767dc8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000178, 8) | inferred |
| 37 | 0x767dcc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x767dcc | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 39 | 0x767dcc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000044, 8), (const, 0x4, 8) | inferred |
| 40 | 0x767dcc | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 41 | 0x767dcc | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 42 | 0x767dcc | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (register, 0x4058, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (register, 0x4058, 8) | exact |
| 43 | 0x767dcc | (unique, 0x10000180, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000144, 8) | inferred |
| 44 | 0x767dcc | (unique, 0xc000, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8) | inferred |
| 45 | 0x767dd0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x767dd4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x767dd8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 48 | 0x767ddc | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x767de0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x767de0 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x767de4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x767de4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x767de8 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 54 | 0x767dec | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x767df0 | if ((register, 0x100, 1)) goto (ram, 0x767dfc, 1) |  | (ram, 0x767dfc, 1), (register, 0x100, 1) | inferred |
| 56 | 0x767df0 | (unique, 0x10000158, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000158, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x767df4 | (register, 0x4040, 8) = int_and((register, 0x4060, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4060, 8), (const, 0xffffffff, 8) | inferred |
| 58 | 0x767df8 | (unique, 0x1000015c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000015c, 4) | (register, 0x5080, 4) | inferred |
| 59 | 0x767dfc | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 60 | 0x767dfc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x767dfc | (register, 0x5060, 4) = phi((unique, 0x10000154, 4), (unique, 0x10000158, 4), (unique, 0x1000015c, 4)) | (register, 0x5060, 4) | (unique, 0x10000154, 4), (unique, 0x10000158, 4), (unique, 0x100001... | inferred |
| 62 | 0x767dfc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 63 | 0x767e04 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xc, 8) | exact |
| 64 | 0x767e08 | (unique, 0x2400, 1) = int_sless((unique, 0x10000190, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x10000190, 8), (register, 0x4050, 8) | inferred |
| 65 | 0x767e08 | if ((unique, 0x2400, 1)) goto (ram, 0x767db8, 1) |  | (ram, 0x767db8, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x767e08 | (unique, 0x10000190, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000190, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x767e10 | (register, 0x5060, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5060, 4) | (const, 0x4b189680, 4) | inferred |
| 68 | 0x767e14 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 69 | 0x767e18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 70 | 0x767e18 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x767e18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x767e1c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x767e20 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x767e20 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x96, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x96, 4) | inferred |
| 75 | 0x767e28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x767e28 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 77 | 0x767e28 | (ram, 0xd9f618, 4) = copy((ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x767d90\n0x767da4"]
    BB1["Block 1\n0x767e10\n0x767e14"]
    BB2["Block 2\n0x767da8\n0x767db4"]
    BB3["Block 3\n0x767db8\n0x767dc0"]
    BB4["Block 4\n0x767dc4\n0x767df0"]
    BB5["Block 5\n0x767df4\n0x767df8"]
    BB6["Block 6\n0x767dfc\n0x767e08"]
    BB7["Block 7\n0x767e18\n0x767e28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767d90 | 0x767da4 | 0 | 2 |
| 1 | 0x767e10 | 0x767e14 | 1 | 1 |
| 2 | 0x767da8 | 0x767db4 | 1 | 1 |
| 3 | 0x767db8 | 0x767dc0 | 2 | 2 |
| 4 | 0x767dc4 | 0x767df0 | 1 | 2 |
| 5 | 0x767df4 | 0x767df8 | 1 | 1 |
| 6 | 0x767dfc | 0x767e08 | 3 | 2 |
| 7 | 0x767e18 | 0x767e28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x767d90\n0x767da7"]
    BB1["Block 1\n0x767da8\n0x767db7"]
    BB2["Block 2\n0x767db8\n0x767dc3"]
    BB3["Block 3\n0x767dc4\n0x767df3"]
    BB4["Block 4\n0x767df4\n0x767dfb"]
    BB5["Block 5\n0x767dfc\n0x767e0b"]
    BB6["Block 6\n0x767e0c\n0x767e0f"]
    BB7["Block 7\n0x767e10\n0x767e17"]
    BB8["Block 8\n0x767e18\n0x767e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767d90 | 0x767da7 | 6 |
| 1 | 0x767da8 | 0x767db7 | 4 |
| 2 | 0x767db8 | 0x767dc3 | 3 |
| 3 | 0x767dc4 | 0x767df3 | 12 |
| 4 | 0x767df4 | 0x767dfb | 2 |
| 5 | 0x767dfc | 0x767e0b | 4 |
| 6 | 0x767e0c | 0x767e0f | 1 |
| 7 | 0x767e10 | 0x767e17 | 2 |
| 8 | 0x767e18 | 0x767e2b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | TotalDistance | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884520` | — | — | INDIRECTION | No | Yes |
| `0x901788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CFormation::FindNearestAvailableDestination | CFormation | DATA | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

