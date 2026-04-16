# Function: `GetPadState`

> **Qualified Name:** `CRunningScript::GetPadState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5198ec` |
| **Signature** | `Int16 GetPadState(CRunningScript * this, UInt16 PadNumber, UInt16 ButtonNumber)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5198ec` .. `0x5199df` |

## Function Metadata

**Comment:**

script5.cpp:4352
DWARF DIE: 6d1543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 GetPadState(CRunningScript * this, UInt16 PadNumber, UInt16 ButtonNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5198ec
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int16 GetPadState(CRunningScript * this, UInt16 PadNumber, UInt16 ButtonNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CPad * | CPad
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* script5.cpp:4352
   DWARF DIE: 6d1543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 GetPadState(CRunningScript * this, UInt16 PadNumber, UInt16
   ButtonNumber) */

Int16 __thiscall
CRunningScript::GetPadState(CRunningScript *this,UInt16 PadNumber,UInt16 ButtonNumber)

{
  Int16 IVar1;
  CPad *pCVar2;
  
                    /* Unresolved local var: CPad * pPad@[???] */
  IVar1 = 0;
  if (PadNumber == 0) {
    pCVar2 = CPad::GetPad(0);
    switch(ButtonNumber) {
    case 0:
                    /* Begin: inline int16 GetLeftStickX(CPad * this) */
      IVar1 = (pCVar2->NewState).LeftStickX;
      break;
    case 1:
                    /* Begin: inline int16 GetLeftStickY(CPad * this) */
      IVar1 = (pCVar2->NewState).LeftStickY;
      break;
    case 2:
                    /* Begin: inline int16 GetRightStickX(CPad * this) */
      IVar1 = (pCVar2->NewState).RightStickX;
      break;
    case 3:
                    /* Begin: inline int16 GetRightStickY(CPad * this) */
      IVar1 = (pCVar2->NewState).RightStickY;
      break;
    case 4:
                    /* Begin: inline int16 GetLeftShoulder1(CPad * this) */
      IVar1 = (pCVar2->NewState).LeftShoulder1;
      break;
    case 5:
                    /* Begin: inline int16 GetLeftShoulder2(CPad * this) */
      IVar1 = (pCVar2->NewState).LeftShoulder2;
      break;
    case 6:
                    /* Begin: inline int16 GetRightShoulder1(CPad * this) */
      IVar1 = (pCVar2->NewState).RightShoulder1;
      break;
    case 7:
                    /* Begin: inline int16 GetRightShoulder2(CPad * this) */
      IVar1 = (pCVar2->NewState).RightShoulder2;
      break;
    case 8:
                    /* Begin: inline int32 GetDPadUp(CPad * this) */
      IVar1 = (pCVar2->NewState).DPadUp;
      break;
    case 9:
                    /* Begin: inline int32 GetDPadDown(CPad * this) */
      IVar1 = (pCVar2->NewState).DPadDown;
      break;
    case 10:
                    /* Begin: inline int32 GetDPadLeft(CPad * this) */
      IVar1 = (pCVar2->NewState).DPadLeft;
      break;
    case 0xb:
                    /* Begin: inline int32 GetDPadRight(CPad * this) */
      IVar1 = (pCVar2->NewState).DPadRight;
      break;
    case 0xc:
                    /* Begin: inline int32 GetStart(CPad * this) */
      IVar1 = (pCVar2->NewState).Start;
      break;
    case 0xd:
                    /* Begin: inline int32 GetSelect(CPad * this) */
      IVar1 = (pCVar2->NewState).Select;
      break;
    case 0xe:
                    /* Begin: inline int32 GetButtonSquare(CPad * this) */
      IVar1 = (pCVar2->NewState).ButtonSquare;
      break;
    case 0xf:
                    /* Begin: inline int32 GetButtonTriangle(CPad * this) */
      IVar1 = (pCVar2->NewState).ButtonTriangle;
      break;
    case 0x10:
                    /* Begin: inline int32 GetButtonCross(CPad * this) */
      IVar1 = (pCVar2->NewState).ButtonCross;
      break;
    case 0x11:
                    /* Begin: inline int32 GetButtonCircle(CPad * this) */
      IVar1 = (pCVar2->NewState).ButtonCircle;
      break;
    case 0x12:
                    /* Begin: inline int32 GetShockButtonL(CPad * this) */
      IVar1 = (pCVar2->NewState).ShockButtonL;
      break;
    case 0x13:
                    /* Begin: inline int32 GetShockButtonR(CPad * this) */
      IVar1 = (pCVar2->NewState).ShockButtonR;
      break;
    default:
      IVar1 = 0;
    }
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519900` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x519904` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2 | `0x519904` | **CBRANCH** | `` | `(ram, 0x519914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x519908` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x0, 2), (unique, 0x4a500, 2), (uniqu...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x519910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x519910` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 6 | `0x519914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x519934` | **BRANCHIND** | `` | `(register, 0x4010, 2)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x519938` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 9 | `0x519938` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x519938` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x51993c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 12 | `0x519940` | **COPY** | `(unique, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x519944` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 14 | `0x519948` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x519948` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x519948` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000015, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x51994c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 18 | `0x519950` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x519950` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x519950` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000025, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x519954` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 22 | `0x519958` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x519958` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x519958` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000035, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x51995c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 26 | `0x519960` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x519960` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x519960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x519964` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 30 | `0x519968` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x519968` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x519968` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000055, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x51996c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 34 | `0x519970` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x519970` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x519970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000065, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x519974` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 38 | `0x519978` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x519978` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x519978` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000075, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x51997c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 42 | `0x519980` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x519980` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x519980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x519984` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 46 | `0x519988` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x519988` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x519988` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000095, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x51998c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 50 | `0x519990` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x519990` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x519990` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x519994` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 54 | `0x519998` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x519998` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x519998` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x51999c` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 58 | `0x5199a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x5199a0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5199a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5199a4` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 62 | `0x5199a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x5199a8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5199a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d5, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5199ac` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 66 | `0x5199b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x5199b0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5199b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5199b4` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 70 | `0x5199b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x5199b8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5199b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f5, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5199bc` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 74 | `0x5199c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x5199c0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5199c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000105, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5199c4` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 78 | `0x5199c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x5199c8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5199c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000115, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5199cc` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 82 | `0x5199d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x5199d0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5199d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000125, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5199d4` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |
| 86 | `0x5199d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x5199d8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5199d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000135, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5199dc` | **BRANCH** | `` | `(ram, 0x519908, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 35 | 330 | 295 |
| IVar1 | (unique, 0x0, 2) | ? | — | 248 | 269 | 21 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 78 | 269 | 191 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 82 | 269 | 187 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 86 | 269 | 183 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 90 | 269 | 179 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 94 | 269 | 175 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 98 | 269 | 171 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 102 | 269 | 167 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 106 | 269 | 163 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 110 | 269 | 159 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 114 | 269 | 155 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 118 | 269 | 151 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 122 | 269 | 147 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 126 | 269 | 143 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 130 | 269 | 139 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 134 | 269 | 135 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 138 | 269 | 131 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 142 | 269 | 127 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 146 | 269 | 123 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 150 | 269 | 119 |
| IVar1 | (unique, 0x4a500, 2) | ? | — | 154 | 269 | 115 |
| IVar1 | (register, 0x4000, 2) | ? | — | 196 | 269 | 73 |
| IVar1 | (register, 0x4000, 2) | ? | — | 247 | 269 | 22 |
| ButtonNumber | (register, 0x4010, 2) | ? | — | 73 | 73 | 0 |
| PadNumber | (register, 0x4008, 2) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| ButtonNumber | typedef UInt16 word | 1 |
| PadNumber | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | 0x519908 | COPY@0x519910 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 69

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5198ec | — |
| block_1 | BlockNode | B1 | 0x519914 | — |
| block_2 | BlockNode | B2 | 0x519940 | — |
| block_3 | BlockNode | B3 | 0x5199d8 | — |
| block_4 | BlockNode | B4 | 0x5199d0 | — |
| block_5 | BlockNode | B5 | 0x5199c8 | — |
| block_6 | BlockNode | B6 | 0x5199c0 | — |
| block_7 | BlockNode | B7 | 0x5199b8 | — |
| block_8 | BlockNode | B8 | 0x5199b0 | — |
| block_9 | BlockNode | B9 | 0x5199a8 | — |
| block_10 | BlockNode | B10 | 0x5199a0 | — |
| block_11 | BlockNode | B11 | 0x519998 | — |
| block_12 | BlockNode | B12 | 0x519990 | — |
| block_13 | BlockNode | B13 | 0x519988 | — |
| block_14 | BlockNode | B14 | 0x519980 | — |
| block_15 | BlockNode | B15 | 0x519978 | — |
| block_16 | BlockNode | B16 | 0x519970 | — |
| block_17 | BlockNode | B17 | 0x519968 | — |
| block_18 | BlockNode | B18 | 0x519960 | — |
| block_19 | BlockNode | B19 | 0x519958 | — |
| block_20 | BlockNode | B20 | 0x519950 | — |
| block_21 | BlockNode | B21 | 0x519948 | — |
| block_22 | BlockNode | B22 | 0x519938 | — |
| block_23 | BlockNode | B23 | 0x519908 | — |
| stmt_0 | StmtNode | assignment | 0x519900 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x519904 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x519904 | 2 |
| expr_5 | ExprNode | None (ram, 0x519914, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x519908 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x0, 2), (unique, 0x4a5... | — | — |
| stmt_8 | StmtNode | return | 0x519910 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x519910 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | call | 0x519914 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x519934 | 7 |
| expr_15 | ExprNode | None (register, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | load | 0x519938 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x519938 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x519938 | 10 |
| expr_21 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x51993c | 11 |
| expr_23 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x519940 | 12 |
| expr_25 | ExprNode | (unique, 0x0, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x519944 | 13 |
| expr_27 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_28 | StmtNode | load | 0x519948 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x519948 | 15 |
| expr_31 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x519948 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000015, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x51994c | 17 |
| expr_35 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_36 | StmtNode | load | 0x519950 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x519950 | 19 |
| expr_39 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x519950 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000025, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x519954 | 21 |
| expr_43 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_44 | StmtNode | load | 0x519958 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x519958 | 23 |
| expr_47 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x519958 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000035, 8), (const, 0x6, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x51995c | 25 |
| expr_51 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_52 | StmtNode | load | 0x519960 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x519960 | 27 |
| expr_55 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x519960 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x519964 | 29 |
| expr_59 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_60 | StmtNode | load | 0x519968 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x519968 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x519968 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000055, 8), (const, 0xa, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x51996c | 33 |
| expr_67 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_68 | StmtNode | load | 0x519970 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x519970 | 35 |
| expr_71 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x519970 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000065, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x519974 | 37 |
| expr_75 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_76 | StmtNode | load | 0x519978 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x519978 | 39 |
| expr_79 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x519978 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000075, 8), (const, 0xe, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x51997c | 41 |
| expr_83 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_84 | StmtNode | load | 0x519980 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x519980 | 43 |
| expr_87 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x519980 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x519984 | 45 |
| expr_91 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_92 | StmtNode | load | 0x519988 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x519988 | 47 |
| expr_95 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x519988 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000095, 8), (const, 0x12, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x51998c | 49 |
| expr_99 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_100 | StmtNode | load | 0x519990 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x519990 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x519990 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a5, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x519994 | 53 |
| expr_107 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_108 | StmtNode | load | 0x519998 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x519998 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x519998 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8), (const, 0x16, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x51999c | 57 |
| expr_115 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5199a0 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5199a0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5199a0 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c5, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5199a4 | 61 |
| expr_123 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5199a8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5199a8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5199a8 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d5, 8), (const, 0x1a, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5199ac | 65 |
| expr_131 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5199b0 | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5199b0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5199b0 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e5, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5199b4 | 69 |
| expr_139 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5199b8 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5199b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5199b8 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f5, 8), (const, 0x1e, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5199bc | 73 |
| expr_147 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5199c0 | 74 |
| expr_149 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5199c0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5199c0 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000105, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5199c4 | 77 |
| expr_155 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5199c8 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5199c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5199c8 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000115, 8), (const, 0x22, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5199cc | 81 |
| expr_163 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_164 | StmtNode | load | 0x5199d0 | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5199d0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5199d0 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000125, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5199d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x519908, 1) | — | — |
| stmt_172 | StmtNode | load | 0x5199d8 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5199d8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5199d8 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000135, 8), (const, 0x26, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x5199dc | 89 |
| expr_179 | ExprNode | None (ram, 0x519908, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519900 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x519904 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 2 | 0x519904 | if ((unique, 0x31500, 1)) goto (ram, 0x519914, 1) |  | (ram, 0x519914, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x519908 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x0, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x0, 2), (unique, 0x4a500, 2), (uni... | inferred |
| 4 | 0x519910 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x519910 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 6 | 0x519914 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 7 | 0x519934 | goto *((register, 0x4010, 2)) |  | (register, 0x4010, 2) | inferred |
| 8 | 0x519938 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 9 | 0x519938 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x519938 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x51993c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 12 | 0x519940 | (unique, 0x0, 2) = copy((const, 0x0, 2)) | (unique, 0x0, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x519944 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 14 | 0x519948 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x519948 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x519948 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000015, 8), (const, 0x2, 8) | inferred |
| 17 | 0x51994c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 18 | 0x519950 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x519950 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x519950 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000025, 8), (const, 0x4, 8) | inferred |
| 21 | 0x519954 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 22 | 0x519958 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x519958 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x519958 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000035, 8), (const, 0x6, 8) | inferred |
| 25 | 0x51995c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 26 | 0x519960 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x519960 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x519960 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 29 | 0x519964 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 30 | 0x519968 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x519968 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x519968 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000055, 8), (const, 0xa, 8) | inferred |
| 33 | 0x51996c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 34 | 0x519970 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x519970 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x519970 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000065, 8), (const, 0xc, 8) | inferred |
| 37 | 0x519974 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 38 | 0x519978 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x519978 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x519978 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000075, 8), (const, 0xe, 8) | inferred |
| 41 | 0x51997c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 42 | 0x519980 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x519980 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x519980 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | inferred |
| 45 | 0x519984 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 46 | 0x519988 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x519988 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x519988 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000095, 8), (const, 0x12, 8) | inferred |
| 49 | 0x51998c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 50 | 0x519990 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x519990 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x519990 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a5, 8), (const, 0x14, 8) | inferred |
| 53 | 0x519994 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 54 | 0x519998 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x519998 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x519998 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8), (const, 0x16, 8) | inferred |
| 57 | 0x51999c | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 58 | 0x5199a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x5199a0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5199a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c5, 8), (const, 0x18, 8) | inferred |
| 61 | 0x5199a4 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 62 | 0x5199a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x5199a8 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5199a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d5, 8), (const, 0x1a, 8) | inferred |
| 65 | 0x5199ac | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 66 | 0x5199b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x5199b0 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5199b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e5, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x5199b4 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 70 | 0x5199b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x5199b8 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5199b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f5, 8), (const, 0x1e, 8) | inferred |
| 73 | 0x5199bc | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 74 | 0x5199c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x5199c0 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5199c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000105, 8), (const, 0x20, 8) | inferred |
| 77 | 0x5199c4 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 78 | 0x5199c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x5199c8 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5199c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000115, 8), (const, 0x22, 8) | inferred |
| 81 | 0x5199cc | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 82 | 0x5199d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x5199d0 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5199d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000125, 8), (const, 0x24, 8) | inferred |
| 85 | 0x5199d4 | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |
| 86 | 0x5199d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x5199d8 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5199d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000135, 8), (const, 0x26, 8) | inferred |
| 89 | 0x5199dc | branch((ram, 0x519908, 1)) |  | (ram, 0x519908, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5198ec\n0x519904"]
    BB1["Block 1\n0x519914\n0x519934"]
    BB2["Block 2\n0x519940\n0x519944"]
    BB3["Block 3\n0x5199d8\n0x5199dc"]
    BB4["Block 4\n0x5199d0\n0x5199d4"]
    BB5["Block 5\n0x5199c8\n0x5199cc"]
    BB6["Block 6\n0x5199c0\n0x5199c4"]
    BB7["Block 7\n0x5199b8\n0x5199bc"]
    BB8["Block 8\n0x5199b0\n0x5199b4"]
    BB9["Block 9\n0x5199a8\n0x5199ac"]
    BB10["Block 10\n0x5199a0\n0x5199a4"]
    BB11["Block 11\n0x519998\n0x51999c"]
    BB12["Block 12\n0x519990\n0x519994"]
    BB13["Block 13\n0x519988\n0x51998c"]
    BB14["Block 14\n0x519980\n0x519984"]
    BB15["Block 15\n0x519978\n0x51997c"]
    BB16["Block 16\n0x519970\n0x519974"]
    BB17["Block 17\n0x519968\n0x51996c"]
    BB18["Block 18\n0x519960\n0x519964"]
    BB19["Block 19\n0x519958\n0x51995c"]
    BB20["Block 20\n0x519950\n0x519954"]
    BB21["Block 21\n0x519948\n0x51994c"]
    BB22["Block 22\n0x519938\n0x51993c"]
    BB23["Block 23\n0x519908\n0x519910"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB22
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB20
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB17
    BB1 -->|"switch case"| BB16
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB23
    BB3 -->|"fallthrough"| BB23
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"fallthrough"| BB23
    BB6 -->|"fallthrough"| BB23
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"fallthrough"| BB23
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5198ec | 0x519904 | 0 | 2 |
| 1 | 0x519914 | 0x519934 | 1 | 21 |
| 2 | 0x519940 | 0x519944 | 1 | 1 |
| 3 | 0x5199d8 | 0x5199dc | 1 | 1 |
| 4 | 0x5199d0 | 0x5199d4 | 1 | 1 |
| 5 | 0x5199c8 | 0x5199cc | 1 | 1 |
| 6 | 0x5199c0 | 0x5199c4 | 1 | 1 |
| 7 | 0x5199b8 | 0x5199bc | 1 | 1 |
| 8 | 0x5199b0 | 0x5199b4 | 1 | 1 |
| 9 | 0x5199a8 | 0x5199ac | 1 | 1 |
| 10 | 0x5199a0 | 0x5199a4 | 1 | 1 |
| 11 | 0x519998 | 0x51999c | 1 | 1 |
| 12 | 0x519990 | 0x519994 | 1 | 1 |
| 13 | 0x519988 | 0x51998c | 1 | 1 |
| 14 | 0x519980 | 0x519984 | 1 | 1 |
| 15 | 0x519978 | 0x51997c | 1 | 1 |
| 16 | 0x519970 | 0x519974 | 1 | 1 |
| 17 | 0x519968 | 0x51996c | 1 | 1 |
| 18 | 0x519960 | 0x519964 | 1 | 1 |
| 19 | 0x519958 | 0x51995c | 1 | 1 |
| 20 | 0x519950 | 0x519954 | 1 | 1 |
| 21 | 0x519948 | 0x51994c | 1 | 1 |
| 22 | 0x519938 | 0x51993c | 1 | 1 |
| 23 | 0x519908 | 0x519910 | 22 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5198ec\n0x519907"]
    BB1["Block 1\n0x519908\n0x519913"]
    BB2["Block 2\n0x519914\n0x519923"]
    BB3["Block 3\n0x519924\n0x519933"]
    BB4["Block 4\n0x519934\n0x519937"]
    BB5["Block 5\n0x519938\n0x51993f"]
    BB6["Block 6\n0x519940\n0x519947"]
    BB7["Block 7\n0x519948\n0x51994f"]
    BB8["Block 8\n0x519950\n0x519957"]
    BB9["Block 9\n0x519958\n0x51995f"]
    BB10["Block 10\n0x519960\n0x519967"]
    BB11["Block 11\n0x519968\n0x51996f"]
    BB12["Block 12\n0x519970\n0x519977"]
    BB13["Block 13\n0x519978\n0x51997f"]
    BB14["Block 14\n0x519980\n0x519987"]
    BB15["Block 15\n0x519988\n0x51998f"]
    BB16["Block 16\n0x519990\n0x519997"]
    BB17["Block 17\n0x519998\n0x51999f"]
    BB18["Block 18\n0x5199a0\n0x5199a7"]
    BB19["Block 19\n0x5199a8\n0x5199af"]
    BB20["Block 20\n0x5199b0\n0x5199b7"]
    BB21["Block 21\n0x5199b8\n0x5199bf"]
    BB22["Block 22\n0x5199c0\n0x5199c7"]
    BB23["Block 23\n0x5199c8\n0x5199cf"]
    BB24["Block 24\n0x5199d0\n0x5199d7"]
    BB25["Block 25\n0x5199d8\n0x5199df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"COMPUTED JUMP"| BB19
    BB4 -->|"COMPUTED JUMP"| BB20
    BB4 -->|"COMPUTED JUMP"| BB21
    BB4 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"COMPUTED JUMP"| BB23
    BB4 -->|"COMPUTED JUMP"| BB24
    BB4 -->|"COMPUTED JUMP"| BB25
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
    BB6 -->|"UNCONDITIONAL JUMP"| BB1
    BB7 -->|"UNCONDITIONAL JUMP"| BB1
    BB8 -->|"UNCONDITIONAL JUMP"| BB1
    BB9 -->|"UNCONDITIONAL JUMP"| BB1
    BB10 -->|"UNCONDITIONAL JUMP"| BB1
    BB11 -->|"UNCONDITIONAL JUMP"| BB1
    BB12 -->|"UNCONDITIONAL JUMP"| BB1
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
    BB14 -->|"UNCONDITIONAL JUMP"| BB1
    BB15 -->|"UNCONDITIONAL JUMP"| BB1
    BB16 -->|"UNCONDITIONAL JUMP"| BB1
    BB17 -->|"UNCONDITIONAL JUMP"| BB1
    BB18 -->|"UNCONDITIONAL JUMP"| BB1
    BB19 -->|"UNCONDITIONAL JUMP"| BB1
    BB20 -->|"UNCONDITIONAL JUMP"| BB1
    BB21 -->|"UNCONDITIONAL JUMP"| BB1
    BB22 -->|"UNCONDITIONAL JUMP"| BB1
    BB23 -->|"UNCONDITIONAL JUMP"| BB1
    BB24 -->|"UNCONDITIONAL JUMP"| BB1
    BB25 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5198ec | 0x519907 | 7 |
| 1 | 0x519908 | 0x519913 | 3 |
| 2 | 0x519914 | 0x519923 | 4 |
| 3 | 0x519924 | 0x519933 | 4 |
| 4 | 0x519934 | 0x519937 | 1 |
| 5 | 0x519938 | 0x51993f | 2 |
| 6 | 0x519940 | 0x519947 | 2 |
| 7 | 0x519948 | 0x51994f | 2 |
| 8 | 0x519950 | 0x519957 | 2 |
| 9 | 0x519958 | 0x51995f | 2 |
| 10 | 0x519960 | 0x519967 | 2 |
| 11 | 0x519968 | 0x51996f | 2 |
| 12 | 0x519970 | 0x519977 | 2 |
| 13 | 0x519978 | 0x51997f | 2 |
| 14 | 0x519980 | 0x519987 | 2 |
| 15 | 0x519988 | 0x51998f | 2 |
| 16 | 0x519990 | 0x519997 | 2 |
| 17 | 0x519998 | 0x51999f | 2 |
| 18 | 0x5199a0 | 0x5199a7 | 2 |
| 19 | 0x5199a8 | 0x5199af | 2 |
| 20 | 0x5199b0 | 0x5199b7 | 2 |
| 21 | 0x5199b8 | 0x5199bf | 2 |
| 22 | 0x5199c0 | 0x5199c7 | 2 |
| 23 | 0x5199c8 | 0x5199cf | 2 |
| 24 | 0x5199d0 | 0x5199d7 | 2 |
| 25 | 0x5199d8 | 0x5199df | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 1 | 8 |
| 1 | 9 |
| 1 | 10 |
| 1 | 11 |
| 1 | 12 |
| 1 | 13 |
| 1 | 14 |
| 1 | 15 |
| 1 | 16 |
| 1 | 17 |
| 1 | 18 |
| 1 | 19 |
| 1 | 20 |
| 1 | 21 |
| 1 | 22 |
| 0 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 21 | 0..20 | 22, 21, 20, 19, 18, 17, 16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2 | out_edges=21 |
| indirect_branch | 1 | 0x519934 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | ButtonNumber | typedef UInt16 word |
| parameter | PadNumber | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |

## Call Graph

```mermaid
flowchart LR
    GetPadState["GetPadState"]
    GetPadState_caller["GetPadState"]
    GetPadState_caller --> GetPadState
    GetPad_callee["GetPad"]
    GetPadState -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPadState` | `CRunningScript` | `0x319320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x519914` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da40` | — | — | DATA | No | Yes |
| `0x31932c` | CRunningScript::GetPadState | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872ea8` | — | — | INDIRECTION | No | Yes |
| `0x8ba030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRunningScript::GetPadState | CRunningScript | WRITE | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

