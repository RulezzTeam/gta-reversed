# Function: `BackPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4532d0` |
| **Signature** | `bool BackPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4532d0` .. `0x45340b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:753
DWARF DIE: 2ca8d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4532d0
 * Signature: bool BackPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: OSPointerState | OSPointerState
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:753
   DWARF DIE: 2ca8d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool BackPressed(void)

{
  bool bVar1;
  OSPointerState OVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((gMobileMenu.pointerMode) &&
     (lVar3 = (long)lastDevice, gMobileMenu.pointerState[lVar3] == OSPS_ButtonReleased)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float virtualX@[???]
                       Unresolved local var: float fBottomY@[???] */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    fVar6 = gMobileMenu.pointerCoords[lVar3].y;
    fVar5 = (float)RsGlobal.screenHeight;
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
    fVar7 = (float)NEON_fminnm(((fVar5 - fVar5 * 0.0) * 480.0) / fVar5 + 10.0,0x43f00000);
                    /* Begin: inline bool VectorInBox(CVector2D toCheck, CVector2D ul, CVector2D lr)
                        */
    if ((fVar6 <= fVar7) && (fVar7 + -50.0 <= fVar6)) {
      fVar7 = (float)RsGlobal.screenWidth;
      fVar6 = fVar7 * 0.0;
      if (fVar6 <= 12.5) {
        fVar6 = 12.5;
      }
      fVar4 = gMobileMenu.pointerCoords[lVar3].x;
      fVar5 = (fVar7 * -240.0 + (fVar7 - fVar6) * 480.0) / fVar5 + 320.0 + 16.0;
      if ((fVar4 <= fVar5) && (fVar5 + -100.0 <= fVar4)) {
        return true;
      }
    }
  }
  OVar2 = LIB_KeyboardState(KK_ESCAPE);
  if (OVar2 == OSPS_ButtonReleased) {
    return true;
  }
  bVar1 = CHID::Implements(HID_MAPPING_MENU_BACK);
  if ((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_MENU_BACK), bVar1)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4532e4` | **CBRANCH** | `` | `(ram, 0x453300, 1), (ram, 0x9be80e, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4532f0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4532f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4532f8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4532f8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000061, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4532f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4532fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x4532fc` | **CBRANCH** | `` | `(ram, 0x453348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x453304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x453304` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x453304` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x453304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x453304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x453308` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x453308` | **CBRANCH** | `` | `(ram, 0x45333c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x453310` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x41, 4)` | Direct function call |
| 16 | `0x453310` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x453310` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x453310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x453310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x453314` | **CBRANCH** | `` | `(ram, 0x453330, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x45331c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x41, 4)` | Direct function call |
| 22 | `0x45331c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45331c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45331c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45331c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x453320` | **CBRANCH** | `` | `(ram, 0x453330, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x45332c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x45332c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x45332c` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 30 | `0x45332c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 31 | `0x45332c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 32 | `0x45332c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 33 | `0x453330` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x453330` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x453330` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x453330` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x453338` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x453338` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x453338` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 40 | `0x453338` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 41 | `0x453338` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 42 | `0x453338` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 43 | `0x453344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x453344` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x453344` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 46 | `0x453344` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 47 | `0x453344` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 48 | `0x453344` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 49 | `0x453364` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x453364` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x453364` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000051, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x453364` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a9, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x453364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45336c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 55 | `0x453370` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 56 | `0x453370` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 57 | `0x453374` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 58 | `0x453378` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 59 | `0x45337c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 60 | `0x453380` | **CALLOTHER** | `(unique, 0x100000f9, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x43f00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x453380` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| 62 | `0x453388` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 63 | `0x453388` | **CBRANCH** | `` | `(ram, 0x453300, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x453394` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 65 | `0x453398` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 66 | `0x45339c` | **CBRANCH** | `` | `(ram, 0x453300, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4533b0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 68 | `0x4533b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 69 | `0x4533b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x41480000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x4533b8` | **CBRANCH** | `` | `(ram, 0x4533bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4533b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41480000, 4)` | Direct copy/assignment of a value |
| 72 | `0x4533bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4533c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 74 | `0x4533c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 75 | `0x4533cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 76 | `0x4533cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x4533d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 78 | `0x4533d0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4533d0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000041, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4533d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4533d0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4533d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 83 | `0x4533d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 84 | `0x4533e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41800000, 4)` | Floating-point addition |
| 85 | `0x4533e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 86 | `0x4533e8` | **CBRANCH** | `` | `(ram, 0x453300, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4533f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 88 | `0x4533f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 89 | `0x4533fc` | **CBRANCH** | `` | `(ram, 0x453300, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x453408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x453408` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x453408` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 93 | `0x453408` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 94 | `0x453408` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 95 | `0x453408` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 239 | 473 | 234 |
| fVar6 | (register, 0x5000, 4) | ? | — | 216 | 473 | 257 |
| fVar6 | (register, 0x5000, 4) | ? | — | 228 | 473 | 245 |
| fVar6 | (register, 0x5060, 4) | ? | — | 118 | 638 | 520 |
| fVar5 | (register, 0x5020, 4) | ? | — | 128 | 258 | 130 |
| fVar5 | (register, 0x5020, 4) | ? | — | 273 | 301 | 28 |
| fVar4 | (register, 0x5000, 4) | ? | — | 253 | 650 | 397 |
| lVar3 | (register, 0x4050, 8) | ? | — | 20 | 734 | 714 |
| OVar2 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| fVar7 | (register, 0x5060, 4) | ? | — | 211 | 239 | 28 |
| fVar7 | (register, 0x5080, 4) | ? | — | 165 | 736 | 571 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x4533bc | FLOAT_SUB@0x4533c4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4532d0 | — |
| block_1 | BlockNode | B1 | 0x4532e8 | — |
| block_2 | BlockNode | B2 | 0x453348 | — |
| block_3 | BlockNode | B3 | 0x45338c | — |
| block_4 | BlockNode | B4 | 0x4533a0 | — |
| block_5 | BlockNode | B5 | 0x4533b8 | — |
| block_6 | BlockNode | B6 | 0x4533bc | — |
| block_7 | BlockNode | B7 | 0x4533ec | — |
| block_8 | BlockNode | B8 | 0x453400 | — |
| block_9 | BlockNode | B9 | 0x453300 | — |
| block_10 | BlockNode | B10 | 0x45333c | — |
| block_11 | BlockNode | B11 | 0x45330c | — |
| block_12 | BlockNode | B12 | 0x453318 | — |
| block_13 | BlockNode | B13 | 0x453324 | — |
| block_14 | BlockNode | B14 | 0x453330 | — |
| stmt_0 | StmtNode | branch | 0x4532e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x453300, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4532f0 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (ram, 0x9be850, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4532f8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4532f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4532f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000061, 8), (const, 0xb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4532f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4532fc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4532fc | 7 |
| expr_15 | ExprNode | None (ram, 0x453348, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x453304 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x453304 | 9 |
| expr_19 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x453304 | 10 |
| expr_21 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x453304 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x453304 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x453308 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x453308 | 14 |
| expr_29 | ExprNode | None (ram, 0x45333c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x453310 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x453310 | 16 |
| expr_33 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x453310 | 17 |
| expr_35 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x453310 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x453310 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x453314 | 20 |
| expr_41 | ExprNode | None (ram, 0x453330, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | call | 0x45331c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45331c | 22 |
| expr_45 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45331c | 23 |
| expr_47 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45331c | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45331c | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x453320 | 26 |
| expr_53 | ExprNode | None (ram, 0x453330, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | return | 0x45332c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x45332c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x45332c | 29 |
| expr_59 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x45332c | 30 |
| expr_61 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45332c | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45332c | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x453330 | 33 |
| expr_67 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x453330 | 34 |
| expr_69 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x453330 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x453330 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_74 | StmtNode | return | 0x453338 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x453338 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x453338 | 39 |
| expr_79 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x453338 | 40 |
| expr_81 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x453338 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x453338 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_86 | StmtNode | return | 0x453344 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x453344 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x453344 | 45 |
| expr_91 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x453344 | 46 |
| expr_93 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x453344 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x453344 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_98 | StmtNode | load | 0x453364 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x453364 | 50 |
| expr_101 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x453364 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000051, 8), (const, 0x90, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x453364 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a9, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x453364 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x45336c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x453370 | 55 |
| expr_111 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x453370 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x453374 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43f00000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x453378 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45337c | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41200000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x453380 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f9, 4) (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x43... | — | — |
| stmt_122 | StmtNode | assignment | 0x453380 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x453388 | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x453388 | 63 |
| expr_127 | ExprNode | None (ram, 0x453300, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x453394 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc2480000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x453398 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x45339c | 66 |
| expr_133 | ExprNode | None (ram, 0x453300, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4533b0 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4533b4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4533b8 | 69 |
| expr_139 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x41480000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4533b8 | 70 |
| expr_141 | ExprNode | None (ram, 0x4533bc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4533b8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x41480000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4533bc | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4533c0 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0xc3700000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4533c4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4533cc | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4533cc | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | load | 0x4533d0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4533d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4533d0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000041, 8), (const, 0x90, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4533d0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x4533d0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4533d4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4533d8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43a00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4533e0 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41800000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4533e8 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4533e8 | 86 |
| expr_173 | ExprNode | None (ram, 0x453300, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4533f4 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4533f8 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4533fc | 89 |
| expr_179 | ExprNode | None (ram, 0x453300, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | return | 0x453408 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x453408 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x453408 | 92 |
| expr_185 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x453408 | 93 |
| expr_187 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x453408 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x453408 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4532e4 | if ((ram, 0x9be80e, 1)) goto (ram, 0x453300, 1) |  | (ram, 0x453300, 1), (ram, 0x9be80e, 1) | inferred |
| 1 | 0x4532f0 | (register, 0x4050, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4050, 8) | (ram, 0x9be850, 4) | inferred |
| 2 | 0x4532f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4532f8 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 4 | 0x4532f8 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000061, 8), (const, 0xb0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000061, 8), (const, 0xb0, 8) | inferred |
| 5 | 0x4532f8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4532fc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4532fc | if ((unique, 0x31500, 1)) goto (ram, 0x453348, 1) |  | (ram, 0x453348, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x453304 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 9 | 0x453304 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x25, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x25, 4) | inferred |
| 10 | 0x453304 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x25, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x25, 4) | inferred |
| 11 | 0x453304 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25, 4) | inferred |
| 12 | 0x453304 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25, 4) | inferred |
| 13 | 0x453308 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x453308 | if ((unique, 0x31500, 1)) goto (ram, 0x45333c, 1) |  | (ram, 0x45333c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x453310 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x41, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x41, 4) | inferred |
| 16 | 0x453310 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x2a, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x2a, 4) | inferred |
| 17 | 0x453310 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x453310 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x453310 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 20 | 0x453314 | if ((register, 0x4000, 1)) goto (ram, 0x453330, 1) |  | (ram, 0x453330, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x45331c | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x41, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x41, 4) | inferred |
| 22 | 0x45331c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x32, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x32, 4) | inferred |
| 23 | 0x45331c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x32, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x32, 4) | inferred |
| 24 | 0x45331c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 25 | 0x45331c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 26 | 0x453320 | if ((register, 0x4000, 1)) goto (ram, 0x453330, 1) |  | (ram, 0x453330, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x45332c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x45332c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x45332c | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 30 | 0x45332c | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 31 | 0x45332c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 32 | 0x45332c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 33 | 0x453330 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 34 | 0x453330 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 35 | 0x453330 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 36 | 0x453330 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 37 | 0x453338 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x453338 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x453338 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 40 | 0x453338 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 41 | 0x453338 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 42 | 0x453338 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 43 | 0x453344 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x453344 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x453344 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 46 | 0x453344 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 47 | 0x453344 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 48 | 0x453344 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 49 | 0x453364 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x453364 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 51 | 0x453364 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x90, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000051, 8), (const, 0x90, 8) | inferred |
| 52 | 0x453364 | (unique, 0x100000d9, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a9, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 53 | 0x453364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 54 | 0x45336c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 55 | 0x453370 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 56 | 0x453370 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 57 | 0x453374 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x43f00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43f00000, 4) | inferred |
| 58 | 0x453378 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x45337c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x41200000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41200000, 4) | inferred |
| 60 | 0x453380 | (unique, 0x100000f9, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x43f00000, 4)) | (unique, 0x100000f9, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x43f00000, 4) | inferred |
| 61 | 0x453380 | (register, 0x5080, 4) = cast((unique, 0x100000f9, 4)) | (register, 0x5080, 4) | (unique, 0x100000f9, 4) | inferred |
| 62 | 0x453388 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x453388 | if ((unique, 0x2800, 1)) goto (ram, 0x453300, 1) |  | (ram, 0x453300, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x453394 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xc2480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc2480000, 4) | inferred |
| 65 | 0x453398 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x45339c | if ((register, 0x100, 1)) goto (ram, 0x453300, 1) |  | (ram, 0x453300, 1), (register, 0x100, 1) | inferred |
| 67 | 0x4533b0 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 68 | 0x4533b4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 69 | 0x4533b8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41480000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x41480000, 4) | inferred |
| 70 | 0x4533b8 | if ((unique, 0x177b00, 1)) goto (ram, 0x4533bc, 1) |  | (ram, 0x4533bc, 1), (unique, 0x177b00, 1) | inferred |
| 71 | 0x4533b8 | (register, 0x5000, 4) = copy((const, 0x41480000, 4)) | (register, 0x5000, 4) | (const, 0x41480000, 4) | inferred |
| 72 | 0x4533bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x4533c0 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (const, 0xc3700000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0xc3700000, 4) | inferred |
| 74 | 0x4533c4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x4533cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 76 | 0x4533cc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x4533d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 78 | 0x4533d0 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 79 | 0x4533d0 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x90, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000041, 8), (const, 0x90, 8) | inferred |
| 80 | 0x4533d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4533d0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4533d4 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x4533d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43a00000, 4) | inferred |
| 84 | 0x4533e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41800000, 4) | inferred |
| 85 | 0x4533e8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x4533e8 | if ((unique, 0x2800, 1)) goto (ram, 0x453300, 1) |  | (ram, 0x453300, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x4533f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc2c80000, 4) | inferred |
| 88 | 0x4533f8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x4533fc | if ((register, 0x100, 1)) goto (ram, 0x453300, 1) |  | (ram, 0x453300, 1), (register, 0x100, 1) | inferred |
| 90 | 0x453408 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x453408 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x453408 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 93 | 0x453408 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 94 | 0x453408 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 95 | 0x453408 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4532d0\n0x4532e4"]
    BB1["Block 1\n0x4532e8\n0x4532fc"]
    BB2["Block 2\n0x453348\n0x453388"]
    BB3["Block 3\n0x45338c\n0x45339c"]
    BB4["Block 4\n0x4533a0\n0x4533b8"]
    BB5["Block 5\n0x4533b8\n0x4533b8"]
    BB6["Block 6\n0x4533bc\n0x4533e8"]
    BB7["Block 7\n0x4533ec\n0x4533fc"]
    BB8["Block 8\n0x453400\n0x453408"]
    BB9["Block 9\n0x453300\n0x453308"]
    BB10["Block 10\n0x45333c\n0x453344"]
    BB11["Block 11\n0x45330c\n0x453314"]
    BB12["Block 12\n0x453318\n0x453320"]
    BB13["Block 13\n0x453324\n0x45332c"]
    BB14["Block 14\n0x453330\n0x453338"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4532d0 | 0x4532e4 | 0 | 2 |
| 1 | 0x4532e8 | 0x4532fc | 1 | 2 |
| 2 | 0x453348 | 0x453388 | 1 | 2 |
| 3 | 0x45338c | 0x45339c | 1 | 2 |
| 4 | 0x4533a0 | 0x4533b8 | 1 | 2 |
| 5 | 0x4533b8 | 0x4533b8 | 1 | 1 |
| 6 | 0x4533bc | 0x4533e8 | 2 | 2 |
| 7 | 0x4533ec | 0x4533fc | 1 | 2 |
| 8 | 0x453400 | 0x453408 | 1 | 0 |
| 9 | 0x453300 | 0x453308 | 6 | 2 |
| 10 | 0x45333c | 0x453344 | 1 | 0 |
| 11 | 0x45330c | 0x453314 | 1 | 2 |
| 12 | 0x453318 | 0x453320 | 1 | 2 |
| 13 | 0x453324 | 0x45332c | 1 | 0 |
| 14 | 0x453330 | 0x453338 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4532d0\n0x4532e7"]
    BB1["Block 1\n0x4532e8\n0x4532ff"]
    BB2["Block 2\n0x453300\n0x45330b"]
    BB3["Block 3\n0x45330c\n0x453317"]
    BB4["Block 4\n0x453318\n0x453323"]
    BB5["Block 5\n0x453324\n0x45332f"]
    BB6["Block 6\n0x453330\n0x45333b"]
    BB7["Block 7\n0x45333c\n0x453347"]
    BB8["Block 8\n0x453348\n0x45338b"]
    BB9["Block 9\n0x45338c\n0x45339f"]
    BB10["Block 10\n0x4533a0\n0x4533eb"]
    BB11["Block 11\n0x4533ec\n0x4533ff"]
    BB12["Block 12\n0x453400\n0x45340b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4532d0 | 0x4532e7 | 6 |
| 1 | 0x4532e8 | 0x4532ff | 6 |
| 2 | 0x453300 | 0x45330b | 3 |
| 3 | 0x45330c | 0x453317 | 3 |
| 4 | 0x453318 | 0x453323 | 3 |
| 5 | 0x453324 | 0x45332f | 3 |
| 6 | 0x453330 | 0x45333b | 3 |
| 7 | 0x45333c | 0x453347 | 3 |
| 8 | 0x453348 | 0x45338b | 17 |
| 9 | 0x45338c | 0x45339f | 5 |
| 10 | 0x4533a0 | 0x4533eb | 19 |
| 11 | 0x4533ec | 0x4533ff | 5 |
| 12 | 0x453400 | 0x45340b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BackPressed["BackPressed"]
    Update_caller["Update"]
    Update_caller --> BackPressed
    BackPressed_caller["BackPressed"]
    BackPressed_caller --> BackPressed
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    BackPressed -->|"call"| LIB_KeyboardState_callee
    Implements_callee["Implements"]
    BackPressed -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    BackPressed -->|"call"| IsReleased_callee
    None_callee[""]
    BackPressed -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `MobileMenu` | `0x456a7c` |
| `BackPressed` | `—` | `0x31a310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x453304` | No | Yes | LIB_KeyboardState |
| `Implements` | `CHID` | `0x321cd0` | `0x453310` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x45331c` | No | Yes | IsReleased |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x453380` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e238` | — | — | DATA | No | Yes |
| `0x31a31c` | BackPressed | — | COMPUTED_CALL | Yes | Yes |
| `0x86e750` | — | — | INDIRECTION | No | Yes |
| `0x8a6fd8` | — | — | DATA | No | Yes |
| `0x456ff4` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | BackPressed | — | WRITE | Yes | Yes |
