# Function: `ApplyAirResistance`

> **Qualified Name:** `CPhysical::ApplyAirResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2104` |
| **Signature** | `void ApplyAirResistance(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x5e2104` .. `0x5e2217` |

## Function Metadata

**Comment:**

Physical.cpp:898
DWARF DIE: a29c2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyAirResistance(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2104
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyAirResistance(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoExtraAirResistanceForPlayer @ 0x322620 | CCullZones
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:898
   DWARF DIE: a29c2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyAirResistance(CPhysical * this) */

void __thiscall CPhysical::ApplyAirResistance(CPhysical *this)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = this->m_fAirResistance;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((fVar3 <= 0.1) || (((byte)(this->super_CEntity).m_info & 7) == 2)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float dragDv@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = (this->m_vecMoveSpeed).super_RwV3d.x;
    fVar4 = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar6 = (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar3 = fVar3 * SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
    bVar2 = CCullZones::DoExtraAirResistanceForPlayer();
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((bVar2) && (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
       ((iVar1 = *(int *)&this[4].m_listEntryInfo.m_pHead, iVar1 == 9 || (iVar1 == 0)))) {
      fVar3 = fVar3 * CVehicle::m_fAirResistanceMult;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar4 = powf(1.0 - fVar3,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar3 = (this->m_vecMoveSpeed).super_RwV3d.y;
    (this->m_vecMoveSpeed).super_RwV3d.x = fVar4 * (this->m_vecMoveSpeed).super_RwV3d.x;
    (this->m_vecMoveSpeed).super_RwV3d.y = fVar4 * fVar3;
    fVar3 = 0.99;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fPow@[???]
                       Begin: inline float GetTimeStep(void) */
    fVar4 = powf(fVar3,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar3 = (this->m_vecMoveSpeed).super_RwV3d.y;
    (this->m_vecMoveSpeed).super_RwV3d.x = fVar4 * (this->m_vecMoveSpeed).super_RwV3d.x;
    (this->m_vecMoveSpeed).super_RwV3d.y = fVar4 * fVar3;
    fVar3 = fVar4;
  }
  fVar5 = (this->m_vecTurnSpeed).super_RwV3d.x;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar6 = (this->m_vecTurnSpeed).super_RwV3d.y;
  fVar7 = (this->m_vecTurnSpeed).super_RwV3d.z;
  (this->m_vecMoveSpeed).super_RwV3d.z = fVar4 * (this->m_vecMoveSpeed).super_RwV3d.z;
  (this->m_vecTurnSpeed).super_RwV3d.x = fVar3 * fVar5;
  (this->m_vecTurnSpeed).super_RwV3d.y = fVar3 * fVar6;
  (this->m_vecTurnSpeed).super_RwV3d.z = fVar3 * fVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e211c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e211c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e2128` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 3 | `0x5e2128` | **CBRANCH** | `` | `(ram, 0x5e213c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e212c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5e212c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e212c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e2130` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000031c, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5e2130` | **CAST** | `(unique, 0x1000031c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5e2134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 10 | `0x5e2138` | **CBRANCH** | `` | `(ram, 0x5e21c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5e213c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 12 | `0x5e213c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x5e213c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e213c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e213c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e213c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e213c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e213c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e2140` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5e2140` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e2140` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e2140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e2144` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 24 | `0x5e2148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 25 | `0x5e2148` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x5e214c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 27 | `0x5e214c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x5e2150` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 29 | `0x5e2154` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x5e2158` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322620, 8)` | Direct function call |
| 31 | `0x5e2158` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e2158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e215c` | **CBRANCH** | `` | `(ram, 0x5e2190, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5e2160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x5e2160` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e2160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e2164` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000031d, 1), (const, 0x7, 1)` | Bitwise AND |
| 38 | `0x5e2164` | **CAST** | `(unique, 0x1000031d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x5e2168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 40 | `0x5e216c` | **CBRANCH** | `` | `(ram, 0x5e2190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5e2170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 42 | `0x5e2170` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5e2170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e2170` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e2170` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 46 | `0x5e2174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 47 | `0x5e2178` | **CBRANCH** | `` | `(ram, 0x5e2180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5e217c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x5e217c` | **CBRANCH** | `` | `(ram, 0x5e2190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5e218c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (ram, 0x98dce8, 4)` | Floating-point multiplication |
| 51 | `0x5e2190` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5e219c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 53 | `0x5e21a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 54 | `0x5e21a4` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5e21a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5e21a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 57 | `0x5e21a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x5e21a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e21a8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e21a8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e21a8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e21a8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e21a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e21b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f7d70a4, 4)` | Direct copy/assignment of a value |
| 65 | `0x5e21b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x5e21b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 67 | `0x5e21bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (register, 0x5040, 4)` | Store value to memory address |
| 68 | `0x5e21bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 69 | `0x5e21bc` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5e21bc` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5e21bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5e21bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5e21bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e21bc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e21bc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e21bc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e21bc` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e21bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e21c0` | **BRANCH** | `` | `(ram, 0x5e21e8, 1)` | Unconditional jump to target address |
| 80 | `0x5e21c0` | **COPY** | `(unique, 0x10000314, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 81 | `0x5e21d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 82 | `0x5e21d0` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5e21d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5e21d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 85 | `0x5e21d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x5e21d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e21d4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e21d4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e21d4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e21d4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e21d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e21d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 93 | `0x5e21dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 94 | `0x5e21e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 95 | `0x5e21e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 96 | `0x5e21e0` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5e21e0` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e21e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5e21e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5e21e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e21e0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e21e0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e21e0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e21e0` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e21e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e21e4` | **COPY** | `(unique, 0x10000318, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 107 | `0x5e21e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 108 | `0x5e21e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 109 | `0x5e21e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5e21e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5e21e8` | **MULTIEQUAL** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (ram, 0x98dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5e21e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5e21e8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e21e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e21e8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e21e8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e21e8` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5e21e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e21ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 120 | `0x5e21ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x5e21ec` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e21ec` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5e21ec` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e21ec` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e21ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e21ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e21f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 128 | `0x5e21f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 129 | `0x5e21f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 130 | `0x5e21fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 131 | `0x5e2200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x5e2200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 133 | `0x5e2200` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5e2200` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5e2200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5e2200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5e2200` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e2200` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e2200` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e2200` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e2200` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e2200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e2204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 144 | `0x5e2204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 145 | `0x5e2204` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5e2204` | **INDIRECT** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5e2204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5e2204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5e2204` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e2204` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5e2204` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e2204` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e2204` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000294, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5e2204` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5e2214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x5e2214` | **COPY** | `(ram, 0x98dce8, 4)` | `(ram, 0x98dce8, 4)` | Direct copy/assignment of a value |
| 157 | `0x5e2214` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | ? | — | 228 | 248 | 20 |
| fVar6 | (register, 0x5060, 4) | ? | — | 76 | 88 | 12 |
| fVar6 | (register, 0x5080, 4) | ? | — | 222 | 243 | 21 |
| fVar5 | (register, 0x5040, 4) | ? | — | 64 | 86 | 22 |
| fVar5 | (register, 0x5060, 4) | ? | — | 216 | 238 | 22 |
| fVar4 | (register, 0x5000, 4) | ? | — | 233 | 449 | 216 |
| fVar4 | (register, 0x5000, 4) | ? | — | 174 | 449 | 275 |
| fVar4 | (register, 0x5000, 4) | ? | — | 287 | 844 | 557 |
| fVar4 | (register, 0x5020, 4) | ? | — | 70 | 81 | 11 |
| fVar3 | (unique, 0x10000314, 4) | ? | — | 688 | 843 | 155 |
| fVar3 | (unique, 0x10000318, 4) | ? | — | 688 | 844 | 156 |
| fVar3 | (register, 0x5000, 4) | ? | — | 20 | 287 | 267 |
| fVar3 | (register, 0x5020, 4) | ? | — | 238 | 688 | 450 |
| fVar3 | (register, 0x5040, 4) | ? | — | 295 | 305 | 10 |
| fVar3 | (register, 0x5060, 4) | ? | — | 182 | 199 | 17 |
| fVar3 | (register, 0x5100, 4) | ? | — | 162 | 677 | 515 |
| fVar3 | (register, 0x5100, 4) | ? | — | 95 | 677 | 582 |
| fVar3 | (register, 0x5100, 4) | ? | — | 149 | 677 | 528 |
| bVar2 | (register, 0x4000, 1) | ? | — | 101 | 106 | 5 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 125 | 138 | 13 |
| this | (register, 0x4000, 8) | ? | — | 752 | 796 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x5e21e8 | FLOAT_MULT@0x5e21f0 |
| fVar3 | (register, 0x5020, 4) | 0x5e21e8 | FLOAT_MULT@0x5e21f4, FLOAT_MULT@0x5e21f8, FLOAT_MULT@0x5e21fc |
| fVar3 | (register, 0x5100, 4) | 0x5e2190 | FLOAT_SUB@0x5e219c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 79

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2104 | — |
| block_1 | BlockNode | B1 | 0x5e212c | — |
| block_2 | BlockNode | B2 | 0x5e213c | — |
| block_3 | BlockNode | B3 | 0x5e2160 | — |
| block_4 | BlockNode | B4 | 0x5e2170 | — |
| block_5 | BlockNode | B5 | 0x5e217c | — |
| block_6 | BlockNode | B6 | 0x5e2180 | — |
| block_7 | BlockNode | B7 | 0x5e2190 | — |
| block_8 | BlockNode | B8 | 0x5e21c4 | — |
| block_9 | BlockNode | B9 | 0x5e21e8 | — |
| stmt_0 | StmtNode | load | 0x5e211c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e211c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e2128 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5e2128 | 3 |
| expr_7 | ExprNode | None (ram, 0x5e213c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5e212c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e212c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e212c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e2130 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000031c, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e2130 | 8 |
| expr_17 | ExprNode | (unique, 0x1000031c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e2134 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5e2138 | 10 |
| expr_21 | ExprNode | None (ram, 0x5e21c4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5e213c | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5e213c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e213c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e213c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e213c | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e213c | 16 |
| expr_33 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e213c | 17 |
| expr_35 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e213c | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5e2140 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e2140 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e2140 | 21 |
| expr_43 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e2140 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e2144 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e2148 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e2148 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e214c | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e214c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e2150 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e2154 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | call | 0x5e2158 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x322620, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e2158 | 31 |
| expr_63 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e2158 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5e215c | 33 |
| expr_67 | ExprNode | None (ram, 0x5e2190, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5e2160 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e2160 | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e2160 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e2164 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000031d, 1), (const, 0x7, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e2164 | 38 |
| expr_77 | ExprNode | (unique, 0x1000031d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e2168 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5e216c | 40 |
| expr_81 | ExprNode | None (ram, 0x5e2190, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5e2170 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e2170 | 42 |
| expr_85 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_86 | StmtNode | assignment | 0x5e2170 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0xd8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e2170 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e2170 | 45 |
| expr_91 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e2174 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5e2178 | 47 |
| expr_95 | ExprNode | None (ram, 0x5e2180, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e217c | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5e217c | 49 |
| expr_99 | ExprNode | None (ram, 0x5e2190, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e218c | 50 |
| expr_101 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (ram, 0x98dce8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e2190 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x5e219c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5e21a4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc5... | — | — |
| stmt_108 | StmtNode | assignment | 0x5e21a4 | 54 |
| expr_109 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0xae, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e21a4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5e21a8 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5e21a8 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e21a8 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e21a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e21a8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e21a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e21a8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e21a8 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e21b0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x3f7d70a4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e21b4 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e21b8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | store | 0x5e21bc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | store | 0x5e21bc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e21bc | 69 |
| expr_139 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e21bc | 70 |
| expr_141 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0xcf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e21bc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e21bc | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e21bc | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e21bc | 74 |
| expr_149 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e21bc | 75 |
| expr_151 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e21bc | 76 |
| expr_153 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e21bc | 77 |
| expr_155 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e21bc | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5e21c0 | 79 |
| expr_159 | ExprNode | None (ram, 0x5e21e8, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e21c0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000314, 4) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5e21d0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc5... | — | — |
| stmt_164 | StmtNode | assignment | 0x5e21d0 | 82 |
| expr_165 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x11f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e21d0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11f, 4) | — | — |
| stmt_168 | StmtNode | load | 0x5e21d4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5e21d4 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e21d4 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e21d4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e21d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e21d4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e21d4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e21d4 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e21d8 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e21dc | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | store | 0x5e21e0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | store | 0x5e21e0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e21e0 | 96 |
| expr_193 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x137, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e21e0 | 97 |
| expr_195 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x139, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e21e0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x137, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e21e0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x139, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e21e0 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e21e0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000114, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e21e0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e21e0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e21e0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e21e0 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e21e4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000318, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | load | 0x5e21e8 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5e21e8 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e21e8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e21e8 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x10000314, 4), (unique, 0x10000318, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e21e8 | 111 |
| expr_223 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (ram, 0x98dce8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e21e8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e21e8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e21e8 | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e21e8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e21e8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e21e8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e21e8 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5e21ec | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5e21ec | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e21ec | 121 |
| expr_243 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e21ec | 122 |
| expr_245 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e21ec | 123 |
| expr_247 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e21ec | 124 |
| expr_249 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e21ec | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e21ec | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e21f0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e21f4 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e21f8 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e21fc | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_262 | StmtNode | store | 0x5e2200 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | store | 0x5e2200 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e2200 | 133 |
| expr_267 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0xfe, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e2200 | 134 |
| expr_269 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e2200 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfe, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e2200 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e2200 | 137 |
| expr_275 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e2200 | 138 |
| expr_277 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e2200 | 139 |
| expr_279 | ExprNode | (unique, 0x10000184, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e2200 | 140 |
| expr_281 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e2200 | 141 |
| expr_283 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e2200 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5e2204 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | store | 0x5e2204 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e2204 | 145 |
| expr_291 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x102, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e2204 | 146 |
| expr_293 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4), (const, 0x104, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e2204 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x102, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e2204 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e2204 | 149 |
| expr_299 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e2204 | 150 |
| expr_301 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e2204 | 151 |
| expr_303 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e2204 | 152 |
| expr_305 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e2204 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000294, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e2204 | 154 |
| expr_309 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | return | 0x5e2214 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e2214 | 156 |
| expr_313 | ExprNode | (ram, 0x98dce8, 4) (ram, 0x98dce8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e2214 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e211c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e211c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 2 | 0x5e2128 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 3 | 0x5e2128 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e213c, 1) |  | (ram, 0x5e213c, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x5e212c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5e212c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e212c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x5e2130 | (unique, 0x24300, 1) = int_and((unique, 0x1000031c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000031c, 1), (const, 0x7, 1) | inferred |
| 8 | 0x5e2130 | (unique, 0x1000031c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000031c, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5e2134 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x5e2138 | if ((register, 0x108, 1)) goto (ram, 0x5e21c4, 1) |  | (ram, 0x5e21c4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5e213c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 12 | 0x5e213c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x5e213c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 14 | 0x5e213c | (unique, 0x1000005c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e213c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 16 | 0x5e213c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e213c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e213c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5e2140 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5e2140 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 21 | 0x5e2140 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e2140 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5e2144 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x5e2148 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x5e2148 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x5e214c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x5e214c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x5e2150 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 29 | 0x5e2154 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x5e2158 | (register, 0x4000, 1) = (ram, 0x322620, 8)() | (register, 0x4000, 1) | (ram, 0x322620, 8) | inferred |
| 31 | 0x5e2158 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x65, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x65, 4) | inferred |
| 32 | 0x5e2158 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 33 | 0x5e215c | if ((register, 0x4000, 1)) goto (ram, 0x5e2190, 1) |  | (ram, 0x5e2190, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x5e2160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x5e2160 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e2160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x5e2164 | (unique, 0x24300, 1) = int_and((unique, 0x1000031d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000031d, 1), (const, 0x7, 1) | inferred |
| 38 | 0x5e2164 | (unique, 0x1000031d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000031d, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x5e2168 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 40 | 0x5e216c | if ((register, 0x108, 1)) goto (ram, 0x5e2190, 1) |  | (ram, 0x5e2190, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5e2170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 42 | 0x5e2170 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 43 | 0x5e2170 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0xd8, 8) | inferred |
| 44 | 0x5e2170 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5e2170 | (unique, 0x1000031e, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100000a4, 8) | inferred |
| 46 | 0x5e2174 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 47 | 0x5e2178 | if ((register, 0x108, 1)) goto (ram, 0x5e2180, 1) |  | (ram, 0x5e2180, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5e217c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x5e217c | if ((unique, 0x31300, 1)) goto (ram, 0x5e2190, 1) |  | (ram, 0x5e2190, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x5e218c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (ram, 0x98dce8, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (ram, 0x98dce8, 4) | inferred |
| 51 | 0x5e2190 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 52 | 0x5e219c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 53 | 0x5e21a4 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 54 | 0x5e21a4 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0xae, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0xae, 4) | inferred |
| 55 | 0x5e21a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 56 | 0x5e21a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 57 | 0x5e21a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x5e21a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 59 | 0x5e21a8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5e21a8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 61 | 0x5e21a8 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5e21a8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5e21a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5e21b0 | (register, 0x5020, 4) = copy((const, 0x3f7d70a4, 4)) | (register, 0x5020, 4) | (const, 0x3f7d70a4, 4) | inferred |
| 65 | 0x5e21b4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x5e21b8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x5e21bc | *((unique, 0x100001fc, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (register, 0x5040, 4) | exact |
| 68 | 0x5e21bc | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 69 | 0x5e21bc | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0xcd, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0xcd, 4) | inferred |
| 70 | 0x5e21bc | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0xcf, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0xcf, 4) | inferred |
| 71 | 0x5e21bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcd, 4) | inferred |
| 72 | 0x5e21bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 73 | 0x5e21bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 74 | 0x5e21bc | (unique, 0x100000d4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e21bc | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 76 | 0x5e21bc | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5e21bc | (unique, 0x10000204, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e21bc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | inferred |
| 79 | 0x5e21c0 | branch((ram, 0x5e21e8, 1)) |  | (ram, 0x5e21e8, 1) | inferred |
| 80 | 0x5e21c0 | (unique, 0x10000314, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000314, 4) | (register, 0x5020, 4) | inferred |
| 81 | 0x5e21d0 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 82 | 0x5e21d0 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x11f, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x11f, 4) | inferred |
| 83 | 0x5e21d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 84 | 0x5e21d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 85 | 0x5e21d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x5e21d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 87 | 0x5e21d4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e21d4 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 89 | 0x5e21d4 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5e21d4 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e21d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | inferred |
| 92 | 0x5e21d8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x5e21dc | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x5e21e0 | *((unique, 0x1000022c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x5020, 4) | exact |
| 95 | 0x5e21e0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 96 | 0x5e21e0 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x137, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x137, 4) | inferred |
| 97 | 0x5e21e0 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x139, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x139, 4) | inferred |
| 98 | 0x5e21e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x137, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x137, 4) | inferred |
| 99 | 0x5e21e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 100 | 0x5e21e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 101 | 0x5e21e0 | (unique, 0x10000114, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e21e0 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 103 | 0x5e21e0 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5e21e0 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e21e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5e21e4 | (unique, 0x10000318, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000318, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x5e21e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 108 | 0x5e21e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 109 | 0x5e21e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x5e21e8 | (register, 0x5020, 4) = phi((unique, 0x10000314, 4), (unique, 0x10000318, 4)) | (register, 0x5020, 4) | (unique, 0x10000314, 4), (unique, 0x10000318, 4) | inferred |
| 111 | 0x5e21e8 | (ram, 0x98dce8, 4) = phi((ram, 0x98dce8, 4), (ram, 0x98dce8, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (ram, 0x98dce8, 4) | inferred |
| 112 | 0x5e21e8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 113 | 0x5e21e8 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 114 | 0x5e21e8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 115 | 0x5e21e8 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5e21e8 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5e21e8 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5e21e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 119 | 0x5e21ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 120 | 0x5e21ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x5e21ec | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 122 | 0x5e21ec | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 123 | 0x5e21ec | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5e21ec | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e21ec | (unique, 0xef00, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | inferred |
| 126 | 0x5e21ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5e21f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x5e21f4 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x5e21f8 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x5e21fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 131 | 0x5e2200 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 132 | 0x5e2200 | *((unique, 0x1000027c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (register, 0x5040, 4) | exact |
| 133 | 0x5e2200 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0xfe, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0xfe, 4) | inferred |
| 134 | 0x5e2200 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x100, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x100, 4) | inferred |
| 135 | 0x5e2200 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfe, 4) | inferred |
| 136 | 0x5e2200 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 137 | 0x5e2200 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 138 | 0x5e2200 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 139 | 0x5e2200 | (unique, 0x10000184, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5e2200 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5e2200 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5e2200 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5e2204 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 144 | 0x5e2204 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 145 | 0x5e2204 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x102, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x102, 4) | inferred |
| 146 | 0x5e2204 | (ram, 0x98dce8, 4) = indirect((ram, 0x98dce8, 4), (const, 0x104, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4), (const, 0x104, 4) | inferred |
| 147 | 0x5e2204 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x102, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x102, 4) | inferred |
| 148 | 0x5e2204 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 149 | 0x5e2204 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 150 | 0x5e2204 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 151 | 0x5e2204 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5e2204 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5e2204 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000294, 8), (const, 0x4, 8) | inferred |
| 154 | 0x5e2204 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5e2214 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x5e2214 | (ram, 0x98dce8, 4) = copy((ram, 0x98dce8, 4)) | (ram, 0x98dce8, 4) | (ram, 0x98dce8, 4) | inferred |
| 157 | 0x5e2214 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2104\n0x5e2128"]
    BB1["Block 1\n0x5e212c\n0x5e2138"]
    BB2["Block 2\n0x5e213c\n0x5e215c"]
    BB3["Block 3\n0x5e2160\n0x5e216c"]
    BB4["Block 4\n0x5e2170\n0x5e2178"]
    BB5["Block 5\n0x5e217c\n0x5e217c"]
    BB6["Block 6\n0x5e2180\n0x5e218c"]
    BB7["Block 7\n0x5e2190\n0x5e21c0"]
    BB8["Block 8\n0x5e21c4\n0x5e21e4"]
    BB9["Block 9\n0x5e21e8\n0x5e2214"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2104 | 0x5e2128 | 0 | 2 |
| 1 | 0x5e212c | 0x5e2138 | 1 | 2 |
| 2 | 0x5e213c | 0x5e215c | 2 | 2 |
| 3 | 0x5e2160 | 0x5e216c | 1 | 2 |
| 4 | 0x5e2170 | 0x5e2178 | 1 | 2 |
| 5 | 0x5e217c | 0x5e217c | 1 | 2 |
| 6 | 0x5e2180 | 0x5e218c | 2 | 1 |
| 7 | 0x5e2190 | 0x5e21c0 | 4 | 1 |
| 8 | 0x5e21c4 | 0x5e21e4 | 1 | 1 |
| 9 | 0x5e21e8 | 0x5e2214 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2104\n0x5e212b"]
    BB1["Block 1\n0x5e212c\n0x5e213b"]
    BB2["Block 2\n0x5e213c\n0x5e215f"]
    BB3["Block 3\n0x5e2160\n0x5e216f"]
    BB4["Block 4\n0x5e2170\n0x5e217b"]
    BB5["Block 5\n0x5e217c\n0x5e217f"]
    BB6["Block 6\n0x5e2180\n0x5e218f"]
    BB7["Block 7\n0x5e2190\n0x5e21c3"]
    BB8["Block 8\n0x5e21c4\n0x5e21e7"]
    BB9["Block 9\n0x5e21e8\n0x5e2217"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2104 | 0x5e212b | 10 |
| 1 | 0x5e212c | 0x5e213b | 4 |
| 2 | 0x5e213c | 0x5e215f | 9 |
| 3 | 0x5e2160 | 0x5e216f | 4 |
| 4 | 0x5e2170 | 0x5e217b | 3 |
| 5 | 0x5e217c | 0x5e217f | 1 |
| 6 | 0x5e2180 | 0x5e218f | 4 |
| 7 | 0x5e2190 | 0x5e21c3 | 13 |
| 8 | 0x5e21c4 | 0x5e21e7 | 9 |
| 9 | 0x5e21e8 | 0x5e2217 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322620, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyAirResistance["ApplyAirResistance"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyAirResistance
    DoExtraAirResistanceForPlayer_callee["DoExtraAirResistanceForPlayer"]
    ApplyAirResistance -->|"call"| DoExtraAirResistanceForPlayer_callee
    powf_callee["powf"]
    ApplyAirResistance -->|"call"| powf_callee
    powf_callee["powf"]
    ApplyAirResistance -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPhysical` | `0x5e2494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoExtraAirResistanceForPlayer` | `CCullZones` | `0x322620` | `0x5e2158` | No | Yes | DoExtraAirResistanceForPlayer |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5e21a4` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5e21d0` | No | Yes | powf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e00` | — | — | INDIRECTION | No | Yes |
| `0x8d18f8` | — | — | DATA | No | Yes |
| `0x5e25dc` | CPhysical::ProcessControl | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::ApplyAirResistance | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
