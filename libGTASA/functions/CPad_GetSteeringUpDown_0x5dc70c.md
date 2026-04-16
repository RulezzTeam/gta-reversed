# Function: `GetSteeringUpDown`

> **Qualified Name:** `CPad::GetSteeringUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc70c` |
| **Signature** | `int16 GetSteeringUpDown(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x5dc70c` .. `0x5dc823` |

## Function Metadata

**Comment:**

Pad.cpp:2160
DWARF DIE: a11f46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetSteeringUpDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc70c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetSteeringUpDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSteeringMode @ 0x5dc3f4 | CPad
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:2160
   DWARF DIE: a11f46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetSteeringUpDown(CPad * this) */

int16 __thiscall CPad::GetSteeringUpDown(CPad *this)

{
  bool bVar1;
  int32 iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  CVector2D local_18;
  
                    /* Unresolved local var: Int16 FinalVal@[???]
                       Unresolved local var: Int16 nAccelerometerModifier@[???] */
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  iVar2 = GetSteeringMode(this);
  if (iVar2 == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector2D vecTouch@[???] */
    local_18.x = 0.0;
    local_18.y = 0.0;
    bVar1 = CTouchInterface::IsTouched(WIDGET_VEHICLE_STEER_ANALOG,&local_18,1);
    if (!bVar1) {
      iVar3 = 0;
      goto LAB_005dc800;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float fLowRange@[???]
                       Unresolved local var: float amt@[???]
                       Unresolved local var: float fLowRangeMaxVal@[???]
                       Unresolved local var: float fLowRangeMult@[???]
                       Unresolved local var: float fHighRangeVal1@[???]
                       Unresolved local var: float fHighRangeVal2@[???]
                       Unresolved local var: float fHighRangeMult@[???]
                       Unresolved local var: float fHighRangeVal3@[???] */
    if (64.0 < ABS(local_18.y)) {
      CWidgetHelpText::ConditionSatisfied(4);
    }
                    /* Begin: inline int32 Get(MobileSetting setting) */
    fVar5 = (float)MobileSettings::settings[0x1b].value / 100.0;
    fVar4 = ABS(local_18.y) * 0.0078125;
    if (fVar5 <= fVar4) {
      fVar5 = (1.0 - (float)MobileSettings::settings[0x1c].value / 100.0) / (1.0 - fVar5);
      fVar4 = fVar4 * fVar5 - (fVar5 + -1.0);
    }
    else {
      fVar4 = fVar4 * (((float)MobileSettings::settings[0x1c].value / 100.0) / fVar5);
    }
    fVar4 = fVar4 * local_18.y;
  }
  else {
    fVar4 = this->fBikeStickY;
  }
  iVar3 = (int)(fVar4 + 0.0);
LAB_005dc800:
  if (0x7f < iVar3) {
    iVar3 = 0x80;
  }
  if (iVar3 < -0x7f) {
    iVar3 = -0x80;
  }
  return (int16)iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc71c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dc71c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dc720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dc720` | **CBRANCH** | `` | `(ram, 0x5dc72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dc730` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5dc3f4, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5dc730` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5dc730` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5dc734` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x5dc734` | **CBRANCH** | `` | `(ram, 0x5dc748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5dc738` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5dc738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5dc740` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Floating-point addition |
| 12 | `0x5dc744` | **BRANCH** | `` | `(ram, 0x5dc7fc, 1)` | Unconditional jump to target address |
| 13 | `0x5dc74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dc754` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 15 | `0x5dc754` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5dc754` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5dc758` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xac, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 18 | `0x5dc758` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5dc758` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5dc758` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5dc75c` | **CBRANCH** | `` | `(ram, 0x5dc7d0, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5dc75c` | **BOOL_NEGATE** | `(unique, 0x1000004f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 23 | `0x5dc760` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x5dc76c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point absolute value |
| 25 | `0x5dc774` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 26 | `0x5dc774` | **CBRANCH** | `` | `(ram, 0x5dc784, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dc77c` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x4, 4)` | Direct function call |
| 28 | `0x5dc77c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5dc77c` | **INDIRECT** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dc77c` | **INDIRECT** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5dc780` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5dc784` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5dc784` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5dc784` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5dc7a4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 36 | `0x5dc7a8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0x9bef80, 4)` | P-code operation |
| 37 | `0x5dc7ac` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0x9befa8, 4)` | P-code operation |
| 38 | `0x5dc7b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 39 | `0x5dc7b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 40 | `0x5dc7b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 41 | `0x5dc7bc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 42 | `0x5dc7c0` | **CBRANCH** | `` | `(ram, 0x5dc7d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dc7c4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 44 | `0x5dc7c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x5dc7cc` | **BRANCH** | `` | `(ram, 0x5dc7f4, 1)` | Unconditional jump to target address |
| 46 | `0x5dc7d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x5dc7d4` | **BRANCH** | `` | `(ram, 0x5dc800, 1)` | Unconditional jump to target address |
| 48 | `0x5dc7dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x5dc7e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 50 | `0x5dc7e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 51 | `0x5dc7ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 52 | `0x5dc7f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 53 | `0x5dc7f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 54 | `0x5dc7f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5dc7f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x5dc7fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x5dc7fc` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5dc7fc` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5dc7fc` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5dc800` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5dc800` | **MULTIEQUAL** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4), (ram, 0x9bef80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5dc800` | **MULTIEQUAL** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4), (ram, 0x9befa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5dc808` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 64 | `0x5dc808` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5dc808` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5dc808` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 67 | `0x5dc814` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 4), (const, 0xffffff81, 4)` | Signed integer less-than (<) |
| 68 | `0x5dc814` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5dc814` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 70 | `0x5dc814` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dc814` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x5dc818` | **COPY** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4)` | Direct copy/assignment of a value |
| 73 | `0x5dc818` | **COPY** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4)` | Direct copy/assignment of a value |
| 74 | `0x5dc820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 75 | `0x5dc820` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 76 | `0x5dc820` | **COPY** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4)` | Direct copy/assignment of a value |
| 77 | `0x5dc820` | **COPY** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4)` | Direct copy/assignment of a value |
| 78 | `0x5dc820` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 79 | `0x5dc820` | **COPY** | `(ram, 0x9bef80, 4)` | `(ram, 0x9bef80, 4)` | Direct copy/assignment of a value |
| 80 | `0x5dc820` | **COPY** | `(ram, 0x9befa8, 4)` | `(ram, 0x9befa8, 4)` | Direct copy/assignment of a value |
| 81 | `0x5dc820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (unique, 0x176400, 4) | ? | — | 248 | 763 | 515 |
| fVar4 | (unique, 0x10000024, 4) | ? | — | 53 | 763 | 710 |
| fVar4 | (register, 0x5000, 4) | ? | — | 42 | 763 | 721 |
| fVar4 | (register, 0x5020, 4) | ? | — | 248 | 550 | 302 |
| fVar4 | (register, 0x5020, 4) | ? | — | 236 | 550 | 314 |
| fVar4 | (register, 0x5020, 4) | ? | — | 281 | 550 | 269 |
| fVar4 | (register, 0x5020, 4) | ? | — | 207 | 756 | 549 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 354 | 809 | 455 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 92 | 356 | 264 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 95 | 354 | 259 |
| iVar3 | (register, 0x4040, 4) | ? | — | 72 | 760 | 688 |
| iVar3 | (register, 0x4040, 4) | ? | — | 59 | 760 | 701 |
| iVar3 | (register, 0x4040, 4) | ? | — | 759 | 760 | 1 |
| iVar3 | (register, 0x4048, 4) | ? | — | 356 | 492 | 136 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 777 | 838 | 61 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 774 | 778 | 4 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 775 | 778 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 39 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 110 | 837 | 727 |
| this | (register, 0x4000, 8) | ? | — | 38 | 828 | 790 |
| fVar5 | (register, 0x5040, 4) | ? | — | 202 | 756 | 554 |
| fVar5 | (register, 0x5040, 4) | ? | — | 265 | 280 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (unique, 0x10000024, 4) | 0x5dc7fc | FLOAT_ADD@0x5dc740 |
| fVar4 | (register, 0x5020, 4) | 0x5dc7f4 | FLOAT_MULT@0x5dc7f8 |
| iVar3 | (unique, 0x3b200, 4) | 0x5dc814 | SUBPIECE@0x5dc814 |
| iVar3 | (unique, 0x3b200, 4) | 0x5dc808 | INT_SLESS@0x5dc814, MULTIEQUAL@0x5dc814 |
| iVar3 | (register, 0x4040, 4) | 0x5dc800 | INT_SLESS@0x5dc808, MULTIEQUAL@0x5dc808 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 53

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc70c | — |
| block_1 | BlockNode | B1 | 0x5dc724 | — |
| block_2 | BlockNode | B2 | 0x5dc72c | — |
| block_3 | BlockNode | B3 | 0x5dc748 | — |
| block_4 | BlockNode | B4 | 0x5dc760 | — |
| block_5 | BlockNode | B5 | 0x5dc778 | — |
| block_6 | BlockNode | B6 | 0x5dc784 | — |
| block_7 | BlockNode | B7 | 0x5dc7d8 | — |
| block_8 | BlockNode | B8 | 0x5dc7c4 | — |
| block_9 | BlockNode | B9 | 0x5dc7f4 | — |
| block_10 | BlockNode | B10 | 0x5dc7d0 | — |
| block_11 | BlockNode | B11 | 0x5dc738 | — |
| block_12 | BlockNode | B12 | 0x5dc7fc | — |
| block_13 | BlockNode | B13 | 0x5dc800 | — |
| block_14 | BlockNode | B14 | 0x5dc808 | — |
| block_15 | BlockNode | B15 | 0x5dc808 | — |
| block_16 | BlockNode | B16 | 0x5dc814 | — |
| block_17 | BlockNode | B17 | 0x5dc814 | — |
| stmt_0 | StmtNode | load | 0x5dc71c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dc71c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dc720 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dc720 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dc72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5dc730 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x5dc3f4, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc730 | 5 |
| expr_11 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dc730 | 6 |
| expr_13 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dc734 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5dc734 | 8 |
| expr_17 | ExprNode | None (ram, 0x5dc748, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5dc738 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dc738 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc740 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x10000024, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5dc744 | 12 |
| expr_25 | ExprNode | None (ram, 0x5dc7fc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dc74c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dc754 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc754 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc754 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5dc758 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xac, 4), (unique, 0x23700,... | — | — |
| stmt_36 | StmtNode | assignment | 0x5dc758 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dc758 | 19 |
| expr_39 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x6e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dc758 | 20 |
| expr_41 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x6e, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5dc75c | 21 |
| expr_43 | ExprNode | None (ram, 0x5dc7d0, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dc75c | 22 |
| expr_45 | ExprNode | (unique, 0x1000004f, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dc760 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dc76c | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc774 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (const, 0x42800000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5dc774 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dc784, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5dc77c | 27 |
| expr_55 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dc77c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x97, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dc77c | 29 |
| expr_59 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (const, 0x97, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dc77c | 30 |
| expr_61 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (const, 0x97, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dc780 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc784 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc784 | 33 |
| expr_67 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc784 | 34 |
| expr_69 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dc7a4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dc7a8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (ram, 0x9bef80, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dc7ac | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (ram, 0x9befa8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dc7b0 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dc7b4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dc7b8 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dc7bc | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42c80000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5dc7c0 | 42 |
| expr_85 | ExprNode | None (ram, 0x5dc7d8, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dc7c4 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dc7c8 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5dc7cc | 45 |
| expr_91 | ExprNode | None (ram, 0x5dc7f4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dc7d0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5dc7d4 | 47 |
| expr_95 | ExprNode | None (ram, 0x5dc800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dc7dc | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dc7e0 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dc7e4 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dc7ec | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dc7f0 | 52 |
| expr_105 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dc7f0 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dc7f4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dc7f8 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc7fc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dc7fc | 57 |
| expr_115 | ExprNode | (unique, 0x10000024, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dc7fc | 58 |
| expr_117 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dc7fc | 59 |
| expr_119 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dc800 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dc800 | 61 |
| expr_123 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dc800 | 62 |
| expr_125 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dc808 | 63 |
| expr_127 | ExprNode | (unique, 0x3d00, 1) (const, 0x7f, 4), (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5dc808 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dc808 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dc808 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dc814 | 67 |
| expr_135 | ExprNode | (unique, 0x4100, 1) (unique, 0x3b200, 4), (const, 0xffffff81, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5dc814 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dc814 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 4) (const, 0xffffff80, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dc814 | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dc814 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dc818 | 72 |
| expr_145 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dc818 | 73 |
| expr_147 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4) | — | — |
| stmt_148 | StmtNode | return | 0x5dc820 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dc820 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 2) (unique, 0x3b200, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dc820 | 76 |
| expr_153 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dc820 | 77 |
| expr_155 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dc820 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dc820 | 79 |
| expr_159 | ExprNode | (ram, 0x9bef80, 4) (ram, 0x9bef80, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dc820 | 80 |
| expr_161 | ExprNode | (ram, 0x9befa8, 4) (ram, 0x9befa8, 4) | — | — |
| stmt_162 | StmtNode | return | 0x5dc820 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc71c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dc71c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dc720 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dc720 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc72c, 1) |  | (ram, 0x5dc72c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dc730 | (register, 0x4000, 4) = (ram, 0x5dc3f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5dc3f4, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5dc730 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x26, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x26, 4) | inferred |
| 6 | 0x5dc730 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x26, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x26, 4) | inferred |
| 7 | 0x5dc734 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5dc734 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc748, 1) |  | (ram, 0x5dc748, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5dc738 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5dc738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 11 | 0x5dc740 | (register, 0x5000, 4) = float_add((unique, 0x10000024, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x10000024, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5dc744 | branch((ram, 0x5dc7fc, 1)) |  | (ram, 0x5dc7fc, 1) | inferred |
| 13 | 0x5dc74c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 14 | 0x5dc754 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 15 | 0x5dc754 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5dc754 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5dc758 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xac, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xac, 4), (unique, 0x23700, 8), (const,... | inferred |
| 18 | 0x5dc758 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6e, 4) | inferred |
| 19 | 0x5dc758 | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x6e, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x6e, 4) | inferred |
| 20 | 0x5dc758 | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x6e, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x6e, 4) | inferred |
| 21 | 0x5dc75c | if ((unique, 0x1000004f, 1)) goto (ram, 0x5dc7d0, 1) |  | (ram, 0x5dc7d0, 1), (unique, 0x1000004f, 1) | inferred |
| 22 | 0x5dc75c | (unique, 0x1000004f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000004f, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x5dc760 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5dc76c | (register, 0x5040, 4) = float_abs((stack, 0xffffffffffffffec, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 25 | 0x5dc774 | (unique, 0x2b00, 1) = float_less((const, 0x42800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42800000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x5dc774 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc784, 1) |  | (ram, 0x5dc784, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x5dc77c | (ram, 0x31ae10, 8)((const, 0x4, 4)) |  | (ram, 0x31ae10, 8), (const, 0x4, 4) | inferred |
| 28 | 0x5dc77c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x97, 4) | inferred |
| 29 | 0x5dc77c | (ram, 0x9bef80, 4) = indirect((ram, 0x9bef80, 4), (const, 0x97, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (const, 0x97, 4) | inferred |
| 30 | 0x5dc77c | (ram, 0x9befa8, 4) = indirect((ram, 0x9befa8, 4), (const, 0x97, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (const, 0x97, 4) | inferred |
| 31 | 0x5dc780 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5dc784 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 33 | 0x5dc784 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 34 | 0x5dc784 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 35 | 0x5dc7a4 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x5dc7a8 | (register, 0x5040, 4) = int2float((ram, 0x9bef80, 4)) | (register, 0x5040, 4) | (ram, 0x9bef80, 4) | inferred |
| 37 | 0x5dc7ac | (register, 0x5060, 4) = int2float((ram, 0x9befa8, 4)) | (register, 0x5060, 4) | (ram, 0x9befa8, 4) | inferred |
| 38 | 0x5dc7b0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 39 | 0x5dc7b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 40 | 0x5dc7b8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x5dc7bc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 42 | 0x5dc7c0 | if ((register, 0x100, 1)) goto (ram, 0x5dc7d8, 1) |  | (ram, 0x5dc7d8, 1), (register, 0x100, 1) | inferred |
| 43 | 0x5dc7c4 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x5dc7c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x5dc7cc | branch((ram, 0x5dc7f4, 1)) |  | (ram, 0x5dc7f4, 1) | inferred |
| 46 | 0x5dc7d0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x5dc7d4 | branch((ram, 0x5dc800, 1)) |  | (ram, 0x5dc800, 1) | inferred |
| 48 | 0x5dc7dc | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x5dc7e0 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x5dc7e4 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x5dc7ec | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 52 | 0x5dc7f0 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x5dc7f0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x5dc7f4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x5dc7f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x5dc7fc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x5dc7fc | (unique, 0x10000024, 4) = phi((register, 0x5000, 4), (unique, 0x176400, 4)) | (unique, 0x10000024, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x5dc7fc | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 59 | 0x5dc7fc | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 60 | 0x5dc800 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x5dc800 | (ram, 0x9bef80, 4) = phi((ram, 0x9bef80, 4), (ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4), (ram, 0x9bef80, 4) | inferred |
| 62 | 0x5dc800 | (ram, 0x9befa8, 4) = phi((ram, 0x9befa8, 4), (ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4), (ram, 0x9befa8, 4) | inferred |
| 63 | 0x5dc808 | (unique, 0x3d00, 1) = int_sless((const, 0x7f, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x7f, 4), (register, 0x4040, 4) | inferred |
| 64 | 0x5dc808 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 65 | 0x5dc808 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 66 | 0x5dc808 | (register, 0x4048, 4) = copy((const, 0x80, 4)) | (register, 0x4048, 4) | (const, 0x80, 4) | inferred |
| 67 | 0x5dc814 | (unique, 0x4100, 1) = int_sless((unique, 0x3b200, 4), (const, 0xffffff81, 4)) | (unique, 0x4100, 1) | (unique, 0x3b200, 4), (const, 0xffffff81, 4) | inferred |
| 68 | 0x5dc814 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x5dc814 | (unique, 0x3b200, 4) = copy((const, 0xffffff80, 4)) | (unique, 0x3b200, 4) | (const, 0xffffff80, 4) | inferred |
| 70 | 0x5dc814 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 71 | 0x5dc814 | (unique, 0x3b200, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x5dc818 | (ram, 0x9bef80, 4) = copy((ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4) | inferred |
| 73 | 0x5dc818 | (ram, 0x9befa8, 4) = copy((ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4) | inferred |
| 74 | 0x5dc820 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 75 | 0x5dc820 | (register, 0x4000, 2) = copy((unique, 0x3b200, 2)) | (register, 0x4000, 2) | (unique, 0x3b200, 2) | inferred |
| 76 | 0x5dc820 | (ram, 0x9bef80, 4) = copy((ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4) | inferred |
| 77 | 0x5dc820 | (ram, 0x9befa8, 4) = copy((ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4) | inferred |
| 78 | 0x5dc820 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 79 | 0x5dc820 | (ram, 0x9bef80, 4) = copy((ram, 0x9bef80, 4)) | (ram, 0x9bef80, 4) | (ram, 0x9bef80, 4) | inferred |
| 80 | 0x5dc820 | (ram, 0x9befa8, 4) = copy((ram, 0x9befa8, 4)) | (ram, 0x9befa8, 4) | (ram, 0x9befa8, 4) | inferred |
| 81 | 0x5dc820 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc70c\n0x5dc720"]
    BB1["Block 1\n0x5dc724\n0x5dc820"]
    BB2["Block 2\n0x5dc72c\n0x5dc734"]
    BB3["Block 3\n0x5dc748\n0x5dc75c"]
    BB4["Block 4\n0x5dc760\n0x5dc774"]
    BB5["Block 5\n0x5dc778\n0x5dc780"]
    BB6["Block 6\n0x5dc784\n0x5dc7c0"]
    BB7["Block 7\n0x5dc7d8\n0x5dc7f0"]
    BB8["Block 8\n0x5dc7c4\n0x5dc7cc"]
    BB9["Block 9\n0x5dc7f4\n0x5dc7f8"]
    BB10["Block 10\n0x5dc7d0\n0x5dc7d4"]
    BB11["Block 11\n0x5dc738\n0x5dc744"]
    BB12["Block 12\n0x5dc7fc\n0x5dc7fc"]
    BB13["Block 13\n0x5dc800\n0x5dc808"]
    BB14["Block 14\n0x5dc808\n0x5dc808"]
    BB15["Block 15\n0x5dc808\n0x5dc814"]
    BB16["Block 16\n0x5dc814\n0x5dc814"]
    BB17["Block 17\n0x5dc814\n0x5dc820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc70c | 0x5dc720 | 0 | 2 |
| 1 | 0x5dc724 | 0x5dc820 | 1 | 0 |
| 2 | 0x5dc72c | 0x5dc734 | 1 | 2 |
| 3 | 0x5dc748 | 0x5dc75c | 1 | 2 |
| 4 | 0x5dc760 | 0x5dc774 | 1 | 2 |
| 5 | 0x5dc778 | 0x5dc780 | 1 | 1 |
| 6 | 0x5dc784 | 0x5dc7c0 | 2 | 2 |
| 7 | 0x5dc7d8 | 0x5dc7f0 | 1 | 1 |
| 8 | 0x5dc7c4 | 0x5dc7cc | 1 | 1 |
| 9 | 0x5dc7f4 | 0x5dc7f8 | 2 | 1 |
| 10 | 0x5dc7d0 | 0x5dc7d4 | 1 | 1 |
| 11 | 0x5dc738 | 0x5dc744 | 1 | 1 |
| 12 | 0x5dc7fc | 0x5dc7fc | 2 | 1 |
| 13 | 0x5dc800 | 0x5dc808 | 2 | 2 |
| 14 | 0x5dc808 | 0x5dc808 | 1 | 1 |
| 15 | 0x5dc808 | 0x5dc814 | 2 | 2 |
| 16 | 0x5dc814 | 0x5dc814 | 1 | 1 |
| 17 | 0x5dc814 | 0x5dc820 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc70c\n0x5dc723"]
    BB1["Block 1\n0x5dc724\n0x5dc72b"]
    BB2["Block 2\n0x5dc72c\n0x5dc737"]
    BB3["Block 3\n0x5dc738\n0x5dc747"]
    BB4["Block 4\n0x5dc748\n0x5dc75f"]
    BB5["Block 5\n0x5dc760\n0x5dc777"]
    BB6["Block 6\n0x5dc778\n0x5dc783"]
    BB7["Block 7\n0x5dc784\n0x5dc7c3"]
    BB8["Block 8\n0x5dc7c4\n0x5dc7cf"]
    BB9["Block 9\n0x5dc7d0\n0x5dc7d7"]
    BB10["Block 10\n0x5dc7d8\n0x5dc7f3"]
    BB11["Block 11\n0x5dc7f4\n0x5dc7fb"]
    BB12["Block 12\n0x5dc7fc\n0x5dc7ff"]
    BB13["Block 13\n0x5dc800\n0x5dc817"]
    BB14["Block 14\n0x5dc818\n0x5dc823"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB14
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc70c | 0x5dc723 | 6 |
| 1 | 0x5dc724 | 0x5dc72b | 2 |
| 2 | 0x5dc72c | 0x5dc737 | 3 |
| 3 | 0x5dc738 | 0x5dc747 | 4 |
| 4 | 0x5dc748 | 0x5dc75f | 6 |
| 5 | 0x5dc760 | 0x5dc777 | 6 |
| 6 | 0x5dc778 | 0x5dc783 | 3 |
| 7 | 0x5dc784 | 0x5dc7c3 | 16 |
| 8 | 0x5dc7c4 | 0x5dc7cf | 3 |
| 9 | 0x5dc7d0 | 0x5dc7d7 | 2 |
| 10 | 0x5dc7d8 | 0x5dc7f3 | 7 |
| 11 | 0x5dc7f4 | 0x5dc7fb | 2 |
| 12 | 0x5dc7fc | 0x5dc7ff | 1 |
| 13 | 0x5dc800 | 0x5dc817 | 6 |
| 14 | 0x5dc818 | 0x5dc823 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 3 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc3f4, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSteeringUpDown["GetSteeringUpDown"]
    GetSteeringUpDown_caller["GetSteeringUpDown"]
    GetSteeringUpDown_caller --> GetSteeringUpDown
    GetSteeringMode_callee["GetSteeringMode"]
    GetSteeringUpDown -->|"call"| GetSteeringMode_callee
    IsTouched_callee["IsTouched"]
    GetSteeringUpDown -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetSteeringUpDown -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSteeringMode` | `CPad` | `0x5dc3f4` | `0x5dc730` | No | No |  |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc758` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dc77c` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b98` | — | — | DATA | No | Yes |
| `0x3275dc` | CPad::GetSteeringUpDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878aa0` | — | — | INDIRECTION | No | Yes |
| `0x8d0b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetSteeringUpDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

