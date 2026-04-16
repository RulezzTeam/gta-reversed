# Function: `ConvertDataToGameUnits`

> **Qualified Name:** `cHandlingDataMgr::ConvertDataToGameUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79343c` |
| **Signature** | `void ConvertDataToGameUnits(cHandlingDataMgr * this, tHandlingData * pHand)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x79343c` .. `0x793607` |

## Function Metadata

**Comment:**

handlingMgr.cpp:374
DWARF DIE: 113c316
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ConvertDataToGameUnits(cHandlingDataMgr * this, tHandlingData * pHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79343c
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void ConvertDataToGameUnits(cHandlingDataMgr * this, tHandlingData * pHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: InitGearRatios @ 0x32f580 | cTransmission
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: tVehicleType | tVehicleType
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: float | float
 */

/* handlingMgr.cpp:374
   DWARF DIE: 113c316
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ConvertDataToGameUnits(cHandlingDataMgr * this, tHandlingData *
   pHand) */

void __thiscall
cHandlingDataMgr::ConvertDataToGameUnits(cHandlingDataMgr *this,tHandlingData *pHand)

{
  tVehicleType tVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fDrag@[???]
                       Unresolved local var: float fThrust@[???]
                       Unresolved local var: uint16 nCount@[???] */
  fVar5 = pHand->fMass;
  fVar3 = (pHand->Transmission).m_fMaxVelocity * 0.00555556;
  fVar6 = pHand->fCollisionDamageMultiplier;
  fVar2 = (pHand->Transmission).m_fEngineAcceleration * 0.0004;
  pHand->fOneOverMass = 1.0 / fVar5;
  pHand->fBrakeDeceleration = pHand->fBrakeDeceleration * 0.0004;
  fVar4 = (float)NEON_ucvtf((uint)pHand->nPercentSubmerged);
  pHand->fBuoyancyConstant = (fVar5 * 0.008 * 100.0) / fVar4;
  (pHand->Transmission).m_fEngineAcceleration = fVar2;
  (pHand->Transmission).m_fMaxVelocity = fVar3;
  pHand->fCollisionDamageMultiplier = (fVar6 * 2000.0) / fVar5;
  fVar4 = fVar3;
  if (0.0 < fVar3) {
    fVar5 = pHand->fDragCoeff;
    do {
      fVar4 = fVar4 + -0.01;
      if (0.01 <= fVar5) {
        fVar6 = fVar4 * fVar4 * ((fVar5 * 0.5) / 1000.0);
      }
      else {
        fVar6 = -((1.0 / (fVar4 * fVar5 * fVar4 + 1.0)) * fVar4) - -fVar4;
      }
    } while ((fVar2 * 0.16666667 < fVar6) && (0.0 < fVar4));
  }
  tVar1 = pHand->nVehicleID;
  if (tVar1 == VT_RCBANDIT) {
    (pHand->Transmission).m_fMaxFlatVelocity = fVar3;
    fVar3 = -fVar3;
  }
  else if ((pHand->hFlags & 0x1000000) == 0) {
    (pHand->Transmission).m_fMaxVelocity = fVar4 * 1.2;
    (pHand->Transmission).m_fMaxFlatVelocity = fVar4;
    if (tVar1 - VT_BIKE < 0xd) {
      fVar3 = -0.05;
    }
    else {
      fVar3 = (float)NEON_fminnm(fVar4 * -0.3,0xbe4ccccd);
    }
  }
  else {
    (pHand->Transmission).m_fMaxFlatVelocity = fVar3 / 1.2;
    fVar3 = (float)NEON_fminnm((fVar3 / 1.2) * -0.25,0xbe4ccccd);
  }
  (pHand->Transmission).m_fMaxReverseVelocity = fVar3;
  fVar4 = 0.25;
  if ((pHand->Transmission).m_nDriveType != '4') {
    fVar4 = 0.5;
  }
  (pHand->Transmission).m_fEngineAcceleration = fVar2 * fVar4;
  cTransmission::InitGearRatios(&pHand->Transmission);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793440` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x793440` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x793440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79344c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x79344c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79344c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x793450` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x793450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x793454` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x793454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x793464` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3bb60b6a, 4)` | Floating-point multiplication |
| 11 | `0x793468` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x793468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x793474` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x39d1b717, 4)` | Floating-point multiplication |
| 14 | `0x793478` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x39d1b717, 4)` | Floating-point multiplication |
| 15 | `0x79347c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 16 | `0x793484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 17 | `0x793484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79348c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 19 | `0x793494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 20 | `0x793494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x793498` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x793498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79349c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 24 | `0x7934a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 25 | `0x7934a4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point division |
| 26 | `0x7934a8` | **CALLOTHER** | `(unique, 0x100001f6, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x7934a8` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7934a8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| 29 | `0x7934ac` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 30 | `0x7934b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7934b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 32 | `0x7934b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7934c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x7934c0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7934c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7934c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x7934c4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7934c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7934c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 40 | `0x7934c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7934cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 42 | `0x7934cc` | **CBRANCH** | `` | `(ram, 0x79355c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7934cc` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 44 | `0x7934dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x7934dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7934f4` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(register, 0x5000, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| 47 | `0x793500` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 48 | `0x793508` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 49 | `0x793510` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100001ee, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x793514` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x5060, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 51 | `0x793518` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 52 | `0x793520` | **CBRANCH** | `` | `(ram, 0x79354c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x793524` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| 54 | `0x793528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000064, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 55 | `0x793528` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 56 | `0x79352c` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point division |
| 57 | `0x793530` | **FLOAT_NEG** | `(register, 0x5240, 4)` | `(unique, 0x10000064, 4)` | Floating-point negation (unary minus) |
| 58 | `0x793534` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5220, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| 59 | `0x793534` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 60 | `0x793534` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199500, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 61 | `0x793544` | **CBRANCH** | `` | `(ram, 0x793510, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 62 | `0x793544` | **FLOAT_LESS** | `(unique, 0x10000051, 1)` | `(const, 0x0, 4), (unique, 0x10000064, 4)` | Floating-point less-than |
| 63 | `0x79354c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| 64 | `0x793550` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 65 | `0x793558` | **FLOAT_LESS** | `(unique, 0x10000078, 1)` | `(unique, 0x10000058, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 66 | `0x793558` | **CBRANCH** | `` | `(ram, 0x793540, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| 67 | `0x793558` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x79355c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 69 | `0x79355c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100001ee, 4), (unique, 0x10000064, 4), (unique, 0x10000064...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x79355c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x793560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 72 | `0x793564` | **CBRANCH** | `` | `(ram, 0x793574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x793568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 74 | `0x793568` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x793568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79356c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 77 | `0x793570` | **BRANCH** | `` | `(ram, 0x7935e4, 1)` | Unconditional jump to target address |
| 78 | `0x793574` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 79 | `0x793574` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x793578` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x793578` | **CBRANCH** | `` | `(ram, 0x7935a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x793578` | **INT_AND** | `(unique, 0x1000004c, 1)` | `(unique, 0x100001ea, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 83 | `0x793584` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa2, 4)` | Integer subtraction |
| 84 | `0x793588` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xd, 4)` | Unsigned integer less-than (<) |
| 85 | `0x79358c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 86 | `0x793590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 87 | `0x793590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 88 | `0x793590` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x793590` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x793590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000131, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x793590` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000141, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x793594` | **CBRANCH** | `` | `(ram, 0x7935cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x79359c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 94 | `0x7935a0` | **BRANCH** | `` | `(ram, 0x7935e4, 1)` | Unconditional jump to target address |
| 95 | `0x7935b8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f99999a, 4)` | Floating-point division |
| 96 | `0x7935bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 97 | `0x7935bc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7935bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7935c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 100 | `0x7935c4` | **CALLOTHER** | `(unique, 0x100001fa, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x7935c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| 102 | `0x7935c8` | **BRANCH** | `` | `(ram, 0x7935e4, 1)` | Unconditional jump to target address |
| 103 | `0x7935dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 104 | `0x7935e0` | **CALLOTHER** | `(unique, 0x100001fe, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x7935e0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| 106 | `0x7935e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x7935e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7935e4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7935e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7935e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 111 | `0x7935e8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7935e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7935f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x34, 1)` | Integer inequality comparison (!=) |
| 114 | `0x7935f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7935f8` | **CBRANCH** | `` | `(ram, 0x7935fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7935f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 117 | `0x7935fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x7935fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x793600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 120 | `0x793600` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x793600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x793604` | **CALL** | `` | `(ram, 0x32f580, 8), (unique, 0x23700, 8)` | Direct function call |
| 123 | `0x793604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHand | (register, 0x4008, 8) | ? | — | 966 | 999 | 33 |
| tVar1 | (unique, 0x48f00, 4) | ? | — | 308 | 391 | 83 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar3 | (register, 0x5020, 4) | ? | — | 334 | 631 | 297 |
| fVar3 | (register, 0x5020, 4) | ? | — | 324 | 631 | 307 |
| fVar3 | (register, 0x5020, 4) | ? | — | 415 | 631 | 216 |
| fVar3 | (register, 0x5020, 4) | ? | — | 631 | 1017 | 386 |
| fVar3 | (register, 0x5020, 4) | ? | — | 631 | 1016 | 385 |
| fVar3 | (register, 0x5020, 4) | ? | — | 45 | 1013 | 968 |
| fVar2 | (register, 0x5000, 4) | ? | — | 62 | 947 | 885 |
| fVar5 | (register, 0x5080, 4) | ? | — | 27 | 115 | 88 |
| fVar5 | (register, 0x5080, 4) | ? | — | 168 | 899 | 731 |
| fVar4 | (unique, 0x10000064, 4) | ? | — | 250 | 950 | 700 |
| fVar4 | (unique, 0x100001ee, 4) | ? | — | 891 | 1013 | 122 |
| fVar4 | (register, 0x5020, 4) | ? | — | 367 | 632 | 265 |
| fVar4 | (register, 0x5020, 4) | ? | — | 356 | 632 | 276 |
| fVar4 | (register, 0x5020, 4) | ? | — | 362 | 632 | 270 |
| fVar4 | (register, 0x5060, 4) | ? | — | 893 | 950 | 57 |
| fVar4 | (register, 0x5060, 4) | ? | — | 403 | 891 | 488 |
| fVar4 | (register, 0x5060, 4) | ? | — | 121 | 1015 | 894 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 51 | 86 | 35 |
| fVar6 | (register, 0x5220, 4) | ? | — | 498 | 965 | 467 |
| fVar6 | (register, 0x5220, 4) | ? | — | 479 | 965 | 486 |
| fVar6 | (register, 0x5220, 4) | ? | — | 269 | 965 | 696 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHand | tHandlingData * | 1 |
| this | cHandlingDataMgr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x7935e4 | STORE@0x7935e8 |
| fVar4 | (register, 0x5020, 4) | 0x7935fc | FLOAT_MULT@0x7935fc |
| fVar4 | (register, 0x5060, 4) | 0x793510 | FLOAT_ADD@0x793514 |
| fVar4 | (register, 0x5060, 4) | 0x79355c | FLOAT_MULT@0x79358c, STORE@0x793590, FLOAT_MULT@0x7935dc |
| fVar6 | (register, 0x5220, 4) | 0x793558 | FLOAT_LESS@0x793558 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 91

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79343c | — |
| block_1 | BlockNode | B1 | 0x7934d0 | — |
| block_2 | BlockNode | B2 | 0x793510 | — |
| block_3 | BlockNode | B3 | 0x79354c | — |
| block_4 | BlockNode | B4 | 0x793524 | — |
| block_5 | BlockNode | B5 | 0x793558 | — |
| block_6 | BlockNode | B6 | 0x793540 | — |
| block_7 | BlockNode | B7 | 0x79355c | — |
| block_8 | BlockNode | B8 | 0x793574 | — |
| block_9 | BlockNode | B9 | 0x7935a4 | — |
| block_10 | BlockNode | B10 | 0x79357c | — |
| block_11 | BlockNode | B11 | 0x7935cc | — |
| block_12 | BlockNode | B12 | 0x793598 | — |
| block_13 | BlockNode | B13 | 0x793568 | — |
| block_14 | BlockNode | B14 | 0x7935e4 | — |
| block_15 | BlockNode | B15 | 0x7935f8 | — |
| block_16 | BlockNode | B16 | 0x7935fc | — |
| stmt_0 | StmtNode | load | 0x793440 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x793440 | 1 |
| expr_3 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x793440 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | load | 0x79344c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79344c | 4 |
| expr_9 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79344c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | load | 0x793450 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x793450 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_16 | StmtNode | load | 0x793454 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x793454 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x793464 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3bb60b6a, 4) | — | — |
| stmt_22 | StmtNode | load | 0x793468 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x793468 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x793474 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x39d1b717, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x793478 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x39d1b717, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79347c | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | store | 0x793484 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x793484 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79348c | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x793494 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x793494 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_42 | StmtNode | load | 0x793498 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x793498 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79349c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7934a0 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7934a4 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7934a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f6, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7934a8 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7934a8 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (unique, 0x100001f6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7934ac | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7934b0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7934b8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7934b8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7934c0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7934c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7934c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7934c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7934c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7934c4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7934c8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7934c8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7934cc | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7934cc | 42 |
| expr_85 | ExprNode | None (ram, 0x79355c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7934cc | 43 |
| expr_87 | ExprNode | (unique, 0x100001ee, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | load | 0x7934dc | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7934dc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7934f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000058, 4) (register, 0x5000, 4), (const, 0x3e2aaaab, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x793500 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x793508 | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (const, 0x447a0000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x793510 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (unique, 0x100001ee, 4), (unique, 0x10000064, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x793514 | 50 |
| expr_101 | ExprNode | (unique, 0x10000064, 4) (register, 0x5060, 4), (const, 0xbc23d70a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x793518 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (const, 0x3c23d70a, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x793520 | 52 |
| expr_105 | ExprNode | None (ram, 0x79354c, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x793524 | 53 |
| expr_107 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (unique, 0x10000064, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x793528 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000064, 4), (register, 0x5220, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x793528 | 55 |
| expr_111 | ExprNode | (register, 0x5220, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79352c | 56 |
| expr_113 | ExprNode | (register, 0x5220, 4) (const, 0x3f800000, 4), (register, 0x5220, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x793530 | 57 |
| expr_115 | ExprNode | (register, 0x5240, 4) (unique, 0x10000064, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x793534 | 58 |
| expr_117 | ExprNode | (unique, 0x199400, 4) (register, 0x5220, 4), (unique, 0x10000064, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x793534 | 59 |
| expr_119 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x793534 | 60 |
| expr_121 | ExprNode | (register, 0x5220, 4) (unique, 0x199500, 4), (register, 0x5240, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x793544 | 61 |
| expr_123 | ExprNode | None (ram, 0x793510, 1), (unique, 0x10000051, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x793544 | 62 |
| expr_125 | ExprNode | (unique, 0x10000051, 1) (const, 0x0, 4), (unique, 0x10000064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79354c | 63 |
| expr_127 | ExprNode | (register, 0x5220, 4) (unique, 0x10000064, 4), (unique, 0x10000064, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x793550 | 64 |
| expr_129 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x793558 | 65 |
| expr_131 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000058, 4), (register, 0x5220, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x793558 | 66 |
| expr_133 | ExprNode | None (ram, 0x793540, 1), (unique, 0x10000078, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x793558 | 67 |
| expr_135 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_136 | StmtNode | load | 0x79355c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79355c | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (unique, 0x100001ee, 4), (unique, 0x10000064, 4), (uniq... | — | — |
| stmt_140 | StmtNode | assignment | 0x79355c | 70 |
| expr_141 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x793560 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x26, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x793564 | 72 |
| expr_145 | ExprNode | None (ram, 0x793574, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | store | 0x793568 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x793568 | 74 |
| expr_149 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x793568 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x5c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79356c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x793570 | 77 |
| expr_155 | ExprNode | None (ram, 0x7935e4, 1) | — | — |
| stmt_156 | StmtNode | load | 0x793574 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ea, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x793574 | 79 |
| expr_159 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0xd0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x793578 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 1), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x793578 | 81 |
| expr_163 | ExprNode | None (ram, 0x7935a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x793578 | 82 |
| expr_165 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x100001ea, 4), (const, 0x1000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x793584 | 83 |
| expr_167 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x793588 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79358c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_172 | StmtNode | store | 0x793590 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | store | 0x793590 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x793590 | 88 |
| expr_177 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x793590 | 89 |
| expr_179 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x793590 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000131, 8), (const, 0x58, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x793590 | 91 |
| expr_183 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000141, 8), (const, 0x5c, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x793594 | 92 |
| expr_185 | ExprNode | None (ram, 0x7935cc, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x79359c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0xbd4ccccd, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7935a0 | 94 |
| expr_189 | ExprNode | None (ram, 0x7935e4, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7935b8 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_192 | StmtNode | store | 0x7935bc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7935bc | 97 |
| expr_195 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7935bc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x5c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7935c0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbe800000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7935c4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001fa, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbe... | — | — |
| stmt_202 | StmtNode | assignment | 0x7935c4 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (unique, 0x100001fa, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7935c8 | 102 |
| expr_205 | ExprNode | None (ram, 0x7935e4, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7935dc | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7935e0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001fe, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbe... | — | — |
| stmt_210 | StmtNode | assignment | 0x7935e0 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (unique, 0x100001fe, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7935e4 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7935e4 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x7935e4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7935e4 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8), (const, 0x48, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7935e8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7935e8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000171, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7935e8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7935f4 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x34, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7935f8 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x3e800000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7935f8 | 115 |
| expr_231 | ExprNode | None (ram, 0x7935fc, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7935f8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7935fc | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7935fc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | store | 0x793600 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x793600 | 120 |
| expr_241 | ExprNode | (unique, 0x10000181, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x793600 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x50, 8) | — | — |
| stmt_244 | StmtNode | call | 0x793604 | 122 |
| expr_245 | ExprNode | None (ram, 0x32f580, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | return | 0x793604 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x793440 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x793440 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x793440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x58, 8) | inferred |
| 3 | 0x79344c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x79344c | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x79344c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x50, 8) | inferred |
| 6 | 0x793450 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x793450 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 8 | 0x793454 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x793454 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 10 | 0x793464 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3bb60b6a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3bb60b6a, 4) | inferred |
| 11 | 0x793468 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x793468 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 13 | 0x793474 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x39d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x39d1b717, 4) | inferred |
| 14 | 0x793478 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x39d1b717, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x39d1b717, 4) | inferred |
| 15 | 0x79347c | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 16 | 0x793484 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 17 | 0x793484 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 18 | 0x79348c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x44fa0000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x44fa0000, 4) | inferred |
| 19 | 0x793494 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 20 | 0x793494 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 21 | 0x793498 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x793498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 23 | 0x79349c | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3c03126f, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x3c03126f, 4) | inferred |
| 24 | 0x7934a0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x42c80000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42c80000, 4) | inferred |
| 25 | 0x7934a4 | (register, 0x5080, 4) = float_div((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x7934a8 | (unique, 0x100001f6, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100001f6, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x7934a8 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 28 | 0x7934a8 | (register, 0x5060, 4) = cast((unique, 0x100001f6, 4)) | (register, 0x5060, 4) | (unique, 0x100001f6, 4) | inferred |
| 29 | 0x7934ac | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x7934b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x7934b8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 32 | 0x7934b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 33 | 0x7934c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x7934c0 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x7934c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x50, 8) | inferred |
| 36 | 0x7934c4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 37 | 0x7934c4 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x7934c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x58, 8) | inferred |
| 39 | 0x7934c8 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 40 | 0x7934c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 41 | 0x7934cc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x7934cc | if ((unique, 0x2b00, 1)) goto (ram, 0x79355c, 1) |  | (ram, 0x79355c, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x7934cc | (unique, 0x100001ee, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001ee, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x7934dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x7934dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 46 | 0x7934f4 | (unique, 0x10000058, 4) = float_mult((register, 0x5000, 4), (const, 0x3e2aaaab, 4)) | (unique, 0x10000058, 4) | (register, 0x5000, 4), (const, 0x3e2aaaab, 4) | inferred |
| 47 | 0x793500 | (register, 0x5220, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 48 | 0x793508 | (register, 0x5200, 4) = float_div((register, 0x5220, 4), (const, 0x447a0000, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (const, 0x447a0000, 4) | inferred |
| 49 | 0x793510 | (register, 0x5060, 4) = phi((unique, 0x100001ee, 4), (unique, 0x10000064, 4)) | (register, 0x5060, 4) | (unique, 0x100001ee, 4), (unique, 0x10000064, 4) | inferred |
| 50 | 0x793514 | (unique, 0x10000064, 4) = float_add((register, 0x5060, 4), (const, 0xbc23d70a, 4)) | (unique, 0x10000064, 4) | (register, 0x5060, 4), (const, 0xbc23d70a, 4) | inferred |
| 51 | 0x793518 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x793520 | if ((register, 0x100, 1)) goto (ram, 0x79354c, 1) |  | (ram, 0x79354c, 1), (register, 0x100, 1) | inferred |
| 53 | 0x793524 | (register, 0x5220, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000064, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (unique, 0x10000064, 4) | inferred |
| 54 | 0x793528 | (unique, 0x176400, 4) = float_mult((unique, 0x10000064, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (unique, 0x10000064, 4), (register, 0x5220, 4) | inferred |
| 55 | 0x793528 | (register, 0x5220, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5220, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 56 | 0x79352c | (register, 0x5220, 4) = float_div((const, 0x3f800000, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x5220, 4) | inferred |
| 57 | 0x793530 | (register, 0x5240, 4) = float_neg((unique, 0x10000064, 4)) | (register, 0x5240, 4) | (unique, 0x10000064, 4) | inferred |
| 58 | 0x793534 | (unique, 0x199400, 4) = float_mult((register, 0x5220, 4), (unique, 0x10000064, 4)) | (unique, 0x199400, 4) | (register, 0x5220, 4), (unique, 0x10000064, 4) | inferred |
| 59 | 0x793534 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 60 | 0x793534 | (register, 0x5220, 4) = float_sub((unique, 0x199500, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (unique, 0x199500, 4), (register, 0x5240, 4) | inferred |
| 61 | 0x793544 | if ((unique, 0x10000051, 1)) goto (ram, 0x793510, 1) |  | (ram, 0x793510, 1), (unique, 0x10000051, 1) | inferred |
| 62 | 0x793544 | (unique, 0x10000051, 1) = float_less((const, 0x0, 4), (unique, 0x10000064, 4)) | (unique, 0x10000051, 1) | (const, 0x0, 4), (unique, 0x10000064, 4) | inferred |
| 63 | 0x79354c | (register, 0x5220, 4) = float_mult((unique, 0x10000064, 4), (unique, 0x10000064, 4)) | (register, 0x5220, 4) | (unique, 0x10000064, 4), (unique, 0x10000064, 4) | inferred |
| 64 | 0x793550 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 65 | 0x793558 | (unique, 0x10000078, 1) = float_less((unique, 0x10000058, 4), (register, 0x5220, 4)) | (unique, 0x10000078, 1) | (unique, 0x10000058, 4), (register, 0x5220, 4) | inferred |
| 66 | 0x793558 | if ((unique, 0x10000078, 1)) goto (ram, 0x793540, 1) |  | (ram, 0x793540, 1), (unique, 0x10000078, 1) | inferred |
| 67 | 0x793558 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 68 | 0x79355c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 69 | 0x79355c | (register, 0x5060, 4) = phi((unique, 0x100001ee, 4), (unique, 0x10000064, 4), (unique, 0x10000064, 4)) | (register, 0x5060, 4) | (unique, 0x100001ee, 4), (unique, 0x10000064, 4), (unique, 0x100000... | inferred |
| 70 | 0x79355c | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x793560 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x26, 4) | inferred |
| 72 | 0x793564 | if ((register, 0x108, 1)) goto (ram, 0x793574, 1) |  | (ram, 0x793574, 1), (register, 0x108, 1) | inferred |
| 73 | 0x793568 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 74 | 0x793568 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 75 | 0x793568 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x5c, 8) | inferred |
| 76 | 0x79356c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x793570 | branch((ram, 0x7935e4, 1)) |  | (ram, 0x7935e4, 1) | inferred |
| 78 | 0x793574 | (unique, 0x100001ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ea, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 79 | 0x793574 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0xd0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0xd0, 8) | inferred |
| 80 | 0x793578 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004c, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 1), (const, 0x0, 4) | inferred |
| 81 | 0x793578 | if ((unique, 0x30c00, 1)) goto (ram, 0x7935a4, 1) |  | (ram, 0x7935a4, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x793578 | (unique, 0x1000004c, 1) = int_and((unique, 0x100001ea, 4), (const, 0x1000000, 4)) | (unique, 0x1000004c, 1) | (unique, 0x100001ea, 4), (const, 0x1000000, 4) | inferred |
| 83 | 0x793584 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa2, 4) | exact |
| 84 | 0x793588 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xd, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xd, 4) | inferred |
| 85 | 0x79358c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f99999a, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f99999a, 4) | inferred |
| 86 | 0x793590 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 87 | 0x793590 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 88 | 0x793590 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x793590 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 90 | 0x793590 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x10000131, 8), (const, 0x58, 8) | inferred |
| 91 | 0x793590 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x5c, 8)) | (unique, 0x282500, 8) | (unique, 0x10000141, 8), (const, 0x5c, 8) | inferred |
| 92 | 0x793594 | if ((register, 0x105, 1)) goto (ram, 0x7935cc, 1) |  | (ram, 0x7935cc, 1), (register, 0x105, 1) | inferred |
| 93 | 0x79359c | (register, 0x5020, 4) = copy((const, 0xbd4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 94 | 0x7935a0 | branch((ram, 0x7935e4, 1)) |  | (ram, 0x7935e4, 1) | inferred |
| 95 | 0x7935b8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3f99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f99999a, 4) | inferred |
| 96 | 0x7935bc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 97 | 0x7935bc | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 98 | 0x7935bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x5c, 8) | inferred |
| 99 | 0x7935c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbe800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe800000, 4) | inferred |
| 100 | 0x7935c4 | (unique, 0x100001fa, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (unique, 0x100001fa, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 101 | 0x7935c4 | (register, 0x5020, 4) = cast((unique, 0x100001fa, 4)) | (register, 0x5020, 4) | (unique, 0x100001fa, 4) | inferred |
| 102 | 0x7935c8 | branch((ram, 0x7935e4, 1)) |  | (ram, 0x7935e4, 1) | inferred |
| 103 | 0x7935dc | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0xbe99999a, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xbe99999a, 4) | inferred |
| 104 | 0x7935e0 | (unique, 0x100001fe, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (unique, 0x100001fe, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 105 | 0x7935e0 | (register, 0x5020, 4) = cast((unique, 0x100001fe, 4)) | (register, 0x5020, 4) | (unique, 0x100001fe, 4) | inferred |
| 106 | 0x7935e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x7935e4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 108 | 0x7935e4 | (unique, 0x10000161, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 109 | 0x7935e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8), (const, 0x48, 8) | inferred |
| 110 | 0x7935e8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 111 | 0x7935e8 | (unique, 0x10000171, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000171, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x7935e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8), (const, 0x60, 8) | inferred |
| 113 | 0x7935f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x34, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x34, 1) | inferred |
| 114 | 0x7935f8 | (register, 0x5020, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5020, 4) | (const, 0x3e800000, 4) | inferred |
| 115 | 0x7935f8 | if ((register, 0x108, 1)) goto (ram, 0x7935fc, 1) |  | (ram, 0x7935fc, 1), (register, 0x108, 1) | inferred |
| 116 | 0x7935f8 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 117 | 0x7935fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x7935fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x793600 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 120 | 0x793600 | (unique, 0x10000181, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000181, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x793600 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x50, 8) | inferred |
| 122 | 0x793604 | (ram, 0x32f580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f580, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x793604 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x79343c\n0x7934cc"]
    BB1["Block 1\n0x7934d0\n0x79350c"]
    BB2["Block 2\n0x793510\n0x793520"]
    BB3["Block 3\n0x79354c\n0x793554"]
    BB4["Block 4\n0x793524\n0x793538"]
    BB5["Block 5\n0x793558\n0x793558"]
    BB6["Block 6\n0x793540\n0x793544"]
    BB7["Block 7\n0x79355c\n0x793564"]
    BB8["Block 8\n0x793574\n0x793578"]
    BB9["Block 9\n0x7935a4\n0x7935c8"]
    BB10["Block 10\n0x79357c\n0x793594"]
    BB11["Block 11\n0x7935cc\n0x7935e0"]
    BB12["Block 12\n0x793598\n0x7935a0"]
    BB13["Block 13\n0x793568\n0x793570"]
    BB14["Block 14\n0x7935e4\n0x7935f8"]
    BB15["Block 15\n0x7935f8\n0x7935f8"]
    BB16["Block 16\n0x7935fc\n0x793604"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79343c | 0x7934cc | 0 | 2 |
| 1 | 0x7934d0 | 0x79350c | 1 | 1 |
| 2 | 0x793510 | 0x793520 | 2 | 2 |
| 3 | 0x79354c | 0x793554 | 1 | 1 |
| 4 | 0x793524 | 0x793538 | 1 | 1 |
| 5 | 0x793558 | 0x793558 | 2 | 2 |
| 6 | 0x793540 | 0x793544 | 1 | 2 |
| 7 | 0x79355c | 0x793564 | 3 | 2 |
| 8 | 0x793574 | 0x793578 | 1 | 2 |
| 9 | 0x7935a4 | 0x7935c8 | 1 | 1 |
| 10 | 0x79357c | 0x793594 | 1 | 2 |
| 11 | 0x7935cc | 0x7935e0 | 1 | 1 |
| 12 | 0x793598 | 0x7935a0 | 1 | 1 |
| 13 | 0x793568 | 0x793570 | 1 | 1 |
| 14 | 0x7935e4 | 0x7935f8 | 4 | 2 |
| 15 | 0x7935f8 | 0x7935f8 | 1 | 1 |
| 16 | 0x7935fc | 0x793604 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x79343c\n0x7934cf"]
    BB1["Block 1\n0x7934d0\n0x79350f"]
    BB2["Block 2\n0x793510\n0x793523"]
    BB3["Block 3\n0x793524\n0x79353f"]
    BB4["Block 4\n0x793540\n0x793547"]
    BB5["Block 5\n0x793548\n0x79354b"]
    BB6["Block 6\n0x79354c\n0x79355b"]
    BB7["Block 7\n0x79355c\n0x793567"]
    BB8["Block 8\n0x793568\n0x793573"]
    BB9["Block 9\n0x793574\n0x79357b"]
    BB10["Block 10\n0x79357c\n0x793597"]
    BB11["Block 11\n0x793598\n0x7935a3"]
    BB12["Block 12\n0x7935a4\n0x7935cb"]
    BB13["Block 13\n0x7935cc\n0x7935e3"]
    BB14["Block 14\n0x7935e4\n0x793607"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79343c | 0x7934cf | 37 |
| 1 | 0x7934d0 | 0x79350f | 16 |
| 2 | 0x793510 | 0x793523 | 5 |
| 3 | 0x793524 | 0x79353f | 7 |
| 4 | 0x793540 | 0x793547 | 2 |
| 5 | 0x793548 | 0x79354b | 1 |
| 6 | 0x79354c | 0x79355b | 4 |
| 7 | 0x79355c | 0x793567 | 3 |
| 8 | 0x793568 | 0x793573 | 3 |
| 9 | 0x793574 | 0x79357b | 2 |
| 10 | 0x79357c | 0x793597 | 7 |
| 11 | 0x793598 | 0x7935a3 | 3 |
| 12 | 0x7935a4 | 0x7935cb | 10 |
| 13 | 0x7935cc | 0x7935e3 | 6 |
| 14 | 0x7935e4 | 0x793607 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 7 | 13 |
| 7 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHand | tHandlingData * |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f580, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertDataToGameUnits["ConvertDataToGameUnits"]
    ConvertDataToGameUnits_caller["ConvertDataToGameUnits"]
    ConvertDataToGameUnits_caller --> ConvertDataToGameUnits
    None_callee[""]
    ConvertDataToGameUnits -->|"call"| None_callee
    None_callee[""]
    ConvertDataToGameUnits -->|"call"| None_callee
    None_callee[""]
    ConvertDataToGameUnits -->|"call"| None_callee
    InitGearRatios_callee["InitGearRatios"]
    ConvertDataToGameUnits -->|"call"| InitGearRatios_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertDataToGameUnits` | `cHandlingDataMgr` | `0x322140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7934a8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7935c4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7935e0` | No | No |  |
| `InitGearRatios` | `cTransmission` | `0x32f580` | `0x793604` | No | Yes | InitGearRatios |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942150` | — | — | DATA | No | Yes |
| `0x32214c` | cHandlingDataMgr::ConvertDataToGameUnits | cHandlingDataMgr | COMPUTED_CALL | Yes | Yes |
| `0x885260` | — | — | INDIRECTION | No | Yes |
| `0x905068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | cHandlingDataMgr::ConvertDataToGameUnits | cHandlingDataMgr | DATA | Yes | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

