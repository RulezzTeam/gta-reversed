# Function: `Multiply`

> **Qualified Name:** `CQuaternion::Multiply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638b80` |
| **Signature** | `void Multiply(CQuaternion * this, CQuaternion * quat1, CQuaternion * quat2)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x638b80` .. `0x638c43` |

## Function Metadata

**Comment:**

Quaternion.cpp:240
DWARF DIE: b79f57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Multiply(CQuaternion * this, CQuaternion * quat1, CQuaternion * quat2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638b80
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Multiply(CQuaternion * this, CQuaternion * quat1, CQuaternion * quat2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CQuaternion * | CQuaternion
 */

/* Quaternion.cpp:240
   DWARF DIE: b79f57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Multiply(CQuaternion * this, CQuaternion * quat1, CQuaternion *
   quat2) */

void __thiscall CQuaternion::Multiply(CQuaternion *this,CQuaternion *quat1,CQuaternion *quat2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = quat1->y * quat2->z - quat2->y * quat1->z;
  this->x = fVar1;
  fVar2 = quat1->z * quat2->x - quat2->z * quat1->x;
  this->y = fVar2;
  fVar3 = quat1->x * quat2->y - quat2->x * quat1->y;
  this->z = fVar3;
  this->x = fVar1 + quat2->x * quat1->w + quat2->w * quat1->x;
  this->y = fVar2 + quat2->y * quat1->w + quat2->w * quat1->y;
  this->z = fVar3 + quat2->z * quat1->w + quat2->w * quat1->z;
  this->w = quat1->w * quat2->w - (quat1->y * quat2->y + quat2->x * quat1->x + quat2->z * quat1->z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638b80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x638b80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x638b80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x638b80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x638b84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x638b84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x638b84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x638b84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x638b88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 9 | `0x638b8c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 10 | `0x638b8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 11 | `0x638b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x638b90` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x638b94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x638b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x638b98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 16 | `0x638b98` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x638b9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x638b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x638ba0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 20 | `0x638ba0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x638ba4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 22 | `0x638ba8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 23 | `0x638ba8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x638bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 25 | `0x638bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x638bb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 27 | `0x638bb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x638bb0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x638bb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x638bb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 31 | `0x638bb4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x638bb4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x638bb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x638bb8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x638bbc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 36 | `0x638bbc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 37 | `0x638bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 38 | `0x638bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x638bc4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 40 | `0x638bc4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x638bc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x638bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x638bcc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 44 | `0x638bcc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x638bd0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x638bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x638bd4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 48 | `0x638bd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x638bd8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x638bdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 51 | `0x638be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x638be0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x638be4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x638be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x638be8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x638be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x638bec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x638bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x638bf0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x638bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x638bf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 62 | `0x638bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x638bf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x638bfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 65 | `0x638c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x638c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x638c04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 68 | `0x638c04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x638c04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x638c04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x638c08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x638c08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x638c08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x638c08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x638c0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x638c10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x638c10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x638c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 79 | `0x638c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x638c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x638c1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 82 | `0x638c1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x638c1c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x638c1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x638c20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 86 | `0x638c20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x638c20` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x638c20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x638c24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 90 | `0x638c24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x638c24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x638c24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x638c28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x638c28` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x638c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x638c28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x638c2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 98 | `0x638c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x638c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x638c34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 101 | `0x638c34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x638c38` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 103 | `0x638c38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 104 | `0x638c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x638c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x638c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 30 | 142 | 112 |
| this | (register, 0x4000, 8) | ? | — | 296 | 330 | 34 |
| fVar3 | (register, 0x5040, 4) | ? | — | 104 | 218 | 114 |
| quat2 | (register, 0x4010, 8) | ? | — | 294 | 329 | 35 |
| fVar2 | (register, 0x5020, 4) | ? | — | 67 | 180 | 113 |
| quat1 | (register, 0x4008, 8) | ? | — | 292 | 327 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| quat2 | CQuaternion * | 1 |
| quat1 | CQuaternion * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 48

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638b80 | — |
| stmt_0 | StmtNode | load | 0x638b80 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x638b80 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638b80 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x638b80 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x638b84 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x638b84 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x638b84 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x638b84 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638b88 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x638b8c | 9 |
| expr_19 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x638b8c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | store | 0x638b90 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x638b90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x638b94 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x638b94 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x638b98 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x638b98 | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x638b9c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x638b9c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x638ba0 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x638ba0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000040, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x638ba4 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x638ba8 | 22 |
| expr_45 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x638ba8 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | store | 0x638bac | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638bac | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x638bb0 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_54 | StmtNode | load | 0x638bb0 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x638bb0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x638bb0 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x638bb4 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_62 | StmtNode | load | 0x638bb4 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x638bb4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x638bb4 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x638bb8 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x638bbc | 35 |
| expr_71 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x638bbc | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | store | 0x638bc0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x638bc0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x638bc4 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x638bc4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000078, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x638bc8 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x638bc8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | load | 0x638bcc | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x638bcc | 44 |
| expr_89 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x638bd0 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x638bd0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x638bd4 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x638bd8 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x638bd8 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x638bdc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | store | 0x638be0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x638be0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x638be4 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x638be4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x638be8 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x638be8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | load | 0x638bec | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x638bec | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x638bf0 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x638bf0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x638bf4 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x638bf8 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x638bf8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x638bfc | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x638c00 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x638c00 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x638c04 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x638c04 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x638c04 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x638c04 | 70 |
| expr_141 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x638c08 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x638c08 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x638c08 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x638c08 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x638c0c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x638c10 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x638c10 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x638c14 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | store | 0x638c18 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x638c18 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x638c1c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x638c1c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x638c1c | 83 |
| expr_167 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x638c1c | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x638c20 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_172 | StmtNode | load | 0x638c20 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x638c20 | 87 |
| expr_175 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x638c20 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x638c24 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x638c24 | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x638c24 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x638c24 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | load | 0x638c28 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | load | 0x638c28 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x638c28 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x638c28 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x638c2c | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x638c30 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x638c30 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x638c34 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x638c34 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x638c38 | 102 |
| expr_205 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x638c38 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x638c3c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x638c3c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | return | 0x638c40 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638b80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x638b80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x638b80 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 3 | 0x638b80 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x638b84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x638b84 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x638b84 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 7 | 0x638b84 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 8 | 0x638b88 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x638b8c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x638b8c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x638b90 | *((unique, 0x10000020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5000, 4) | exact |
| 12 | 0x638b90 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x638b94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x638b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 15 | 0x638b98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 16 | 0x638b98 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x638b9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x638b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 19 | 0x638ba0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 20 | 0x638ba0 | (unique, 0x10000040, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x638ba4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x638ba8 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x638ba8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x638bac | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 25 | 0x638bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x638bb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 27 | 0x638bb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x638bb0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x638bb0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 30 | 0x638bb4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 31 | 0x638bb4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x638bb4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x638bb4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 34 | 0x638bb8 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x638bbc | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x638bbc | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x638bc0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 38 | 0x638bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x638bc4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 40 | 0x638bc4 | (unique, 0x10000078, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x638bc8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x638bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 43 | 0x638bcc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 44 | 0x638bcc | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x638bd0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x638bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 47 | 0x638bd4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 48 | 0x638bd8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x638bd8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x638bdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x638be0 | *((unique, 0x10000098, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5000, 4) | exact |
| 52 | 0x638be0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x638be4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x638be4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 55 | 0x638be8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x638be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 57 | 0x638bec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x638bec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 59 | 0x638bf0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x638bf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 61 | 0x638bf4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x638bf8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x638bf8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x638bfc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x638c00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x638c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 67 | 0x638c04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 68 | 0x638c04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x638c04 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 70 | 0x638c04 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 71 | 0x638c08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x638c08 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x638c08 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 74 | 0x638c08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 75 | 0x638c0c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x638c10 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x638c10 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x638c14 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x638c18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 80 | 0x638c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x638c1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 82 | 0x638c1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x638c1c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x638c1c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 85 | 0x638c20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 86 | 0x638c20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x638c20 | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x638c20 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 89 | 0x638c24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 90 | 0x638c24 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x638c24 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 92 | 0x638c24 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 93 | 0x638c28 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 94 | 0x638c28 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x638c28 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 96 | 0x638c28 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 97 | 0x638c2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x638c30 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x638c30 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x638c34 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x638c34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x638c38 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 103 | 0x638c38 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x638c3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x638c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 106 | 0x638c40 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638b80\n0x638c40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638b80 | 0x638c40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638b80\n0x638c43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638b80 | 0x638c43 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | quat2 | CQuaternion * |
| parameter | quat1 | CQuaternion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aaf8` | — | — | INDIRECTION | No | Yes |
| `0x8d9618` | — | — | DATA | No | Yes |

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

