# Function: `RcbanditCheckHitWheels`

> **Qualified Name:** `CAutomobile::RcbanditCheckHitWheels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779294` |
| **Signature** | `bool16 RcbanditCheckHitWheels(CAutomobile * this)` |
| **Return Type** | `typedef bool16 word` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x779294` .. `0x779403` |

## Function Metadata

**Comment:**

Automobile.cpp:9706
DWARF DIE: 10d8dcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool16 RcbanditCheckHitWheels(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779294
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool16 RcbanditCheckHitWheels(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: RcbanditCheck1CarWheels @ 0x77e578 | CAutomobile
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef bool16 word | typedef bool16 word
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9706
   DWARF DIE: 10d8dcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool16 RcbanditCheckHitWheels(CAutomobile * this) */

bool16 __thiscall CAutomobile::RcbanditCheckHitWheels(CAutomobile *this)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  bool16 bVar3;
  uint uVar4;
  CMatrix *pCVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar11 = (pCVar2->m_translate).super_RwV3d.x;
  fVar10 = (pCVar2->m_translate).super_RwV3d.y;
  iVar6 = (int)((fVar11 + 2.0) / 50.0 + 60.0);
  iVar8 = (int)((fVar10 + 2.0) / 50.0 + 60.0);
  if (0x76 < iVar6) {
    iVar6 = 0x77;
  }
  uVar7 = (uint)((fVar10 + -2.0) / 50.0 + 60.0);
  if (0x76 < iVar8) {
    iVar8 = 0x77;
  }
  uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)uVar7 <= iVar8) {
    uVar4 = (uint)((fVar11 + -2.0) / 50.0 + 60.0);
    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar4 <= iVar6) {
        uVar9 = uVar4 - 1;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar9 = uVar9 + 1;
          bVar3 = RcbanditCheck1CarWheels
                            (this,(CPtrList *)
                                  (CWorld::ms_aRepeatSectors + (uVar9 & 0xf | (uVar7 & 0xf) << 4)));
          if (bVar3 != 0) {
            return 1;
          }
        } while ((int)uVar9 < iVar6);
      }
      bVar1 = (int)uVar7 < iVar8;
      uVar7 = uVar7 + 1;
    } while (bVar1);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7792bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7792bc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7792bc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7792bc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7792bc` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7792bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7792c0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7792c0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7792c0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7792c0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7792c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7792cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7792d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7792d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7792d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000132, 8), (unique, 0x1000013a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7792d4` | **COPY** | `(unique, 0x10000132, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x7792d4` | **COPY** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000014e, 8)` | Direct copy/assignment of a value |
| 17 | `0x7792d4` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7792dc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 19 | `0x7792dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x7792dc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7792dc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7792dc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7792dc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7792dc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7792dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7792f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 27 | `0x7792f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 28 | `0x7792fc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 29 | `0x779304` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 30 | `0x779308` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x77930c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x779310` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 33 | `0x779314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 34 | `0x779318` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 35 | `0x779320` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 36 | `0x779324` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 37 | `0x779330` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 38 | `0x779330` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x779330` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 40 | `0x779330` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x779338` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 42 | `0x77933c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 43 | `0x77933c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x77933c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 45 | `0x77933c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x779340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 47 | `0x779344` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000156, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x779344` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 49 | `0x779344` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 50 | `0x779344` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 51 | `0x779348` | **CBRANCH** | `` | `(ram, 0x779354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x77934c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 53 | `0x779350` | **BRANCH** | `` | `(ram, 0x77935c, 1)` | Unconditional jump to target address |
| 54 | `0x779354` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 55 | `0x779354` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x779358` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 57 | `0x77935c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x779364` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000015a, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x779364` | **CBRANCH** | `` | `(ram, 0x779370, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x779364` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 61 | `0x779368` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x779370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 63 | `0x779378` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 64 | `0x779380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 65 | `0x779384` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 66 | `0x779388` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000015e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 67 | `0x779388` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 68 | `0x779388` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 69 | `0x779388` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 70 | `0x77938c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x2b900, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x779390` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 72 | `0x779394` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x779394` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x779398` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000162, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 75 | `0x779398` | **CBRANCH** | `` | `(ram, 0x7793cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x779398` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 77 | `0x77939c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000042, 4), (const, 0x4, 4)` | Left bit shift |
| 78 | `0x77939c` | **INT_AND** | `(unique, 0x10000042, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 79 | `0x7793a0` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 80 | `0x7793a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x7793a4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000014a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7793a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7793a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 84 | `0x7793ac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 85 | `0x7793b0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x7793b0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7793b0` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000004a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7793b8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x77e578, 8), (register, 0x4000, 8), (unique, 0x10000166, 8)` | Direct function call |
| 89 | `0x7793b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7793b8` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 91 | `0x7793c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 92 | `0x7793c0` | **CBRANCH** | `` | `(ram, 0x7793dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7793c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000016e, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 94 | `0x7793c8` | **CBRANCH** | `` | `(ram, 0x7793a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7793c8` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 96 | `0x7793cc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7793d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x7793d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000172, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 99 | `0x7793d4` | **CBRANCH** | `` | `(ram, 0x779394, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7793d4` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 101 | `0x7793d4` | **CAST** | `(unique, 0x10000172, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 102 | `0x7793e0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 103 | `0x779400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 104 | `0x779400` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 105 | `0x779400` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 106 | `0x779400` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 107 | `0x779400` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 108 | `0x779400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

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
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 364 | 1256 | 892 |
| uVar9 | (unique, 0x1000014a, 4) | ? | — | 1059 | 1249 | 190 |
| uVar9 | (register, 0x40e0, 4) | ? | — | 364 | 1059 | 695 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 245 | 476 | 231 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 207 | 476 | 269 |
| iVar8 | (register, 0x4058, 4) | ? | — | 172 | 476 | 304 |
| fVar11 | (register, 0x5160, 4) | ? | — | 87 | 309 | 222 |
| fVar10 | (register, 0x5020, 4) | ? | — | 93 | 139 | 46 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 410 | 411 | 1 |
| this | (register, 0x4000, 8) | ? | — | 378 | 1214 | 836 |
| bVar3 | (register, 0x4000, 2) | ? | — | 378 | 381 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 478 | 1218 | 740 |
| pCVar2 | (unique, 0x10000132, 8) | ? | — | 478 | 1245 | 767 |
| pCVar2 | (unique, 0x1000013a, 8) | ? | — | 478 | 1246 | 768 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 53 | 1216 | 1163 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 332 | 1254 | 922 |
| uVar4 | (register, 0x4040, 4) | ? | — | 327 | 1253 | 926 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 221 | 1252 | 1031 |
| uVar7 | (unique, 0x10000142, 4) | ? | — | 1036 | 1247 | 211 |
| uVar7 | (unique, 0x10000146, 4) | ? | — | 1036 | 1248 | 212 |
| uVar7 | (register, 0x4048, 4) | ? | — | 202 | 1251 | 1049 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 406 | 1257 | 851 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 350 | 477 | 127 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 190 | 477 | 287 |
| iVar6 | (register, 0x4048, 4) | ? | — | 164 | 477 | 313 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | typedef bool16 word | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x40e0, 4) | 0x7793a4 | INT_ADD@0x7793a4 |
| iVar8 | (unique, 0x3b200, 4) | 0x77933c | INT_SLESSEQUAL@0x779364, INT_SLESS@0x7793d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7792d4 | PTRSUB@0x7792dc, PTRSUB@0x7792dc |
| uVar7 | (register, 0x40b0, 4) | 0x779394 | INT_AND@0x77939c, INT_ADD@0x7793d0, CAST@0x7793d4 |
| iVar6 | (unique, 0x3b200, 4) | 0x779330 | INT_SLESSEQUAL@0x779398, INT_SLESS@0x7793c8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 67

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779294 | — |
| block_1 | BlockNode | B1 | 0x7792d4 | — |
| block_2 | BlockNode | B2 | 0x7792d4 | — |
| block_3 | BlockNode | B3 | 0x779330 | — |
| block_4 | BlockNode | B4 | 0x779330 | — |
| block_5 | BlockNode | B5 | 0x77933c | — |
| block_6 | BlockNode | B6 | 0x77933c | — |
| block_7 | BlockNode | B7 | 0x779354 | — |
| block_8 | BlockNode | B8 | 0x77934c | — |
| block_9 | BlockNode | B9 | 0x77935c | — |
| block_10 | BlockNode | B10 | 0x779370 | — |
| block_11 | BlockNode | B11 | 0x779394 | — |
| block_12 | BlockNode | B12 | 0x77939c | — |
| block_13 | BlockNode | B13 | 0x7793a4 | — |
| block_14 | BlockNode | B14 | 0x7793dc | — |
| block_15 | BlockNode | B15 | 0x7793c4 | — |
| block_16 | BlockNode | B16 | 0x7793cc | — |
| block_17 | BlockNode | B17 | 0x779368 | — |
| stmt_0 | StmtNode | load | 0x7792bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7792bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7792bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7792bc | 3 |
| expr_7 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7792bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7792bc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7792c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7792c0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7792c0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7792c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7792c0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7792cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7792d0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7792d4 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7792d4 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000132, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7792d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000132, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7792d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7792d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7792dc | 18 |
| expr_37 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7792dc | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7792dc | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7792dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7792dc | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7792dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7792dc | 24 |
| expr_49 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7792dc | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7792f0 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (const, 0x40000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7792f8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7792fc | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x779304 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x779308 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77930c | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x779310 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x779314 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x779318 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x779320 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x779324 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x779330 | 37 |
| expr_75 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x779330 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x779330 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x779330 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x779338 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77933c | 42 |
| expr_85 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x77933c | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x77933c | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77933c | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x779340 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x779344 | 47 |
| expr_95 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000156, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x779344 | 48 |
| expr_97 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x779344 | 49 |
| expr_99 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x779344 | 50 |
| expr_101 | ExprNode | (unique, 0x10000156, 4) (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x779348 | 51 |
| expr_103 | ExprNode | None (ram, 0x779354, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x77934c | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x779350 | 53 |
| expr_107 | ExprNode | None (ram, 0x77935c, 1) | — | — |
| stmt_108 | StmtNode | call | 0x779354 | 54 |
| expr_109 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x779354 | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x19f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x779358 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x77935c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x779364 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000015a, 4), (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x779364 | 59 |
| expr_119 | ExprNode | None (ram, 0x779370, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x779364 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x2b900, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x779368 | 61 |
| expr_123 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x779370 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0xc0000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x779378 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x779380 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x779384 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x779388 | 66 |
| expr_133 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000015e, 4), (const, 0x1f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x779388 | 67 |
| expr_135 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x779388 | 68 |
| expr_137 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x779388 | 69 |
| expr_139 | ExprNode | (unique, 0x1000015e, 4) (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77938c | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x2b900, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x779390 | 71 |
| expr_143 | ExprNode | (unique, 0x10000142, 4) (unique, 0x2b900, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x779394 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000142, 4), (unique, 0x10000146, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x779394 | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x779398 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000162, 4), (unique, 0x3b200, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x779398 | 75 |
| expr_151 | ExprNode | None (ram, 0x7793cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x779398 | 76 |
| expr_153 | ExprNode | (unique, 0x10000162, 4) (unique, 0x2b900, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77939c | 77 |
| expr_155 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000042, 4), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77939c | 78 |
| expr_157 | ExprNode | (unique, 0x10000042, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7793a0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7793a4 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7793a4 | 81 |
| expr_163 | ExprNode | (register, 0x40e0, 4) (unique, 0x1000014a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7793a4 | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7793a8 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7793ac | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7793b0 | 85 |
| expr_171 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7793b0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7793b0 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004a, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_176 | StmtNode | call | 0x7793b8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 2) (ram, 0x77e578, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x7793b8 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x17a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7793b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7793c0 | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x7793c0 | 92 |
| expr_185 | ExprNode | None (ram, 0x7793dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7793c8 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000016e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7793c8 | 94 |
| expr_189 | ExprNode | None (ram, 0x7793a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7793c8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7793cc | 96 |
| expr_193 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7793d0 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7793d4 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000172, 4), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7793d4 | 99 |
| expr_199 | ExprNode | None (ram, 0x779394, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7793d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000146, 4) (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7793d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000172, 4) (register, 0x40b0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7793e0 | 102 |
| expr_205 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_206 | StmtNode | return | 0x779400 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x779400 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x779400 | 105 |
| expr_211 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x779400 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x779400 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_216 | StmtNode | return | 0x779400 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7792bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7792bc | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7792bc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7792bc | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7792bc | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7792bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7792c0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7792c0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7792c0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7792c0 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7792c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7792cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7792d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7792d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7792d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000132, 8), (unique, 0x1000013a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000132, 8), (unique, 0x1000013a, 8) | inferred |
| 15 | 0x7792d4 | (unique, 0x10000132, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000132, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7792d4 | (unique, 0x1000013a, 8) = copy((unique, 0x1000014e, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000014e, 8) | inferred |
| 17 | 0x7792d4 | (unique, 0x1000014e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014e, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7792dc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 19 | 0x7792dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x7792dc | (unique, 0x1000007a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7792dc | (unique, 0x10000082, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7792dc | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7792dc | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7792dc | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7792dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7792f0 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0x40000000, 4) | inferred |
| 27 | 0x7792f8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 28 | 0x7792fc | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 29 | 0x779304 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 30 | 0x779308 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x77930c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x779310 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 33 | 0x779314 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 34 | 0x779318 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 35 | 0x779320 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 36 | 0x779324 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x779330 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 38 | 0x779330 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 39 | 0x779330 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 40 | 0x779330 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x779338 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x77933c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 43 | 0x77933c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 44 | 0x77933c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 45 | 0x77933c | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x779340 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 47 | 0x779344 | (unique, 0x8100, 4) = int_sright((unique, 0x10000156, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000156, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x779344 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x779344 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 50 | 0x779344 | (unique, 0x10000156, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000156, 4) | (register, 0x4048, 4) | inferred |
| 51 | 0x779348 | if ((register, 0x108, 1)) goto (ram, 0x779354, 1) |  | (ram, 0x779354, 1), (register, 0x108, 1) | inferred |
| 52 | 0x77934c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 53 | 0x779350 | branch((ram, 0x77935c, 1)) |  | (ram, 0x77935c, 1) | inferred |
| 54 | 0x779354 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 55 | 0x779354 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x19f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x19f, 4) | inferred |
| 56 | 0x779358 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 57 | 0x77935c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 58 | 0x779364 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x1000015a, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000015a, 4), (unique, 0x3b200, 4) | inferred |
| 59 | 0x779364 | if ((unique, 0x2b00, 1)) goto (ram, 0x779370, 1) |  | (ram, 0x779370, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x779364 | (unique, 0x1000015a, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000015a, 4) | (unique, 0x2b900, 4) | inferred |
| 61 | 0x779368 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 62 | 0x779370 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0xc0000000, 4) | inferred |
| 63 | 0x779378 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 64 | 0x779380 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 65 | 0x779384 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x779388 | (unique, 0x8100, 4) = int_sright((unique, 0x1000015e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000015e, 4), (const, 0x1f, 4) | inferred |
| 67 | 0x779388 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 68 | 0x779388 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 69 | 0x779388 | (unique, 0x1000015e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000015e, 4) | (register, 0x4040, 4) | inferred |
| 70 | 0x77938c | (unique, 0x78c00, 4) = (unique, 0x2b900, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x2b900, 4), (const, 0x1, 4) | exact |
| 71 | 0x779390 | (unique, 0x10000142, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000142, 4) | (unique, 0x2b900, 4) | inferred |
| 72 | 0x779394 | (register, 0x40b0, 4) = phi((unique, 0x10000142, 4), (unique, 0x10000146, 4)) | (register, 0x40b0, 4) | (unique, 0x10000142, 4), (unique, 0x10000146, 4) | inferred |
| 73 | 0x779394 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 74 | 0x779398 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000162, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000162, 4), (unique, 0x3b200, 4) | inferred |
| 75 | 0x779398 | if ((unique, 0x2800, 1)) goto (ram, 0x7793cc, 1) |  | (ram, 0x7793cc, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x779398 | (unique, 0x10000162, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000162, 4) | (unique, 0x2b900, 4) | inferred |
| 77 | 0x77939c | (unique, 0x7f400, 4) = int_left((unique, 0x10000042, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000042, 4), (const, 0x4, 4) | inferred |
| 78 | 0x77939c | (unique, 0x10000042, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x10000042, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 79 | 0x7793a0 | (unique, 0x1000014a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000014a, 4) | (unique, 0x78c00, 4) | inferred |
| 80 | 0x7793a4 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 81 | 0x7793a4 | (register, 0x40e0, 4) = phi((unique, 0x1000014a, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x1000014a, 4), (unique, 0x22f00, 4) | inferred |
| 82 | 0x7793a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 83 | 0x7793a8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 84 | 0x7793ac | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 85 | 0x7793b0 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 86 | 0x7793b0 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 87 | 0x7793b0 | (register, 0x4008, 8) = ptradd((unique, 0x1000004a, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000004a, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 88 | 0x7793b8 | (register, 0x4000, 2) = (ram, 0x77e578, 8)((register, 0x4000, 8), (unique, 0x10000166, 8)) | (register, 0x4000, 2) | (ram, 0x77e578, 8), (register, 0x4000, 8), (unique, 0x10000166, 8) | inferred |
| 89 | 0x7793b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17a, 4) | inferred |
| 90 | 0x7793b8 | (unique, 0x10000166, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8) | inferred |
| 91 | 0x7793c0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 92 | 0x7793c0 | if ((unique, 0x31300, 1)) goto (ram, 0x7793dc, 1) |  | (ram, 0x7793dc, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x7793c8 | (unique, 0x2400, 1) = int_sless((unique, 0x1000016e, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000016e, 4), (unique, 0x3b200, 4) | inferred |
| 94 | 0x7793c8 | if ((unique, 0x2400, 1)) goto (ram, 0x7793a4, 1) |  | (ram, 0x7793a4, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x7793c8 | (unique, 0x1000016e, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000016e, 4) | (unique, 0x22f00, 4) | inferred |
| 96 | 0x7793cc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 97 | 0x7793d0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 98 | 0x7793d4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000172, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000172, 4), (unique, 0x3b200, 4) | inferred |
| 99 | 0x7793d4 | if ((unique, 0x2400, 1)) goto (ram, 0x779394, 1) |  | (ram, 0x779394, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x7793d4 | (unique, 0x10000146, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000146, 4) | (unique, 0x22f00, 4) | inferred |
| 101 | 0x7793d4 | (unique, 0x10000172, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000172, 4) | (register, 0x40b0, 4) | inferred |
| 102 | 0x7793e0 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 103 | 0x779400 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 104 | 0x779400 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 105 | 0x779400 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 106 | 0x779400 | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 107 | 0x779400 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 108 | 0x779400 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x779294\n0x7792d4"]
    BB1["Block 1\n0x7792d4\n0x7792d4"]
    BB2["Block 2\n0x7792d4\n0x779330"]
    BB3["Block 3\n0x779330\n0x779330"]
    BB4["Block 4\n0x779330\n0x77933c"]
    BB5["Block 5\n0x77933c\n0x77933c"]
    BB6["Block 6\n0x77933c\n0x779348"]
    BB7["Block 7\n0x779354\n0x779358"]
    BB8["Block 8\n0x77934c\n0x779350"]
    BB9["Block 9\n0x77935c\n0x779364"]
    BB10["Block 10\n0x779370\n0x779390"]
    BB11["Block 11\n0x779394\n0x779398"]
    BB12["Block 12\n0x77939c\n0x7793a0"]
    BB13["Block 13\n0x7793a4\n0x7793c0"]
    BB14["Block 14\n0x7793dc\n0x779400"]
    BB15["Block 15\n0x7793c4\n0x7793c8"]
    BB16["Block 16\n0x7793cc\n0x7793d4"]
    BB17["Block 17\n0x779368\n0x779400"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779294 | 0x7792d4 | 0 | 2 |
| 1 | 0x7792d4 | 0x7792d4 | 1 | 1 |
| 2 | 0x7792d4 | 0x779330 | 2 | 2 |
| 3 | 0x779330 | 0x779330 | 1 | 1 |
| 4 | 0x779330 | 0x77933c | 2 | 2 |
| 5 | 0x77933c | 0x77933c | 1 | 1 |
| 6 | 0x77933c | 0x779348 | 2 | 2 |
| 7 | 0x779354 | 0x779358 | 1 | 1 |
| 8 | 0x77934c | 0x779350 | 1 | 1 |
| 9 | 0x77935c | 0x779364 | 2 | 2 |
| 10 | 0x779370 | 0x779390 | 1 | 1 |
| 11 | 0x779394 | 0x779398 | 2 | 2 |
| 12 | 0x77939c | 0x7793a0 | 1 | 1 |
| 13 | 0x7793a4 | 0x7793c0 | 2 | 2 |
| 14 | 0x7793dc | 0x779400 | 1 | 0 |
| 15 | 0x7793c4 | 0x7793c8 | 1 | 2 |
| 16 | 0x7793cc | 0x7793d4 | 2 | 2 |
| 17 | 0x779368 | 0x779400 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x779294\n0x77934b"]
    BB1["Block 1\n0x77934c\n0x779353"]
    BB2["Block 2\n0x779354\n0x77935b"]
    BB3["Block 3\n0x77935c\n0x779367"]
    BB4["Block 4\n0x779368\n0x77936f"]
    BB5["Block 5\n0x779370\n0x779393"]
    BB6["Block 6\n0x779394\n0x77939b"]
    BB7["Block 7\n0x77939c\n0x7793a3"]
    BB8["Block 8\n0x7793a4\n0x7793c3"]
    BB9["Block 9\n0x7793c4\n0x7793cb"]
    BB10["Block 10\n0x7793cc\n0x7793d7"]
    BB11["Block 11\n0x7793d8\n0x7793db"]
    BB12["Block 12\n0x7793dc\n0x7793df"]
    BB13["Block 13\n0x7793e0\n0x779403"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779294 | 0x77934b | 46 |
| 1 | 0x77934c | 0x779353 | 2 |
| 2 | 0x779354 | 0x77935b | 2 |
| 3 | 0x77935c | 0x779367 | 3 |
| 4 | 0x779368 | 0x77936f | 2 |
| 5 | 0x779370 | 0x779393 | 9 |
| 6 | 0x779394 | 0x77939b | 2 |
| 7 | 0x77939c | 0x7793a3 | 2 |
| 8 | 0x7793a4 | 0x7793c3 | 8 |
| 9 | 0x7793c4 | 0x7793cb | 2 |
| 10 | 0x7793cc | 0x7793d7 | 3 |
| 11 | 0x7793d8 | 0x7793db | 1 |
| 12 | 0x7793dc | 0x7793df | 1 |
| 13 | 0x7793e0 | 0x779403 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 9 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x77e578, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RcbanditCheckHitWheels["RcbanditCheckHitWheels"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> RcbanditCheckHitWheels
    ClearScanCodes_callee["ClearScanCodes"]
    RcbanditCheckHitWheels -->|"call"| ClearScanCodes_callee
    RcbanditCheck1CarWheels_callee["RcbanditCheck1CarWheels"]
    RcbanditCheckHitWheels -->|"call"| RcbanditCheck1CarWheels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CAutomobile` | `0x778274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x779354` | No | Yes | ClearScanCodes |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` | `0x7793b8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a08` | — | — | INDIRECTION | No | Yes |
| `0x902d88` | — | — | DATA | No | Yes |
| `0x778954` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CAutomobile::RcbanditCheckHitWheels | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
