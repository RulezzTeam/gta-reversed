# Function: `TurnBody`

> **Qualified Name:** `CPed::TurnBody`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dca8` |
| **Signature** | `bool TurnBody(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x69dca8` .. `0x69dd8f` |

## Function Metadata

**Comment:**

Ped.cpp:8349
DWARF DIE: d58adb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TurnBody(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69dca8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool TurnBody(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8349
   DWARF DIE: d58adb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TurnBody(CPed * this) */

bool __thiscall CPed::TurnBody(CPed *this)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: bool rt@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: float fCurrentHeadingDegrees@[???]
                       Unresolved local var: float fHeadingChange@[???] */
  pCVar4 = this->m_pEntLookEntity;
  if (pCVar4 == (CEntity *)0x0) {
    fVar7 = this->m_fLookHeading;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar4->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar3 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar7 = CGeneral::GetRadianAngleBetweenPoints
                      ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                       (pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y);
    this->m_fLookHeading = fVar7;
  }
  fVar7 = CGeneral::LimitRadianAngle(fVar7);
  fVar8 = this->m_fCurrentHeading;
  if (fVar7 <= fVar8 + 3.1415927) {
    if (fVar8 + -3.1415927 <= fVar7) goto LAB_0069dd48;
    fVar9 = 6.2831855;
  }
  else {
    fVar9 = -6.2831855;
  }
  fVar7 = fVar7 + fVar9;
LAB_0069dd48:
  this->m_fDesiredHeading = fVar7;
  bVar1 = ABS(fVar8 - fVar7) <= 0.05;
  if (!bVar1) {
    fVar8 = fVar8 + (fVar8 - fVar7) / -5.0;
  }
  this->m_fCurrentHeading = fVar8;
  this->m_fLookHeading = fVar7;
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dcb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69dcb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69dcbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x69dcbc` | **CBRANCH** | `` | `(ram, 0x69dcfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69dcc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x69dcc0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69dcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69dcc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69dcc4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69dcc4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69dcc4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69dcc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69dcc8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69dcc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69dccc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69dccc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69dccc` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69dccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69dcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69dcd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x69dcd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69dcdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69dcdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b5, 8), (unique, 0x100001bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x69dcdc` | **COPY** | `(unique, 0x100001b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x69dcdc` | **COPY** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001c5, 8)` | Direct copy/assignment of a value |
| 25 | `0x69dcdc` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x69dce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x69dce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 28 | `0x69dce4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x69dce4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69dce4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69dce4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69dce4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69dce4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69dce4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69dce8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x69dce8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a5, 8), (unique, 0x100001ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x69dce8` | **COPY** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x69dce8` | **COPY** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001cd, 8)` | Direct copy/assignment of a value |
| 39 | `0x69dce8` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x69dcec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 41 | `0x69dcec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x69dcec` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69dcec` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69dcec` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69dcec` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69dcec` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69dcec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69dcf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 49 | `0x69dcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x69dcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69dcf8` | **BRANCH** | `` | `(ram, 0x69dd00, 1)` | Unconditional jump to target address |
| 52 | `0x69dcfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x69dcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69dd00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 55 | `0x69dd00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x69dd08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x69dd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69dd10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 59 | `0x69dd14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 60 | `0x69dd18` | **CBRANCH** | `` | `(ram, 0x69dd28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x69dd20` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 62 | `0x69dd24` | **BRANCH** | `` | `(ram, 0x69dd44, 1)` | Unconditional jump to target address |
| 63 | `0x69dd30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 64 | `0x69dd38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 65 | `0x69dd38` | **CBRANCH** | `` | `(ram, 0x69dd48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69dd40` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 67 | `0x69dd44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 68 | `0x69dd44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x69dd48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x69dd50` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 71 | `0x69dd54` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 72 | `0x69dd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x69dd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69dd60` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 75 | `0x69dd60` | **CBRANCH** | `` | `(ram, 0x69dd78, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 76 | `0x69dd60` | **BOOL_NEGATE** | `(unique, 0x100000f4, 1)` | `(unique, 0x2b00, 1)` | Boolean NOT (logical negation) |
| 77 | `0x69dd68` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point division |
| 78 | `0x69dd70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 79 | `0x69dd74` | **BRANCH** | `` | `(ram, 0x69dd7c, 1)` | Unconditional jump to target address |
| 80 | `0x69dd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 81 | `0x69dd7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x69dd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x69dd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69dd8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x69dd8c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x2b00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 289 | 526 | 237 |
| pCVar3 | (unique, 0x100001a5, 8) | ? | — | 289 | 557 | 268 |
| pCVar3 | (unique, 0x100001ad, 8) | ? | — | 289 | 558 | 269 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 18 | 516 | 498 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 189 | 534 | 345 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 291 | 523 | 232 |
| pCVar2 | (unique, 0x100001b5, 8) | ? | — | 291 | 559 | 268 |
| pCVar2 | (unique, 0x100001bd, 8) | ? | — | 291 | 560 | 269 |
| this | (register, 0x4000, 8) | ? | — | 511 | 533 | 22 |
| fVar9 | (register, 0x5040, 4) | ? | — | 152 | 404 | 252 |
| fVar9 | (register, 0x5040, 4) | ? | — | 146 | 404 | 258 |
| fVar9 | (register, 0x5040, 4) | ? | — | 254 | 404 | 150 |
| fVar7 | (register, 0x5000, 4) | ? | — | 111 | 364 | 253 |
| fVar7 | (register, 0x5000, 4) | ? | — | 106 | 364 | 258 |
| fVar7 | (register, 0x5000, 4) | ? | — | 260 | 364 | 104 |
| fVar7 | (register, 0x5000, 4) | ? | — | 164 | 363 | 199 |
| fVar7 | (register, 0x5000, 4) | ? | — | 152 | 363 | 211 |
| fVar7 | (register, 0x5000, 4) | ? | — | 111 | 469 | 358 |
| fVar8 | (register, 0x5020, 4) | ? | — | 210 | 383 | 173 |
| fVar8 | (register, 0x5020, 4) | ? | — | 203 | 383 | 180 |
| fVar8 | (register, 0x5020, 4) | ? | — | 114 | 383 | 269 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 22 | 520 | 498 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 24 | 521 | 497 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x69dce8 | PTRSUB@0x69dcec, PTRSUB@0x69dcec |
| pCVar2 | (unique, 0x3b500, 8) | 0x69dcdc | PTRSUB@0x69dce4, PTRSUB@0x69dce4 |
| fVar9 | (register, 0x5040, 4) | 0x69dd44 | FLOAT_ADD@0x69dd44 |
| fVar7 | (register, 0x5000, 4) | 0x69dd00 | CALL@0x69dd00 |
| fVar7 | (register, 0x5000, 4) | 0x69dd48 | FLOAT_SUB@0x69dd50, STORE@0x69dd58, STORE@0x69dd80 |
| fVar8 | (register, 0x5020, 4) | 0x69dd7c | STORE@0x69dd7c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69dca8 | — |
| block_1 | BlockNode | B1 | 0x69dcfc | — |
| block_2 | BlockNode | B2 | 0x69dcc0 | — |
| block_3 | BlockNode | B3 | 0x69dcdc | — |
| block_4 | BlockNode | B4 | 0x69dcdc | — |
| block_5 | BlockNode | B5 | 0x69dce8 | — |
| block_6 | BlockNode | B6 | 0x69dce8 | — |
| block_7 | BlockNode | B7 | 0x69dd00 | — |
| block_8 | BlockNode | B8 | 0x69dd28 | — |
| block_9 | BlockNode | B9 | 0x69dd3c | — |
| block_10 | BlockNode | B10 | 0x69dd1c | — |
| block_11 | BlockNode | B11 | 0x69dd44 | — |
| block_12 | BlockNode | B12 | 0x69dd48 | — |
| block_13 | BlockNode | B13 | 0x69dd64 | — |
| block_14 | BlockNode | B14 | 0x69dd7c | — |
| stmt_0 | StmtNode | load | 0x69dcb8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69dcb8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69dcbc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69dcbc | 3 |
| expr_7 | ExprNode | None (ram, 0x69dcfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69dcc0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69dcc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69dcc0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x69dcc4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69dcc4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69dcc4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69dcc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69dcc4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69dcc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69dcc8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69dccc | 14 |
| expr_29 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69dccc | 15 |
| expr_31 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69dccc | 16 |
| expr_33 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69dccc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69dcd0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69dcd4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69dcd8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x69dcdc | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69dcdc | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69dcdc | 23 |
| expr_47 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69dcdc | 24 |
| expr_49 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69dcdc | 25 |
| expr_51 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69dce0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x69dce4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_56 | StmtNode | load | 0x69dce4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69dce4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69dce4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69dce4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69dce4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69dce4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69dce4 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x69dce8 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x69dce8 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69dce8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69dce8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69dce8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x69dcec | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_82 | StmtNode | load | 0x69dcec | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69dcec | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69dcec | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69dcec | 44 |
| expr_89 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69dcec | 45 |
| expr_91 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69dcec | 46 |
| expr_93 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69dcec | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | call | 0x69dcf0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | store | 0x69dcf4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69dcf4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x69dcf8 | 51 |
| expr_103 | ExprNode | None (ram, 0x69dd00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x69dcfc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69dcfc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_108 | StmtNode | call | 0x69dd00 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69dd00 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x69dd08 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69dd08 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69dd10 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69dd14 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x69dd18 | 60 |
| expr_121 | ExprNode | None (ram, 0x69dd28, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x69dd20 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x69dd24 | 62 |
| expr_125 | ExprNode | None (ram, 0x69dd44, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x69dd30 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69dd38 | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x69dd38 | 65 |
| expr_131 | ExprNode | None (ram, 0x69dd48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x69dd40 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x69dd44 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x69dd44 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x69dd48 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x69dd50 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69dd54 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | store | 0x69dd58 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x69dd58 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69dd60 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x69dd60 | 75 |
| expr_151 | ExprNode | None (ram, 0x69dd78, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x69dd60 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x69dd68 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x69dd70 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x69dd74 | 79 |
| expr_159 | ExprNode | None (ram, 0x69dd7c, 1) | — | — |
| stmt_160 | StmtNode | store | 0x69dd7c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69dd7c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69dd7c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x69dd80 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69dd80 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_170 | StmtNode | return | 0x69dd8c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x69dd8c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69dcb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69dcb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 2 | 0x69dcbc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69dcbc | if ((unique, 0x31600, 1)) goto (ram, 0x69dcfc, 1) |  | (ram, 0x69dcfc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69dcc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x69dcc0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69dcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x18, 8) | inferred |
| 7 | 0x69dcc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69dcc4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69dcc4 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69dcc4 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69dcc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x18, 8) | inferred |
| 12 | 0x69dcc8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69dcc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 14 | 0x69dccc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x69dccc | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 16 | 0x69dccc | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 17 | 0x69dccc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 18 | 0x69dcd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x69dcd4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69dcd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 21 | 0x69dcdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x69dcdc | (unique, 0x3b500, 8) = phi((unique, 0x100001b5, 8), (unique, 0x100001bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | inferred |
| 23 | 0x69dcdc | (unique, 0x100001b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b5, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x69dcdc | (unique, 0x100001bd, 8) = copy((unique, 0x100001c5, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001c5, 8) | inferred |
| 25 | 0x69dcdc | (unique, 0x100001c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c5, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x69dce0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x69dce4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 28 | 0x69dce4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x69dce4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69dce4 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x69dce4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 32 | 0x69dce4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x69dce4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 34 | 0x69dce4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 35 | 0x69dce8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x69dce8 | (unique, 0x3b500, 8) = phi((unique, 0x100001a5, 8), (unique, 0x100001ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a5, 8), (unique, 0x100001ad, 8) | inferred |
| 37 | 0x69dce8 | (unique, 0x100001a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x69dce8 | (unique, 0x100001ad, 8) = copy((unique, 0x100001cd, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001cd, 8) | inferred |
| 39 | 0x69dce8 | (unique, 0x100001cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x69dcec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 41 | 0x69dcec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x69dcec | (unique, 0x100000ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x69dcec | (unique, 0x100000b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69dcec | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69dcec | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 46 | 0x69dcec | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69dcec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 48 | 0x69dcf0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 49 | 0x69dcf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x69dcf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 51 | 0x69dcf8 | branch((ram, 0x69dd00, 1)) |  | (ram, 0x69dd00, 1) | inferred |
| 52 | 0x69dcfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x69dcfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 54 | 0x69dd00 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 55 | 0x69dd00 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x69dd08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x69dd08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 58 | 0x69dd10 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 59 | 0x69dd14 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x69dd18 | if ((register, 0x100, 1)) goto (ram, 0x69dd28, 1) |  | (ram, 0x69dd28, 1), (register, 0x100, 1) | inferred |
| 61 | 0x69dd20 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 62 | 0x69dd24 | branch((ram, 0x69dd44, 1)) |  | (ram, 0x69dd44, 1) | inferred |
| 63 | 0x69dd30 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 64 | 0x69dd38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x69dd38 | if ((unique, 0x2b00, 1)) goto (ram, 0x69dd48, 1) |  | (ram, 0x69dd48, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x69dd40 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 67 | 0x69dd44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x69dd44 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x69dd48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x69dd50 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x69dd54 | (register, 0x5080, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4) | inferred |
| 72 | 0x69dd58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 73 | 0x69dd58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 74 | 0x69dd60 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x3d4ccccd, 4) | inferred |
| 75 | 0x69dd60 | if ((unique, 0x100000f4, 1)) goto (ram, 0x69dd78, 1) |  | (ram, 0x69dd78, 1), (unique, 0x100000f4, 1) | inferred |
| 76 | 0x69dd60 | (unique, 0x100000f4, 1) = bool_negate((unique, 0x2b00, 1)) | (unique, 0x100000f4, 1) | (unique, 0x2b00, 1) | inferred |
| 77 | 0x69dd68 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0a00000, 4) | inferred |
| 78 | 0x69dd70 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x69dd74 | branch((ram, 0x69dd7c, 1)) |  | (ram, 0x69dd7c, 1) | inferred |
| 80 | 0x69dd7c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 81 | 0x69dd7c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x69dd7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 83 | 0x69dd80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x69dd80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 85 | 0x69dd8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x69dd8c | (register, 0x4000, 1) = copy((unique, 0x2b00, 1)) | (register, 0x4000, 1) | (unique, 0x2b00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x69dca8\n0x69dcbc"]
    BB1["Block 1\n0x69dcfc\n0x69dcfc"]
    BB2["Block 2\n0x69dcc0\n0x69dcdc"]
    BB3["Block 3\n0x69dcdc\n0x69dcdc"]
    BB4["Block 4\n0x69dcdc\n0x69dce8"]
    BB5["Block 5\n0x69dce8\n0x69dce8"]
    BB6["Block 6\n0x69dce8\n0x69dcf8"]
    BB7["Block 7\n0x69dd00\n0x69dd18"]
    BB8["Block 8\n0x69dd28\n0x69dd38"]
    BB9["Block 9\n0x69dd3c\n0x69dd40"]
    BB10["Block 10\n0x69dd1c\n0x69dd24"]
    BB11["Block 11\n0x69dd44\n0x69dd44"]
    BB12["Block 12\n0x69dd48\n0x69dd60"]
    BB13["Block 13\n0x69dd64\n0x69dd74"]
    BB14["Block 14\n0x69dd7c\n0x69dd8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dca8 | 0x69dcbc | 0 | 2 |
| 1 | 0x69dcfc | 0x69dcfc | 1 | 1 |
| 2 | 0x69dcc0 | 0x69dcdc | 1 | 2 |
| 3 | 0x69dcdc | 0x69dcdc | 1 | 1 |
| 4 | 0x69dcdc | 0x69dce8 | 2 | 2 |
| 5 | 0x69dce8 | 0x69dce8 | 1 | 1 |
| 6 | 0x69dce8 | 0x69dcf8 | 2 | 1 |
| 7 | 0x69dd00 | 0x69dd18 | 2 | 2 |
| 8 | 0x69dd28 | 0x69dd38 | 1 | 2 |
| 9 | 0x69dd3c | 0x69dd40 | 1 | 1 |
| 10 | 0x69dd1c | 0x69dd24 | 1 | 1 |
| 11 | 0x69dd44 | 0x69dd44 | 2 | 1 |
| 12 | 0x69dd48 | 0x69dd60 | 2 | 2 |
| 13 | 0x69dd64 | 0x69dd74 | 1 | 1 |
| 14 | 0x69dd7c | 0x69dd8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69dca8\n0x69dcbf"]
    BB1["Block 1\n0x69dcc0\n0x69dcfb"]
    BB2["Block 2\n0x69dcfc\n0x69dcff"]
    BB3["Block 3\n0x69dd00\n0x69dd1b"]
    BB4["Block 4\n0x69dd1c\n0x69dd27"]
    BB5["Block 5\n0x69dd28\n0x69dd3b"]
    BB6["Block 6\n0x69dd3c\n0x69dd43"]
    BB7["Block 7\n0x69dd44\n0x69dd47"]
    BB8["Block 8\n0x69dd48\n0x69dd63"]
    BB9["Block 9\n0x69dd64\n0x69dd77"]
    BB10["Block 10\n0x69dd78\n0x69dd7b"]
    BB11["Block 11\n0x69dd7c\n0x69dd8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69dca8 | 0x69dcbf | 6 |
| 1 | 0x69dcc0 | 0x69dcfb | 15 |
| 2 | 0x69dcfc | 0x69dcff | 1 |
| 3 | 0x69dd00 | 0x69dd1b | 7 |
| 4 | 0x69dd1c | 0x69dd27 | 3 |
| 5 | 0x69dd28 | 0x69dd3b | 5 |
| 6 | 0x69dd3c | 0x69dd43 | 2 |
| 7 | 0x69dd44 | 0x69dd47 | 1 |
| 8 | 0x69dd48 | 0x69dd63 | 7 |
| 9 | 0x69dd64 | 0x69dd77 | 5 |
| 10 | 0x69dd78 | 0x69dd7b | 1 |
| 11 | 0x69dd7c | 0x69dd8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TurnBody["TurnBody"]
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    TurnBody -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    TurnBody -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x69dcf0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x69dd00` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cda0` | — | — | INDIRECTION | No | Yes |
| `0x8e2c10` | — | — | DATA | No | Yes |
| `0x69dca4` | CPed::Look | CPed | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::TurnBody | CPed | WRITE | Yes | Yes |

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
