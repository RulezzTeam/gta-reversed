# Function: `Render`

> **Qualified Name:** `CMotionBlurStreaks::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5180` |
| **Signature** | `void Render(CMotionBlurStreaks * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMotionBlurStreaks` |
| **Class** | `CMotionBlurStreaks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7e5180` .. `0x7e5273` |

## Function Metadata

**Comment:**

specialfx.cpp:1662
DWARF DIE: 128f90d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e5180
 * Qualified namespace: CMotionBlurStreaks
 * Class / struct (namespace): CMotionBlurStreaks
 * Signature: void Render(CMotionBlurStreaks * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x7e6790 | CRegisteredMotionBlurStreak
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CRegisteredMotionBlurStreak * | CRegisteredMotionBlurStreak
 * TYPE: CMotionBlurStreaks * | CMotionBlurStreaks
 */

/* specialfx.cpp:1662
   DWARF DIE: 128f90d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CMotionBlurStreaks::Render(CMotionBlurStreaks *this)

{
  CRegisteredMotionBlurStreak *this_00;
  bool bVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: bool bModeSetAllready@[???] */
  lVar2 = 0;
  bVar1 = false;
  do {
    this_00 = (CRegisteredMotionBlurStreak *)
              ((long)&((CRegisteredMotionBlurStreak *)(aStreaks[0].FirstPoints + -1))->ID + lVar2);
    if (this_00->ID != 0) {
      if (!bVar1) {
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATEFOGCOLOR,
                         (void *)((ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomRed << 0x10 |
                                  (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen << 8 |
                                  (ulong)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue | 0xff000000)
                        );
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      }
      CRegisteredMotionBlurStreak::Render(this_00);
      bVar1 = true;
    }
    lVar2 = lVar2 + 0x58;
  } while (lVar2 != 0x160);
  if (bVar1) {
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e51a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e51a4` | **COPY** | `(unique, 0x10000067, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e51a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7e51a8` | **MULTIEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000067, 1), (unique, 0x10000064, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7e51a8` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e51a8` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e51a8` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e51a8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdfa7c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e51a8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000006a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e51a8` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007a, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7e51a8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e51a8` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (register, 0x40a0, 8)` | Integer addition |
| 12 | `0x7e51a8` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 13 | `0x7e51a8` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 14 | `0x7e51a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 15 | `0x7e51ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 16 | `0x7e51ac` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e51b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7e51b0` | **CBRANCH** | `` | `(ram, 0x7e5230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7e51b4` | **CBRANCH** | `` | `(ram, 0x7e5224, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7e51b4` | **BOOL_NEGATE** | `(unique, 0x10000068, 1)` | `(unique, 0x10000063, 1)` | Boolean NOT (logical negation) |
| 21 | `0x7e51c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 22 | `0x7e51c0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e51c0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e51c0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e51cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 26 | `0x7e51cc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e51cc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e51cc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e51d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 30 | `0x7e51d8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e51d8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e51d8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e51dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7e51e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7e51e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7e51ec` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Left bit shift |
| 37 | `0x7e51f0` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Left bit shift |
| 38 | `0x7e51f0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 39 | `0x7e51f4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Bitwise OR |
| 40 | `0x7e51f8` | **INT_OR** | `(unique, 0x100000c2, 8)` | `(register, 0x4040, 8), (const, 0xff000000, 8)` | Bitwise OR |
| 41 | `0x7e51f8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 42 | `0x7e51fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x7e51fc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e51fc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e51fc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e5208` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 47 | `0x7e5208` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e5208` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e5208` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e5214` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 51 | `0x7e5214` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e5214` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e5214` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e5220` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 55 | `0x7e5220` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e5220` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e5220` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e5224` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7e5224` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7e5224` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7e5228` | **CALL** | `` | `(ram, 0x7e6790, 8), (unique, 0x24100, 8)` | Direct function call |
| 62 | `0x7e5228` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e5228` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e5228` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e522c` | **COPY** | `(unique, 0x10000066, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x7e5230` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 67 | `0x7e5230` | **MULTIEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000066, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7e5230` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7e5230` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7e5230` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7e5234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x160, 8)` | Integer inequality comparison (!=) |
| 72 | `0x7e5238` | **CBRANCH** | `` | `(ram, 0x7e51a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7e523c` | **CBRANCH** | `` | `(ram, 0x7e5264, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7e5248` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 75 | `0x7e5248` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e5248` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e5248` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e5260` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 79 | `0x7e5260` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x7e5260` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e5260` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 82 | `0x7e5260` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e5260` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 84 | `0x7e5260` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e5260` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 86 | `0x7e5270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x7e5270` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 88 | `0x7e5270` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 89 | `0x7e5270` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000063, 1) | ? | — | 551 | 556 | 5 |
| bVar1 | (unique, 0x10000064, 1) | ? | — | 126 | 552 | 426 |
| bVar1 | (unique, 0x10000066, 1) | ? | — | 552 | 554 | 2 |
| bVar1 | (unique, 0x10000067, 1) | ? | — | 551 | 555 | 4 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 106 | 459 | 353 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 106 | 610 | 504 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 31 | 459 | 428 |
| this_00 | (unique, 0x24100, 8) | ? | — | 101 | 613 | 512 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMotionBlurStreaks * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000063, 1) | 0x7e51a8 | BOOL_NEGATE@0x7e51b4, MULTIEQUAL@0x7e5230 |
| bVar1 | (unique, 0x10000064, 1) | 0x7e5230 | MULTIEQUAL@0x7e51a8, CBRANCH@0x7e523c |
| lVar2 | (register, 0x40a0, 8) | 0x7e51a8 | INT_ADD@0x7e51a8, INT_ADD@0x7e5230 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e5180 | — |
| block_1 | BlockNode | B1 | 0x7e51a8 | — |
| block_2 | BlockNode | B2 | 0x7e51b4 | — |
| block_3 | BlockNode | B3 | 0x7e51b8 | — |
| block_4 | BlockNode | B4 | 0x7e5224 | — |
| block_5 | BlockNode | B5 | 0x7e5230 | — |
| block_6 | BlockNode | B6 | 0x7e523c | — |
| block_7 | BlockNode | B7 | 0x7e5264 | — |
| block_8 | BlockNode | B8 | 0x7e5240 | — |
| stmt_0 | StmtNode | assignment | 0x7e51a0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e51a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000067, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e51a8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e51a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000067, 1), (unique, 0x10000064, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e51a8 | 4 |
| expr_9 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e51a8 | 5 |
| expr_11 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e51a8 | 6 |
| expr_13 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e51a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdfa7c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e51a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000006a, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e51a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007a, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x7e51a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e51a8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e51a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e51a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e51a8 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7e51ac | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e51ac | 16 |
| expr_33 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e51b0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7e51b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7e5230, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7e51b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7e5224, 1), (unique, 0x10000068, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e51b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000063, 1) | — | — |
| stmt_42 | StmtNode | call | 0x7e51c0 | 21 |
| expr_43 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e51c0 | 22 |
| expr_45 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e51c0 | 23 |
| expr_47 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e51c0 | 24 |
| expr_49 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7e51cc | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e51cc | 26 |
| expr_53 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e51cc | 27 |
| expr_55 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e51cc | 28 |
| expr_57 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | call | 0x7e51d8 | 29 |
| expr_59 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e51d8 | 30 |
| expr_61 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e51d8 | 31 |
| expr_63 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e51d8 | 32 |
| expr_65 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e51dc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (ram, 0xcd75f2, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e51e0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (ram, 0xcd75f4, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e51e4 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (ram, 0xcd75f6, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e51ec | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e51f0 | 37 |
| expr_75 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e51f0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e51f4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e51f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4040, 8), (const, 0xff000000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e51f8 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7e51fc | 42 |
| expr_85 | ExprNode | None (ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e51fc | 43 |
| expr_87 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e51fc | 44 |
| expr_89 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x54, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e51fc | 45 |
| expr_91 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | call | 0x7e5208 | 46 |
| expr_93 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e5208 | 47 |
| expr_95 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e5208 | 48 |
| expr_97 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x58, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e5208 | 49 |
| expr_99 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x58, 4) | — | — |
| stmt_100 | StmtNode | call | 0x7e5214 | 50 |
| expr_101 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e5214 | 51 |
| expr_103 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e5214 | 52 |
| expr_105 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e5214 | 53 |
| expr_107 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7e5220 | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e5220 | 55 |
| expr_111 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e5220 | 56 |
| expr_113 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e5220 | 57 |
| expr_115 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e5224 | 58 |
| expr_117 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e5224 | 59 |
| expr_119 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e5224 | 60 |
| expr_121 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_122 | StmtNode | call | 0x7e5228 | 61 |
| expr_123 | ExprNode | None (ram, 0x7e6790, 8), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e5228 | 62 |
| expr_125 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e5228 | 63 |
| expr_127 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e5228 | 64 |
| expr_129 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e522c | 65 |
| expr_131 | ExprNode | (unique, 0x10000066, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e5230 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e5230 | 67 |
| expr_135 | ExprNode | (unique, 0x10000064, 1) (unique, 0x10000063, 1), (unique, 0x10000066, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e5230 | 68 |
| expr_137 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e5230 | 69 |
| expr_139 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e5230 | 70 |
| expr_141 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e5234 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x160, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7e5238 | 72 |
| expr_145 | ExprNode | None (ram, 0x7e51a8, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x7e523c | 73 |
| expr_147 | ExprNode | None (ram, 0x7e5264, 1), (unique, 0x10000064, 1) | — | — |
| stmt_148 | StmtNode | call | 0x7e5248 | 74 |
| expr_149 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e5248 | 75 |
| expr_151 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e5248 | 76 |
| expr_153 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e5248 | 77 |
| expr_155 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7e5260 | 78 |
| expr_157 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x7e5260 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e5260 | 80 |
| expr_161 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e5260 | 81 |
| expr_163 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e5260 | 82 |
| expr_165 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e5260 | 83 |
| expr_167 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e5260 | 84 |
| expr_169 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e5260 | 85 |
| expr_171 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_172 | StmtNode | return | 0x7e5270 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e5270 | 87 |
| expr_175 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e5270 | 88 |
| expr_177 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e5270 | 89 |
| expr_179 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e51a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e51a4 | (unique, 0x10000067, 1) = copy((const, 0x0, 1)) | (unique, 0x10000067, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e51a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7e51a8 | (unique, 0x10000063, 1) = phi((unique, 0x10000067, 1), (unique, 0x10000064, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000067, 1), (unique, 0x10000064, 1) | inferred |
| 4 | 0x7e51a8 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 5 | 0x7e51a8 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 6 | 0x7e51a8 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 7 | 0x7e51a8 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa7c0, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdfa7c0, 8) | inferred |
| 8 | 0x7e51a8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0xc, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000006a, 8), (const, 0xc, 8) | inferred |
| 9 | 0x7e51a8 | (unique, 0x100000aa, 8) = ptradd((unique, 0x1000007a, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007a, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 10 | 0x7e51a8 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7e51a8 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (register, 0x40a0, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (register, 0x40a0, 8) | exact |
| 12 | 0x7e51a8 | (unique, 0x10000092, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000092, 8) | (unique, 0x100000aa, 8) | inferred |
| 13 | 0x7e51a8 | (unique, 0x100000b2, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000009a, 8) | inferred |
| 14 | 0x7e51a8 | (unique, 0x24100, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ba, 8) | inferred |
| 15 | 0x7e51ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 16 | 0x7e51ac | (unique, 0x1000008a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7e51b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7e51b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7e5230, 1) |  | (ram, 0x7e5230, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7e51b4 | if ((unique, 0x10000068, 1)) goto (ram, 0x7e5224, 1) |  | (ram, 0x7e5224, 1), (unique, 0x10000068, 1) | inferred |
| 20 | 0x7e51b4 | (unique, 0x10000068, 1) = bool_negate((unique, 0x10000063, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000063, 1) | inferred |
| 21 | 0x7e51c0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 22 | 0x7e51c0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x35, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x35, 4) | inferred |
| 23 | 0x7e51c0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x35, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x35, 4) | inferred |
| 24 | 0x7e51c0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x35, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x35, 4) | inferred |
| 25 | 0x7e51cc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 26 | 0x7e51cc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3b, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3b, 4) | inferred |
| 27 | 0x7e51cc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3b, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3b, 4) | inferred |
| 28 | 0x7e51cc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3b, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3b, 4) | inferred |
| 29 | 0x7e51d8 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 30 | 0x7e51d8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x41, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x41, 4) | inferred |
| 31 | 0x7e51d8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x41, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x41, 4) | inferred |
| 32 | 0x7e51d8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x41, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x41, 4) | inferred |
| 33 | 0x7e51dc | (register, 0x4040, 8) = int_zext((ram, 0xcd75f2, 2)) | (register, 0x4040, 8) | (ram, 0xcd75f2, 2) | inferred |
| 34 | 0x7e51e0 | (register, 0x4048, 8) = int_zext((ram, 0xcd75f4, 2)) | (register, 0x4048, 8) | (ram, 0xcd75f4, 2) | inferred |
| 35 | 0x7e51e4 | (register, 0x4050, 8) = int_zext((ram, 0xcd75f6, 2)) | (register, 0x4050, 8) | (ram, 0xcd75f6, 2) | inferred |
| 36 | 0x7e51ec | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7e51f0 | (unique, 0x8800, 8) = int_left((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 38 | 0x7e51f0 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 39 | 0x7e51f4 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 40 | 0x7e51f8 | (unique, 0x100000c2, 8) = int_or((register, 0x4040, 8), (const, 0xff000000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4040, 8), (const, 0xff000000, 8) | inferred |
| 41 | 0x7e51f8 | (register, 0x4008, 8) = cast((unique, 0x100000c2, 8)) | (register, 0x4008, 8) | (unique, 0x100000c2, 8) | inferred |
| 42 | 0x7e51fc | (ram, 0x321f40, 8)((const, 0xf, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xf, 4), (register, 0x4008, 8) | inferred |
| 43 | 0x7e51fc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x54, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x54, 4) | inferred |
| 44 | 0x7e51fc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x54, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x54, 4) | inferred |
| 45 | 0x7e51fc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x54, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x54, 4) | inferred |
| 46 | 0x7e5208 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 47 | 0x7e5208 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x58, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x58, 4) | inferred |
| 48 | 0x7e5208 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x58, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x58, 4) | inferred |
| 49 | 0x7e5208 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x58, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x58, 4) | inferred |
| 50 | 0x7e5214 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 51 | 0x7e5214 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x5e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x5e, 4) | inferred |
| 52 | 0x7e5214 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x5e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x5e, 4) | inferred |
| 53 | 0x7e5214 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x5e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x5e, 4) | inferred |
| 54 | 0x7e5220 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 55 | 0x7e5220 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x62, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x62, 4) | inferred |
| 56 | 0x7e5220 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x62, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x62, 4) | inferred |
| 57 | 0x7e5220 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x62, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x62, 4) | inferred |
| 58 | 0x7e5224 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 59 | 0x7e5224 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 60 | 0x7e5224 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 61 | 0x7e5228 | (ram, 0x7e6790, 8)((unique, 0x24100, 8)) |  | (ram, 0x7e6790, 8), (unique, 0x24100, 8) | inferred |
| 62 | 0x7e5228 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x65, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x65, 4) | inferred |
| 63 | 0x7e5228 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x65, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x65, 4) | inferred |
| 64 | 0x7e5228 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x65, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x65, 4) | inferred |
| 65 | 0x7e522c | (unique, 0x10000066, 1) = copy((const, 0x1, 1)) | (unique, 0x10000066, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x7e5230 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 67 | 0x7e5230 | (unique, 0x10000064, 1) = phi((unique, 0x10000063, 1), (unique, 0x10000066, 1)) | (unique, 0x10000064, 1) | (unique, 0x10000063, 1), (unique, 0x10000066, 1) | inferred |
| 68 | 0x7e5230 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 69 | 0x7e5230 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 70 | 0x7e5230 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 71 | 0x7e5234 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x160, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x160, 8) | inferred |
| 72 | 0x7e5238 | if ((register, 0x108, 1)) goto (ram, 0x7e51a8, 1) |  | (ram, 0x7e51a8, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7e523c | if ((unique, 0x10000064, 1)) goto (ram, 0x7e5264, 1) |  | (ram, 0x7e5264, 1), (unique, 0x10000064, 1) | inferred |
| 74 | 0x7e5248 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 75 | 0x7e5248 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x82, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x82, 4) | inferred |
| 76 | 0x7e5248 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x82, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x82, 4) | inferred |
| 77 | 0x7e5248 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x82, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x82, 4) | inferred |
| 78 | 0x7e5260 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 79 | 0x7e5260 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x7e5260 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x9a, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x9a, 4) | inferred |
| 81 | 0x7e5260 | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 82 | 0x7e5260 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x9a, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x9a, 4) | inferred |
| 83 | 0x7e5260 | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 84 | 0x7e5260 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x9a, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x9a, 4) | inferred |
| 85 | 0x7e5260 | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |
| 86 | 0x7e5270 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x7e5270 | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 88 | 0x7e5270 | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 89 | 0x7e5270 | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5180\n0x7e51a4"]
    BB1["Block 1\n0x7e51a8\n0x7e51b0"]
    BB2["Block 2\n0x7e51b4\n0x7e51b4"]
    BB3["Block 3\n0x7e51b8\n0x7e5220"]
    BB4["Block 4\n0x7e5224\n0x7e522c"]
    BB5["Block 5\n0x7e5230\n0x7e5238"]
    BB6["Block 6\n0x7e523c\n0x7e523c"]
    BB7["Block 7\n0x7e5264\n0x7e5270"]
    BB8["Block 8\n0x7e5240\n0x7e5260"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5180 | 0x7e51a4 | 0 | 1 |
| 1 | 0x7e51a8 | 0x7e51b0 | 2 | 2 |
| 2 | 0x7e51b4 | 0x7e51b4 | 1 | 2 |
| 3 | 0x7e51b8 | 0x7e5220 | 1 | 1 |
| 4 | 0x7e5224 | 0x7e522c | 2 | 1 |
| 5 | 0x7e5230 | 0x7e5238 | 2 | 2 |
| 6 | 0x7e523c | 0x7e523c | 1 | 2 |
| 7 | 0x7e5264 | 0x7e5270 | 1 | 0 |
| 8 | 0x7e5240 | 0x7e5260 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5180\n0x7e51a7"]
    BB1["Block 1\n0x7e51a8\n0x7e51b3"]
    BB2["Block 2\n0x7e51b4\n0x7e51b7"]
    BB3["Block 3\n0x7e51b8\n0x7e5223"]
    BB4["Block 4\n0x7e5224\n0x7e522f"]
    BB5["Block 5\n0x7e5230\n0x7e523b"]
    BB6["Block 6\n0x7e523c\n0x7e523f"]
    BB7["Block 7\n0x7e5240\n0x7e5263"]
    BB8["Block 8\n0x7e5264\n0x7e5273"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e5180 | 0x7e51a7 | 10 |
| 1 | 0x7e51a8 | 0x7e51b3 | 3 |
| 2 | 0x7e51b4 | 0x7e51b7 | 1 |
| 3 | 0x7e51b8 | 0x7e5223 | 27 |
| 4 | 0x7e5224 | 0x7e522f | 3 |
| 5 | 0x7e5230 | 0x7e523b | 3 |
| 6 | 0x7e523c | 0x7e523f | 1 |
| 7 | 0x7e5240 | 0x7e5263 | 9 |
| 8 | 0x7e5264 | 0x7e5273 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMotionBlurStreaks * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x7e6790, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSpecialFX` | `0x7e50cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e51c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e51cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e51d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e51fc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5208` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5214` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5220` | No | Yes | RwRenderStateSet |
| `Render` | `CRegisteredMotionBlurStreak` | `0x7e6790` | `0x7e5228` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5248` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5260` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c00` | — | — | INDIRECTION | No | Yes |
| `0x90c398` | — | — | DATA | No | Yes |
| `0x7e5120` | CSpecialFX::Render | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMotionBlurStreaks::Render | CMotionBlurStreaks | WRITE | Yes | Yes |

## Class Context: `CMotionBlurStreaks`

```mermaid
classDiagram
    class CMotionBlurStreaks {
        undefined ?
        RegisterStreak()
        Init()
        RegisterStreak()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

