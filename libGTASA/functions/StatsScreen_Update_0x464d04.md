# Function: `Update`

> **Qualified Name:** `StatsScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464d04` |
| **Signature** | `void Update(StatsScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `StatsScreen` |
| **Class** | `StatsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x464d04` .. `0x464e2f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3846
DWARF DIE: 2dd075
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(StatsScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464d04
 * Qualified namespace: StatsScreen
 * Class / struct (namespace): StatsScreen
 * Signature: void Update(StatsScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x321330 | SelectScreen
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: StatsScreen * | StatsScreen
 */

/* MobileMenu.cpp:3846
   DWARF DIE: 2dd075
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(StatsScreen * this, float deltaTime) */

void __thiscall StatsScreen::Update(StatsScreen *this,float deltaTime)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  SelectScreen::Update(&this->super_SelectScreen,deltaTime);
                    /* Begin: inline bool ScrollDownHeld(void) */
  bVar1 = CHID::IsPressedPositive(HID_MAPPING_LOOK_Y);
  if (bVar1) {
    fVar3 = this->scrollPos;
    fVar4 = 150.0;
  }
  else {
                    /* Begin: inline bool ScrollUpHeld(void) */
    bVar1 = CHID::IsPressedNegative(HID_MAPPING_LOOK_Y);
    if (bVar1) {
      fVar3 = this->scrollPos;
      fVar4 = -150.0;
    }
    else {
      if (((gMobileMenu.pointerMode != false) &&
          (lVar2 = (long)lastDevice, gMobileMenu.pointerState[lVar2] == OSPS_ButtonDown)) &&
         (200.0 < gMobileMenu.pointerCoords[lVar2].x)) {
        fVar3 = this->scrollPos;
        if (fVar3 <= -30.0) {
          fVar3 = -30.0;
        }
        this->scrollPos = fVar3;
        fVar3 = fVar3 - (gMobileMenu.pointerCoords[lVar2].y - (this->lastCoords).y);
        goto LAB_00464ddc;
      }
      fVar3 = this->scrollPos;
      fVar4 = 20.0;
    }
  }
  fVar3 = fVar3 + fVar4 * deltaTime;
LAB_00464ddc:
  this->scrollPos = fVar3;
  if (fVar3 < -200.0) {
    this->scrollPos = -200.0;
  }
  lVar2 = (long)lastDevice;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  (this->lastCoords).x = gMobileMenu.pointerCoords[lVar2].x;
  (this->lastCoords).y = gMobileMenu.pointerCoords[lVar2].y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464d1c` | **CALL** | `` | `(ram, 0x321330, 8), (unique, 0x100001db, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x464d1c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x464d1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x464d1c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x464d24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1d, 4)` | Direct function call |
| 5 | `0x464d24` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x464d24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x464d28` | **CBRANCH** | `` | `(ram, 0x464d40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x464d34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x464d34` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x464d38` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| 11 | `0x464d3c` | **BRANCH** | `` | `(ram, 0x464dd8, 1)` | Unconditional jump to target address |
| 12 | `0x464d44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1d, 4)` | Direct function call |
| 13 | `0x464d44` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x464d44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x464d48` | **CBRANCH** | `` | `(ram, 0x464d60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x464d54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x464d54` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x464d58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc3160000, 4)` | Direct copy/assignment of a value |
| 19 | `0x464d5c` | **BRANCH** | `` | `(ram, 0x464dd8, 1)` | Unconditional jump to target address |
| 20 | `0x464d6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x464d6c` | **CBRANCH** | `` | `(ram, 0x464dcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x464d78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x464d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x464d80` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x464d80` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000007b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x464d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x464d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 28 | `0x464d88` | **CBRANCH** | `` | `(ram, 0x464dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x464d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 30 | `0x464d94` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x464d94` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000003b, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x464d94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x464d94` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x464da0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 35 | `0x464da0` | **CBRANCH** | `` | `(ram, 0x464dcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x464da8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 37 | `0x464da8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x464db0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point less-than-or-equal |
| 39 | `0x464db0` | **CBRANCH** | `` | `(ram, 0x464db4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x464db0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1f00000, 4)` | Direct copy/assignment of a value |
| 41 | `0x464db4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x464db4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x464db4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x464db4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x464db8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x464db8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x464db8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000005b, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x464db8` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x464db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x464dbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x464dbc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x464dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x464dc0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x464dc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x464dc8` | **BRANCH** | `` | `(ram, 0x464ddc, 1)` | Unconditional jump to target address |
| 56 | `0x464dd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 57 | `0x464dd0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x464dd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 59 | `0x464dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x464dd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x464dd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x464dd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x464dd8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x464dd8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x464ddc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x464ddc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x464ddc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x464ddc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x464de4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x464de4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x464de4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x464de8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc3480000, 4)` | Floating-point less-than |
| 73 | `0x464dec` | **CBRANCH** | `` | `(ram, 0x464df8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x464df4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xc3480000, 4)` | Store value to memory address |
| 75 | `0x464df4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x464df4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x464df8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x464df8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x464e04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x464e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 81 | `0x464e10` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x464e10` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000004b, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x464e10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x464e10` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x464e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x464e14` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x464e14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x464e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x464e14` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x464e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x464e18` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x464e18` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000006b, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x464e18` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x464e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x464e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x464e1c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x464e1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x464e1c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x464e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x464e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x464e2c` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 102 | `0x464e2c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 119 | 124 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 56 | 571 | 515 |
| fVar3 | (register, 0x5000, 4) | ? | — | 47 | 457 | 410 |
| fVar3 | (register, 0x5000, 4) | ? | — | 256 | 457 | 201 |
| fVar3 | (register, 0x5000, 4) | ? | — | 47 | 460 | 413 |
| fVar3 | (register, 0x5000, 4) | ? | — | 34 | 460 | 426 |
| fVar3 | (register, 0x5000, 4) | ? | — | 128 | 460 | 332 |
| fVar3 | (register, 0x5000, 4) | ? | — | 264 | 460 | 196 |
| fVar3 | (register, 0x5000, 4) | ? | — | 238 | 458 | 220 |
| fVar3 | (register, 0x5000, 4) | ? | — | 215 | 458 | 243 |
| fVar3 | (register, 0x5000, 4) | ? | — | 232 | 458 | 226 |
| lVar2 | (register, 0x4040, 8) | ? | — | 80 | 678 | 598 |
| lVar2 | (register, 0x4048, 8) | ? | — | 153 | 674 | 521 |
| this | (register, 0x4000, 8) | ? | — | 641 | 683 | 42 |
| deltaTime | (register, 0x5000, 4) | ? | — | 22 | 46 | 24 |
| fVar4 | (register, 0x5020, 4) | ? | — | 46 | 494 | 448 |
| fVar4 | (register, 0x5020, 4) | ? | — | 40 | 494 | 454 |
| fVar4 | (register, 0x5020, 4) | ? | — | 134 | 494 | 360 |
| fVar4 | (register, 0x5020, 4) | ? | — | 269 | 494 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | StatsScreen * | 1 |
| deltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x464ddc | STORE@0x464de4, FLOAT_LESS@0x464de8 |
| fVar3 | (register, 0x5000, 4) | 0x464dd8 | FLOAT_ADD@0x464dd8 |
| fVar3 | (register, 0x5000, 4) | 0x464db4 | STORE@0x464db4, FLOAT_SUB@0x464dc4 |
| fVar4 | (register, 0x5020, 4) | 0x464dd8 | FLOAT_MULT@0x464dd8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 53

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464d04 | — |
| block_1 | BlockNode | B1 | 0x464d40 | — |
| block_2 | BlockNode | B2 | 0x464d60 | — |
| block_3 | BlockNode | B3 | 0x464d70 | — |
| block_4 | BlockNode | B4 | 0x464d8c | — |
| block_5 | BlockNode | B5 | 0x464da4 | — |
| block_6 | BlockNode | B6 | 0x464db0 | — |
| block_7 | BlockNode | B7 | 0x464db4 | — |
| block_8 | BlockNode | B8 | 0x464dcc | — |
| block_9 | BlockNode | B9 | 0x464d4c | — |
| block_10 | BlockNode | B10 | 0x464d2c | — |
| block_11 | BlockNode | B11 | 0x464dd8 | — |
| block_12 | BlockNode | B12 | 0x464ddc | — |
| block_13 | BlockNode | B13 | 0x464df0 | — |
| block_14 | BlockNode | B14 | 0x464df8 | — |
| stmt_0 | StmtNode | call | 0x464d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x321330, 8), (unique, 0x100001db, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x464d1c | 1 |
| expr_3 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x464d1c | 2 |
| expr_5 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x464d1c | 3 |
| expr_7 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x464d24 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x464d24 | 5 |
| expr_11 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x464d24 | 6 |
| expr_13 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x464d28 | 7 |
| expr_15 | ExprNode | None (ram, 0x464d40, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x464d34 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x464d34 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x464d38 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x43160000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x464d3c | 11 |
| expr_23 | ExprNode | None (ram, 0x464dd8, 1) | — | — |
| stmt_24 | StmtNode | call | 0x464d44 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x464d44 | 13 |
| expr_27 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x77, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x464d44 | 14 |
| expr_29 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x77, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x464d48 | 15 |
| expr_31 | ExprNode | None (ram, 0x464d60, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x464d54 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x464d54 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x464d58 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0xc3160000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x464d5c | 19 |
| expr_39 | ExprNode | None (ram, 0x464dd8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x464d6c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80e, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x464d6c | 21 |
| expr_43 | ExprNode | None (ram, 0x464dcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x464d78 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (ram, 0x9be850, 4) | — | — |
| stmt_46 | StmtNode | load | 0x464d80 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x464d80 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x464d80 | 25 |
| expr_51 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000007b, 8), (const, 0xb0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x464d80 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x464d84 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x464d88 | 28 |
| expr_57 | ExprNode | None (ram, 0x464dcc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x464d94 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x464d94 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x464d94 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000003b, 8), (const, 0x90, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x464d94 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x464d94 | 33 |
| expr_67 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x464da0 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (const, 0x43480000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x464da0 | 35 |
| expr_71 | ExprNode | None (ram, 0x464dcc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x464da8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x464da8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x464db0 | 38 |
| expr_77 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x464db0 | 39 |
| expr_79 | ExprNode | None (ram, 0x464db4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x464db0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0xc1f00000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x464db4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x464db4 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x464db4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xee, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x464db4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xee, 4) | — | — |
| stmt_90 | StmtNode | load | 0x464db8 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x464db8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x464db8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000005b, 8), (const, 0x90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x464db8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000143, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x464db8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x464dbc | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x464dbc | 51 |
| expr_103 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x464dbc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x464dc0 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x464dc4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x464dc8 | 55 |
| expr_111 | ExprNode | None (ram, 0x464ddc, 1) | — | — |
| stmt_112 | StmtNode | load | 0x464dd0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x464dd0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x464dd4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x41a00000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x464dd8 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x464dd8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x464dd8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x464dd8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x464dd8 | 63 |
| expr_127 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x464dd8 | 64 |
| expr_129 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x464ddc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x464ddc | 66 |
| expr_133 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x464ddc | 67 |
| expr_135 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x464ddc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | store | 0x464de4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x464de4 | 70 |
| expr_141 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x38, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x464de4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x38, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x464de8 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc3480000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x464dec | 73 |
| expr_147 | ExprNode | None (ram, 0x464df8, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | store | 0x464df4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xc3480000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x464df4 | 75 |
| expr_151 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x49, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x464df4 | 76 |
| expr_153 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x49, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x464df8 | 77 |
| expr_155 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x464df8 | 78 |
| expr_157 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x464e04 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_160 | StmtNode | load | 0x464e10 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x464e10 | 81 |
| expr_163 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x464e10 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000004b, 8), (const, 0x90, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x464e10 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x464e10 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x464e14 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x464e14 | 86 |
| expr_173 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x5f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x464e14 | 87 |
| expr_175 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x464e14 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x464e14 | 89 |
| expr_179 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x464e18 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x464e18 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x464e18 | 92 |
| expr_185 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000006b, 8), (const, 0x90, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x464e18 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000173, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x464e18 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x464e1c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x464e1c | 96 |
| expr_193 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x64, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x464e1c | 97 |
| expr_195 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x64, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x464e1c | 98 |
| expr_197 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x464e1c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | return | 0x464e2c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x464e2c | 101 |
| expr_203 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x464e2c | 102 |
| expr_205 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464d1c | (ram, 0x321330, 8)((unique, 0x100001db, 8), (register, 0x5000, 4)) |  | (ram, 0x321330, 8), (unique, 0x100001db, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x464d1c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x16, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x16, 4) | inferred |
| 2 | 0x464d1c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16, 4) | inferred |
| 3 | 0x464d1c | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x464d24 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1d, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x464d24 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x19, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x19, 4) | inferred |
| 6 | 0x464d24 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x19, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x19, 4) | inferred |
| 7 | 0x464d28 | if ((register, 0x4000, 1)) goto (ram, 0x464d40, 1) |  | (ram, 0x464d40, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x464d34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x464d34 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 10 | 0x464d38 | (register, 0x5020, 4) = copy((const, 0x43160000, 4)) | (register, 0x5020, 4) | (const, 0x43160000, 4) | inferred |
| 11 | 0x464d3c | branch((ram, 0x464dd8, 1)) |  | (ram, 0x464dd8, 1) | inferred |
| 12 | 0x464d44 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1d, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1d, 4) | inferred |
| 13 | 0x464d44 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x77, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x77, 4) | inferred |
| 14 | 0x464d44 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x77, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x77, 4) | inferred |
| 15 | 0x464d48 | if ((register, 0x4000, 1)) goto (ram, 0x464d60, 1) |  | (ram, 0x464d60, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x464d54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x464d54 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 18 | 0x464d58 | (register, 0x5020, 4) = copy((const, 0xc3160000, 4)) | (register, 0x5020, 4) | (const, 0xc3160000, 4) | inferred |
| 19 | 0x464d5c | branch((ram, 0x464dd8, 1)) |  | (ram, 0x464dd8, 1) | inferred |
| 20 | 0x464d6c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be80e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80e, 1), (const, 0x0, 1) | inferred |
| 21 | 0x464d6c | if ((unique, 0x31500, 1)) goto (ram, 0x464dcc, 1) |  | (ram, 0x464dcc, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x464d78 | (register, 0x4048, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4048, 8) | (ram, 0x9be850, 4) | inferred |
| 23 | 0x464d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x464d80 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 25 | 0x464d80 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0xb0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000007b, 8), (const, 0xb0, 8) | inferred |
| 26 | 0x464d80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 27 | 0x464d84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 28 | 0x464d88 | if ((register, 0x108, 1)) goto (ram, 0x464dcc, 1) |  | (ram, 0x464dcc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x464d94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 30 | 0x464d94 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 31 | 0x464d94 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x90, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000003b, 8), (const, 0x90, 8) | inferred |
| 32 | 0x464d94 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 33 | 0x464d94 | (unique, 0x100001cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x464da0 | (unique, 0x2b00, 1) = float_less((const, 0x43480000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43480000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x464da0 | if ((unique, 0x2b00, 1)) goto (ram, 0x464dcc, 1) |  | (ram, 0x464dcc, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x464da8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 37 | 0x464da8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 38 | 0x464db0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 39 | 0x464db0 | if ((unique, 0x177b00, 1)) goto (ram, 0x464db4, 1) |  | (ram, 0x464db4, 1), (unique, 0x177b00, 1) | inferred |
| 40 | 0x464db0 | (register, 0x5000, 4) = copy((const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (const, 0xc1f00000, 4) | inferred |
| 41 | 0x464db4 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 42 | 0x464db4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x464db4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xee, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xee, 4) | inferred |
| 44 | 0x464db4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xee, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xee, 4) | inferred |
| 45 | 0x464db8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x464db8 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 47 | 0x464db8 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x90, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000005b, 8), (const, 0x90, 8) | inferred |
| 48 | 0x464db8 | (unique, 0x10000193, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 49 | 0x464db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x4, 8) | inferred |
| 50 | 0x464dbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x464dbc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 52 | 0x464dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 53 | 0x464dc0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x464dc4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x464dc8 | branch((ram, 0x464ddc, 1)) |  | (ram, 0x464ddc, 1) | inferred |
| 56 | 0x464dd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 57 | 0x464dd0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 58 | 0x464dd4 | (register, 0x5020, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5020, 4) | (const, 0x41a00000, 4) | inferred |
| 59 | 0x464dd8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x464dd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x464dd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x464dd8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x464dd8 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 64 | 0x464dd8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 65 | 0x464ddc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x464ddc | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 67 | 0x464ddc | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 68 | 0x464ddc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 69 | 0x464de4 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 70 | 0x464de4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x38, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x38, 4) | inferred |
| 71 | 0x464de4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x38, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x38, 4) | inferred |
| 72 | 0x464de8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc3480000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc3480000, 4) | inferred |
| 73 | 0x464dec | if ((register, 0x100, 1)) goto (ram, 0x464df8, 1) |  | (ram, 0x464df8, 1), (register, 0x100, 1) | inferred |
| 74 | 0x464df4 | *((register, 0x4040, 8)) = (const, 0xc3480000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xc3480000, 4) | exact |
| 75 | 0x464df4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x49, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x49, 4) | inferred |
| 76 | 0x464df4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x49, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x49, 4) | inferred |
| 77 | 0x464df8 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 78 | 0x464df8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 79 | 0x464e04 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 80 | 0x464e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 81 | 0x464e10 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 82 | 0x464e10 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x90, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000004b, 8), (const, 0x90, 8) | inferred |
| 83 | 0x464e10 | (unique, 0xc000, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x464e10 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x464e14 | *((unique, 0x100000eb, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x464e14 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x5f, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x5f, 4) | inferred |
| 87 | 0x464e14 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5f, 4) | inferred |
| 88 | 0x464e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 89 | 0x464e14 | (unique, 0x100000eb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x464e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x464e18 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 92 | 0x464e18 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x90, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000006b, 8), (const, 0x90, 8) | inferred |
| 93 | 0x464e18 | (unique, 0x100001b3, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x464e18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x464e1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x464e1c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x64, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x64, 4) | inferred |
| 97 | 0x464e1c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x64, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x64, 4) | inferred |
| 98 | 0x464e1c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 99 | 0x464e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 100 | 0x464e2c | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x464e2c | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 102 | 0x464e2c | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x464d04\n0x464d28"]
    BB1["Block 1\n0x464d40\n0x464d48"]
    BB2["Block 2\n0x464d60\n0x464d6c"]
    BB3["Block 3\n0x464d70\n0x464d88"]
    BB4["Block 4\n0x464d8c\n0x464da0"]
    BB5["Block 5\n0x464da4\n0x464db0"]
    BB6["Block 6\n0x464db0\n0x464db0"]
    BB7["Block 7\n0x464db4\n0x464dc8"]
    BB8["Block 8\n0x464dcc\n0x464dd4"]
    BB9["Block 9\n0x464d4c\n0x464d5c"]
    BB10["Block 10\n0x464d2c\n0x464d3c"]
    BB11["Block 11\n0x464dd8\n0x464dd8"]
    BB12["Block 12\n0x464ddc\n0x464dec"]
    BB13["Block 13\n0x464df0\n0x464df4"]
    BB14["Block 14\n0x464df8\n0x464e2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB11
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
| 0 | 0x464d04 | 0x464d28 | 0 | 2 |
| 1 | 0x464d40 | 0x464d48 | 1 | 2 |
| 2 | 0x464d60 | 0x464d6c | 1 | 2 |
| 3 | 0x464d70 | 0x464d88 | 1 | 2 |
| 4 | 0x464d8c | 0x464da0 | 1 | 2 |
| 5 | 0x464da4 | 0x464db0 | 1 | 2 |
| 6 | 0x464db0 | 0x464db0 | 1 | 1 |
| 7 | 0x464db4 | 0x464dc8 | 2 | 1 |
| 8 | 0x464dcc | 0x464dd4 | 3 | 1 |
| 9 | 0x464d4c | 0x464d5c | 1 | 1 |
| 10 | 0x464d2c | 0x464d3c | 1 | 1 |
| 11 | 0x464dd8 | 0x464dd8 | 3 | 1 |
| 12 | 0x464ddc | 0x464dec | 2 | 2 |
| 13 | 0x464df0 | 0x464df4 | 1 | 1 |
| 14 | 0x464df8 | 0x464e2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x464d04\n0x464d2b"]
    BB1["Block 1\n0x464d2c\n0x464d3f"]
    BB2["Block 2\n0x464d40\n0x464d4b"]
    BB3["Block 3\n0x464d4c\n0x464d5f"]
    BB4["Block 4\n0x464d60\n0x464d6f"]
    BB5["Block 5\n0x464d70\n0x464d8b"]
    BB6["Block 6\n0x464d8c\n0x464da3"]
    BB7["Block 7\n0x464da4\n0x464dcb"]
    BB8["Block 8\n0x464dcc\n0x464dd7"]
    BB9["Block 9\n0x464dd8\n0x464ddb"]
    BB10["Block 10\n0x464ddc\n0x464def"]
    BB11["Block 11\n0x464df0\n0x464df7"]
    BB12["Block 12\n0x464df8\n0x464e2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464d04 | 0x464d2b | 10 |
| 1 | 0x464d2c | 0x464d3f | 5 |
| 2 | 0x464d40 | 0x464d4b | 3 |
| 3 | 0x464d4c | 0x464d5f | 5 |
| 4 | 0x464d60 | 0x464d6f | 4 |
| 5 | 0x464d70 | 0x464d8b | 7 |
| 6 | 0x464d8c | 0x464da3 | 6 |
| 7 | 0x464da4 | 0x464dcb | 10 |
| 8 | 0x464dcc | 0x464dd7 | 3 |
| 9 | 0x464dd8 | 0x464ddb | 1 |
| 10 | 0x464ddc | 0x464def | 5 |
| 11 | 0x464df0 | 0x464df7 | 2 |
| 12 | 0x464df8 | 0x464e2f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 1 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | StatsScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321330, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    IsPressedPositive_callee["IsPressedPositive"]
    Update -->|"call"| IsPressedPositive_callee
    IsPressedNegative_callee["IsPressedNegative"]
    Update -->|"call"| IsPressedNegative_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `SelectScreen` | `0x321330` | `0x464d1c` | No | Yes | Update |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x464d24` | No | Yes | IsPressedPositive |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x464d44` | No | Yes | IsPressedNegative |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86edb0` | — | — | INDIRECTION | No | Yes |
| `0x8a8b28` | — | — | DATA | No | Yes |
| `0x926330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StatsScreen::Update | StatsScreen | WRITE | Yes | Yes |

## Class Context: `StatsScreen`

```mermaid
classDiagram
    class StatsScreen {
        SelectScreen super_SelectScreen
        float scrollPos
        int currentCategory
        CVector2D lastCoords
        StatsScreen()
        StatsScreen()
        StatsCat()
        virtual ~StatsScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926310`
