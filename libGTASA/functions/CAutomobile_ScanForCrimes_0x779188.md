# Function: `ScanForCrimes`

> **Qualified Name:** `CAutomobile::ScanForCrimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779188` |
| **Signature** | `void ScanForCrimes(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x779188` .. `0x779293` |

## Function Metadata

**Comment:**

Automobile.cpp:9547
DWARF DIE: 10d6cc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForCrimes(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779188
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ScanForCrimes(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9547
   DWARF DIE: 10d6cc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForCrimes(CAutomobile * this) */

void __thiscall CAutomobile::ScanForCrimes(CAutomobile *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
                    /* Unresolved local var: CVector vecEvent@[???] */
  pCVar3 = FindPlayerVehicle(-1,false);
  if ((pCVar3 != (CVehicle *)0x0) &&
     (pCVar3 = FindPlayerVehicle(-1,false), pCVar3->m_baseVehicleType == 0)) {
    pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
    if ((pCVar3->CarAlarmState != 0) &&
       ((pCVar3->CarAlarmState != 0xffff &&
        (((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28)))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector Dist@[???] */
      pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar7 = (float)uVar9 - (float)uVar10;
      fVar8 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 < 400.0) {
        CPlayerPed::SetWantedLevelNoDrop(CWorld::Players[CWorld::PlayerInFocus].pPed,1);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7791a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x7791a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7791a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7791a4` | **CBRANCH** | `` | `(ram, 0x7791bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7791b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5 | `0x7791b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7791b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7791b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7791b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7791b8` | **CBRANCH** | `` | `(ram, 0x7791c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7791bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7791c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x7791c4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 13 | `0x7791d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 14 | `0x7791d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7791d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x7791d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7791d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 18 | `0x7791d8` | **CBRANCH** | `` | `(ram, 0x7791bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7791e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 20 | `0x7791e4` | **CBRANCH** | `` | `(ram, 0x7791bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7791e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7791e8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7791e8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7791e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7791ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000262, 1), (const, 0xf8, 1)` | Bitwise AND |
| 26 | `0x7791ec` | **CAST** | `(unique, 0x10000262, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x7791f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 28 | `0x7791f4` | **CBRANCH** | `` | `(ram, 0x7791bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x779200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 30 | `0x779200` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x779204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x779204` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x779204` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x779204` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x779204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x779208` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x779208` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x779208` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x779208` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x779208` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x779208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77920c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77920c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77920c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77920c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x779210` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x779210` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x779210` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x779210` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x779210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x779214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x779218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77921c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x77921c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000252, 8), (unique, 0x1000025a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x77921c` | **COPY** | `(unique, 0x10000252, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x77921c` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000263, 8)` | Direct copy/assignment of a value |
| 57 | `0x77921c` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x779220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x779224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x779228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x779228` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000242, 8), (unique, 0x1000024a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x779228` | **COPY** | `(unique, 0x10000242, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x779228` | **COPY** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000026b, 8)` | Direct copy/assignment of a value |
| 64 | `0x779228` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x77922c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 66 | `0x77922c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77922c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x77922c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x779230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 70 | `0x779230` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x779230` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x779230` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x779234` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 74 | `0x779234` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x779234` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x779234` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x779234` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 78 | `0x779238` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 79 | `0x779238` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x779238` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x779238` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x779238` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x779240` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x779244` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 85 | `0x779244` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 86 | `0x779244` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x779244` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000232, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x779244` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x779244` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000023a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x779244` | **INT_RIGHT** | `(unique, 0x10000232, 8)` | `(unique, 0x10000283, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x779244` | **INT_RIGHT** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000028b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x779244` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 93 | `0x779244` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 94 | `0x77924c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x77924c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 96 | `0x779250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 97 | `0x779250` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x779258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 99 | `0x77925c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 100 | `0x779260` | **CBRANCH** | `` | `(ram, 0x7791bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x779274` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x779288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 103 | `0x779288` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x779288` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x779288` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x779290` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 107 | `0x779290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x779290` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x779290` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 90 | 587 | 497 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 28 | 575 | 547 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 49 | 577 | 528 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 88 | 583 | 495 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 278 | 593 | 315 |
| pCVar2 | (unique, 0x10000242, 8) | ? | — | 278 | 636 | 358 |
| pCVar2 | (unique, 0x1000024a, 8) | ? | — | 278 | 637 | 359 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 280 | 591 | 311 |
| pCVar1 | (unique, 0x10000252, 8) | ? | — | 280 | 638 | 358 |
| pCVar1 | (unique, 0x1000025a, 8) | ? | — | 280 | 639 | 359 |
| this | (register, 0x4000, 8) | ? | — | 581 | 585 | 4 |
| uVar10 | (register, 0x5060, 8) | ? | — | 167 | 646 | 479 |
| uVar9 | (register, 0x5040, 8) | ? | — | 162 | 645 | 483 |
| fVar8 | (register, 0x5024, 4) | ? | — | 178 | 189 | 11 |
| fVar7 | (register, 0x5020, 4) | ? | — | 177 | 188 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 172 | 193 | 21 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 92 | 588 | 496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x779228 | PTRSUB@0x779230, PTRSUB@0x779238 |
| pCVar1 | (unique, 0x3b500, 8) | 0x77921c | PTRSUB@0x77922c, PTRSUB@0x779234 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779188 | — |
| block_1 | BlockNode | B1 | 0x7791a8 | — |
| block_2 | BlockNode | B2 | 0x7791c8 | — |
| block_3 | BlockNode | B3 | 0x7791dc | — |
| block_4 | BlockNode | B4 | 0x7791e8 | — |
| block_5 | BlockNode | B5 | 0x7791f8 | — |
| block_6 | BlockNode | B6 | 0x77921c | — |
| block_7 | BlockNode | B7 | 0x77921c | — |
| block_8 | BlockNode | B8 | 0x779228 | — |
| block_9 | BlockNode | B9 | 0x779228 | — |
| block_10 | BlockNode | B10 | 0x779264 | — |
| block_11 | BlockNode | B11 | 0x7791bc | — |
| stmt_0 | StmtNode | call | 0x7791a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x7791a0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7791a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7791a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7791bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7791b0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7791b0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7791b4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7791b4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7791b8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7791b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7791c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7791bc | 10 |
| expr_21 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_22 | StmtNode | return | 0x7791c4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7791c4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7791d0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7791d0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7791d4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7791d4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7791d8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x7791d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x7791bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7791e0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x7791e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x7791bc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7791e8 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7791e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7791e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7791e8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x5a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7791ec | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000262, 1), (const, 0xf8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7791ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000262, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7791f0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7791f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x7791bc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x779200 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_60 | StmtNode | assignment | 0x779200 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | load | 0x779204 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x779204 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x779204 | 33 |
| expr_67 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x779204 | 34 |
| expr_69 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x779204 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x779208 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x779208 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x779208 | 38 |
| expr_77 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x779208 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x779208 | 40 |
| expr_81 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x779208 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77920c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77920c | 43 |
| expr_87 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77920c | 44 |
| expr_89 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77920c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b2, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x779210 | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x779210 | 47 |
| expr_95 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x779210 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x779210 | 49 |
| expr_99 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x779210 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x779214 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x779218 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x77921c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x77921c | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000252, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77921c | 55 |
| expr_111 | ExprNode | (unique, 0x10000252, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77921c | 56 |
| expr_113 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000263, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77921c | 57 |
| expr_115 | ExprNode | (unique, 0x10000263, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x779220 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x779224 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x779228 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x779228 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000242, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x779228 | 62 |
| expr_125 | ExprNode | (unique, 0x10000242, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x779228 | 63 |
| expr_127 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x779228 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x77922c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77922c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77922c | 67 |
| expr_135 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77922c | 68 |
| expr_137 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x779230 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x779230 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x779230 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x779230 | 72 |
| expr_145 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x779234 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000273, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x779234 | 74 |
| expr_149 | ExprNode | (unique, 0x100000da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x779234 | 75 |
| expr_151 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x779234 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x779234 | 77 |
| expr_155 | ExprNode | (unique, 0x10000273, 8) (unique, 0xcb00, 8) | — | — |
| stmt_156 | StmtNode | load | 0x779238 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x779238 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x779238 | 80 |
| expr_161 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x779238 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x779238 | 82 |
| expr_165 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x779240 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x779244 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x779244 | 85 |
| expr_171 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x779244 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x779244 | 87 |
| expr_175 | ExprNode | (register, 0x5044, 4) (unique, 0x10000232, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x779244 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x779244 | 89 |
| expr_179 | ExprNode | (register, 0x5064, 4) (unique, 0x1000023a, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x779244 | 90 |
| expr_181 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000283, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x779244 | 91 |
| expr_183 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000028b, 8), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x779244 | 92 |
| expr_185 | ExprNode | (unique, 0x10000283, 8) (register, 0x5040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x779244 | 93 |
| expr_187 | ExprNode | (unique, 0x1000028b, 8) (register, 0x5060, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77924c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x77924c | 95 |
| expr_191 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x779250 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x779250 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x779258 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x77925c | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x779260 | 100 |
| expr_201 | ExprNode | None (ram, 0x7791bc, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x779274 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_204 | StmtNode | load | 0x779288 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x779288 | 103 |
| expr_207 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x779288 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x779288 | 105 |
| expr_211 | ExprNode | (unique, 0x10000182, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x779290 | 106 |
| expr_213 | ExprNode | None (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | return | 0x779290 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x779290 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x779290 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7791a0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x7791a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15, 4) | inferred |
| 2 | 0x7791a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7791a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7791bc, 1) |  | (ram, 0x7791bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7791b0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 5 | 0x7791b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c, 4) | inferred |
| 6 | 0x7791b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7791b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 8 | 0x7791b8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7791b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7791c8, 1) |  | (ram, 0x7791c8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7791bc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 11 | 0x7791c4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x7791c4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 13 | 0x7791d0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 14 | 0x7791d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31, 4) | inferred |
| 15 | 0x7791d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x7791d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 17 | 0x7791d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 18 | 0x7791d8 | if ((unique, 0x31500, 1)) goto (ram, 0x7791bc, 1) |  | (ram, 0x7791bc, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7791e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 20 | 0x7791e4 | if ((register, 0x108, 1)) goto (ram, 0x7791bc, 1) |  | (ram, 0x7791bc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7791e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7791e8 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7791e8 | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7791e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x5a, 8) | inferred |
| 25 | 0x7791ec | (unique, 0x24300, 1) = int_and((unique, 0x10000262, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000262, 1), (const, 0xf8, 1) | inferred |
| 26 | 0x7791ec | (unique, 0x10000262, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000262, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x7791f0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 28 | 0x7791f4 | if ((register, 0x108, 1)) goto (ram, 0x7791bc, 1) |  | (ram, 0x7791bc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x779200 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 30 | 0x779200 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 31 | 0x779204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x779204 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x779204 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x779204 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 35 | 0x779204 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 36 | 0x779208 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x779208 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x779208 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x779208 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 40 | 0x779208 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x779208 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8), (const, 0x18, 8) | inferred |
| 42 | 0x77920c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77920c | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77920c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77920c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b2, 8), (const, 0x8, 8) | inferred |
| 46 | 0x779210 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x779210 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 48 | 0x779210 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 49 | 0x779210 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x779210 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 51 | 0x779214 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x779218 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 53 | 0x77921c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x77921c | (unique, 0x3b500, 8) = phi((unique, 0x10000252, 8), (unique, 0x1000025a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000252, 8), (unique, 0x1000025a, 8) | inferred |
| 55 | 0x77921c | (unique, 0x10000252, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000252, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x77921c | (unique, 0x1000025a, 8) = copy((unique, 0x10000263, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000263, 8) | inferred |
| 57 | 0x77921c | (unique, 0x10000263, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000263, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x779220 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 59 | 0x779224 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 60 | 0x779228 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x779228 | (unique, 0x3b500, 8) = phi((unique, 0x10000242, 8), (unique, 0x1000024a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000242, 8), (unique, 0x1000024a, 8) | inferred |
| 62 | 0x779228 | (unique, 0x10000242, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000242, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x779228 | (unique, 0x1000024a, 8) = copy((unique, 0x1000026b, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000026b, 8) | inferred |
| 64 | 0x779228 | (unique, 0x1000026b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x77922c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 66 | 0x77922c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x77922c | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 68 | 0x77922c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 69 | 0x779230 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 70 | 0x779230 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x779230 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x779230 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x779234 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 74 | 0x779234 | (unique, 0x100000da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x779234 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 76 | 0x779234 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 77 | 0x779234 | (unique, 0x10000273, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000273, 8) | (unique, 0xcb00, 8) | inferred |
| 78 | 0x779238 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 79 | 0x779238 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x779238 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 81 | 0x779238 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | inferred |
| 82 | 0x779238 | (unique, 0x1000027b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000027b, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x779240 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x779244 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x779244 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 86 | 0x779244 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 87 | 0x779244 | (register, 0x5044, 4) = subpiece((unique, 0x10000232, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000232, 8), (const, 0x0, 4) | inferred |
| 88 | 0x779244 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 89 | 0x779244 | (register, 0x5064, 4) = subpiece((unique, 0x1000023a, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000023a, 8), (const, 0x0, 4) | inferred |
| 90 | 0x779244 | (unique, 0x10000232, 8) = int_right((unique, 0x10000283, 8), (const, 0x20, 4)) | (unique, 0x10000232, 8) | (unique, 0x10000283, 8), (const, 0x20, 4) | inferred |
| 91 | 0x779244 | (unique, 0x1000023a, 8) = int_right((unique, 0x1000028b, 8), (const, 0x20, 4)) | (unique, 0x1000023a, 8) | (unique, 0x1000028b, 8), (const, 0x20, 4) | inferred |
| 92 | 0x779244 | (unique, 0x10000283, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000283, 8) | (register, 0x5040, 8) | inferred |
| 93 | 0x779244 | (unique, 0x1000028b, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000028b, 8) | (register, 0x5060, 8) | inferred |
| 94 | 0x77924c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x77924c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 96 | 0x779250 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x779250 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x779258 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 99 | 0x77925c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 100 | 0x779260 | if ((register, 0x100, 1)) goto (ram, 0x7791bc, 1) |  | (ram, 0x7791bc, 1), (register, 0x100, 1) | inferred |
| 101 | 0x779274 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 102 | 0x779288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 103 | 0x779288 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 104 | 0x779288 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 105 | 0x779288 | (unique, 0x10000182, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 106 | 0x779290 | (ram, 0x320410, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 107 | 0x779290 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x779290 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 109 | 0x779290 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x779188\n0x7791a4"]
    BB1["Block 1\n0x7791a8\n0x7791b8"]
    BB2["Block 2\n0x7791c8\n0x7791d8"]
    BB3["Block 3\n0x7791dc\n0x7791e4"]
    BB4["Block 4\n0x7791e8\n0x7791f4"]
    BB5["Block 5\n0x7791f8\n0x77921c"]
    BB6["Block 6\n0x77921c\n0x77921c"]
    BB7["Block 7\n0x77921c\n0x779228"]
    BB8["Block 8\n0x779228\n0x779228"]
    BB9["Block 9\n0x779228\n0x779260"]
    BB10["Block 10\n0x779264\n0x779290"]
    BB11["Block 11\n0x7791bc\n0x7791c4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779188 | 0x7791a4 | 0 | 2 |
| 1 | 0x7791a8 | 0x7791b8 | 1 | 2 |
| 2 | 0x7791c8 | 0x7791d8 | 1 | 2 |
| 3 | 0x7791dc | 0x7791e4 | 1 | 2 |
| 4 | 0x7791e8 | 0x7791f4 | 1 | 2 |
| 5 | 0x7791f8 | 0x77921c | 1 | 2 |
| 6 | 0x77921c | 0x77921c | 1 | 1 |
| 7 | 0x77921c | 0x779228 | 2 | 2 |
| 8 | 0x779228 | 0x779228 | 1 | 1 |
| 9 | 0x779228 | 0x779260 | 2 | 2 |
| 10 | 0x779264 | 0x779290 | 1 | 0 |
| 11 | 0x7791bc | 0x7791c4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x779188\n0x7791a7"]
    BB1["Block 1\n0x7791a8\n0x7791bb"]
    BB2["Block 2\n0x7791bc\n0x7791c7"]
    BB3["Block 3\n0x7791c8\n0x7791db"]
    BB4["Block 4\n0x7791dc\n0x7791e7"]
    BB5["Block 5\n0x7791e8\n0x7791f7"]
    BB6["Block 6\n0x7791f8\n0x779263"]
    BB7["Block 7\n0x779264\n0x779293"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779188 | 0x7791a7 | 8 |
| 1 | 0x7791a8 | 0x7791bb | 5 |
| 2 | 0x7791bc | 0x7791c7 | 3 |
| 3 | 0x7791c8 | 0x7791db | 5 |
| 4 | 0x7791dc | 0x7791e7 | 3 |
| 5 | 0x7791e8 | 0x7791f7 | 4 |
| 6 | 0x7791f8 | 0x779263 | 27 |
| 7 | 0x779264 | 0x779293 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x320410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForCrimes["ScanForCrimes"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ScanForCrimes
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ScanForCrimes -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ScanForCrimes -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ScanForCrimes -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ScanForCrimes -->|"call"| FindPlayerVehicle_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    ScanForCrimes -->|"call"| SetWantedLevelNoDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CAutomobile` | `0x778274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7791a0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7791b0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7791d0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x779200` | No | Yes | FindPlayerVehicle |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x779290` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a00` | — | — | INDIRECTION | No | Yes |
| `0x902d68` | — | — | DATA | No | Yes |
| `0x7786ec` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::ScanForCrimes | CAutomobile | WRITE | Yes | Yes |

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
