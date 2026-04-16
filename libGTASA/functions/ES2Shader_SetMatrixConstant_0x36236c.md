# Function: `SetMatrixConstant`

> **Qualified Name:** `ES2Shader::SetMatrixConstant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36236c` |
| **Signature** | `void SetMatrixConstant(ES2Shader * this, RQShaderMatrixConstantID id, float * val)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x36236c` .. `0x3623ef` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:253
DWARF DIE: abb55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMatrixConstant(ES2Shader * this, RQShaderMatrixConstantID id, float * val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36236c
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void SetMatrixConstant(ES2Shader * this, RQShaderMatrixConstantID id, float * val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator!= @ 0x32b920 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: RQShaderMatrixConstantID | RQShaderMatrixConstantID
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: float * | float
 * TYPE: RQMatrix * | RQMatrix
 */

/* RQES2Shader.cpp:253
   DWARF DIE: abb55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMatrixConstant(ES2Shader * this, RQShaderMatrixConstantID id,
   float * val) */

void __thiscall ES2Shader::SetMatrixConstant(ES2Shader *this,RQShaderMatrixConstantID id,float *val)

{
  RQMatrix *oranother;
  bool bVar1;
  undefined8 uVar2;
  
                    /* Begin: inline void Set(ES2MatrixBinding * this, RQMatrix * val) */
  oranother = &this->mBindings[id].value;
  bVar1 = operator!=((RQMatrix *)val,oranother);
  if (bVar1) {
                    /* Begin: inline RQMatrix * operator=(RQMatrix * this, RQMatrix * other) */
    uVar2 = *(undefined8 *)(val + 0xc);
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 0x38) = *(undefined8 *)(val + 0xe);
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(val + 8);
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 0x28) = *(undefined8 *)(val + 10);
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(val + 4);
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 0x18) = *(undefined8 *)(val + 6);
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)val;
    *(undefined8 *)((long)&this->mBindings[id].value.field_0 + 8) = *(undefined8 *)(val + 2);
    *(undefined8 *)&oranother->field_0 = uVar2;
    this->mBindings[id].value.dirty = true;
    this->mBindings[id].super_ES2RQShaderBinding.isDirty = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x36237c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x362390` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x362390` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000d2, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x362390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36239c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b920, 8), (unique, 0x10000382, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x36239c` | **CAST** | `(unique, 0x10000382, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x3623a0` | **CBRANCH** | `` | `(ram, 0x3623e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3623a4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 17 | `0x3623a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000392, 8)` | Load value from memory address |
| 18 | `0x3623a4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4010, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3623a4` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3623a4` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 21 | `0x3623a4` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 22 | `0x3623b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8)` | Store value to memory address |
| 23 | `0x3623b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 24 | `0x3623b4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3623b4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3623b4` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000fa, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3623b4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3623b4` | **PTRADD** | `(unique, 0x10000242, 8)` | `(unique, 0x10000112, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3623b4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3623b4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3623b4` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x30, 8)` | Integer addition |
| 32 | `0x3623b4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3623b4` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x38, 8)` | Integer addition |
| 34 | `0x3623b4` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 35 | `0x3623b4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 36 | `0x3623b4` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 37 | `0x3623b4` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 38 | `0x3623b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 39 | `0x3623b8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 40 | `0x3623b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3623b8` | **PTRADD** | `(unique, 0x10000011, 8)` | `(register, 0x4010, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3623b8` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 43 | `0x3623b8` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 44 | `0x3623c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8)` | Store value to memory address |
| 45 | `0x3623c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 46 | `0x3623c4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3623c4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3623c4` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000015a, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3623c4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3623c4` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x10000172, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3623c4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3623c4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3623c4` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x20, 8)` | Integer addition |
| 54 | `0x3623c4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3623c4` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x28, 8)` | Integer addition |
| 56 | `0x3623c4` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 57 | `0x3623c4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 58 | `0x3623c4` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 59 | `0x3623c4` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 60 | `0x3623c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 61 | `0x3623c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 62 | `0x3623c8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3623c8` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3623c8` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 65 | `0x3623c8` | **CAST** | `(unique, 0x100003f2, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 66 | `0x3623cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8)` | Store value to memory address |
| 67 | `0x3623cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 68 | `0x3623cc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3623cc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3623cc` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000019a, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3623cc` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3623cc` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001b2, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3623cc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3623cc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3623cc` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x10, 8)` | Integer addition |
| 76 | `0x3623cc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3623cc` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x18, 8)` | Integer addition |
| 78 | `0x3623cc` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 79 | `0x3623cc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 80 | `0x3623cc` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 81 | `0x3623cc` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 82 | `0x3623d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 83 | `0x3623d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 84 | `0x3623d0` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3623d0` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 86 | `0x3623d0` | **CAST** | `(unique, 0x10000422, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 87 | `0x3623d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8)` | Store value to memory address |
| 88 | `0x3623d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 89 | `0x3623d4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3623d4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3623d4` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001da, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3623d4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3623d4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3623d4` | **INT_ADD** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x3623d4` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 96 | `0x3623d4` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 97 | `0x3623d4` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 98 | `0x3623d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x3623d8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3623d8` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001f2, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3623d8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3623d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002da, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3623dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x3623dc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3623dc` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000020a, 8), (register, 0x40b0, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3623dc` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3623dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3623ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x5000, 8) | ? | — | 110 | 122 | 12 |
| uVar2 | (register, 0x5000, 8) | ? | — | 113 | 125 | 12 |
| uVar2 | (register, 0x5000, 8) | ? | — | 116 | 128 | 12 |
| uVar2 | (register, 0x5000, 8) | ? | — | 119 | 131 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| id | (register, 0x4008, 4) | ? | — | 289 | 298 | 9 |
| this | (register, 0x4000, 8) | ? | — | 203 | 242 | 39 |
| val | (register, 0x4010, 8) | ? | — | 205 | 319 | 114 |
| oranother | (unique, 0x23700, 8) | ? | — | 43 | 245 | 202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | RQShaderMatrixConstantID | 1 |
| this | ES2Shader * | 1 |
| val | float * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 42

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36236c | — |
| block_1 | BlockNode | B1 | 0x3623a4 | — |
| block_2 | BlockNode | B2 | 0x3623e0 | — |
| stmt_0 | StmtNode | assignment | 0x36237c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36237c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36237c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36237c | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36237c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36237c | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36237c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36237c | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36237c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36237c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x362390 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x362390 | 11 |
| expr_23 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000d2, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x362390 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x36239c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x32b920, 8), (unique, 0x10000382, 8), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x36239c | 14 |
| expr_29 | ExprNode | (unique, 0x10000382, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3623a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3623e0, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3623a4 | 16 |
| expr_33 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3623a4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000392, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3623a4 | 18 |
| expr_37 | ExprNode | (unique, 0xc400, 8) (register, 0x4010, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3623a4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000009, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3623a4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000009, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3623a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000392, 8) (unique, 0xc400, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3623b4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3623b4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3623b4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3623b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3623b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000fa, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x3623b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3623b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000112, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x3623b4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3623b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3623b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3623b4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3623b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3623b4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000302, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3623b4 | 35 |
| expr_71 | ExprNode | (unique, 0xc400, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3623b4 | 36 |
| expr_73 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000312, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3623b4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000029, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3623b8 | 38 |
| expr_77 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3623b8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003c2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3623b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc400, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3623b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000011, 8) (register, 0x4010, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3623b8 | 42 |
| expr_85 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000011, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3623b8 | 43 |
| expr_87 | ExprNode | (unique, 0x100003c2, 8) (unique, 0xc400, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3623c4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3623c4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3623c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3623c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3623c4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000015a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x3623c4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3623c4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000172, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x3623c4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3623c4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3623c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3623c4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3623c4 | 55 |
| expr_111 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3623c4 | 56 |
| expr_113 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000322, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3623c4 | 57 |
| expr_115 | ExprNode | (unique, 0xc400, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3623c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000332, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3623c4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3623c8 | 60 |
| expr_121 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3623c8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3623c8 | 62 |
| expr_125 | ExprNode | (unique, 0xc400, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3623c8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000019, 8) (register, 0x4010, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3623c8 | 64 |
| expr_129 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000019, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3623c8 | 65 |
| expr_131 | ExprNode | (unique, 0x100003f2, 8) (unique, 0xc400, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3623cc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3623cc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3623cc | 68 |
| expr_137 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3623cc | 69 |
| expr_139 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3623cc | 70 |
| expr_141 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000019a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x3623cc | 71 |
| expr_143 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3623cc | 72 |
| expr_145 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001b2, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x3623cc | 73 |
| expr_147 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3623cc | 74 |
| expr_149 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3623cc | 75 |
| expr_151 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3623cc | 76 |
| expr_153 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3623cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3623cc | 78 |
| expr_157 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000342, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3623cc | 79 |
| expr_159 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000402, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3623cc | 80 |
| expr_161 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000352, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3623cc | 81 |
| expr_163 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000412, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3623d0 | 82 |
| expr_165 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000041a, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3623d0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3623d0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3623d0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000021, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3623d0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000422, 8) (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3623d4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3623d4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3623d4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3623d4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3623d4 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001da, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x3623d4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3623d4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3623d4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3623d4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000362, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3623d4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000432, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3623d4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3623d8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3623d8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3623d8 | 100 |
| expr_201 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001f2, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x3623d8 | 101 |
| expr_203 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3623d8 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002da, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3623dc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3623dc | 104 |
| expr_209 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3623dc | 105 |
| expr_211 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000020a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x3623dc | 106 |
| expr_213 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3623dc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f2, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | return | 0x3623ec | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x36237c | (register, 0x40b0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x362390 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 11 | 0x362390 | (unique, 0x1000021a, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000d2, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 12 | 0x362390 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 13 | 0x36239c | (register, 0x4000, 1) = (ram, 0x32b920, 8)((unique, 0x10000382, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b920, 8), (unique, 0x10000382, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x36239c | (unique, 0x10000382, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000382, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x3623a0 | if ((register, 0x4000, 1)) goto (ram, 0x3623e0, 1) |  | (ram, 0x3623e0, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x3623a4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 17 | 0x3623a4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000392, 8) | exact |
| 18 | 0x3623a4 | (unique, 0xc400, 8) = ptradd((register, 0x4010, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4010, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3623a4 | (unique, 0x10000009, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3623a4 | (unique, 0x1000038a, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000009, 8) | inferred |
| 21 | 0x3623a4 | (unique, 0x10000392, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000392, 8) | (unique, 0xc400, 8) | inferred |
| 22 | 0x3623b4 | *((unique, 0x10000029, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | exact |
| 23 | 0x3623b4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 24 | 0x3623b4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 25 | 0x3623b4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 26 | 0x3623b4 | (unique, 0x1000022a, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000fa, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 27 | 0x3623b4 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3623b4 | (unique, 0x10000242, 8) = ptradd((unique, 0x10000112, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000112, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 29 | 0x3623b4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3623b4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3623b4 | (unique, 0x100003a2, 8) = (unique, 0x1000039a, 8) + (const, 0x30, 8) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x30, 8) | exact |
| 32 | 0x3623b4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3623b4 | (unique, 0x100003b2, 8) = (unique, 0x100003aa, 8) + (const, 0x38, 8) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x38, 8) | exact |
| 34 | 0x3623b4 | (unique, 0x1000039a, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000302, 8) | inferred |
| 35 | 0x3623b4 | (unique, 0xc400, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0xc400, 8) | (unique, 0x100003a2, 8) | inferred |
| 36 | 0x3623b4 | (unique, 0x100003aa, 8) = cast((unique, 0x10000312, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000312, 8) | inferred |
| 37 | 0x3623b4 | (unique, 0x10000029, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0x10000029, 8) | (unique, 0x100003b2, 8) | inferred |
| 38 | 0x3623b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 39 | 0x3623b8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 40 | 0x3623b8 | (unique, 0xc400, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3623b8 | (unique, 0x10000011, 8) = ptradd((register, 0x4010, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000011, 8) | (register, 0x4010, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3623b8 | (unique, 0x100003ba, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000011, 8) | inferred |
| 43 | 0x3623b8 | (unique, 0x100003c2, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100003c2, 8) | (unique, 0xc400, 8) | inferred |
| 44 | 0x3623c4 | *((unique, 0x10000031, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | exact |
| 45 | 0x3623c4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 46 | 0x3623c4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 47 | 0x3623c4 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 48 | 0x3623c4 | (unique, 0x1000025a, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000015a, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 49 | 0x3623c4 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3623c4 | (unique, 0x10000272, 8) = ptradd((unique, 0x10000172, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000172, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 51 | 0x3623c4 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3623c4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3623c4 | (unique, 0x100003d2, 8) = (unique, 0x100003ca, 8) + (const, 0x20, 8) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x20, 8) | exact |
| 54 | 0x3623c4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3623c4 | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (const, 0x28, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x28, 8) | exact |
| 56 | 0x3623c4 | (unique, 0x100003ca, 8) = cast((unique, 0x10000322, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000322, 8) | inferred |
| 57 | 0x3623c4 | (unique, 0xc400, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0xc400, 8) | (unique, 0x100003d2, 8) | inferred |
| 58 | 0x3623c4 | (unique, 0x100003da, 8) = cast((unique, 0x10000332, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000332, 8) | inferred |
| 59 | 0x3623c4 | (unique, 0x10000031, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0x10000031, 8) | (unique, 0x100003e2, 8) | inferred |
| 60 | 0x3623c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 61 | 0x3623c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 62 | 0x3623c8 | (unique, 0xc400, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3623c8 | (unique, 0x10000019, 8) = ptradd((register, 0x4010, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000019, 8) | (register, 0x4010, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3623c8 | (unique, 0x100003ea, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000019, 8) | inferred |
| 65 | 0x3623c8 | (unique, 0x100003f2, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100003f2, 8) | (unique, 0xc400, 8) | inferred |
| 66 | 0x3623cc | *((unique, 0x10000039, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x5008, 8) | exact |
| 67 | 0x3623cc | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 68 | 0x3623cc | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 69 | 0x3623cc | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 70 | 0x3623cc | (unique, 0x1000028a, 8) = ptradd((unique, 0x1000019a, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000019a, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 71 | 0x3623cc | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3623cc | (unique, 0x100002a2, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001b2, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 73 | 0x3623cc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3623cc | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3623cc | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (const, 0x10, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x10, 8) | exact |
| 76 | 0x3623cc | (unique, 0x10000352, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3623cc | (unique, 0x10000412, 8) = (unique, 0x1000040a, 8) + (const, 0x18, 8) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x18, 8) | exact |
| 78 | 0x3623cc | (unique, 0x100003fa, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000342, 8) | inferred |
| 79 | 0x3623cc | (unique, 0xc400, 8) = cast((unique, 0x10000402, 8)) | (unique, 0xc400, 8) | (unique, 0x10000402, 8) | inferred |
| 80 | 0x3623cc | (unique, 0x1000040a, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000352, 8) | inferred |
| 81 | 0x3623cc | (unique, 0x10000039, 8) = cast((unique, 0x10000412, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000412, 8) | inferred |
| 82 | 0x3623d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 83 | 0x3623d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 84 | 0x3623d0 | (unique, 0x10000021, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3623d0 | (unique, 0x1000041a, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000021, 8) | inferred |
| 86 | 0x3623d0 | (unique, 0x10000422, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000422, 8) | (register, 0x4010, 8) | inferred |
| 87 | 0x3623d4 | *((unique, 0x10000041, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5008, 8) | exact |
| 88 | 0x3623d4 | *((unique, 0x1000043a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 8) | exact |
| 89 | 0x3623d4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3623d4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 91 | 0x3623d4 | (unique, 0x100002ba, 8) = ptradd((unique, 0x100001da, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001da, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 92 | 0x3623d4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3623d4 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3623d4 | (unique, 0x10000432, 8) = (unique, 0x1000042a, 8) + (const, 0x8, 8) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x8, 8) | exact |
| 95 | 0x3623d4 | (unique, 0x1000042a, 8) = cast((unique, 0x10000362, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000362, 8) | inferred |
| 96 | 0x3623d4 | (unique, 0x10000041, 8) = cast((unique, 0x10000432, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000432, 8) | inferred |
| 97 | 0x3623d4 | (unique, 0x1000043a, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100001ca, 8) | inferred |
| 98 | 0x3623d8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 99 | 0x3623d8 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 100 | 0x3623d8 | (unique, 0x100002d2, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001f2, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 101 | 0x3623d8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3623d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002da, 8), (const, 0x40, 8) | inferred |
| 103 | 0x3623dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 104 | 0x3623dc | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 105 | 0x3623dc | (unique, 0x100002ea, 8) = ptradd((unique, 0x1000020a, 8), (register, 0x40b0, 8), (const, 0x4c, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000020a, 8), (register, 0x40b0, 8), (const, 0x4c, 8) | inferred |
| 106 | 0x3623dc | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3623dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3623ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36236c\n0x3623a0"]
    BB1["Block 1\n0x3623a4\n0x3623dc"]
    BB2["Block 2\n0x3623e0\n0x3623ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36236c | 0x3623a0 | 0 | 2 |
| 1 | 0x3623a4 | 0x3623dc | 1 | 1 |
| 2 | 0x3623e0 | 0x3623ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36236c\n0x3623a3"]
    BB1["Block 1\n0x3623a4\n0x3623df"]
    BB2["Block 2\n0x3623e0\n0x3623ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36236c | 0x3623a3 | 14 |
| 1 | 0x3623a4 | 0x3623df | 15 |
| 2 | 0x3623e0 | 0x3623ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | RQShaderMatrixConstantID |
| parameter | this | ES2Shader * |
| parameter | val | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b920, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMatrixConstant["SetMatrixConstant"]
    operator___callee["operator!="]
    SetMatrixConstant -->|"call"| operator___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator!=` | `—` | `0x32b920` | `0x36239c` | No | Yes | operator!= |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8683b0` | — | — | INDIRECTION | No | Yes |
| `0x88d930` | — | — | DATA | No | Yes |
| `0x922178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ES2Shader::SetMatrixConstant | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
