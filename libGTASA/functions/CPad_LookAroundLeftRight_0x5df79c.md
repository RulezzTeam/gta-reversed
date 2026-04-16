# Function: `LookAroundLeftRight`

> **Qualified Name:** `CPad::LookAroundLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df79c` |
| **Signature** | `Int16 LookAroundLeftRight(CPad * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x5df79c` .. `0x5df8c7` |

## Function Metadata

**Comment:**

Pad.cpp:3944
DWARF DIE: a16459
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 LookAroundLeftRight(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df79c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int16 LookAroundLeftRight(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * CALLEE: Using3rdPersonMouseCam @ 0x32e860 | CCam
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: HIDInputType | HIDInputType
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3944
   DWARF DIE: a16459
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 LookAroundLeftRight(CPad * this) */

Int16 __thiscall CPad::LookAroundLeftRight(CPad *this)

{
  int16 iVar1;
  bool bVar2;
  Int16 IVar3;
  HIDInputType HVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float StickX@[???] */
  iVar1 = Pads[0].NewState.RightStickX;
  IVar3 = 0;
  if ((this->DisablePlayerControls == 0) && (!CTimer::m_CodePause && !CTimer::m_UserPause)) {
                    /* Begin: inline int16 GetRightStickX(CPad * this) */
    fVar7 = (float)(int)Pads[0].NewState.RightStickX;
    fVar6 = -fVar7;
    if (-1 < Pads[0].NewState.RightStickX) {
      fVar6 = fVar7;
    }
                    /* Begin: inline bool GetLookBehindForPed(CPad * this) */
    if ((fVar6 <= 100.0) ||
       (((this->bHasJetPack == '\0' || (HVar4 = CHID::GetInputType(), HVar4 != HID_INPUT_TYPE_TOUCH)
         ) && (bVar2 = CTouchInterface::IsHeldDown(WIDGET_LOOK,1), bVar2)))) {
      bVar2 = CCam::Using3rdPersonMouseCam(TheCamera.Cams);
      fVar5 = 50.0;
      if (fVar6 <= 50.0) {
        return 0;
      }
      if (!bVar2) {
        return 0;
      }
      if (0 < iVar1) {
        fVar5 = -50.0;
      }
      fVar6 = (fVar7 + fVar5) * 0.5;
    }
    else if (iVar1 < 1) {
      fVar6 = fVar7 + 100.0 + -50.0;
    }
    else {
      fVar6 = fVar7 + -100.0 + 50.0;
    }
    IVar3 = (Int16)(int)fVar6;
  }
  return IVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df79c` | **COPY** | `(unique, 0x1000006c, 2)` | `(ram, 0xcc29e4, 2)` | Direct copy/assignment of a value |
| 1 | `0x5df7b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5df7b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5df7b8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x5df7bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x5df7bc` | **CBRANCH** | `` | `(ram, 0x5df8b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5df7e0` | **CBRANCH** | `` | `(ram, 0x5df8b4, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5df7e0` | **BOOL_NEGATE** | `(unique, 0x10000034, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 8 | `0x5df7e0` | **BOOL_NEGATE** | `(unique, 0x10000035, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 9 | `0x5df7e0` | **BOOL_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| 10 | `0x5df7f8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 11 | `0x5df7f8` | **INT_SEXT** | `(register, 0x4098, 4)` | `(ram, 0xcc29e4, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5df7fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 13 | `0x5df800` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (ram, 0xcc29e4, 2)` | Signed integer less-than (<) |
| 14 | `0x5df804` | **CBRANCH** | `` | `(ram, 0x5df808, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5df804` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 16 | `0x5df804` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 17 | `0x5df808` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5df80c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 19 | `0x5df80c` | **CBRANCH** | `` | `(ram, 0x5df830, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5df810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x5df810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5df814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x5df814` | **CBRANCH** | `` | `(ram, 0x5df820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5df818` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 25 | `0x5df818` | **INDIRECT** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5df818` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5df818` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5df81c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5df81c` | **CBRANCH** | `` | `(ram, 0x5df87c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5df820` | **MULTIEQUAL** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5df820` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5df820` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5df828` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4)` | Direct function call |
| 34 | `0x5df828` | **INDIRECT** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5df828` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5df828` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5df82c` | **CBRANCH** | `` | `(ram, 0x5df87c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5df830` | **MULTIEQUAL** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5df830` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5df830` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5df83c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e860, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 42 | `0x5df83c` | **INDIRECT** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5df83c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5df83c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5df83c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5df83c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5df844` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 48 | `0x5df854` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x5df854` | **CBRANCH** | `` | `(ram, 0x5df8b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5df858` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 51 | `0x5df858` | **CBRANCH** | `` | `(ram, 0x5df8b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5df860` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x1000006c, 2)` | Signed integer less-than (<) |
| 53 | `0x5df860` | **CBRANCH** | `` | `(ram, 0x5df86c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5df868` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2480000, 4)` | Direct copy/assignment of a value |
| 55 | `0x5df86c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 56 | `0x5df86c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5df874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 58 | `0x5df878` | **BRANCH** | `` | `(ram, 0x5df8b0, 1)` | Unconditional jump to target address |
| 59 | `0x5df87c` | **MULTIEQUAL** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5df87c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5df87c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5df880` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000006c, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 63 | `0x5df880` | **CBRANCH** | `` | `(ram, 0x5df8a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5df894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 65 | `0x5df898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 66 | `0x5df89c` | **BRANCH** | `` | `(ram, 0x5df8b0, 1)` | Unconditional jump to target address |
| 67 | `0x5df8a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 68 | `0x5df8ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 69 | `0x5df8b0` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x5df8b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5df8b0` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x5df8b0` | **MULTIEQUAL** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5df8b0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5df8b0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5df8b4` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5df8b4` | **MULTIEQUAL** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5df8b4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5df8b4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5df8c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 80 | `0x5df8c4` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 81 | `0x5df8c4` | **COPY** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2)` | Direct copy/assignment of a value |
| 82 | `0x5df8c4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 83 | `0x5df8c4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 84 | `0x5df8c4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 85 | `0x5df8c4` | **COPY** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2)` | Direct copy/assignment of a value |
| 86 | `0x5df8c4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 87 | `0x5df8c4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 88 | `0x5df8c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 89 | `0x5df8c4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 90 | `0x5df8c4` | **COPY** | `(ram, 0xcc29e4, 2)` | `(ram, 0xcc29e4, 2)` | Direct copy/assignment of a value |
| 91 | `0x5df8c4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 92 | `0x5df8c4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 93 | `0x5df8c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 856 | 857 | 1 |
| iVar1 | (unique, 0x1000006c, 2) | ? | — | 178 | 877 | 699 |
| bVar2 | (register, 0x4000, 1) | ? | — | 120 | 125 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 137 | 165 | 28 |
| IVar3 | (register, 0x4000, 2) | ? | — | 438 | 826 | 388 |
| IVar3 | (register, 0x4000, 2) | ? | — | 823 | 826 | 3 |
| IVar3 | (register, 0x4000, 2) | ? | — | 825 | 826 | 1 |
| HVar4 | (register, 0x4000, 4) | ? | — | 114 | 115 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 187 | 523 | 336 |
| fVar5 | (register, 0x5000, 4) | ? | — | 140 | 523 | 383 |
| fVar5 | (register, 0x5000, 4) | ? | — | 182 | 523 | 341 |
| fVar6 | (unique, 0x1000006e, 4) | ? | — | 731 | 878 | 147 |
| fVar6 | (unique, 0x10000072, 4) | ? | — | 731 | 879 | 148 |
| fVar6 | (register, 0x5000, 4) | ? | — | 203 | 522 | 319 |
| fVar6 | (register, 0x5000, 4) | ? | — | 197 | 522 | 325 |
| fVar6 | (register, 0x5000, 4) | ? | — | 262 | 522 | 260 |
| fVar6 | (register, 0x5000, 4) | ? | — | 280 | 522 | 242 |
| fVar6 | (register, 0x5120, 4) | ? | — | 106 | 731 | 625 |
| fVar7 | (register, 0x5100, 4) | ? | — | 60 | 879 | 819 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar3 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar3 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar3 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (register, 0x4000, 2) | 0x5df8b4 | COPY@0x5df8c4 |
| fVar5 | (register, 0x5000, 4) | 0x5df86c | FLOAT_ADD@0x5df86c |
| fVar6 | (register, 0x5000, 4) | 0x5df8b0 | TRUNC@0x5df8b0 |
| fVar6 | (register, 0x5120, 4) | 0x5df808 | FLOAT_LESSEQUAL@0x5df80c, FLOAT_LESSEQUAL@0x5df854 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 45

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df79c | — |
| block_1 | BlockNode | B1 | 0x5df7c0 | — |
| block_2 | BlockNode | B2 | 0x5df7e4 | — |
| block_3 | BlockNode | B3 | 0x5df804 | — |
| block_4 | BlockNode | B4 | 0x5df808 | — |
| block_5 | BlockNode | B5 | 0x5df810 | — |
| block_6 | BlockNode | B6 | 0x5df818 | — |
| block_7 | BlockNode | B7 | 0x5df820 | — |
| block_8 | BlockNode | B8 | 0x5df830 | — |
| block_9 | BlockNode | B9 | 0x5df8b4 | — |
| block_10 | BlockNode | B10 | 0x5df858 | — |
| block_11 | BlockNode | B11 | 0x5df8b4 | — |
| block_12 | BlockNode | B12 | 0x5df85c | — |
| block_13 | BlockNode | B13 | 0x5df864 | — |
| block_14 | BlockNode | B14 | 0x5df86c | — |
| block_15 | BlockNode | B15 | 0x5df87c | — |
| block_16 | BlockNode | B16 | 0x5df8a0 | — |
| block_17 | BlockNode | B17 | 0x5df884 | — |
| block_18 | BlockNode | B18 | 0x5df8b0 | — |
| block_19 | BlockNode | B19 | 0x5df8b4 | — |
| stmt_0 | StmtNode | assignment | 0x5df79c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 2) (ram, 0xcc29e4, 2) | — | — |
| stmt_2 | StmtNode | load | 0x5df7b4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df7b4 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5df7b8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df7bc | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5df7bc | 5 |
| expr_11 | ExprNode | None (ram, 0x5df8b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5df7e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5df8b4, 1), (unique, 0x10000037, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df7e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5df7e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df7e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000034, 1), (unique, 0x10000035, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5df7f8 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (register, 0x4098, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df7f8 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 4) (ram, 0xcc29e4, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df7fc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df800 | 13 |
| expr_27 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (ram, 0xcc29e4, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x5df804 | 14 |
| expr_29 | ExprNode | None (ram, 0x5df808, 1), (register, 0x107, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df804 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006e, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df804 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 4) (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df808 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (unique, 0x1000006e, 4), (unique, 0x10000072, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df80c | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x42c80000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5df80c | 19 |
| expr_39 | ExprNode | None (ram, 0x5df830, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5df810 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5df810 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df814 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5df814 | 23 |
| expr_47 | ExprNode | None (ram, 0x5df820, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5df818 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5df818 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (const, 0x72, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5df818 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x72, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5df818 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x72, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5df81c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5df81c | 29 |
| expr_59 | ExprNode | None (ram, 0x5df87c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5df820 | 30 |
| expr_61 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5df820 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5df820 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5df828 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5df828 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5df828 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5df828 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x78, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5df82c | 37 |
| expr_75 | ExprNode | None (ram, 0x5df87c, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5df830 | 38 |
| expr_77 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5df830 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5df830 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_82 | StmtNode | call | 0x5df83c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x32e860, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5df83c | 42 |
| expr_85 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5df83c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5df83c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5df83c | 45 |
| expr_91 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5df83c | 46 |
| expr_93 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x178, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5df844 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x42480000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5df854 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5df854 | 49 |
| expr_99 | ExprNode | None (ram, 0x5df8b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5df858 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5df858 | 51 |
| expr_103 | ExprNode | None (ram, 0x5df8b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5df860 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x1000006c, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x5df860 | 53 |
| expr_107 | ExprNode | None (ram, 0x5df86c, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5df868 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0xc2480000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5df86c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5df86c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5df874 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5df878 | 58 |
| expr_117 | ExprNode | None (ram, 0x5df8b0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5df87c | 59 |
| expr_119 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5df87c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5df87c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5df880 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000006c, 2), (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x5df880 | 63 |
| expr_127 | ExprNode | None (ram, 0x5df8a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5df894 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5df898 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5df89c | 66 |
| expr_133 | ExprNode | None (ram, 0x5df8b0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5df8a8 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x42c80000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5df8ac | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc2480000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5df8b0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5df8b0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x5df8b0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5df8b0 | 72 |
| expr_145 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x5df8b0 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5df8b0 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5df8b4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x5df8b4 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5df8b4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5df8b4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_158 | StmtNode | return | 0x5df8c4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x5df8c4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5df8c4 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x5df8c4 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5df8c4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5df8c4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5df8c4 | 85 |
| expr_171 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5df8c4 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5df8c4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_176 | StmtNode | return | 0x5df8c4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5df8c4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5df8c4 | 90 |
| expr_181 | ExprNode | (ram, 0xcc29e4, 2) (ram, 0xcc29e4, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5df8c4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5df8c4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_186 | StmtNode | return | 0x5df8c4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df79c | (unique, 0x1000006c, 2) = copy((ram, 0xcc29e4, 2)) | (unique, 0x1000006c, 2) | (ram, 0xcc29e4, 2) | inferred |
| 1 | 0x5df7b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5df7b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 3 | 0x5df7b8 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x5df7bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 5 | 0x5df7bc | if ((unique, 0x31300, 1)) goto (ram, 0x5df8b4, 1) |  | (ram, 0x5df8b4, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x5df7e0 | if ((unique, 0x10000037, 1)) goto (ram, 0x5df8b4, 1) |  | (ram, 0x5df8b4, 1), (unique, 0x10000037, 1) | inferred |
| 7 | 0x5df7e0 | (unique, 0x10000034, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000034, 1) | (ram, 0xcdc595, 1) | inferred |
| 8 | 0x5df7e0 | (unique, 0x10000035, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000035, 1) | (ram, 0xcdc594, 1) | inferred |
| 9 | 0x5df7e0 | (unique, 0x10000037, 1) = bool_and((unique, 0x10000034, 1), (unique, 0x10000035, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000034, 1), (unique, 0x10000035, 1) | inferred |
| 10 | 0x5df7f8 | (register, 0x5100, 4) = int2float((register, 0x4098, 4)) | (register, 0x5100, 4) | (register, 0x4098, 4) | inferred |
| 11 | 0x5df7f8 | (register, 0x4098, 4) = int_sext((ram, 0xcc29e4, 2)) | (register, 0x4098, 4) | (ram, 0xcc29e4, 2) | inferred |
| 12 | 0x5df7fc | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 13 | 0x5df800 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (ram, 0xcc29e4, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (ram, 0xcc29e4, 2) | inferred |
| 14 | 0x5df804 | if ((register, 0x107, 1)) goto (ram, 0x5df808, 1) |  | (ram, 0x5df808, 1), (register, 0x107, 1) | inferred |
| 15 | 0x5df804 | (unique, 0x1000006e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000006e, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x5df804 | (unique, 0x10000072, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000072, 4) | (register, 0x5100, 4) | inferred |
| 17 | 0x5df808 | (register, 0x5120, 4) = phi((unique, 0x1000006e, 4), (unique, 0x10000072, 4)) | (register, 0x5120, 4) | (unique, 0x1000006e, 4), (unique, 0x10000072, 4) | inferred |
| 18 | 0x5df80c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x42c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x42c80000, 4) | inferred |
| 19 | 0x5df80c | if ((unique, 0x2b00, 1)) goto (ram, 0x5df830, 1) |  | (ram, 0x5df830, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x5df810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x5df810 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 22 | 0x5df814 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5df814 | if ((unique, 0x31500, 1)) goto (ram, 0x5df820, 1) |  | (ram, 0x5df820, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5df818 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 25 | 0x5df818 | (ram, 0xcc29e4, 2) = indirect((ram, 0xcc29e4, 2), (const, 0x72, 4)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (const, 0x72, 4) | inferred |
| 26 | 0x5df818 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x72, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x72, 4) | inferred |
| 27 | 0x5df818 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x72, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x72, 4) | inferred |
| 28 | 0x5df81c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5df81c | if ((unique, 0x31500, 1)) goto (ram, 0x5df87c, 1) |  | (ram, 0x5df87c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5df820 | (ram, 0xcc29e4, 2) = phi((ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | inferred |
| 31 | 0x5df820 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 32 | 0x5df820 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 33 | 0x5df828 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0xaf, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | inferred |
| 34 | 0x5df828 | (ram, 0xcc29e4, 2) = indirect((ram, 0xcc29e4, 2), (const, 0x78, 4)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (const, 0x78, 4) | inferred |
| 35 | 0x5df828 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x78, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x78, 4) | inferred |
| 36 | 0x5df828 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x78, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x78, 4) | inferred |
| 37 | 0x5df82c | if ((register, 0x4000, 1)) goto (ram, 0x5df87c, 1) |  | (ram, 0x5df87c, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x5df830 | (ram, 0xcc29e4, 2) = phi((ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | inferred |
| 39 | 0x5df830 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 40 | 0x5df830 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 41 | 0x5df83c | (register, 0x4000, 1) = (ram, 0x32e860, 8)((unique, 0x1000004c, 8)) | (register, 0x4000, 1) | (ram, 0x32e860, 8), (unique, 0x1000004c, 8) | inferred |
| 42 | 0x5df83c | (ram, 0xcc29e4, 2) = indirect((ram, 0xcc29e4, 2), (const, 0x89, 4)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (const, 0x89, 4) | inferred |
| 43 | 0x5df83c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x89, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x89, 4) | inferred |
| 44 | 0x5df83c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x89, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x89, 4) | inferred |
| 45 | 0x5df83c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 46 | 0x5df83c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x178, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x178, 8) | inferred |
| 47 | 0x5df844 | (register, 0x5000, 4) = copy((const, 0x42480000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4) | inferred |
| 48 | 0x5df854 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x42480000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 49 | 0x5df854 | if ((unique, 0x2b00, 1)) goto (ram, 0x5df8b4, 1) |  | (ram, 0x5df8b4, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x5df858 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x5df858 | if ((unique, 0x30c00, 1)) goto (ram, 0x5df8b4, 1) |  | (ram, 0x5df8b4, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5df860 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x1000006c, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x1000006c, 2) | inferred |
| 53 | 0x5df860 | if ((unique, 0x2400, 1)) goto (ram, 0x5df86c, 1) |  | (ram, 0x5df86c, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x5df868 | (register, 0x5000, 4) = copy((const, 0xc2480000, 4)) | (register, 0x5000, 4) | (const, 0xc2480000, 4) | inferred |
| 55 | 0x5df86c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x5df86c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5df874 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 58 | 0x5df878 | branch((ram, 0x5df8b0, 1)) |  | (ram, 0x5df8b0, 1) | inferred |
| 59 | 0x5df87c | (ram, 0xcc29e4, 2) = phi((ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | inferred |
| 60 | 0x5df87c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 61 | 0x5df87c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 62 | 0x5df880 | (unique, 0x2400, 1) = int_sless((unique, 0x1000006c, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x1000006c, 2), (const, 0x1, 2) | inferred |
| 63 | 0x5df880 | if ((unique, 0x2400, 1)) goto (ram, 0x5df8a0, 1) |  | (ram, 0x5df8a0, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x5df894 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc2c80000, 4) | inferred |
| 65 | 0x5df898 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 66 | 0x5df89c | branch((ram, 0x5df8b0, 1)) |  | (ram, 0x5df8b0, 1) | inferred |
| 67 | 0x5df8a8 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x42c80000, 4) | inferred |
| 68 | 0x5df8ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2480000, 4) | inferred |
| 69 | 0x5df8b0 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x5df8b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x5df8b0 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x5df8b0 | (ram, 0xcc29e4, 2) = phi((ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | inferred |
| 73 | 0x5df8b0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 74 | 0x5df8b0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 75 | 0x5df8b4 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 76 | 0x5df8b4 | (ram, 0xcc29e4, 2) = phi((ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2), (ram, 0xcc29e4, 2) | inferred |
| 77 | 0x5df8b4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 78 | 0x5df8b4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 79 | 0x5df8c4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 80 | 0x5df8c4 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 81 | 0x5df8c4 | (ram, 0xcc29e4, 2) = copy((ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2) | inferred |
| 82 | 0x5df8c4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 83 | 0x5df8c4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 84 | 0x5df8c4 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 85 | 0x5df8c4 | (ram, 0xcc29e4, 2) = copy((ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2) | inferred |
| 86 | 0x5df8c4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 87 | 0x5df8c4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 88 | 0x5df8c4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 89 | 0x5df8c4 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 90 | 0x5df8c4 | (ram, 0xcc29e4, 2) = copy((ram, 0xcc29e4, 2)) | (ram, 0xcc29e4, 2) | (ram, 0xcc29e4, 2) | inferred |
| 91 | 0x5df8c4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 92 | 0x5df8c4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 93 | 0x5df8c4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5df79c\n0x5df7bc"]
    BB1["Block 1\n0x5df7c0\n0x5df7e0"]
    BB2["Block 2\n0x5df7e4\n0x5df804"]
    BB3["Block 3\n0x5df804\n0x5df804"]
    BB4["Block 4\n0x5df808\n0x5df80c"]
    BB5["Block 5\n0x5df810\n0x5df814"]
    BB6["Block 6\n0x5df818\n0x5df81c"]
    BB7["Block 7\n0x5df820\n0x5df82c"]
    BB8["Block 8\n0x5df830\n0x5df854"]
    BB9["Block 9\n0x5df8b4\n0x5df8c4"]
    BB10["Block 10\n0x5df858\n0x5df858"]
    BB11["Block 11\n0x5df8b4\n0x5df8c4"]
    BB12["Block 12\n0x5df85c\n0x5df860"]
    BB13["Block 13\n0x5df864\n0x5df868"]
    BB14["Block 14\n0x5df86c\n0x5df878"]
    BB15["Block 15\n0x5df87c\n0x5df880"]
    BB16["Block 16\n0x5df8a0\n0x5df8ac"]
    BB17["Block 17\n0x5df884\n0x5df89c"]
    BB18["Block 18\n0x5df8b0\n0x5df8b0"]
    BB19["Block 19\n0x5df8b4\n0x5df8c4"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df79c | 0x5df7bc | 0 | 2 |
| 1 | 0x5df7c0 | 0x5df7e0 | 1 | 2 |
| 2 | 0x5df7e4 | 0x5df804 | 1 | 2 |
| 3 | 0x5df804 | 0x5df804 | 1 | 1 |
| 4 | 0x5df808 | 0x5df80c | 2 | 2 |
| 5 | 0x5df810 | 0x5df814 | 1 | 2 |
| 6 | 0x5df818 | 0x5df81c | 1 | 2 |
| 7 | 0x5df820 | 0x5df82c | 2 | 2 |
| 8 | 0x5df830 | 0x5df854 | 2 | 2 |
| 9 | 0x5df8b4 | 0x5df8c4 | 1 | 0 |
| 10 | 0x5df858 | 0x5df858 | 1 | 2 |
| 11 | 0x5df8b4 | 0x5df8c4 | 1 | 0 |
| 12 | 0x5df85c | 0x5df860 | 1 | 2 |
| 13 | 0x5df864 | 0x5df868 | 1 | 1 |
| 14 | 0x5df86c | 0x5df878 | 2 | 1 |
| 15 | 0x5df87c | 0x5df880 | 2 | 2 |
| 16 | 0x5df8a0 | 0x5df8ac | 1 | 1 |
| 17 | 0x5df884 | 0x5df89c | 1 | 1 |
| 18 | 0x5df8b0 | 0x5df8b0 | 3 | 1 |
| 19 | 0x5df8b4 | 0x5df8c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5df79c\n0x5df7bf"]
    BB1["Block 1\n0x5df7c0\n0x5df7e3"]
    BB2["Block 2\n0x5df7e4\n0x5df80f"]
    BB3["Block 3\n0x5df810\n0x5df817"]
    BB4["Block 4\n0x5df818\n0x5df81f"]
    BB5["Block 5\n0x5df820\n0x5df82f"]
    BB6["Block 6\n0x5df830\n0x5df857"]
    BB7["Block 7\n0x5df858\n0x5df85b"]
    BB8["Block 8\n0x5df85c\n0x5df863"]
    BB9["Block 9\n0x5df864\n0x5df86b"]
    BB10["Block 10\n0x5df86c\n0x5df87b"]
    BB11["Block 11\n0x5df87c\n0x5df883"]
    BB12["Block 12\n0x5df884\n0x5df89f"]
    BB13["Block 13\n0x5df8a0\n0x5df8af"]
    BB14["Block 14\n0x5df8b0\n0x5df8b3"]
    BB15["Block 15\n0x5df8b4\n0x5df8c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df79c | 0x5df7bf | 9 |
| 1 | 0x5df7c0 | 0x5df7e3 | 9 |
| 2 | 0x5df7e4 | 0x5df80f | 11 |
| 3 | 0x5df810 | 0x5df817 | 2 |
| 4 | 0x5df818 | 0x5df81f | 2 |
| 5 | 0x5df820 | 0x5df82f | 4 |
| 6 | 0x5df830 | 0x5df857 | 10 |
| 7 | 0x5df858 | 0x5df85b | 1 |
| 8 | 0x5df85c | 0x5df863 | 2 |
| 9 | 0x5df864 | 0x5df86b | 2 |
| 10 | 0x5df86c | 0x5df87b | 4 |
| 11 | 0x5df87c | 0x5df883 | 2 |
| 12 | 0x5df884 | 0x5df89f | 7 |
| 13 | 0x5df8a0 | 0x5df8af | 4 |
| 14 | 0x5df8b0 | 0x5df8b3 | 1 |
| 15 | 0x5df8b4 | 0x5df8c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 5 | 15 |
| 15 | 16 |
| 15 | 17 |
| 4 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| call_arg | callee: (ram, 0x32e860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LookAroundLeftRight["LookAroundLeftRight"]
    LookAroundLeftRight_caller["LookAroundLeftRight"]
    LookAroundLeftRight_caller --> LookAroundLeftRight
    GetInputType_callee["GetInputType"]
    LookAroundLeftRight -->|"call"| GetInputType_callee
    IsHeldDown_callee["IsHeldDown"]
    LookAroundLeftRight -->|"call"| IsHeldDown_callee
    Using3rdPersonMouseCam_callee["Using3rdPersonMouseCam"]
    LookAroundLeftRight -->|"call"| Using3rdPersonMouseCam_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookAroundLeftRight` | `CPad` | `0x3232d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5df818` | No | Yes | GetInputType |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5df828` | No | Yes | IsHeldDown |
| `Using3rdPersonMouseCam` | `CCam` | `0x32e860` | `0x5df83c` | No | Yes | Using3rdPersonMouseCam |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a18` | — | — | DATA | No | Yes |
| `0x3232dc` | CPad::LookAroundLeftRight | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878cd0` | — | — | INDIRECTION | No | Yes |
| `0x8d13a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::LookAroundLeftRight | CPad | WRITE | Yes | Yes |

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

