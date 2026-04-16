# Function: `SteerAIBoatWithPhysicsHeadingForTarget`

> **Qualified Name:** `CCarCtrl::SteerAIBoatWithPhysicsHeadingForTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9bc4` |
| **Signature** | `void SteerAIBoatWithPhysicsHeadingForTarget(CVehicle * pBoat, float TargetX, float TargetY, float * pSteerAngle, float * pGas, float * pBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x4b9bc4` .. `0x4b9d47` |

## Function Metadata

**Comment:**

carctrl.cpp:9884
DWARF DIE: 4fdc0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b9bc4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIBoatWithPhysicsHeadingForTarget(CVehicle * pBoat, float TargetX, float TargetY, float * pSteerAngle, float * pGas, float * pBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9884
   DWARF DIE: 4fdc0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIBoatWithPhysicsHeadingForTarget
               (CVehicle *pBoat,float TargetX,float TargetY,float *pSteerAngle,float *pGas,
               float *pBrake)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float BoatDirY@[???]
                       Unresolved local var: float BoatDirX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float BoatOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float Ratio@[???]
                       Unresolved local var: CVector SpeedVector@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar2 = (pBoat->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar3 = pCVar2->xy;
  fVar6 = pCVar2->yy;
  fVar5 = SQRT(fVar6 * fVar6 + fVar3 * fVar3);
  if (fVar5 == 0.0) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = fVar3 / fVar5;
    fVar6 = fVar6 / fVar5;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(pBoat->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  fVar5 = CGeneral::GetATanOfXY
                    (TargetX - (pCVar1->m_translate).super_RwV3d.x,
                     TargetY - (pCVar1->m_translate).super_RwV3d.y);
  fVar3 = CGeneral::GetATanOfXY(fVar3,fVar6);
  for (fVar5 = fVar5 - fVar3; fVar5 < -3.1415927; fVar5 = fVar5 + 6.2831855) {
  }
  for (; 3.1415927 < fVar5; fVar5 = fVar5 + -6.2831855) {
  }
  fVar3 = (pBoat->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar6 = (pBoat->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  if (fVar5 <= -0.5) {
    fVar5 = -0.5;
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar4 = (float)NEON_ucvtf((uint)(pBoat->AutoPilot).CruiseSpeed);
  fVar6 = fVar4 + SQRT(fVar6 * fVar6 + fVar3 * fVar3 + 0.0) * -60.0;
  fVar3 = (float)NEON_fminnm(fVar5,0x3f000000);
  if (fVar6 <= 0.0) {
    fVar5 = *(float *)(&DAT_0083f1d0 + (ulong)(fVar6 < -5.0) * 4);
    fVar3 = -fVar3;
  }
  else {
    if (0.25 < fVar6 / fVar4) {
      *pGas = 1.0;
      goto LAB_004b9d28;
    }
    fVar5 = (0.25 - fVar6 / fVar4) * -4.0 + 1.0;
  }
  *pGas = fVar5;
LAB_004b9d28:
  *pBrake = 0.0;
  *pSteerAngle = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4b9be0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b9be0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b9be0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b9be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b9bf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x4b9bf0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x4b9bf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b9bf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b9bf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 10 | `0x4b9bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x4b9bf8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x4b9bfc` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 13 | `0x4b9c00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 14 | `0x4b9c04` | **CBRANCH** | `` | `(ram, 0x4b9c14, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4b9c08` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 16 | `0x4b9c0c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point division |
| 17 | `0x4b9c10` | **BRANCH** | `` | `(ram, 0x4b9c18, 1)` | Unconditional jump to target address |
| 18 | `0x4b9c14` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 19 | `0x4b9c18` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4b9c18` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4b9c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b9c1c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b9c1c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b9c1c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b9c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b9c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4b9c24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4b9c24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b2, 8), (unique, 0x100001ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4b9c24` | **COPY** | `(unique, 0x100001b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x4b9c24` | **COPY** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001ca, 8)` | Direct copy/assignment of a value |
| 31 | `0x4b9c24` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x4b9c28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 33 | `0x4b9c28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x4b9c28` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b9c28` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b9c28` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b9c28` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b9c28` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b9c28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b9c2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 41 | `0x4b9c30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 42 | `0x4b9c34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 43 | `0x4b9c44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 44 | `0x4b9c50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4b9c54` | **FLOAT_LESS** | `(unique, 0x100000f0, 1)` | `(unique, 0x100000ec, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 46 | `0x4b9c58` | **CBRANCH** | `` | `(ram, 0x4b9c70, 1), (unique, 0x100000f0, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4b9c58` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4b9c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000ec, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 49 | `0x4b9c7c` | **FLOAT_LESS** | `(unique, 0x100000f1, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100000f6, 4)` | Floating-point less-than |
| 50 | `0x4b9c7c` | **CBRANCH** | `` | `(ram, 0x4b9c94, 1), (unique, 0x100000f1, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4b9c7c` | **MULTIEQUAL** | `(unique, 0x100000f6, 4)` | `(register, 0x5000, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4b9c88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000f6, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 53 | `0x4b9c94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 54 | `0x4b9c94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x4b9c94` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b9c94` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b9c94` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b9c94` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b9c94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b9c94` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b9c94` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b9c94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b9c98` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 64 | `0x4b9c9c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100000f6, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 65 | `0x4b9c9c` | **CBRANCH** | `` | `(ram, 0x4b9ca0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b9c9c` | **COPY** | `(unique, 0x100001c2, 4)` | `(unique, 0x100000f6, 4)` | Direct copy/assignment of a value |
| 67 | `0x4b9c9c` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 68 | `0x4b9ca0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x4b9ca0` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4b9ca0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b9ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b9ca8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 73 | `0x4b9cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x4b9cac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x4b9cb8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 76 | `0x4b9cbc` | **CALLOTHER** | `(unique, 0x100001d2, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x4b9cbc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x4b9cbc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 79 | `0x4b9cc0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 80 | `0x4b9cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc2700000, 4)` | Floating-point multiplication |
| 81 | `0x4b9cc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x4b9cd0` | **CALLOTHER** | `(unique, 0x100001d6, 4)` | `(const, 0xa9, 4), (unique, 0x1000002f, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x4b9cd0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| 84 | `0x4b9cd4` | **CBRANCH** | `` | `(ram, 0x4b9cf4, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4b9cd4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000046, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 86 | `0x4b9cd8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 87 | `0x4b9ce4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 88 | `0x4b9ce4` | **CBRANCH** | `` | `(ram, 0x4b9d14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4b9cec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 90 | `0x4b9cf0` | **BRANCH** | `` | `(ram, 0x4b9d28, 1)` | Unconditional jump to target address |
| 91 | `0x4b9cfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0a00000, 4)` | Floating-point less-than |
| 92 | `0x4b9d04` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4b9d08` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 94 | `0x4b9d08` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4b9d08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 96 | `0x4b9d08` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x83f1d0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b9d08` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 98 | `0x4b9d0c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 99 | `0x4b9d10` | **BRANCH** | `` | `(ram, 0x4b9d24, 1)` | Unconditional jump to target address |
| 100 | `0x4b9d14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 101 | `0x4b9d20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 102 | `0x4b9d20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 103 | `0x4b9d24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 104 | `0x4b9d24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4b9d24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4b9d28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x4b9d28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4b9d2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x4b9d44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x1000002f, 4) | ? | — | 337 | 1014 | 677 |
| fVar5 | (unique, 0x100000ec, 4) | ? | — | 182 | 1119 | 937 |
| fVar5 | (unique, 0x100000f6, 4) | ? | — | 221 | 1145 | 924 |
| fVar5 | (unique, 0x100001c2, 4) | ? | — | 1014 | 1145 | 131 |
| fVar5 | (unique, 0x100001c6, 4) | ? | — | 1014 | 1146 | 132 |
| fVar5 | (register, 0x5000, 4) | ? | — | 230 | 1119 | 889 |
| fVar5 | (register, 0x5000, 4) | ? | — | 156 | 1115 | 959 |
| fVar5 | (register, 0x5000, 4) | ? | — | 182 | 1115 | 933 |
| fVar5 | (register, 0x5000, 4) | ? | — | 137 | 156 | 19 |
| fVar5 | (register, 0x5020, 4) | ? | — | 431 | 1048 | 617 |
| fVar5 | (register, 0x5020, 4) | ? | — | 429 | 1048 | 619 |
| fVar5 | (register, 0x5020, 4) | ? | — | 462 | 1048 | 586 |
| fVar5 | (register, 0x5060, 4) | ? | — | 56 | 948 | 892 |
| fVar4 | (register, 0x5040, 4) | ? | — | 318 | 1148 | 830 |
| TargetX | (register, 0x5000, 4) | ? | — | 126 | 126 | 0 |
| fVar6 | (register, 0x5020, 4) | ? | — | 318 | 1057 | 739 |
| fVar6 | (register, 0x5060, 4) | ? | — | 258 | 287 | 29 |
| fVar6 | (register, 0x5100, 4) | ? | — | 148 | 957 | 809 |
| fVar6 | (register, 0x5100, 4) | ? | — | 80 | 957 | 877 |
| fVar6 | (register, 0x5100, 4) | ? | — | 44 | 957 | 913 |
| pBoat | (register, 0x4000, 8) | ? | — | 1098 | 1113 | 15 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 528 | 1106 | 578 |
| pCVar1 | (unique, 0x100001b2, 8) | ? | — | 528 | 1143 | 615 |
| pCVar1 | (unique, 0x100001ba, 8) | ? | — | 528 | 1144 | 616 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 376 | 376 | 0 |
| TargetY | (register, 0x5020, 4) | ? | — | 131 | 131 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 148 | 156 | 8 |
| fVar3 | (register, 0x5000, 4) | ? | — | 376 | 1025 | 649 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1024 | 1025 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 467 | 1149 | 682 |
| fVar3 | (register, 0x5000, 4) | ? | — | 467 | 1024 | 557 |
| fVar3 | (register, 0x5040, 4) | ? | — | 38 | 75 | 37 |
| fVar3 | (register, 0x5040, 4) | ? | — | 252 | 292 | 40 |
| fVar3 | (register, 0x5120, 4) | ? | — | 148 | 958 | 810 |
| fVar3 | (register, 0x5120, 4) | ? | — | 75 | 958 | 883 |
| fVar3 | (register, 0x5120, 4) | ? | — | 923 | 958 | 35 |
| pBrake | (register, 0x4018, 8) | ? | — | 374 | 374 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 33 | 1102 | 1069 |
| pGas | (register, 0x4010, 8) | ? | — | 370 | 431 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetX | float | 1 |
| pBoat | CVehicle * | 1 |
| pSteerAngle | float * | 1 |
| TargetY | float | 1 |
| pBrake | float * | 1 |
| pGas | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (unique, 0x1000002f, 4) | 0x4b9ca0 | CALLOTHER@0x4b9cd0 |
| fVar5 | (unique, 0x100000ec, 4) | 0x4b9c58 | FLOAT_LESS@0x4b9c54, FLOAT_ADD@0x4b9c64, MULTIEQUAL@0x4b9c7c |
| fVar5 | (unique, 0x100000f6, 4) | 0x4b9c7c | FLOAT_LESS@0x4b9c7c, FLOAT_ADD@0x4b9c88, FLOAT_LESSEQUAL@0x4b9c9c, COPY@0x4b9c9c |
| fVar5 | (register, 0x5020, 4) | 0x4b9d24 | STORE@0x4b9d24 |
| fVar6 | (register, 0x5100, 4) | 0x4b9c18 | CALL@0x4b9c44 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b9c24 | PTRSUB@0x4b9c28, PTRSUB@0x4b9c28 |
| fVar3 | (register, 0x5000, 4) | 0x4b9d28 | STORE@0x4b9d2c |
| fVar3 | (register, 0x5000, 4) | 0x4b9d24 | MULTIEQUAL@0x4b9d28 |
| fVar3 | (register, 0x5120, 4) | 0x4b9c18 | CALL@0x4b9c44 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 100

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b9bc4 | — |
| block_1 | BlockNode | B1 | 0x4b9c14 | — |
| block_2 | BlockNode | B2 | 0x4b9c08 | — |
| block_3 | BlockNode | B3 | 0x4b9c18 | — |
| block_4 | BlockNode | B4 | 0x4b9c24 | — |
| block_5 | BlockNode | B5 | 0x4b9c24 | — |
| block_6 | BlockNode | B6 | 0x4b9c58 | — |
| block_7 | BlockNode | B7 | 0x4b9c64 | — |
| block_8 | BlockNode | B8 | 0x4b9c7c | — |
| block_9 | BlockNode | B9 | 0x4b9c88 | — |
| block_10 | BlockNode | B10 | 0x4b9c94 | — |
| block_11 | BlockNode | B11 | 0x4b9c9c | — |
| block_12 | BlockNode | B12 | 0x4b9ca0 | — |
| block_13 | BlockNode | B13 | 0x4b9cf4 | — |
| block_14 | BlockNode | B14 | 0x4b9cd8 | — |
| block_15 | BlockNode | B15 | 0x4b9ce8 | — |
| block_16 | BlockNode | B16 | 0x4b9d14 | — |
| block_17 | BlockNode | B17 | 0x4b9d24 | — |
| block_18 | BlockNode | B18 | 0x4b9d28 | — |
| stmt_0 | StmtNode | load | 0x4b9be0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b9be0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b9be0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b9be0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b9be0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4b9bf0 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4b9bf0 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b9bf0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b9bf0 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b9bf4 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b9bf8 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b9bf8 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b9bfc | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b9c00 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4b9c04 | 14 |
| expr_29 | ExprNode | None (ram, 0x4b9c14, 1), (register, 0x101, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b9c08 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b9c0c | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4b9c10 | 17 |
| expr_35 | ExprNode | None (ram, 0x4b9c18, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b9c14 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b9c18 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b9c18 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b9c18 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b9c1c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b9c1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b9c1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b9c1c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b9c20 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4b9c24 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b9c24 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b9c24 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b9c24 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b9c24 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4b9c28 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b9c28 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b9c28 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b9c28 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b9c28 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b9c28 | 37 |
| expr_75 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b9c28 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b9c28 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b9c2c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b9c30 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4b9c34 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_86 | StmtNode | call | 0x4b9c44 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x4b9c50 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b9c54 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100000ec, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4b9c58 | 46 |
| expr_93 | ExprNode | None (ram, 0x4b9c70, 1), (unique, 0x100000f0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b9c58 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ec, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b9c64 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ec, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b9c7c | 49 |
| expr_99 | ExprNode | (unique, 0x100000f1, 1) (const, 0x40490fdb, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4b9c7c | 50 |
| expr_101 | ExprNode | None (ram, 0x4b9c94, 1), (unique, 0x100000f1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b9c7c | 51 |
| expr_103 | ExprNode | (unique, 0x100000f6, 4) (register, 0x5000, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b9c88 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f6, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4b9c94 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4b9c94 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b9c94 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b9c94 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b9c94 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b9c94 | 58 |
| expr_117 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b9c94 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b4, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b9c94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000cc, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b9c94 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b9c94 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b9c98 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0xbf000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b9c9c | 64 |
| expr_129 | ExprNode | (unique, 0x177b00, 1) (unique, 0x100000f6, 4), (const, 0xbf000000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4b9c9c | 65 |
| expr_131 | ExprNode | None (ram, 0x4b9ca0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b9c9c | 66 |
| expr_133 | ExprNode | (unique, 0x100001c2, 4) (unique, 0x100000f6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b9c9c | 67 |
| expr_135 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4b9ca0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b9ca0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000002f, 4) (unique, 0x100001c2, 4), (unique, 0x100001c6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b9ca0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b9ca0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b9ca8 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b9cac | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b9cac | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b9cb8 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4b9cbc | 76 |
| expr_153 | ExprNode | (unique, 0x100001d2, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b9cbc | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b9cbc | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (unique, 0x100001d2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b9cc0 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b9cc4 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc2700000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b9cc4 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | call | 0x4b9cd0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d6, 4) (const, 0xa9, 4), (unique, 0x1000002f, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x4b9cd0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x100001d6, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4b9cd4 | 84 |
| expr_169 | ExprNode | None (ram, 0x4b9cf4, 1), (unique, 0x10000046, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b9cd4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000046, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b9cd8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b9ce4 | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e800000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4b9ce4 | 88 |
| expr_177 | ExprNode | None (ram, 0x4b9d14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | store | 0x4b9cec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4b9cf0 | 90 |
| expr_181 | ExprNode | None (ram, 0x4b9d28, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b9cfc | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b9d04 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b9d08 | 93 |
| expr_187 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b9d08 | 94 |
| expr_189 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_190 | StmtNode | load | 0x4b9d08 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b9d08 | 96 |
| expr_193 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x83f1d0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b9d08 | 97 |
| expr_195 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b9d0c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4b9d10 | 99 |
| expr_199 | ExprNode | None (ram, 0x4b9d24, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b9d14 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x3e800000, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b9d20 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc0800000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b9d20 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | store | 0x4b9d24 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b9d24 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b9d24 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | store | 0x4b9d28 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b9d28 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4b9d2c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | return | 0x4b9d44 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b9be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4b9be0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b9be0 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b9be0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b9be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4b9bf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x4b9bf0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x4b9bf0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x4b9bf0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 9 | 0x4b9bf4 | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 10 | 0x4b9bf8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x4b9bf8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x4b9bfc | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 13 | 0x4b9c00 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4b9c04 | if ((register, 0x101, 1)) goto (ram, 0x4b9c14, 1) |  | (ram, 0x4b9c14, 1), (register, 0x101, 1) | inferred |
| 15 | 0x4b9c08 | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x4b9c0c | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x4b9c10 | branch((ram, 0x4b9c18, 1)) |  | (ram, 0x4b9c18, 1) | inferred |
| 18 | 0x4b9c14 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 19 | 0x4b9c18 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 20 | 0x4b9c18 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x4b9c18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x4b9c1c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b9c1c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b9c1c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b9c1c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4b9c20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b9c24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4b9c24 | (unique, 0x3b500, 8) = phi((unique, 0x100001b2, 8), (unique, 0x100001ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b2, 8), (unique, 0x100001ba, 8) | inferred |
| 29 | 0x4b9c24 | (unique, 0x100001b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b2, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x4b9c24 | (unique, 0x100001ba, 8) = copy((unique, 0x100001ca, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001ca, 8) | inferred |
| 31 | 0x4b9c24 | (unique, 0x100001ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ca, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4b9c28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 33 | 0x4b9c28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x4b9c28 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b9c28 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b9c28 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b9c28 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b9c28 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b9c28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4b9c2c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x4b9c30 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x4b9c34 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x4b9c44 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 44 | 0x4b9c50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4b9c54 | (unique, 0x100000f0, 1) = float_less((unique, 0x100000ec, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100000f0, 1) | (unique, 0x100000ec, 4), (const, 0xc0490fdb, 4) | inferred |
| 46 | 0x4b9c58 | if ((unique, 0x100000f0, 1)) goto (ram, 0x4b9c70, 1) |  | (ram, 0x4b9c70, 1), (unique, 0x100000f0, 1) | inferred |
| 47 | 0x4b9c58 | (unique, 0x100000ec, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100000ec, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4b9c64 | (register, 0x5000, 4) = float_add((unique, 0x100000ec, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100000ec, 4), (const, 0x40c90fdb, 4) | inferred |
| 49 | 0x4b9c7c | (unique, 0x100000f1, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100000f6, 4)) | (unique, 0x100000f1, 1) | (const, 0x40490fdb, 4), (unique, 0x100000f6, 4) | inferred |
| 50 | 0x4b9c7c | if ((unique, 0x100000f1, 1)) goto (ram, 0x4b9c94, 1) |  | (ram, 0x4b9c94, 1), (unique, 0x100000f1, 1) | inferred |
| 51 | 0x4b9c7c | (unique, 0x100000f6, 4) = phi((register, 0x5000, 4), (unique, 0x100000ec, 4)) | (unique, 0x100000f6, 4) | (register, 0x5000, 4), (unique, 0x100000ec, 4) | inferred |
| 52 | 0x4b9c88 | (register, 0x5000, 4) = float_add((unique, 0x100000f6, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100000f6, 4), (const, 0xc0c90fdb, 4) | inferred |
| 53 | 0x4b9c94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 54 | 0x4b9c94 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x4b9c94 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b9c94 | (unique, 0x100000c4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4b9c94 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4b9c94 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b9c94 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b4, 8), (const, 0x68, 8) | inferred |
| 60 | 0x4b9c94 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x68, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000cc, 8), (const, 0x68, 8) | inferred |
| 61 | 0x4b9c94 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4b9c94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4b9c98 | (register, 0x5020, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5020, 4) | (const, 0xbf000000, 4) | inferred |
| 64 | 0x4b9c9c | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100000f6, 4), (const, 0xbf000000, 4)) | (unique, 0x177b00, 1) | (unique, 0x100000f6, 4), (const, 0xbf000000, 4) | inferred |
| 65 | 0x4b9c9c | if ((unique, 0x177b00, 1)) goto (ram, 0x4b9ca0, 1) |  | (ram, 0x4b9ca0, 1), (unique, 0x177b00, 1) | inferred |
| 66 | 0x4b9c9c | (unique, 0x100001c2, 4) = copy((unique, 0x100000f6, 4)) | (unique, 0x100001c2, 4) | (unique, 0x100000f6, 4) | inferred |
| 67 | 0x4b9c9c | (unique, 0x100001c6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001c6, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x4b9ca0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x4b9ca0 | (unique, 0x1000002f, 4) = phi((unique, 0x100001c2, 4), (unique, 0x100001c6, 4)) | (unique, 0x1000002f, 4) | (unique, 0x100001c2, 4), (unique, 0x100001c6, 4) | inferred |
| 70 | 0x4b9ca0 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 71 | 0x4b9ca0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x40, 8) | inferred |
| 72 | 0x4b9ca8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 73 | 0x4b9cac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x4b9cac | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x4b9cb8 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 76 | 0x4b9cbc | (unique, 0x100001d2, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001d2, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x4b9cbc | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 78 | 0x4b9cbc | (register, 0x5040, 4) = cast((unique, 0x100001d2, 4)) | (register, 0x5040, 4) | (unique, 0x100001d2, 4) | inferred |
| 79 | 0x4b9cc0 | (register, 0x5020, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4) | inferred |
| 80 | 0x4b9cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc2700000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc2700000, 4) | inferred |
| 81 | 0x4b9cc4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x4b9cd0 | (unique, 0x100001d6, 4) = (const, 0xa9, 4)((unique, 0x1000002f, 4), (const, 0x3f000000, 4)) | (unique, 0x100001d6, 4) | (const, 0xa9, 4), (unique, 0x1000002f, 4), (const, 0x3f000000, 4) | inferred |
| 83 | 0x4b9cd0 | (register, 0x5000, 4) = cast((unique, 0x100001d6, 4)) | (register, 0x5000, 4) | (unique, 0x100001d6, 4) | inferred |
| 84 | 0x4b9cd4 | if ((unique, 0x10000046, 1)) goto (ram, 0x4b9cf4, 1) |  | (ram, 0x4b9cf4, 1), (unique, 0x10000046, 1) | inferred |
| 85 | 0x4b9cd4 | (unique, 0x10000046, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000046, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 86 | 0x4b9cd8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x4b9ce4 | (unique, 0x2b00, 1) = float_less((const, 0x3e800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3e800000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x4b9ce4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b9d14, 1) |  | (ram, 0x4b9d14, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x4b9cec | *((register, 0x4010, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x3f800000, 4) | exact |
| 90 | 0x4b9cf0 | branch((ram, 0x4b9d28, 1)) |  | (ram, 0x4b9d28, 1) | inferred |
| 91 | 0x4b9cfc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc0a00000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc0a00000, 4) | inferred |
| 92 | 0x4b9d04 | (register, 0x4048, 8) = int_zext((register, 0x100, 1)) | (register, 0x4048, 8) | (register, 0x100, 1) | inferred |
| 93 | 0x4b9d08 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4b9d08 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 95 | 0x4b9d08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 96 | 0x4b9d08 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1d0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x83f1d0, 8) | inferred |
| 97 | 0x4b9d08 | (unique, 0x100001da, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001da, 8) | (unique, 0x1a5600, 8) | inferred |
| 98 | 0x4b9d0c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x4b9d10 | branch((ram, 0x4b9d24, 1)) |  | (ram, 0x4b9d24, 1) | inferred |
| 100 | 0x4b9d14 | (register, 0x5020, 4) = float_sub((const, 0x3e800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3e800000, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x4b9d20 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc0800000, 4) | inferred |
| 102 | 0x4b9d20 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 103 | 0x4b9d24 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 104 | 0x4b9d24 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x4b9d24 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x4b9d28 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 107 | 0x4b9d28 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4b9d2c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 109 | 0x4b9d44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9bc4\n0x4b9c04"]
    BB1["Block 1\n0x4b9c14\n0x4b9c14"]
    BB2["Block 2\n0x4b9c08\n0x4b9c10"]
    BB3["Block 3\n0x4b9c18\n0x4b9c24"]
    BB4["Block 4\n0x4b9c24\n0x4b9c24"]
    BB5["Block 5\n0x4b9c24\n0x4b9c58"]
    BB6["Block 6\n0x4b9c58\n0x4b9c58"]
    BB7["Block 7\n0x4b9c64\n0x4b9c6c"]
    BB8["Block 8\n0x4b9c7c\n0x4b9c7c"]
    BB9["Block 9\n0x4b9c88\n0x4b9c90"]
    BB10["Block 10\n0x4b9c94\n0x4b9c9c"]
    BB11["Block 11\n0x4b9c9c\n0x4b9c9c"]
    BB12["Block 12\n0x4b9ca0\n0x4b9cd4"]
    BB13["Block 13\n0x4b9cf4\n0x4b9d10"]
    BB14["Block 14\n0x4b9cd8\n0x4b9ce4"]
    BB15["Block 15\n0x4b9ce8\n0x4b9cf0"]
    BB16["Block 16\n0x4b9d14\n0x4b9d20"]
    BB17["Block 17\n0x4b9d24\n0x4b9d24"]
    BB18["Block 18\n0x4b9d28\n0x4b9d44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9bc4 | 0x4b9c04 | 0 | 2 |
| 1 | 0x4b9c14 | 0x4b9c14 | 1 | 1 |
| 2 | 0x4b9c08 | 0x4b9c10 | 1 | 1 |
| 3 | 0x4b9c18 | 0x4b9c24 | 2 | 2 |
| 4 | 0x4b9c24 | 0x4b9c24 | 1 | 1 |
| 5 | 0x4b9c24 | 0x4b9c58 | 2 | 1 |
| 6 | 0x4b9c58 | 0x4b9c58 | 2 | 2 |
| 7 | 0x4b9c64 | 0x4b9c6c | 1 | 1 |
| 8 | 0x4b9c7c | 0x4b9c7c | 2 | 2 |
| 9 | 0x4b9c88 | 0x4b9c90 | 1 | 1 |
| 10 | 0x4b9c94 | 0x4b9c9c | 1 | 2 |
| 11 | 0x4b9c9c | 0x4b9c9c | 1 | 1 |
| 12 | 0x4b9ca0 | 0x4b9cd4 | 2 | 2 |
| 13 | 0x4b9cf4 | 0x4b9d10 | 1 | 1 |
| 14 | 0x4b9cd8 | 0x4b9ce4 | 1 | 2 |
| 15 | 0x4b9ce8 | 0x4b9cf0 | 1 | 1 |
| 16 | 0x4b9d14 | 0x4b9d20 | 1 | 1 |
| 17 | 0x4b9d24 | 0x4b9d24 | 2 | 1 |
| 18 | 0x4b9d28 | 0x4b9d44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9bc4\n0x4b9c07"]
    BB1["Block 1\n0x4b9c08\n0x4b9c13"]
    BB2["Block 2\n0x4b9c14\n0x4b9c17"]
    BB3["Block 3\n0x4b9c18\n0x4b9c5b"]
    BB4["Block 4\n0x4b9c5c\n0x4b9c63"]
    BB5["Block 5\n0x4b9c64\n0x4b9c6f"]
    BB6["Block 6\n0x4b9c70\n0x4b9c7f"]
    BB7["Block 7\n0x4b9c80\n0x4b9c87"]
    BB8["Block 8\n0x4b9c88\n0x4b9c93"]
    BB9["Block 9\n0x4b9c94\n0x4b9cd7"]
    BB10["Block 10\n0x4b9cd8\n0x4b9ce7"]
    BB11["Block 11\n0x4b9ce8\n0x4b9cf3"]
    BB12["Block 12\n0x4b9cf4\n0x4b9d13"]
    BB13["Block 13\n0x4b9d14\n0x4b9d23"]
    BB14["Block 14\n0x4b9d24\n0x4b9d27"]
    BB15["Block 15\n0x4b9d28\n0x4b9d47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b9bc4 | 0x4b9c07 | 17 |
| 1 | 0x4b9c08 | 0x4b9c13 | 3 |
| 2 | 0x4b9c14 | 0x4b9c17 | 1 |
| 3 | 0x4b9c18 | 0x4b9c5b | 17 |
| 4 | 0x4b9c5c | 0x4b9c63 | 2 |
| 5 | 0x4b9c64 | 0x4b9c6f | 3 |
| 6 | 0x4b9c70 | 0x4b9c7f | 4 |
| 7 | 0x4b9c80 | 0x4b9c87 | 2 |
| 8 | 0x4b9c88 | 0x4b9c93 | 3 |
| 9 | 0x4b9c94 | 0x4b9cd7 | 17 |
| 10 | 0x4b9cd8 | 0x4b9ce7 | 4 |
| 11 | 0x4b9ce8 | 0x4b9cf3 | 3 |
| 12 | 0x4b9cf4 | 0x4b9d13 | 8 |
| 13 | 0x4b9d14 | 0x4b9d23 | 4 |
| 14 | 0x4b9d24 | 0x4b9d27 | 1 |
| 15 | 0x4b9d28 | 0x4b9d47 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 12 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetX | float |
| parameter | pBoat | CVehicle * |
| parameter | pSteerAngle | float * |
| parameter | TargetY | float |
| parameter | pBrake | float * |
| parameter | pGas | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIBoatWithPhysicsHeadingForTarget["SteerAIBoatWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIBoatWithPhysicsHeadingForTarget
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIBoatWithPhysicsHeadingForTarget -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIBoatWithPhysicsHeadingForTarget -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAIBoatWithPhysicsHeadingForTarget -->|"call"| None_callee
    None_callee[""]
    SteerAIBoatWithPhysicsHeadingForTarget -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9c34` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9c44` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b9cbc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9cd0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871480` | — | — | INDIRECTION | No | Yes |
| `0x8b2fe0` | — | — | DATA | No | Yes |
| `0x4b6bf8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCarCtrl::SteerAIBoatWithPhysicsHeadingForTarget | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

