# Function: `LimitToMap`

> **Qualified Name:** `CRadar::LimitToMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6277ec` |
| **Signature** | `void LimitToMap(float * pXPos, float * pYPos)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6277ec` .. `0x6278ff` |

## Function Metadata

**Comment:**

Radar.cpp:1817
DWARF DIE: b2bcdb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6277ec
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void LimitToMap(float * pXPos, float * pYPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: float | float
 * TYPE: HIDInputType | HIDInputType
 */

/* Radar.cpp:1817
   DWARF DIE: b2bcdb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::LimitToMap(float *pXPos,float *pYPos)

{
  HIDInputType HVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: int16 limit_amount@[???] */
  HVar1 = CHID::GetInputType();
  if (HVar1 != HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if ((gMobileMenu.screenStack.numEntries == 0) &&
       (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
      fVar2 = 140.0;
    }
    else {
      fVar2 = (float)(int)gMobileMenu.NEW_MAP_SCALE;
    }
    fVar4 = (gMobileMenu.MAP_OFFSET_X - fVar2) * ((float)RsGlobal.screenWidth / 640.0);
    fVar3 = *pXPos;
    if (*pXPos < fVar4) {
      *pXPos = fVar4;
      fVar3 = fVar4;
    }
    fVar4 = (fVar2 + gMobileMenu.MAP_OFFSET_X) * ((float)RsGlobal.screenWidth / 640.0);
    if (fVar4 < fVar3) {
      *pXPos = fVar4;
    }
    fVar4 = (gMobileMenu.MAP_OFFSET_Y - fVar2) * ((float)RsGlobal.screenHeight / 448.0);
    fVar3 = *pYPos;
    if (*pYPos < fVar4) {
      *pYPos = fVar4;
      fVar3 = fVar4;
    }
    fVar2 = (fVar2 + gMobileMenu.MAP_OFFSET_Y) * ((float)RsGlobal.screenHeight / 448.0);
    if (fVar2 < fVar3) {
      *pYPos = fVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627800` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x627800` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x627800` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x627800` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x627800` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x627800` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x627800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x627800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x627804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 9 | `0x627808` | **CBRANCH** | `` | `(ram, 0x6278f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x627818` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x627818` | **CBRANCH** | `` | `(ram, 0x627830, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x627820` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x627820` | **CBRANCH** | `` | `(ram, 0x627830, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x627828` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 15 | `0x62782c` | **BRANCH** | `` | `(ram, 0x62783c, 1)` | Unconditional jump to target address |
| 16 | `0x627834` | **TRUNC** | `(register, 0x4048, 4)` | `(ram, 0x9be7f8, 4)` | P-code operation |
| 17 | `0x627838` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 18 | `0x62783c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x627850` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 20 | `0x627858` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x62785c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 22 | `0x627860` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x44200000, 4)` | Floating-point division |
| 23 | `0x627864` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 24 | `0x627868` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 25 | `0x62786c` | **CBRANCH** | `` | `(ram, 0x627880, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x62786c` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 27 | `0x627870` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 28 | `0x627870` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x627870` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x627870` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x627870` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x627870` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x627870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x627870` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x62787c` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 36 | `0x627880` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 37 | `0x627880` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x627880` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x627880` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x627880` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x627880` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x627880` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x627880` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x627880` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x627884` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 46 | `0x627888` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x44200000, 4)` | Floating-point division |
| 47 | `0x62788c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x627894` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 49 | `0x627894` | **CBRANCH** | `` | `(ram, 0x62789c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x627898` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x627898` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x627898` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x627898` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x627898` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x627898` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x627898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x627898` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x62789c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x62789c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x62789c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x62789c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x62789c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x62789c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x62789c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6278ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 66 | `0x6278b0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 67 | `0x6278b4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0x9be800, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x6278b8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 69 | `0x6278bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 70 | `0x6278c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 71 | `0x6278c4` | **CBRANCH** | `` | `(ram, 0x6278d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6278c4` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 73 | `0x6278c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5080, 4)` | Store value to memory address |
| 74 | `0x6278c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6278c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6278c8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6278c8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6278c8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6278c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6278c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6278d4` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 82 | `0x6278d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 83 | `0x6278d8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000004c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6278d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6278dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 92 | `0x6278e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 93 | `0x6278e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x6278ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 95 | `0x6278ec` | **CBRANCH** | `` | `(ram, 0x6278f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6278f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x6278f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6278f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6278f0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6278f0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6278f0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6278f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6278f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6278f4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6278fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x6278fc` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 113 | `0x6278fc` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6278fc` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 115 | `0x6278fc` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 116 | `0x6278fc` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 117 | `0x6278fc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 118 | `0x6278fc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 79 | 391 | 312 |
| fVar2 | (register, 0x5000, 4) | ? | — | 48 | 391 | 343 |
| fVar2 | (register, 0x5000, 4) | ? | — | 294 | 391 | 97 |
| fVar2 | (register, 0x5000, 4) | ? | — | 249 | 270 | 21 |
| HVar1 | (register, 0x4000, 4) | ? | — | 22 | 28 | 6 |
| fVar4 | (register, 0x5020, 4) | ? | — | 142 | 163 | 21 |
| fVar4 | (register, 0x5080, 4) | ? | — | 94 | 634 | 540 |
| fVar4 | (register, 0x5080, 4) | ? | — | 201 | 636 | 435 |
| pXPos | (register, 0x4000, 8) | ? | — | 71 | 163 | 92 |
| fVar3 | (unique, 0x10000040, 4) | ? | — | 504 | 633 | 129 |
| fVar3 | (unique, 0x10000044, 4) | ? | — | 504 | 634 | 130 |
| fVar3 | (unique, 0x10000048, 4) | ? | — | 527 | 635 | 108 |
| fVar3 | (unique, 0x1000004c, 4) | ? | — | 527 | 636 | 109 |
| fVar3 | (register, 0x5060, 4) | ? | — | 160 | 504 | 344 |
| fVar3 | (register, 0x5060, 4) | ? | — | 267 | 527 | 260 |
| pYPos | (register, 0x4008, 8) | ? | — | 181 | 270 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pXPos | float * | 1 |
| pYPos | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x62783c | FLOAT_SUB@0x627858, FLOAT_ADD@0x627884, FLOAT_SUB@0x6278b4, FLOAT_ADD@0x6278d8 |
| fVar3 | (register, 0x5060, 4) | 0x627880 | FLOAT_LESS@0x627894 |
| fVar3 | (register, 0x5060, 4) | 0x6278d8 | FLOAT_LESS@0x6278ec |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6277ec | — |
| block_1 | BlockNode | B1 | 0x62780c | — |
| block_2 | BlockNode | B2 | 0x62781c | — |
| block_3 | BlockNode | B3 | 0x627830 | — |
| block_4 | BlockNode | B4 | 0x627824 | — |
| block_5 | BlockNode | B5 | 0x62783c | — |
| block_6 | BlockNode | B6 | 0x627870 | — |
| block_7 | BlockNode | B7 | 0x627880 | — |
| block_8 | BlockNode | B8 | 0x627898 | — |
| block_9 | BlockNode | B9 | 0x62789c | — |
| block_10 | BlockNode | B10 | 0x6278c8 | — |
| block_11 | BlockNode | B11 | 0x6278d8 | — |
| block_12 | BlockNode | B12 | 0x6278f0 | — |
| block_13 | BlockNode | B13 | 0x6278f4 | — |
| stmt_0 | StmtNode | call | 0x627800 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x627800 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x627800 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627800 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627800 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627800 | 5 |
| expr_11 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627800 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x627800 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x627804 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x627808 | 9 |
| expr_19 | ExprNode | None (ram, 0x6278f4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x627818 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x627818 | 11 |
| expr_23 | ExprNode | None (ram, 0x627830, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x627820 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x627820 | 13 |
| expr_27 | ExprNode | None (ram, 0x627830, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x627828 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x430c0000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x62782c | 15 |
| expr_31 | ExprNode | None (ram, 0x62783c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x627834 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x627838 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62783c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x627850 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627858 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (ram, 0x9be7fc, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62785c | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627860 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x44200000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x627864 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x627868 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x62786c | 25 |
| expr_51 | ExprNode | None (ram, 0x627880, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62786c | 26 |
| expr_53 | ExprNode | (unique, 0x10000040, 4) (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | store | 0x627870 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x627870 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x627870 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x72, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x627870 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x627870 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x72, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x627870 | 32 |
| expr_65 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x627870 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x72, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x627870 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62787c | 35 |
| expr_71 | ExprNode | (unique, 0x10000044, 4) (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x627880 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x627880 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (unique, 0x10000040, 4), (unique, 0x10000044, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x627880 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x627880 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x627880 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x627880 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x627880 | 42 |
| expr_85 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x627880 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x627880 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x627884 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x627888 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x44200000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62788c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x627894 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x627894 | 49 |
| expr_99 | ExprNode | None (ram, 0x62789c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | store | 0x627898 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x627898 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x627898 | 52 |
| expr_105 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x627898 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0xa3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x627898 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0xa3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x627898 | 55 |
| expr_111 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0xa3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x627898 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x627898 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62789c | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62789c | 59 |
| expr_119 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62789c | 60 |
| expr_121 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62789c | 61 |
| expr_123 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62789c | 62 |
| expr_125 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62789c | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62789c | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6278ac | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6278b0 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6278b4 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (ram, 0x9be800, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6278b8 | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x43e00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6278bc | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6278c0 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6278c4 | 71 |
| expr_143 | ExprNode | None (ram, 0x6278d8, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6278c4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000048, 4) (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | store | 0x6278c8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6278c8 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xdd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6278c8 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xdd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6278c8 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0xdd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6278c8 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0xdd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6278c8 | 78 |
| expr_157 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0xdd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6278c8 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6278c8 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6278d4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000004c, 4) (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6278d8 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x9be800, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6278d8 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6278d8 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6278d8 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6278d8 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6278d8 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6278d8 | 88 |
| expr_177 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6278d8 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6278d8 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6278dc | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6278e0 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6278e4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6278ec | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6278ec | 95 |
| expr_191 | ExprNode | None (ram, 0x6278f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | store | 0x6278f0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6278f0 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6278f0 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6278f0 | 99 |
| expr_199 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x10e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6278f0 | 100 |
| expr_201 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x10e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6278f0 | 101 |
| expr_203 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x10e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6278f0 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6278f0 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6278f4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6278f4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6278f4 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6278f4 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6278f4 | 108 |
| expr_217 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6278f4 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6278f4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_222 | StmtNode | return | 0x6278fc | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6278fc | 112 |
| expr_225 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6278fc | 113 |
| expr_227 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6278fc | 114 |
| expr_229 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6278fc | 115 |
| expr_231 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6278fc | 116 |
| expr_233 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6278fc | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6278fc | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627800 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x627800 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16, 4) | inferred |
| 2 | 0x627800 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16, 4) | inferred |
| 3 | 0x627800 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x16, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x16, 4) | inferred |
| 4 | 0x627800 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x16, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x16, 4) | inferred |
| 5 | 0x627800 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x16, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x16, 4) | inferred |
| 6 | 0x627800 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16, 4) | inferred |
| 7 | 0x627800 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16, 4) | inferred |
| 8 | 0x627804 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 9 | 0x627808 | if ((register, 0x108, 1)) goto (ram, 0x6278f4, 1) |  | (ram, 0x6278f4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x627818 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 11 | 0x627818 | if ((unique, 0x31300, 1)) goto (ram, 0x627830, 1) |  | (ram, 0x627830, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x627820 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x627820 | if ((unique, 0x31400, 1)) goto (ram, 0x627830, 1) |  | (ram, 0x627830, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x627828 | (register, 0x5000, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5000, 4) | (const, 0x430c0000, 4) | inferred |
| 15 | 0x62782c | branch((ram, 0x62783c, 1)) |  | (ram, 0x62783c, 1) | inferred |
| 16 | 0x627834 | (register, 0x4048, 4) = trunc((ram, 0x9be7f8, 4)) | (register, 0x4048, 4) | (ram, 0x9be7f8, 4) | inferred |
| 17 | 0x627838 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 18 | 0x62783c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x627850 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 20 | 0x627858 | (register, 0x5080, 4) = float_sub((ram, 0x9be7fc, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0x9be7fc, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x62785c | (register, 0x50a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 22 | 0x627860 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x44200000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x44200000, 4) | inferred |
| 23 | 0x627864 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 24 | 0x627868 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x62786c | if ((register, 0x100, 1)) goto (ram, 0x627880, 1) |  | (ram, 0x627880, 1), (register, 0x100, 1) | inferred |
| 26 | 0x62786c | (unique, 0x10000040, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000040, 4) | (register, 0x5060, 4) | inferred |
| 27 | 0x627870 | *((register, 0x4000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5080, 4) | exact |
| 28 | 0x627870 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x72, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x72, 4) | inferred |
| 29 | 0x627870 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x72, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x72, 4) | inferred |
| 30 | 0x627870 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x72, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x72, 4) | inferred |
| 31 | 0x627870 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x72, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x72, 4) | inferred |
| 32 | 0x627870 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x72, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x72, 4) | inferred |
| 33 | 0x627870 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x72, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x72, 4) | inferred |
| 34 | 0x627870 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72, 4) | inferred |
| 35 | 0x62787c | (unique, 0x10000044, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000044, 4) | (register, 0x5080, 4) | inferred |
| 36 | 0x627880 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 37 | 0x627880 | (register, 0x5060, 4) = phi((unique, 0x10000040, 4), (unique, 0x10000044, 4)) | (register, 0x5060, 4) | (unique, 0x10000040, 4), (unique, 0x10000044, 4) | inferred |
| 38 | 0x627880 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 39 | 0x627880 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 40 | 0x627880 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 41 | 0x627880 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 42 | 0x627880 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 43 | 0x627880 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 44 | 0x627880 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 45 | 0x627884 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (ram, 0x9be7fc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x9be7fc, 4) | inferred |
| 46 | 0x627888 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x44200000, 4) | inferred |
| 47 | 0x62788c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x627894 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x627894 | if ((unique, 0x2b00, 1)) goto (ram, 0x62789c, 1) |  | (ram, 0x62789c, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x627898 | *((register, 0x4000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 4) | exact |
| 51 | 0x627898 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa3, 4) | inferred |
| 52 | 0x627898 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa3, 4) | inferred |
| 53 | 0x627898 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xa3, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xa3, 4) | inferred |
| 54 | 0x627898 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xa3, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xa3, 4) | inferred |
| 55 | 0x627898 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xa3, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xa3, 4) | inferred |
| 56 | 0x627898 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa3, 4) | inferred |
| 57 | 0x627898 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa3, 4) | inferred |
| 58 | 0x62789c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 59 | 0x62789c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 60 | 0x62789c | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 61 | 0x62789c | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 62 | 0x62789c | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 63 | 0x62789c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 64 | 0x62789c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 65 | 0x6278ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 66 | 0x6278b0 | (register, 0x50a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 67 | 0x6278b4 | (register, 0x5080, 4) = float_sub((ram, 0x9be800, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0x9be800, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x6278b8 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x43e00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x43e00000, 4) | inferred |
| 69 | 0x6278bc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 70 | 0x6278c0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x6278c4 | if ((register, 0x100, 1)) goto (ram, 0x6278d8, 1) |  | (ram, 0x6278d8, 1), (register, 0x100, 1) | inferred |
| 72 | 0x6278c4 | (unique, 0x10000048, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000048, 4) | (register, 0x5060, 4) | inferred |
| 73 | 0x6278c8 | *((register, 0x4008, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5080, 4) | exact |
| 74 | 0x6278c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdd, 4) | inferred |
| 75 | 0x6278c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdd, 4) | inferred |
| 76 | 0x6278c8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xdd, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xdd, 4) | inferred |
| 77 | 0x6278c8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xdd, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xdd, 4) | inferred |
| 78 | 0x6278c8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xdd, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xdd, 4) | inferred |
| 79 | 0x6278c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 80 | 0x6278c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 81 | 0x6278d4 | (unique, 0x1000004c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000004c, 4) | (register, 0x5080, 4) | inferred |
| 82 | 0x6278d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0x9be800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9be800, 4) | inferred |
| 83 | 0x6278d8 | (register, 0x5060, 4) = phi((unique, 0x10000048, 4), (unique, 0x1000004c, 4)) | (register, 0x5060, 4) | (unique, 0x10000048, 4), (unique, 0x1000004c, 4) | inferred |
| 84 | 0x6278d8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 85 | 0x6278d8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 86 | 0x6278d8 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 87 | 0x6278d8 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 88 | 0x6278d8 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 89 | 0x6278d8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 90 | 0x6278d8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 91 | 0x6278dc | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 92 | 0x6278e0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 93 | 0x6278e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x6278ec | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x6278ec | if ((unique, 0x2b00, 1)) goto (ram, 0x6278f4, 1) |  | (ram, 0x6278f4, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x6278f0 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 97 | 0x6278f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10e, 4) | inferred |
| 98 | 0x6278f0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10e, 4) | inferred |
| 99 | 0x6278f0 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x10e, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x10e, 4) | inferred |
| 100 | 0x6278f0 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x10e, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x10e, 4) | inferred |
| 101 | 0x6278f0 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x10e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x10e, 4) | inferred |
| 102 | 0x6278f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10e, 4) | inferred |
| 103 | 0x6278f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10e, 4) | inferred |
| 104 | 0x6278f4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 105 | 0x6278f4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 106 | 0x6278f4 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 107 | 0x6278f4 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 108 | 0x6278f4 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 109 | 0x6278f4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 110 | 0x6278f4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 111 | 0x6278fc | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x6278fc | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 113 | 0x6278fc | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 114 | 0x6278fc | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 115 | 0x6278fc | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 116 | 0x6278fc | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 117 | 0x6278fc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 118 | 0x6278fc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6277ec\n0x627808"]
    BB1["Block 1\n0x62780c\n0x627818"]
    BB2["Block 2\n0x62781c\n0x627820"]
    BB3["Block 3\n0x627830\n0x627838"]
    BB4["Block 4\n0x627824\n0x62782c"]
    BB5["Block 5\n0x62783c\n0x62786c"]
    BB6["Block 6\n0x627870\n0x62787c"]
    BB7["Block 7\n0x627880\n0x627894"]
    BB8["Block 8\n0x627898\n0x627898"]
    BB9["Block 9\n0x62789c\n0x6278c4"]
    BB10["Block 10\n0x6278c8\n0x6278d4"]
    BB11["Block 11\n0x6278d8\n0x6278ec"]
    BB12["Block 12\n0x6278f0\n0x6278f0"]
    BB13["Block 13\n0x6278f4\n0x6278fc"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6277ec | 0x627808 | 0 | 2 |
| 1 | 0x62780c | 0x627818 | 1 | 2 |
| 2 | 0x62781c | 0x627820 | 1 | 2 |
| 3 | 0x627830 | 0x627838 | 2 | 1 |
| 4 | 0x627824 | 0x62782c | 1 | 1 |
| 5 | 0x62783c | 0x62786c | 2 | 2 |
| 6 | 0x627870 | 0x62787c | 1 | 1 |
| 7 | 0x627880 | 0x627894 | 2 | 2 |
| 8 | 0x627898 | 0x627898 | 1 | 1 |
| 9 | 0x62789c | 0x6278c4 | 2 | 2 |
| 10 | 0x6278c8 | 0x6278d4 | 1 | 1 |
| 11 | 0x6278d8 | 0x6278ec | 2 | 2 |
| 12 | 0x6278f0 | 0x6278f0 | 1 | 1 |
| 13 | 0x6278f4 | 0x6278fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6277ec\n0x62780b"]
    BB1["Block 1\n0x62780c\n0x62781b"]
    BB2["Block 2\n0x62781c\n0x627823"]
    BB3["Block 3\n0x627824\n0x62782f"]
    BB4["Block 4\n0x627830\n0x62783b"]
    BB5["Block 5\n0x62783c\n0x62786f"]
    BB6["Block 6\n0x627870\n0x62787f"]
    BB7["Block 7\n0x627880\n0x627897"]
    BB8["Block 8\n0x627898\n0x62789b"]
    BB9["Block 9\n0x62789c\n0x6278c7"]
    BB10["Block 10\n0x6278c8\n0x6278d7"]
    BB11["Block 11\n0x6278d8\n0x6278ef"]
    BB12["Block 12\n0x6278f0\n0x6278f3"]
    BB13["Block 13\n0x6278f4\n0x6278ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6277ec | 0x62780b | 8 |
| 1 | 0x62780c | 0x62781b | 4 |
| 2 | 0x62781c | 0x627823 | 2 |
| 3 | 0x627824 | 0x62782f | 3 |
| 4 | 0x627830 | 0x62783b | 3 |
| 5 | 0x62783c | 0x62786f | 13 |
| 6 | 0x627870 | 0x62787f | 4 |
| 7 | 0x627880 | 0x627897 | 6 |
| 8 | 0x627898 | 0x62789b | 1 |
| 9 | 0x62789c | 0x6278c7 | 11 |
| 10 | 0x6278c8 | 0x6278d7 | 4 |
| 11 | 0x6278d8 | 0x6278ef | 6 |
| 12 | 0x6278f0 | 0x6278f3 | 1 |
| 13 | 0x6278f4 | 0x6278ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pXPos | float * |
| parameter | pYPos | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LimitToMap["LimitToMap"]
    GetInputType_callee["GetInputType"]
    LimitToMap -->|"call"| GetInputType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x627800` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a468` | — | — | INDIRECTION | No | Yes |
| `0x8d79c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::LimitToMap | CRadar | WRITE | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

