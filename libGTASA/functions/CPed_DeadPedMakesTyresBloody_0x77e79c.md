# Function: `DeadPedMakesTyresBloody`

> **Qualified Name:** `CPed::DeadPedMakesTyresBloody`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e79c` |
| **Signature** | `void DeadPedMakesTyresBloody(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x77e79c` .. `0x77e8f3` |

## Function Metadata

**Comment:**

Automobile.cpp:9803
DWARF DIE: 10dac60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeadPedMakesTyresBloody(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e79c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DeadPedMakesTyresBloody(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: MakeTyresMuddySectorList @ 0x77e8f4 | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9803
   DWARF DIE: 10dac60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeadPedMakesTyresBloody(CPed * this) */

void __thiscall CPed::DeadPedMakesTyresBloody(CPed *this)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CMatrix *pCVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  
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
  pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar10 = (pCVar2->m_translate).super_RwV3d.x;
  fVar9 = (pCVar2->m_translate).super_RwV3d.y;
  iVar5 = (int)((fVar10 + 2.0) / 50.0 + 60.0);
  iVar7 = (int)((fVar9 + 2.0) / 50.0 + 60.0);
  if (0x76 < iVar5) {
    iVar5 = 0x77;
  }
  uVar6 = (uint)((fVar9 + -2.0) / 50.0 + 60.0);
  if (0x76 < iVar7) {
    iVar7 = 0x77;
  }
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)uVar6 <= iVar7) {
    uVar3 = (uint)((fVar10 + -2.0) / 50.0 + 60.0);
    uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar3 <= iVar5) {
        uVar8 = uVar3 - 1;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar8 = uVar8 + 1;
          MakeTyresMuddySectorList
                    (this,(CPtrList *)
                          (CWorld::ms_aRepeatSectors + (uVar8 & 0xf | (uVar6 & 0xf) << 4)));
        } while ((int)uVar8 < iVar5);
      }
      bVar1 = (int)uVar6 < iVar7;
      uVar6 = uVar6 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77e7c4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77e7c4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77e7c4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77e7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77e7c8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77e7c8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77e7c8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77e7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77e7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x77e7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77e7dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x77e7dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x77e7dc` | **COPY** | `(unique, 0x10000113, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x77e7dc` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000012f, 8)` | Direct copy/assignment of a value |
| 15 | `0x77e7dc` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x77e7e4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 17 | `0x77e7e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x77e7e4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77e7e4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77e7e4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77e7e4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x77e7e4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x77e7e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77e7f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 25 | `0x77e800` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 26 | `0x77e804` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 27 | `0x77e80c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 28 | `0x77e810` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 29 | `0x77e814` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 30 | `0x77e818` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x77e81c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x77e820` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 33 | `0x77e828` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 34 | `0x77e82c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x77e838` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 36 | `0x77e838` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x77e838` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 38 | `0x77e838` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x77e840` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 40 | `0x77e844` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 41 | `0x77e844` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x77e844` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 43 | `0x77e844` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x77e848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 45 | `0x77e84c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000137, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 46 | `0x77e84c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 47 | `0x77e84c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 48 | `0x77e84c` | **CAST** | `(unique, 0x10000137, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 49 | `0x77e850` | **CBRANCH** | `` | `(ram, 0x77e85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x77e854` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 51 | `0x77e858` | **BRANCH** | `` | `(ram, 0x77e864, 1)` | Unconditional jump to target address |
| 52 | `0x77e85c` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 53 | `0x77e85c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77e860` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 55 | `0x77e864` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x77e86c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000013b, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 57 | `0x77e86c` | **CBRANCH** | `` | `(ram, 0x77e8d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x77e86c` | **CAST** | `(unique, 0x1000013b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 59 | `0x77e870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 60 | `0x77e878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 61 | `0x77e880` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 62 | `0x77e884` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 63 | `0x77e888` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000013f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 64 | `0x77e888` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 65 | `0x77e888` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 66 | `0x77e888` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 67 | `0x77e88c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x2b900, 4), (const, 0x1, 4)` | Integer subtraction |
| 68 | `0x77e890` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 69 | `0x77e894` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x77e894` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x77e898` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000143, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x77e898` | **CBRANCH** | `` | `(ram, 0x77e8c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 73 | `0x77e898` | **CAST** | `(unique, 0x10000143, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 74 | `0x77e89c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000042, 4), (const, 0x4, 4)` | Left bit shift |
| 75 | `0x77e89c` | **INT_AND** | `(unique, 0x10000042, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 76 | `0x77e8a0` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 77 | `0x77e8a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x77e8a4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000012b, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x77e8a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x77e8a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 81 | `0x77e8ac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 82 | `0x77e8b0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x77e8b0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77e8b0` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x1000004b, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x77e8b8` | **CALL** | `` | `(ram, 0x77e8f4, 8), (register, 0x4000, 8), (unique, 0x10000147, 8)` | Direct function call |
| 86 | `0x77e8b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x77e8b8` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x77e8c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000014f, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 89 | `0x77e8c0` | **CBRANCH** | `` | `(ram, 0x77e8a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x77e8c0` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 91 | `0x77e8c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x77e8c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x77e8cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000153, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 94 | `0x77e8cc` | **CBRANCH** | `` | `(ram, 0x77e894, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x77e8cc` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 96 | `0x77e8cc` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 97 | `0x77e8d0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x77e8f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x77e8f0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 449 | 1097 | 648 |
| pCVar2 | (unique, 0x10000113, 8) | ? | — | 449 | 1115 | 666 |
| pCVar2 | (unique, 0x1000011b, 8) | ? | — | 449 | 1116 | 667 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 271 | 1124 | 853 |
| uVar3 | (register, 0x4040, 4) | ? | — | 266 | 1123 | 857 |
| this | (register, 0x4000, 8) | ? | — | 317 | 1093 | 776 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 345 | 346 | 1 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 221 | 1122 | 901 |
| uVar6 | (unique, 0x10000123, 4) | ? | — | 937 | 1117 | 180 |
| uVar6 | (unique, 0x10000127, 4) | ? | — | 937 | 1118 | 181 |
| uVar6 | (register, 0x4048, 4) | ? | — | 202 | 1121 | 919 |
| uVar6 | (register, 0x40b0, 4) | ? | — | 341 | 1127 | 786 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 246 | 447 | 201 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 207 | 447 | 240 |
| iVar7 | (register, 0x4058, 4) | ? | — | 172 | 447 | 275 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 53 | 1095 | 1042 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 289 | 448 | 159 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 190 | 448 | 258 |
| iVar5 | (register, 0x4048, 4) | ? | — | 164 | 448 | 284 |
| fVar10 | (register, 0x5160, 4) | ? | — | 87 | 248 | 161 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 303 | 1126 | 823 |
| uVar8 | (unique, 0x1000012b, 4) | ? | — | 957 | 1119 | 162 |
| uVar8 | (register, 0x40e0, 4) | ? | — | 303 | 957 | 654 |
| fVar9 | (register, 0x5020, 4) | ? | — | 93 | 139 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x77e7dc | PTRSUB@0x77e7e4, PTRSUB@0x77e7e4 |
| uVar6 | (register, 0x40b0, 4) | 0x77e894 | INT_AND@0x77e89c, INT_ADD@0x77e8c8, CAST@0x77e8cc |
| iVar7 | (unique, 0x3b200, 4) | 0x77e844 | INT_SLESSEQUAL@0x77e86c, INT_SLESS@0x77e8cc |
| iVar5 | (unique, 0x3b200, 4) | 0x77e838 | INT_SLESSEQUAL@0x77e898, INT_SLESS@0x77e8c0 |
| uVar8 | (register, 0x40e0, 4) | 0x77e8a4 | INT_ADD@0x77e8a4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 65

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e79c | — |
| block_1 | BlockNode | B1 | 0x77e7dc | — |
| block_2 | BlockNode | B2 | 0x77e7dc | — |
| block_3 | BlockNode | B3 | 0x77e838 | — |
| block_4 | BlockNode | B4 | 0x77e838 | — |
| block_5 | BlockNode | B5 | 0x77e844 | — |
| block_6 | BlockNode | B6 | 0x77e844 | — |
| block_7 | BlockNode | B7 | 0x77e85c | — |
| block_8 | BlockNode | B8 | 0x77e854 | — |
| block_9 | BlockNode | B9 | 0x77e864 | — |
| block_10 | BlockNode | B10 | 0x77e870 | — |
| block_11 | BlockNode | B11 | 0x77e894 | — |
| block_12 | BlockNode | B12 | 0x77e89c | — |
| block_13 | BlockNode | B13 | 0x77e8a4 | — |
| block_14 | BlockNode | B14 | 0x77e8c4 | — |
| block_15 | BlockNode | B15 | 0x77e8d0 | — |
| stmt_0 | StmtNode | load | 0x77e7c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77e7c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e7c4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e7c4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77e7c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77e7c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77e7c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e7c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77e7c8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77e7d4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77e7d8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x77e7dc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x77e7dc | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77e7dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000113, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77e7dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77e7dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x77e7e4 | 16 |
| expr_33 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_34 | StmtNode | load | 0x77e7e4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77e7e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e7e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77e7e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77e7e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77e7e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77e7e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77e7f8 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (const, 0x40000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77e800 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77e804 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77e80c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x77e810 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77e814 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x77e818 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77e81c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x77e820 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x77e828 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77e82c | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x77e838 | 35 |
| expr_71 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x77e838 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x77e838 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x77e838 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77e840 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77e844 | 40 |
| expr_81 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x77e844 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x77e844 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77e844 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x77e848 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x77e84c | 45 |
| expr_91 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000137, 4), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x77e84c | 46 |
| expr_93 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x77e84c | 47 |
| expr_95 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77e84c | 48 |
| expr_97 | ExprNode | (unique, 0x10000137, 4) (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x77e850 | 49 |
| expr_99 | ExprNode | None (ram, 0x77e85c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x77e854 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x77e858 | 51 |
| expr_103 | ExprNode | None (ram, 0x77e864, 1) | — | — |
| stmt_104 | StmtNode | call | 0x77e85c | 52 |
| expr_105 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77e85c | 53 |
| expr_107 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x197, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77e860 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x77e864 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x77e86c | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000013b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x77e86c | 57 |
| expr_115 | ExprNode | None (ram, 0x77e8d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x77e86c | 58 |
| expr_117 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77e870 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0xc0000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77e878 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x77e880 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x77e884 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x77e888 | 63 |
| expr_127 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000013f, 4), (const, 0x1f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x77e888 | 64 |
| expr_129 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x77e888 | 65 |
| expr_131 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77e888 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013f, 4) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77e88c | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (unique, 0x2b900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x77e890 | 68 |
| expr_137 | ExprNode | (unique, 0x10000123, 4) (unique, 0x2b900, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x77e894 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000123, 4), (unique, 0x10000127, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77e894 | 70 |
| expr_141 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x77e898 | 71 |
| expr_143 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000143, 4), (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x77e898 | 72 |
| expr_145 | ExprNode | None (ram, 0x77e8c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x77e898 | 73 |
| expr_147 | ExprNode | (unique, 0x10000143, 4) (unique, 0x2b900, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77e89c | 74 |
| expr_149 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000042, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x77e89c | 75 |
| expr_151 | ExprNode | (unique, 0x10000042, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x77e8a0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77e8a4 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77e8a4 | 78 |
| expr_157 | ExprNode | (register, 0x40e0, 4) (unique, 0x1000012b, 4), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x77e8a4 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x77e8a8 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x77e8ac | 81 |
| expr_163 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x77e8b0 | 82 |
| expr_165 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x77e8b0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77e8b0 | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004b, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_170 | StmtNode | call | 0x77e8b8 | 85 |
| expr_171 | ExprNode | None (ram, 0x77e8f4, 8), (register, 0x4000, 8), (unique, 0x10000147, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77e8b8 | 86 |
| expr_173 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77e8b8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77e8c0 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000014f, 4), (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x77e8c0 | 89 |
| expr_179 | ExprNode | None (ram, 0x77e8a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x77e8c0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x77e8c4 | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x77e8c8 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x77e8cc | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000153, 4), (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x77e8cc | 94 |
| expr_189 | ExprNode | None (ram, 0x77e894, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x77e8cc | 95 |
| expr_191 | ExprNode | (unique, 0x10000127, 4) (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x77e8cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000153, 4) (register, 0x40b0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x77e8d0 | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_196 | StmtNode | return | 0x77e8f0 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77e8f0 | 99 |
| expr_199 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77e7c4 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77e7c4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77e7c4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77e7c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | inferred |
| 5 | 0x77e7c8 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x77e7c8 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 7 | 0x77e7c8 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 8 | 0x77e7c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x77e7d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77e7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x77e7dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x77e7dc | (unique, 0x3b500, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 13 | 0x77e7dc | (unique, 0x10000113, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000113, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x77e7dc | (unique, 0x1000011b, 8) = copy((unique, 0x1000012f, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000012f, 8) | inferred |
| 15 | 0x77e7dc | (unique, 0x1000012f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012f, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x77e7e4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 17 | 0x77e7e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x77e7e4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x77e7e4 | (unique, 0x10000083, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x77e7e4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x77e7e4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 22 | 0x77e7e4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x77e7e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 24 | 0x77e7f8 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0x40000000, 4) | inferred |
| 25 | 0x77e800 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 26 | 0x77e804 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 27 | 0x77e80c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 28 | 0x77e810 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 29 | 0x77e814 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 30 | 0x77e818 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x77e81c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x77e820 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x77e828 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 34 | 0x77e82c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x77e838 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x77e838 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 37 | 0x77e838 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 38 | 0x77e838 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 39 | 0x77e840 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x77e844 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 41 | 0x77e844 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 42 | 0x77e844 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 43 | 0x77e844 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 44 | 0x77e848 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 45 | 0x77e84c | (unique, 0x8100, 4) = int_sright((unique, 0x10000137, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000137, 4), (const, 0x1f, 4) | inferred |
| 46 | 0x77e84c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 47 | 0x77e84c | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 48 | 0x77e84c | (unique, 0x10000137, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000137, 4) | (register, 0x4048, 4) | inferred |
| 49 | 0x77e850 | if ((register, 0x108, 1)) goto (ram, 0x77e85c, 1) |  | (ram, 0x77e85c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x77e854 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 51 | 0x77e858 | branch((ram, 0x77e864, 1)) |  | (ram, 0x77e864, 1) | inferred |
| 52 | 0x77e85c | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 53 | 0x77e85c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x197, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x197, 4) | inferred |
| 54 | 0x77e860 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 55 | 0x77e864 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 56 | 0x77e86c | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000013b, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000013b, 4), (unique, 0x3b200, 4) | inferred |
| 57 | 0x77e86c | if ((unique, 0x2800, 1)) goto (ram, 0x77e8d0, 1) |  | (ram, 0x77e8d0, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x77e86c | (unique, 0x1000013b, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000013b, 4) | (unique, 0x2b900, 4) | inferred |
| 59 | 0x77e870 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0xc0000000, 4) | inferred |
| 60 | 0x77e878 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 61 | 0x77e880 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 62 | 0x77e884 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x77e888 | (unique, 0x8100, 4) = int_sright((unique, 0x1000013f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000013f, 4), (const, 0x1f, 4) | inferred |
| 64 | 0x77e888 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 65 | 0x77e888 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 66 | 0x77e888 | (unique, 0x1000013f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000013f, 4) | (register, 0x4040, 4) | inferred |
| 67 | 0x77e88c | (unique, 0x78c00, 4) = (unique, 0x2b900, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x2b900, 4), (const, 0x1, 4) | exact |
| 68 | 0x77e890 | (unique, 0x10000123, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000123, 4) | (unique, 0x2b900, 4) | inferred |
| 69 | 0x77e894 | (register, 0x40b0, 4) = phi((unique, 0x10000123, 4), (unique, 0x10000127, 4)) | (register, 0x40b0, 4) | (unique, 0x10000123, 4), (unique, 0x10000127, 4) | inferred |
| 70 | 0x77e894 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 71 | 0x77e898 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000143, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000143, 4), (unique, 0x3b200, 4) | inferred |
| 72 | 0x77e898 | if ((unique, 0x2800, 1)) goto (ram, 0x77e8c4, 1) |  | (ram, 0x77e8c4, 1), (unique, 0x2800, 1) | inferred |
| 73 | 0x77e898 | (unique, 0x10000143, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000143, 4) | (unique, 0x2b900, 4) | inferred |
| 74 | 0x77e89c | (unique, 0x7f400, 4) = int_left((unique, 0x10000042, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000042, 4), (const, 0x4, 4) | inferred |
| 75 | 0x77e89c | (unique, 0x10000042, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x10000042, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 76 | 0x77e8a0 | (unique, 0x1000012b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000012b, 4) | (unique, 0x78c00, 4) | inferred |
| 77 | 0x77e8a4 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 78 | 0x77e8a4 | (register, 0x40e0, 4) = phi((unique, 0x1000012b, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x1000012b, 4), (unique, 0x22f00, 4) | inferred |
| 79 | 0x77e8a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 80 | 0x77e8a8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 81 | 0x77e8ac | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 82 | 0x77e8b0 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 83 | 0x77e8b0 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 84 | 0x77e8b0 | (register, 0x4008, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000004b, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 85 | 0x77e8b8 | (ram, 0x77e8f4, 8)((register, 0x4000, 8), (unique, 0x10000147, 8)) |  | (ram, 0x77e8f4, 8), (register, 0x4000, 8), (unique, 0x10000147, 8) | inferred |
| 86 | 0x77e8b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13d, 4) | inferred |
| 87 | 0x77e8b8 | (unique, 0x10000147, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x77e8c0 | (unique, 0x2400, 1) = int_sless((unique, 0x1000014f, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000014f, 4), (unique, 0x3b200, 4) | inferred |
| 89 | 0x77e8c0 | if ((unique, 0x2400, 1)) goto (ram, 0x77e8a4, 1) |  | (ram, 0x77e8a4, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x77e8c0 | (unique, 0x1000014f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000014f, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x77e8c4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 92 | 0x77e8c8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 93 | 0x77e8cc | (unique, 0x2400, 1) = int_sless((unique, 0x10000153, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000153, 4), (unique, 0x3b200, 4) | inferred |
| 94 | 0x77e8cc | if ((unique, 0x2400, 1)) goto (ram, 0x77e894, 1) |  | (ram, 0x77e894, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x77e8cc | (unique, 0x10000127, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000127, 4) | (unique, 0x22f00, 4) | inferred |
| 96 | 0x77e8cc | (unique, 0x10000153, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000153, 4) | (register, 0x40b0, 4) | inferred |
| 97 | 0x77e8d0 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 98 | 0x77e8f0 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x77e8f0 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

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

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x77e79c\n0x77e7dc"]
    BB1["Block 1\n0x77e7dc\n0x77e7dc"]
    BB2["Block 2\n0x77e7dc\n0x77e838"]
    BB3["Block 3\n0x77e838\n0x77e838"]
    BB4["Block 4\n0x77e838\n0x77e844"]
    BB5["Block 5\n0x77e844\n0x77e844"]
    BB6["Block 6\n0x77e844\n0x77e850"]
    BB7["Block 7\n0x77e85c\n0x77e860"]
    BB8["Block 8\n0x77e854\n0x77e858"]
    BB9["Block 9\n0x77e864\n0x77e86c"]
    BB10["Block 10\n0x77e870\n0x77e890"]
    BB11["Block 11\n0x77e894\n0x77e898"]
    BB12["Block 12\n0x77e89c\n0x77e8a0"]
    BB13["Block 13\n0x77e8a4\n0x77e8c0"]
    BB14["Block 14\n0x77e8c4\n0x77e8cc"]
    BB15["Block 15\n0x77e8d0\n0x77e8f0"]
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
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e79c | 0x77e7dc | 0 | 2 |
| 1 | 0x77e7dc | 0x77e7dc | 1 | 1 |
| 2 | 0x77e7dc | 0x77e838 | 2 | 2 |
| 3 | 0x77e838 | 0x77e838 | 1 | 1 |
| 4 | 0x77e838 | 0x77e844 | 2 | 2 |
| 5 | 0x77e844 | 0x77e844 | 1 | 1 |
| 6 | 0x77e844 | 0x77e850 | 2 | 2 |
| 7 | 0x77e85c | 0x77e860 | 1 | 1 |
| 8 | 0x77e854 | 0x77e858 | 1 | 1 |
| 9 | 0x77e864 | 0x77e86c | 2 | 2 |
| 10 | 0x77e870 | 0x77e890 | 1 | 1 |
| 11 | 0x77e894 | 0x77e898 | 2 | 2 |
| 12 | 0x77e89c | 0x77e8a0 | 1 | 1 |
| 13 | 0x77e8a4 | 0x77e8c0 | 2 | 2 |
| 14 | 0x77e8c4 | 0x77e8cc | 2 | 2 |
| 15 | 0x77e8d0 | 0x77e8f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x77e79c\n0x77e853"]
    BB1["Block 1\n0x77e854\n0x77e85b"]
    BB2["Block 2\n0x77e85c\n0x77e863"]
    BB3["Block 3\n0x77e864\n0x77e86f"]
    BB4["Block 4\n0x77e870\n0x77e893"]
    BB5["Block 5\n0x77e894\n0x77e89b"]
    BB6["Block 6\n0x77e89c\n0x77e8a3"]
    BB7["Block 7\n0x77e8a4\n0x77e8c3"]
    BB8["Block 8\n0x77e8c4\n0x77e8cf"]
    BB9["Block 9\n0x77e8d0\n0x77e8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e79c | 0x77e853 | 46 |
| 1 | 0x77e854 | 0x77e85b | 2 |
| 2 | 0x77e85c | 0x77e863 | 2 |
| 3 | 0x77e864 | 0x77e86f | 3 |
| 4 | 0x77e870 | 0x77e893 | 9 |
| 5 | 0x77e894 | 0x77e89b | 2 |
| 6 | 0x77e89c | 0x77e8a3 | 2 |
| 7 | 0x77e8a4 | 0x77e8c3 | 8 |
| 8 | 0x77e8c4 | 0x77e8cf | 3 |
| 9 | 0x77e8d0 | 0x77e8f3 | 9 |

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
| 11 | 14 |
| 9 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x77e8f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeadPedMakesTyresBloody["DeadPedMakesTyresBloody"]
    DeadPedMakesTyresBloody_caller["DeadPedMakesTyresBloody"]
    DeadPedMakesTyresBloody_caller --> DeadPedMakesTyresBloody
    ClearScanCodes_callee["ClearScanCodes"]
    DeadPedMakesTyresBloody -->|"call"| ClearScanCodes_callee
    MakeTyresMuddySectorList_callee["MakeTyresMuddySectorList"]
    DeadPedMakesTyresBloody -->|"call"| MakeTyresMuddySectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeadPedMakesTyresBloody` | `CPed` | `0x31c060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x77e85c` | No | Yes | ClearScanCodes |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` | `0x77e8b8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0e0` | — | — | DATA | No | Yes |
| `0x31c06c` | CPed::DeadPedMakesTyresBloody | CPed | COMPUTED_CALL | Yes | Yes |
| `0x884b10` | — | — | INDIRECTION | No | Yes |
| `0x9032a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CPed::DeadPedMakesTyresBloody | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
