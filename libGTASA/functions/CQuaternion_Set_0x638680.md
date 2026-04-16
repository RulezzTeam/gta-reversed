# Function: `Set`

> **Qualified Name:** `CQuaternion::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638680` |
| **Signature** | `void Set(CQuaternion * this, RwMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x638680` .. `0x63882f` |

## Function Metadata

**Comment:**

Quaternion.cpp:7
DWARF DIE: b798ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CQuaternion * this, RwMatrix * mat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638680
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Set(CQuaternion * this, RwMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CQuaternion * | CQuaternion
 */

/* Quaternion.cpp:7
   DWARF DIE: b798ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CQuaternion * this, RwMatrix * mat) */

void __thiscall CQuaternion::Set(CQuaternion *this,RwMatrix *mat)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float t@[???]
                       Unresolved local var: float rs@[???] */
  fVar3 = (mat->right).x;
  fVar2 = (mat->up).y;
  fVar1 = (mat->at).z;
  fVar4 = fVar3 + fVar2 + fVar1;
  if (0.0 <= fVar4) {
    fVar1 = SQRT(fVar4 + 1.0);
    this->w = fVar1 * 0.5;
    fVar1 = 0.5 / fVar1;
    this->x = fVar1 * ((mat->up).z - (mat->at).y);
    this->y = fVar1 * ((mat->at).x - (mat->right).z);
    fVar2 = (mat->right).y - (mat->up).x;
  }
  else {
    fVar4 = (fVar3 - fVar2) - fVar1;
    if (0.0 <= fVar4) {
      fVar1 = SQRT(fVar4 + 1.0);
      this->x = fVar1 * 0.5;
      fVar1 = 0.5 / fVar1;
      this->y = fVar1 * ((mat->up).x + (mat->right).y);
      this->z = fVar1 * ((mat->at).x + (mat->right).z);
      this->w = fVar1 * ((mat->up).z - (mat->at).y);
      return;
    }
    fVar4 = (fVar2 - fVar3) - fVar1;
    if (fVar4 < 0.0) {
      fVar1 = SQRT((-fVar3 - fVar2) + fVar1 + 1.0);
      this->z = fVar1 * 0.5;
      fVar1 = 0.5 / fVar1;
      this->w = fVar1 * ((mat->right).y - (mat->up).x);
      this->x = fVar1 * ((mat->at).x + (mat->right).z);
      this->y = fVar1 * ((mat->at).y + (mat->up).z);
      return;
    }
    fVar1 = SQRT(fVar4 + 1.0);
    this->y = fVar1 * 0.5;
    fVar1 = 0.5 / fVar1;
    this->w = fVar1 * ((mat->at).x - (mat->right).z);
    this->x = fVar1 * ((mat->up).x - (mat->right).y);
    fVar2 = (mat->at).y + (mat->up).z;
  }
  this->z = fVar1 * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638680` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 1 | `0x638680` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x638680` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x638684` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x638684` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x638684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000015, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x638688` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x638688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63868c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x638690` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 11 | `0x638694` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 12 | `0x638698` | **CBRANCH** | `` | `(ram, 0x638724, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x63869c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 14 | `0x6386a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x6386a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 16 | `0x6386a8` | **CBRANCH** | `` | `(ram, 0x638778, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6386ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 18 | `0x6386b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x6386b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 20 | `0x6386b8` | **CBRANCH** | `` | `(ram, 0x6387d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6386bc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 22 | `0x6386c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 23 | `0x6386c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 24 | `0x6386cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 25 | `0x6386d4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 26 | `0x6386d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 27 | `0x6386dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 28 | `0x6386dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6386e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6386e0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6386e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6386e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 33 | `0x6386e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6386e4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6386e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 36 | `0x6386ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 37 | `0x6386f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x6386f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 39 | `0x6386f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6386f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 41 | `0x6386f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6386f8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6386fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6386fc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6386fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x638700` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x638704` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x638708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5020, 4)` | Store value to memory address |
| 49 | `0x638708` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63870c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x63870c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63870c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x638710` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x638710` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x638710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x638714` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 57 | `0x638718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x63871c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x63871c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x638720` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x638728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 62 | `0x638730` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 63 | `0x638734` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 64 | `0x638738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 65 | `0x638738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63873c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x63873c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63873c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x638740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x638740` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x638740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x638744` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 73 | `0x638748` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 74 | `0x63874c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x638750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x5020, 4)` | Store value to memory address |
| 76 | `0x638750` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x638754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 78 | `0x638754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x638754` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x638758` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x638758` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x638758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63875c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 84 | `0x638760` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x638764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 86 | `0x638764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x638768` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x638768` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x638768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x63876c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 91 | `0x63876c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63876c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x638770` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 94 | `0x638774` | **BRANCH** | `` | `(ram, 0x638824, 1)` | Unconditional jump to target address |
| 95 | `0x63877c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 96 | `0x638784` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 97 | `0x638788` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 98 | `0x63878c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 99 | `0x63878c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x638790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 101 | `0x638790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x638790` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x638794` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x638794` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x638794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x638798` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 107 | `0x63879c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 108 | `0x6387a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 109 | `0x6387a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 110 | `0x6387a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6387a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 112 | `0x6387a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6387a8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6387ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x6387ac` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6387ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6387b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 118 | `0x6387b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x6387b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 120 | `0x6387b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6387bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6387bc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6387bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6387c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x6387c0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6387c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6387c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 128 | `0x6387c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x6387cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x6387cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6387d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x6387d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 133 | `0x6387e0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 134 | `0x6387e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 135 | `0x6387e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 136 | `0x6387e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6387ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 138 | `0x6387ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6387ec` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6387f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6387f0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6387f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6387f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 144 | `0x6387f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 145 | `0x6387fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 146 | `0x638800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 147 | `0x638800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x638804` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 149 | `0x638804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x638804` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x638808` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x638808` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x638808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x63880c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 155 | `0x638810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 156 | `0x638814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (register, 0x5020, 4)` | Store value to memory address |
| 157 | `0x638814` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x638818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x638818` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x638818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63881c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x63881c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x63881c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x638820` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 165 | `0x638824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 166 | `0x638824` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x638824` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x638828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x638828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x63882c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5060, 4) | ? | — | 23 | 568 | 545 |
| fVar4 | (register, 0x5060, 4) | ? | — | 48 | 572 | 524 |
| fVar4 | (register, 0x5060, 4) | ? | — | 73 | 576 | 503 |
| mat | (register, 0x4008, 8) | ? | — | 583 | 648 | 65 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 98 | 91 |
| fVar2 | (register, 0x5020, 4) | ? | — | 311 | 552 | 241 |
| fVar2 | (register, 0x5020, 4) | ? | — | 306 | 552 | 246 |
| fVar2 | (register, 0x5020, 4) | ? | — | 518 | 552 | 34 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1 | 93 | 92 |
| this | (register, 0x4000, 8) | ? | — | 588 | 650 | 62 |
| fVar1 | (register, 0x5000, 4) | ? | — | 13 | 108 | 95 |
| fVar1 | (register, 0x5000, 4) | ? | — | 311 | 547 | 236 |
| fVar1 | (register, 0x5000, 4) | ? | — | 253 | 547 | 294 |
| fVar1 | (register, 0x5000, 4) | ? | — | 465 | 547 | 82 |
| fVar1 | (register, 0x5000, 4) | ? | — | 229 | 253 | 24 |
| fVar1 | (register, 0x5000, 4) | ? | — | 441 | 465 | 24 |
| fVar1 | (register, 0x5000, 4) | ? | — | 359 | 417 | 58 |
| fVar1 | (register, 0x5000, 4) | ? | — | 335 | 359 | 24 |
| fVar1 | (register, 0x5000, 4) | ? | — | 147 | 205 | 58 |
| fVar1 | (register, 0x5000, 4) | ? | — | 123 | 147 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | RwMatrix * | 1 |
| this | CQuaternion * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x638824 | FLOAT_MULT@0x638824 |
| fVar1 | (register, 0x5000, 4) | 0x638824 | FLOAT_MULT@0x638824 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 102

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638680 | — |
| block_1 | BlockNode | B1 | 0x638724 | — |
| block_2 | BlockNode | B2 | 0x63869c | — |
| block_3 | BlockNode | B3 | 0x638778 | — |
| block_4 | BlockNode | B4 | 0x6386ac | — |
| block_5 | BlockNode | B5 | 0x6386bc | — |
| block_6 | BlockNode | B6 | 0x6387d4 | — |
| block_7 | BlockNode | B7 | 0x638824 | — |
| stmt_0 | StmtNode | load | 0x638680 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x638680 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638680 | 2 |
| expr_5 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x638684 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x638684 | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x638684 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000015, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x638688 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x638688 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638688 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63868c | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x638690 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x638694 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x638698 | 12 |
| expr_25 | ExprNode | None (ram, 0x638724, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63869c | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6386a0 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6386a4 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6386a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x638778, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6386ac | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6386b0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6386b4 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6386b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6387d4, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6386bc | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6386c0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6386c8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6386cc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6386d4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6386d8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6386dc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6386dc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6386e0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6386e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6386e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6386e4 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6386e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6386e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000055, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6386e8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6386ec | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6386f0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6386f4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6386f4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6386f8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6386f8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6386f8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6386fc | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6386fc | 44 |
| expr_89 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6386fc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x638700 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x638704 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x638708 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x638708 | 49 |
| expr_99 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x63870c | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63870c | 51 |
| expr_103 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63870c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x638710 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x638710 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x638710 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x638714 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x638718 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | store | 0x63871c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63871c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x638720 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x638728 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x638730 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x638734 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x638738 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x638738 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | load | 0x63873c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63873c | 67 |
| expr_135 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63873c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x638740 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x638740 | 70 |
| expr_141 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x638740 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x638744 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x638748 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63874c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | store | 0x638750 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x638750 | 76 |
| expr_153 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x638754 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x638754 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x638754 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x638758 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x638758 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x638758 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63875c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x638760 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | store | 0x638764 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x638764 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x638768 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x638768 | 88 |
| expr_177 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x638768 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010d, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x63876c | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63876c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63876c | 92 |
| expr_185 | ExprNode | (unique, 0x10000125, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x638770 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x638774 | 94 |
| expr_189 | ExprNode | None (ram, 0x638824, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x63877c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x638784 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x638788 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_196 | StmtNode | store | 0x63878c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63878c | 99 |
| expr_199 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x638790 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x638790 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x638790 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x638794 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x638794 | 104 |
| expr_209 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x638794 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x638798 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63879c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6387a0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | store | 0x6387a4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6387a4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6387a8 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6387a8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6387a8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6387ac | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6387ac | 115 |
| expr_231 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6387ac | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6387b0 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6387b4 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | store | 0x6387b8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6387b8 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6387bc | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6387bc | 122 |
| expr_245 | ExprNode | (unique, 0x10000185, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6387bc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6387c0 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6387c0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6387c0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6387c4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6387c8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | store | 0x6387cc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6387cc | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | return | 0x6387d0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6387d8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6387e0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6387e4 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x6387e8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6387e8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6387ec | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6387ec | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6387ec | 139 |
| expr_279 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6387f0 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6387f0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6387f0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6387f4 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6387f8 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6387fc | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | store | 0x638800 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x638800 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | load | 0x638804 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x638804 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x638804 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x638808 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x638808 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x638808 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63880c | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x638810 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | store | 0x638814 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x638814 | 157 |
| expr_315 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x638818 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x638818 | 159 |
| expr_319 | ExprNode | (unique, 0x10000205, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x638818 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x63881c | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x63881c | 162 |
| expr_325 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63881c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x638820 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x638824 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x638824 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x638824 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | store | 0x638828 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x638828 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | return | 0x63882c | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638680 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 1 | 0x638680 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x638680 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x638684 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x638684 | (unique, 0x10000015, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x638684 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000015, 8), (const, 0x4, 8) | inferred |
| 6 | 0x638688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x638688 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 8 | 0x638688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (const, 0x8, 8) | inferred |
| 9 | 0x63868c | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x638690 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x638694 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x638698 | if ((register, 0x100, 1)) goto (ram, 0x638724, 1) |  | (ram, 0x638724, 1), (register, 0x100, 1) | inferred |
| 13 | 0x63869c | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x6386a0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x6386a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x6386a8 | if ((register, 0x100, 1)) goto (ram, 0x638778, 1) |  | (ram, 0x638778, 1), (register, 0x100, 1) | inferred |
| 17 | 0x6386ac | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x6386b0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x6386b4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6386b8 | if ((register, 0x100, 1)) goto (ram, 0x6387d4, 1) |  | (ram, 0x6387d4, 1), (register, 0x100, 1) | inferred |
| 21 | 0x6386bc | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x6386c0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x6386c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x6386cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 25 | 0x6386d4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x6386d8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x6386dc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 28 | 0x6386dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6386e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6386e0 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6386e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6386e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 33 | 0x6386e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6386e4 | (unique, 0x10000055, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6386e8 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6386ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x6386f0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x6386f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 39 | 0x6386f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 40 | 0x6386f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 41 | 0x6386f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6386f8 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6386fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6386fc | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6386fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 46 | 0x638700 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x638704 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x638708 | *((unique, 0x10000085, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (register, 0x5020, 4) | exact |
| 49 | 0x638708 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x63870c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x63870c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 52 | 0x63870c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 53 | 0x638710 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x638710 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 55 | 0x638710 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 56 | 0x638714 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x638718 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x63871c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x63871c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x638720 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x638728 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 62 | 0x638730 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x638734 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 64 | 0x638738 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 65 | 0x638738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 66 | 0x63873c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x63873c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 68 | 0x63873c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 69 | 0x638740 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x638740 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 71 | 0x638740 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | inferred |
| 72 | 0x638744 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x638748 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x63874c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x638750 | *((unique, 0x100000dd, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x5020, 4) | exact |
| 76 | 0x638750 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x638754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 78 | 0x638754 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 79 | 0x638754 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x638758 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x638758 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x638758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 83 | 0x63875c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x638760 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x638764 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 86 | 0x638764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 87 | 0x638768 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x638768 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x638768 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 90 | 0x63876c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 91 | 0x63876c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 92 | 0x63876c | (unique, 0x10000125, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x638770 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x638774 | branch((ram, 0x638824, 1)) |  | (ram, 0x638824, 1) | inferred |
| 95 | 0x63877c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 96 | 0x638784 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x638788 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 98 | 0x63878c | *((unique, 0x1000012d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (register, 0x5040, 4) | exact |
| 99 | 0x63878c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x638790 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 101 | 0x638790 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 102 | 0x638790 | (unique, 0x1000013d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x638794 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x638794 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x638794 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 106 | 0x638798 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x63879c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x6387a0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x6387a4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 110 | 0x6387a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6387a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 112 | 0x6387a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6387a8 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6387ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x6387ac | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6387ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6387b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x6387b4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x6387b8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 120 | 0x6387b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6387bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6387bc | (unique, 0x10000185, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000185, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6387bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6387c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x6387c0 | (unique, 0x10000195, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6387c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6387c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x6387c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x6387cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 130 | 0x6387cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 131 | 0x6387d0 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x6387d8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 133 | 0x6387e0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 134 | 0x6387e4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 135 | 0x6387e8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 136 | 0x6387e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6387ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 138 | 0x6387ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 139 | 0x6387ec | (unique, 0x100001bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6387f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6387f0 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6387f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6387f4 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x6387f8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x6387fc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x638800 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 147 | 0x638800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 148 | 0x638804 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 149 | 0x638804 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 150 | 0x638804 | (unique, 0x100001e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x638808 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x638808 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x638808 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 154 | 0x63880c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x638810 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x638814 | *((unique, 0x100001fd, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (register, 0x5020, 4) | exact |
| 157 | 0x638814 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x638818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x638818 | (unique, 0x10000205, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000205, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 160 | 0x638818 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x4, 8) | inferred |
| 161 | 0x63881c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x63881c | (unique, 0x10000215, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 163 | 0x63881c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 164 | 0x638820 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x638824 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x638824 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x638824 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x638828 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 169 | 0x638828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 170 | 0x63882c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x638680\n0x638698"]
    BB1["Block 1\n0x638724\n0x638774"]
    BB2["Block 2\n0x63869c\n0x6386a8"]
    BB3["Block 3\n0x638778\n0x6387d0"]
    BB4["Block 4\n0x6386ac\n0x6386b8"]
    BB5["Block 5\n0x6386bc\n0x638720"]
    BB6["Block 6\n0x6387d4\n0x638820"]
    BB7["Block 7\n0x638824\n0x63882c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638680 | 0x638698 | 0 | 2 |
| 1 | 0x638724 | 0x638774 | 1 | 1 |
| 2 | 0x63869c | 0x6386a8 | 1 | 2 |
| 3 | 0x638778 | 0x6387d0 | 1 | 0 |
| 4 | 0x6386ac | 0x6386b8 | 1 | 2 |
| 5 | 0x6386bc | 0x638720 | 1 | 0 |
| 6 | 0x6387d4 | 0x638820 | 1 | 1 |
| 7 | 0x638824 | 0x63882c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x638680\n0x63869b"]
    BB1["Block 1\n0x63869c\n0x6386ab"]
    BB2["Block 2\n0x6386ac\n0x6386bb"]
    BB3["Block 3\n0x6386bc\n0x638723"]
    BB4["Block 4\n0x638724\n0x638777"]
    BB5["Block 5\n0x638778\n0x6387d3"]
    BB6["Block 6\n0x6387d4\n0x638823"]
    BB7["Block 7\n0x638824\n0x63882f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638680 | 0x63869b | 7 |
| 1 | 0x63869c | 0x6386ab | 4 |
| 2 | 0x6386ac | 0x6386bb | 4 |
| 3 | 0x6386bc | 0x638723 | 26 |
| 4 | 0x638724 | 0x638777 | 21 |
| 5 | 0x638778 | 0x6387d3 | 23 |
| 6 | 0x6387d4 | 0x638823 | 20 |
| 7 | 0x638824 | 0x63882f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | RwMatrix * |
| parameter | this | CQuaternion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `CQuaternion` | `0x32d060` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478e0` | — | — | DATA | No | Yes |
| `0x32d06c` | CQuaternion::Set | CQuaternion | COMPUTED_CALL | Yes | Yes |
| `0x87aac8` | — | — | INDIRECTION | No | Yes |
| `0x8d9538` | — | — | DATA | No | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

