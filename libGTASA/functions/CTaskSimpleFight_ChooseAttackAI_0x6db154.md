# Function: `ChooseAttackAI`

> **Qualified Name:** `CTaskSimpleFight::ChooseAttackAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6db154` |
| **Signature** | `int16 ChooseAttackAI(CTaskSimpleFight * this, CPed * pPed)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6db154` .. `0x6db273` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1650
DWARF DIE: ea49fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 ChooseAttackAI(CTaskSimpleFight * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6db154
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: int16 ChooseAttackAI(CTaskSimpleFight * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindTargetOnGround @ 0x6dc954 | CTaskSimpleFight
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1650
   DWARF DIE: ea49fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 ChooseAttackAI(CTaskSimpleFight * this, CPed * pPed) */

int16 __thiscall CTaskSimpleFight::ChooseAttackAI(CTaskSimpleFight *this,CPed *pPed)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  CEntity *pCVar4;
  uint uVar5;
  float fVar6;
  
                    /* Unresolved local var: float fRandAttack@[???]
                       Unresolved local var: uint8 nCurrentComboFlags@[???] */
  cVar1 = this->m_nComboSet;
  if ((long)cVar1 < 4) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(byte *)((long)CCover::m_aPoints + (long)cVar1 * 0x88 + 0xe3c);
  }
  if ((byte)(cVar1 - 5U) < 3) {
    uVar5 = pPed->m_nExtraMeleeComboFlags & uVar5;
  }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
  iVar3 = rand();
  fVar6 = (float)iVar3 * 4.656613e-10 + 0.0;
  if ((fVar6 <= 0.8) || ((uVar5 >> 1 & 1) == 0)) {
    if (((uVar5 >> 2 & 1) != 0) && (bVar2 = FindTargetOnGround(this,pPed), bVar2)) {
      return 3;
    }
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if (((((uVar5 >> 6 & 1) == 0) || (pCVar4 = this->m_pTargetEntity, pCVar4 == (CEntity *)0x0)) ||
        (((byte)pCVar4->m_info & 7) != 3)) ||
       (((pCVar4[0xe].super_CPlaceable._vptr_CPlaceable == (_func_int **)0x0 ||
         (*(int *)(*pCVar4[0xe].super_CPlaceable._vptr_CPlaceable + 0x2c) < 1)) ||
        (*(float *)&pCVar4[0x11].field_0x4c <= 20.0)))) {
      return 2;
    }
  }
  return (ushort)uVar5 & (ushort)(0.5 < fVar6);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6db16c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6db16c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6db16c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6db178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed integer less-than (<) |
| 4 | `0x6db178` | **CBRANCH** | `` | `(ram, 0x6db198, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6db188` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 6 | `0x6db18c` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (unique, 0x10000076, 8)` | Integer addition |
| 7 | `0x6db18c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6db18c` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x51700, 8), (const, 0xe3c, 8)` | Integer addition |
| 9 | `0x6db18c` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 10 | `0x6db18c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 11 | `0x6db190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x6db190` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6db194` | **BRANCH** | `` | `(ram, 0x6db19c, 1)` | Unconditional jump to target address |
| 14 | `0x6db198` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6db19c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6db1a0` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4b100, 1), (const, 0x5, 1)` | Integer subtraction |
| 17 | `0x6db1a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000ec, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 18 | `0x6db1a8` | **CBRANCH** | `` | `(ram, 0x6db1b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6db1a8` | **CAST** | `(unique, 0x100000ec, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 20 | `0x6db1ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6db1ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fe, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6db1b0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (register, 0x40b0, 4)` | Bitwise AND |
| 23 | `0x6db1b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6db1b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 25 | `0x6db1b4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6db1c8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 27 | `0x6db1d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 28 | `0x6db1d0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 29 | `0x6db1dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 30 | `0x6db1dc` | **CBRANCH** | `` | `(ram, 0x6db234, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6db1e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x6db1e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x6db1e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x6db1e0` | **CBRANCH** | `` | `(ram, 0x6db234, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6db1e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6db1e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x6db1e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x6db1e4` | **CBRANCH** | `` | `(ram, 0x6db22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6db1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6db1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6db1ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x6db1ec` | **CBRANCH** | `` | `(ram, 0x6db22c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6db1f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6db1f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6db1f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000ed, 1), (const, 0x7, 1)` | Bitwise AND |
| 46 | `0x6db1f4` | **CAST** | `(unique, 0x100000ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x6db1f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 48 | `0x6db1fc` | **CBRANCH** | `` | `(ram, 0x6db22c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6db200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 50 | `0x6db200` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6db200` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6db200` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6db204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x6db204` | **CBRANCH** | `` | `(ram, 0x6db22c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6db208` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 56 | `0x6db208` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6db208` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6db208` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6db20c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 60 | `0x6db210` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6db210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 62 | `0x6db210` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 63 | `0x6db218` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 64 | `0x6db218` | **CBRANCH** | `` | `(ram, 0x6db22c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6db21c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 66 | `0x6db21c` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6db21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6db21c` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 69 | `0x6db228` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x6db228` | **CBRANCH** | `` | `(ram, 0x6db250, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6db234` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x6db234` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 73 | `0x6db234` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x6db234` | **CBRANCH** | `` | `(ram, 0x6db250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6db240` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 76 | `0x6db244` | **CBRANCH** | `` | `(ram, 0x6db250, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6db258` | **FLOAT_LESS** | `(unique, 0x1000004c, 1)` | `(const, 0x3f000000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 78 | `0x6db25c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x1000005a, 2), (unique, 0x1000005c, 2)` | Bitwise AND |
| 79 | `0x6db25c` | **SUBPIECE** | `(unique, 0x1000005a, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6db25c` | **INT_ZEXT** | `(unique, 0x1000005c, 2)` | `(unique, 0x1000004c, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x6db270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 82 | `0x6db270` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 83 | `0x6db270` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 84 | `0x6db270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 85 | `0x6db270` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 86 | `0x6db270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 263 | 700 | 437 |
| iVar3 | (register, 0x4000, 4) | ? | — | 78 | 93 | 15 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 134 | 706 | 572 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 29 | 672 | 643 |
| bVar2 | (register, 0x4000, 1) | ? | — | 263 | 268 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 263 | 699 | 436 |
| uVar5 | (unique, 0x24900, 4) | ? | — | 75 | 592 | 517 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 123 | 693 | 570 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 75 | 592 | 517 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 53 | 591 | 538 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 590 | 591 | 1 |
| fVar6 | (register, 0x5100, 4) | ? | — | 105 | 642 | 537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40b0, 4) | 0x6db1b4 | INT_RIGHT@0x6db1e0, INT_RIGHT@0x6db234, INT_RIGHT@0x6db1e4, SUBPIECE@0x6db25c |
| uVar5 | (register, 0x40b0, 4) | 0x6db19c | INT_AND@0x6db1b0, MULTIEQUAL@0x6db1b4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6db154 | — |
| block_1 | BlockNode | B1 | 0x6db198 | — |
| block_2 | BlockNode | B2 | 0x6db17c | — |
| block_3 | BlockNode | B3 | 0x6db19c | — |
| block_4 | BlockNode | B4 | 0x6db1ac | — |
| block_5 | BlockNode | B5 | 0x6db1b4 | — |
| block_6 | BlockNode | B6 | 0x6db1e0 | — |
| block_7 | BlockNode | B7 | 0x6db234 | — |
| block_8 | BlockNode | B8 | 0x6db238 | — |
| block_9 | BlockNode | B9 | 0x6db248 | — |
| block_10 | BlockNode | B10 | 0x6db1e4 | — |
| block_11 | BlockNode | B11 | 0x6db1e8 | — |
| block_12 | BlockNode | B12 | 0x6db1f0 | — |
| block_13 | BlockNode | B13 | 0x6db200 | — |
| block_14 | BlockNode | B14 | 0x6db208 | — |
| block_15 | BlockNode | B15 | 0x6db21c | — |
| block_16 | BlockNode | B16 | 0x6db22c | — |
| block_17 | BlockNode | B17 | 0x6db250 | — |
| stmt_0 | StmtNode | load | 0x6db16c | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6db16c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6db16c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6db178 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6db178 | 4 |
| expr_9 | ExprNode | None (ram, 0x6db198, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6db188 | 5 |
| expr_11 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6db18c | 6 |
| expr_13 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (unique, 0x10000076, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6db18c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6db18c | 8 |
| expr_17 | ExprNode | (unique, 0x10000076, 8) (unique, 0x51700, 8), (const, 0xe3c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6db18c | 9 |
| expr_19 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6db18c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6db190 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6db190 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6db194 | 13 |
| expr_27 | ExprNode | None (ram, 0x6db19c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6db198 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6db19c | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6db1a0 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b100, 1), (const, 0x5, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6db1a8 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000ec, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6db1a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6db1b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6db1a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x24300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6db1ac | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6db1ac | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6db1b0 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (register, 0x40b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6db1b0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6db1b4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6db1b4 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x24900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6db1c8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6db1d0 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6db1d0 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6db1dc | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6db1dc | 30 |
| expr_61 | ExprNode | None (ram, 0x6db234, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6db1e0 | 31 |
| expr_63 | ExprNode | (unique, 0x30900, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6db1e0 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6db1e0 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6db1e0 | 34 |
| expr_69 | ExprNode | None (ram, 0x6db234, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6db1e4 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (register, 0x40b0, 4), (const, 0x6, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6db1e4 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6db1e4 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6db1e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6db22c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6db1e8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6db1e8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6db1ec | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6db1ec | 42 |
| expr_85 | ExprNode | None (ram, 0x6db22c, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6db1f0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6db1f0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6db1f4 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000ed, 1), (const, 0x7, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6db1f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6db1f8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6db1fc | 48 |
| expr_97 | ExprNode | None (ram, 0x6db22c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6db200 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6db200 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6db200 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6db200 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6db204 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6db204 | 54 |
| expr_109 | ExprNode | None (ram, 0x6db22c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6db208 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6db208 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6db208 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6db208 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6db20c | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6db210 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6db210 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6db210 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6db218 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6db218 | 64 |
| expr_129 | ExprNode | None (ram, 0x6db22c, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6db21c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6db21c | 66 |
| expr_133 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x60... | — | — |
| stmt_134 | StmtNode | assignment | 0x6db21c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x4c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6db21c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6db228 | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6db228 | 70 |
| expr_141 | ExprNode | None (ram, 0x6db250, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6db234 | 71 |
| expr_143 | ExprNode | (unique, 0x30900, 4) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6db234 | 72 |
| expr_145 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6db234 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6db234 | 74 |
| expr_149 | ExprNode | None (ram, 0x6db250, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | call | 0x6db240 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | branch | 0x6db244 | 76 |
| expr_153 | ExprNode | None (ram, 0x6db250, 1), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6db258 | 77 |
| expr_155 | ExprNode | (unique, 0x1000004c, 1) (const, 0x3f000000, 4), (register, 0x5100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6db25c | 78 |
| expr_157 | ExprNode | (unique, 0x24900, 2) (unique, 0x1000005a, 2), (unique, 0x1000005c, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x6db25c | 79 |
| expr_159 | ExprNode | (unique, 0x1000005a, 2) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6db25c | 80 |
| expr_161 | ExprNode | (unique, 0x1000005c, 2) (unique, 0x1000004c, 1) | — | — |
| stmt_162 | StmtNode | return | 0x6db270 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6db270 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 2) (unique, 0x24900, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x6db270 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 2) (const, 0x3, 2) | — | — |
| stmt_168 | StmtNode | return | 0x6db270 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x6db270 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |
| stmt_172 | StmtNode | return | 0x6db270 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6db16c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6db16c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6db16c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x6db178 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6db178 | if ((unique, 0x2400, 1)) goto (ram, 0x6db198, 1) |  | (ram, 0x6db198, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6db188 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 6 | 0x6db18c | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (unique, 0x10000076, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (unique, 0x10000076, 8) | exact |
| 7 | 0x6db18c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 8 | 0x6db18c | (unique, 0x10000076, 8) = (unique, 0x51700, 8) + (const, 0xe3c, 8) | (unique, 0x10000076, 8) | (unique, 0x51700, 8), (const, 0xe3c, 8) | exact |
| 9 | 0x6db18c | (unique, 0x100000dc, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000005e, 8) | inferred |
| 10 | 0x6db18c | (register, 0x4048, 8) = cast((unique, 0x100000e4, 8)) | (register, 0x4048, 8) | (unique, 0x100000e4, 8) | inferred |
| 11 | 0x6db190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x6db190 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x6db194 | branch((ram, 0x6db19c, 1)) |  | (ram, 0x6db19c, 1) | inferred |
| 14 | 0x6db198 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x6db19c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 16 | 0x6db1a0 | (unique, 0x24300, 1) = (unique, 0x4b100, 1) - (const, 0x5, 1) | (unique, 0x24300, 1) | (unique, 0x4b100, 1), (const, 0x5, 1) | exact |
| 17 | 0x6db1a8 | (unique, 0x1d00, 1) = int_less((unique, 0x100000ec, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100000ec, 1), (const, 0x3, 1) | inferred |
| 18 | 0x6db1a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6db1b4, 1) |  | (ram, 0x6db1b4, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x6db1a8 | (unique, 0x100000ec, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100000ec, 1) | (unique, 0x24300, 1) | inferred |
| 20 | 0x6db1ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6db1ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fe, 8) | inferred |
| 22 | 0x6db1b0 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (register, 0x40b0, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (register, 0x40b0, 4) | inferred |
| 23 | 0x6db1b0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x6db1b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 25 | 0x6db1b4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x24900, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x24900, 4) | inferred |
| 26 | 0x6db1c8 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x6db1d0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 28 | 0x6db1d0 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 29 | 0x6db1dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x3f4ccccd, 4) | inferred |
| 30 | 0x6db1dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6db234, 1) |  | (ram, 0x6db234, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x6db1e0 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 32 | 0x6db1e0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 33 | 0x6db1e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6db1e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6db234, 1) |  | (ram, 0x6db234, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x6db1e4 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x6, 4) | inferred |
| 36 | 0x6db1e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x6db1e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x6db1e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6db22c, 1) |  | (ram, 0x6db22c, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6db1e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6db1e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6db1ec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6db1ec | if ((unique, 0x31600, 1)) goto (ram, 0x6db22c, 1) |  | (ram, 0x6db22c, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6db1f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6db1f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 45 | 0x6db1f4 | (unique, 0x24300, 1) = int_and((unique, 0x100000ed, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000ed, 1), (const, 0x7, 1) | inferred |
| 46 | 0x6db1f4 | (unique, 0x100000ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ed, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x6db1f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 48 | 0x6db1fc | if ((register, 0x108, 1)) goto (ram, 0x6db22c, 1) |  | (ram, 0x6db22c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6db200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 50 | 0x6db200 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 51 | 0x6db200 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6db200 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6db204 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6db204 | if ((unique, 0x31600, 1)) goto (ram, 0x6db22c, 1) |  | (ram, 0x6db22c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6db208 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 56 | 0x6db208 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 57 | 0x6db208 | (unique, 0x100000ae, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6db208 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6db20c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 60 | 0x6db210 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6db210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 62 | 0x6db210 | (unique, 0x100000ee, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ee, 8) | (unique, 0xc000, 8) | inferred |
| 63 | 0x6db218 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 64 | 0x6db218 | if ((unique, 0x2400, 1)) goto (ram, 0x6db22c, 1) |  | (ram, 0x6db22c, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x6db21c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 66 | 0x6db21c | (unique, 0x100000b6, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8) | inferred |
| 67 | 0x6db21c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x4c, 8) | inferred |
| 68 | 0x6db21c | (unique, 0x100000f6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc000, 8) | inferred |
| 69 | 0x6db228 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 70 | 0x6db228 | if ((unique, 0x2800, 1)) goto (ram, 0x6db250, 1) |  | (ram, 0x6db250, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x6db234 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | inferred |
| 72 | 0x6db234 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 73 | 0x6db234 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x6db234 | if ((unique, 0x30c00, 1)) goto (ram, 0x6db250, 1) |  | (ram, 0x6db250, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x6db240 | (register, 0x4000, 1) = (ram, 0x6dc954, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6dc954, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x6db244 | if ((register, 0x4000, 1)) goto (ram, 0x6db250, 1) |  | (ram, 0x6db250, 1), (register, 0x4000, 1) | inferred |
| 77 | 0x6db258 | (unique, 0x1000004c, 1) = float_less((const, 0x3f000000, 4), (register, 0x5100, 4)) | (unique, 0x1000004c, 1) | (const, 0x3f000000, 4), (register, 0x5100, 4) | inferred |
| 78 | 0x6db25c | (unique, 0x24900, 2) = int_and((unique, 0x1000005a, 2), (unique, 0x1000005c, 2)) | (unique, 0x24900, 2) | (unique, 0x1000005a, 2), (unique, 0x1000005c, 2) | inferred |
| 79 | 0x6db25c | (unique, 0x1000005a, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x1000005a, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 80 | 0x6db25c | (unique, 0x1000005c, 2) = int_zext((unique, 0x1000004c, 1)) | (unique, 0x1000005c, 2) | (unique, 0x1000004c, 1) | inferred |
| 81 | 0x6db270 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 82 | 0x6db270 | (register, 0x4000, 2) = copy((unique, 0x24900, 2)) | (register, 0x4000, 2) | (unique, 0x24900, 2) | inferred |
| 83 | 0x6db270 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 84 | 0x6db270 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 85 | 0x6db270 | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |
| 86 | 0x6db270 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6db154\n0x6db178"]
    BB1["Block 1\n0x6db198\n0x6db198"]
    BB2["Block 2\n0x6db17c\n0x6db194"]
    BB3["Block 3\n0x6db19c\n0x6db1a8"]
    BB4["Block 4\n0x6db1ac\n0x6db1b0"]
    BB5["Block 5\n0x6db1b4\n0x6db1dc"]
    BB6["Block 6\n0x6db1e0\n0x6db1e0"]
    BB7["Block 7\n0x6db234\n0x6db234"]
    BB8["Block 8\n0x6db238\n0x6db244"]
    BB9["Block 9\n0x6db248\n0x6db270"]
    BB10["Block 10\n0x6db1e4\n0x6db1e4"]
    BB11["Block 11\n0x6db1e8\n0x6db1ec"]
    BB12["Block 12\n0x6db1f0\n0x6db1fc"]
    BB13["Block 13\n0x6db200\n0x6db204"]
    BB14["Block 14\n0x6db208\n0x6db218"]
    BB15["Block 15\n0x6db21c\n0x6db228"]
    BB16["Block 16\n0x6db22c\n0x6db270"]
    BB17["Block 17\n0x6db250\n0x6db270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6db154 | 0x6db178 | 0 | 2 |
| 1 | 0x6db198 | 0x6db198 | 1 | 1 |
| 2 | 0x6db17c | 0x6db194 | 1 | 1 |
| 3 | 0x6db19c | 0x6db1a8 | 2 | 2 |
| 4 | 0x6db1ac | 0x6db1b0 | 1 | 1 |
| 5 | 0x6db1b4 | 0x6db1dc | 2 | 2 |
| 6 | 0x6db1e0 | 0x6db1e0 | 1 | 2 |
| 7 | 0x6db234 | 0x6db234 | 2 | 2 |
| 8 | 0x6db238 | 0x6db244 | 1 | 2 |
| 9 | 0x6db248 | 0x6db270 | 1 | 0 |
| 10 | 0x6db1e4 | 0x6db1e4 | 1 | 2 |
| 11 | 0x6db1e8 | 0x6db1ec | 1 | 2 |
| 12 | 0x6db1f0 | 0x6db1fc | 1 | 2 |
| 13 | 0x6db200 | 0x6db204 | 1 | 2 |
| 14 | 0x6db208 | 0x6db218 | 1 | 2 |
| 15 | 0x6db21c | 0x6db228 | 1 | 2 |
| 16 | 0x6db22c | 0x6db270 | 6 | 0 |
| 17 | 0x6db250 | 0x6db270 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6db154\n0x6db17b"]
    BB1["Block 1\n0x6db17c\n0x6db197"]
    BB2["Block 2\n0x6db198\n0x6db19b"]
    BB3["Block 3\n0x6db19c\n0x6db1ab"]
    BB4["Block 4\n0x6db1ac\n0x6db1b3"]
    BB5["Block 5\n0x6db1b4\n0x6db1df"]
    BB6["Block 6\n0x6db1e0\n0x6db1e3"]
    BB7["Block 7\n0x6db1e4\n0x6db1e7"]
    BB8["Block 8\n0x6db1e8\n0x6db1ef"]
    BB9["Block 9\n0x6db1f0\n0x6db1ff"]
    BB10["Block 10\n0x6db200\n0x6db207"]
    BB11["Block 11\n0x6db208\n0x6db21b"]
    BB12["Block 12\n0x6db21c\n0x6db22b"]
    BB13["Block 13\n0x6db22c\n0x6db233"]
    BB14["Block 14\n0x6db234\n0x6db237"]
    BB15["Block 15\n0x6db238\n0x6db247"]
    BB16["Block 16\n0x6db248\n0x6db24f"]
    BB17["Block 17\n0x6db250\n0x6db25f"]
    BB18["Block 18\n0x6db260\n0x6db273"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6db154 | 0x6db17b | 10 |
| 1 | 0x6db17c | 0x6db197 | 7 |
| 2 | 0x6db198 | 0x6db19b | 1 |
| 3 | 0x6db19c | 0x6db1ab | 4 |
| 4 | 0x6db1ac | 0x6db1b3 | 2 |
| 5 | 0x6db1b4 | 0x6db1df | 11 |
| 6 | 0x6db1e0 | 0x6db1e3 | 1 |
| 7 | 0x6db1e4 | 0x6db1e7 | 1 |
| 8 | 0x6db1e8 | 0x6db1ef | 2 |
| 9 | 0x6db1f0 | 0x6db1ff | 4 |
| 10 | 0x6db200 | 0x6db207 | 2 |
| 11 | 0x6db208 | 0x6db21b | 5 |
| 12 | 0x6db21c | 0x6db22b | 4 |
| 13 | 0x6db22c | 0x6db233 | 2 |
| 14 | 0x6db234 | 0x6db237 | 1 |
| 15 | 0x6db238 | 0x6db247 | 4 |
| 16 | 0x6db248 | 0x6db24f | 2 |
| 17 | 0x6db250 | 0x6db25f | 4 |
| 18 | 0x6db260 | 0x6db273 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 10 | 16 |
| 5 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x6dc954, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseAttackAI["ChooseAttackAI"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ChooseAttackAI
    rand_callee["rand"]
    ChooseAttackAI -->|"call"| rand_callee
    FindTargetOnGround_callee["FindTargetOnGround"]
    ChooseAttackAI -->|"call"| FindTargetOnGround_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6db1b4` | No | Yes | rand |
| `FindTargetOnGround` | `CTaskSimpleFight` | `0x6dc954` | `0x6db240` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec78` | — | — | INDIRECTION | No | Yes |
| `0x8eaaf0` | — | — | DATA | No | Yes |
| `0x6da380` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleFight::ChooseAttackAI | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
