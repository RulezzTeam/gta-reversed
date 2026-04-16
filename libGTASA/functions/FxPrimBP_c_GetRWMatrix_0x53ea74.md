# Function: `GetRWMatrix`

> **Qualified Name:** `FxPrimBP_c::GetRWMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ea74` |
| **Signature** | `void GetRWMatrix(FxPrimBP_c * this, RwMatrix * mat)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrimBP_c` |
| **Class** | `FxPrimBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x53ea74` .. `0x53ebd3` |

## Function Metadata

**Comment:**

fxPrim.cpp:232
DWARF DIE: 7883bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetRWMatrix(FxPrimBP_c * this, RwMatrix * mat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ea74
 * Qualified namespace: FxPrimBP_c
 * Class / struct (namespace): FxPrimBP_c
 * Signature: void GetRWMatrix(FxPrimBP_c * this, RwMatrix * mat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 */

/* fxPrim.cpp:232
   DWARF DIE: 7883bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetRWMatrix(FxPrimBP_c * this, RwMatrix * mat) */

void __thiscall FxPrimBP_c::GetRWMatrix(FxPrimBP_c *this,RwMatrix *mat)

{
  if (this->m_matVals_i16 != (int16 *)0x0) {
    (mat->right).x = (float)(int)*this->m_matVals_i16 / 32767.0;
    (mat->right).y = (float)(int)this->m_matVals_i16[1] / 32767.0;
    (mat->right).z = (float)(int)this->m_matVals_i16[2] / 32767.0;
    (mat->up).x = (float)(int)this->m_matVals_i16[3] / 32767.0;
    (mat->up).y = (float)(int)this->m_matVals_i16[4] / 32767.0;
    (mat->up).z = (float)(int)this->m_matVals_i16[5] / 32767.0;
    (mat->at).x = (float)(int)this->m_matVals_i16[6] / 32767.0;
    (mat->at).y = (float)(int)this->m_matVals_i16[7] / 32767.0;
    (mat->at).z = (float)(int)this->m_matVals_i16[8] / 32767.0;
    (mat->pos).x = (float)(int)this->m_matVals_i16[9] / 32767.0;
    (mat->pos).y = (float)(int)this->m_matVals_i16[10] / 32767.0;
    (mat->pos).z = (float)(int)this->m_matVals_i16[0xb] / 32767.0;
    return;
  }
  (mat->right).z = 0.0;
  (mat->up).x = 0.0;
  (mat->at).x = 0.0;
  (mat->pos).x = 0.0;
  (mat->pos).y = 0.0;
  (mat->right).x = 1.0;
  (mat->right).y = 0.0;
  (mat->up).y = 1.0;
  (mat->up).z = 0.0;
  (mat->at).y = 0.0;
  (mat->at).z = 1.0;
  (mat->pos).z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ea74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53ea74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ea78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x53ea78` | **CBRANCH** | `` | `(ram, 0x53eba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53ea7c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x53ea8c` | **INT2FLOAT** | `(unique, 0x10000120, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 6 | `0x53ea8c` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x53ea90` | **FLOAT_DIV** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 8 | `0x53ea94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x10000124, 4)` | Store value to memory address |
| 9 | `0x53ea94` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ea94` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53ea98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x53ea98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53ea9c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x53ea9c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x53eaa4` | **INT2FLOAT** | `(unique, 0x1000012c, 4)` | `(unique, 0x1000000c, 4)` | P-code operation |
| 16 | `0x53eaa4` | **INT_SEXT** | `(unique, 0x1000000c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x53eaa8` | **FLOAT_DIV** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 18 | `0x53eaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000130, 4)` | Store value to memory address |
| 19 | `0x53eaac` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53eaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53eab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x53eab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53eab4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x53eab4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x53eabc` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000018, 4)` | P-code operation |
| 26 | `0x53eabc` | **INT_SEXT** | `(unique, 0x10000018, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x53eac0` | **FLOAT_DIV** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000138, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 28 | `0x53eac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000013c, 4)` | Store value to memory address |
| 29 | `0x53eac4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53eac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53eac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x53eac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53eacc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x53eacc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x53ead4` | **INT2FLOAT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000024, 4)` | P-code operation |
| 36 | `0x53ead4` | **INT_SEXT** | `(unique, 0x10000024, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x53ead8` | **FLOAT_DIV** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 38 | `0x53eadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x10000148, 4)` | Store value to memory address |
| 39 | `0x53eadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53eadc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53eae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x53eae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53eae4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x53eae4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x53eaec` | **INT2FLOAT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000030, 4)` | P-code operation |
| 46 | `0x53eaec` | **INT_SEXT** | `(unique, 0x10000030, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x53eaf0` | **FLOAT_DIV** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 48 | `0x53eaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000154, 4)` | Store value to memory address |
| 49 | `0x53eaf4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53eaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53eaf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x53eaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53eafc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x53eafc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x53eb04` | **INT2FLOAT** | `(unique, 0x1000015c, 4)` | `(unique, 0x1000003c, 4)` | P-code operation |
| 56 | `0x53eb04` | **INT_SEXT** | `(unique, 0x1000003c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x53eb08` | **FLOAT_DIV** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 58 | `0x53eb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000160, 4)` | Store value to memory address |
| 59 | `0x53eb0c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53eb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53eb10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x53eb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53eb14` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x53eb14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x53eb1c` | **INT2FLOAT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000048, 4)` | P-code operation |
| 66 | `0x53eb1c` | **INT_SEXT** | `(unique, 0x10000048, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x53eb20` | **FLOAT_DIV** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 68 | `0x53eb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x1000016c, 4)` | Store value to memory address |
| 69 | `0x53eb24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53eb24` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x53eb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x53eb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53eb2c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x53eb2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x53eb34` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 76 | `0x53eb34` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x53eb38` | **FLOAT_DIV** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 78 | `0x53eb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000178, 4)` | Store value to memory address |
| 79 | `0x53eb3c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x53eb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53eb40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x53eb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53eb44` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x53eb44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x53eb4c` | **INT2FLOAT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000060, 4)` | P-code operation |
| 86 | `0x53eb4c` | **INT_SEXT** | `(unique, 0x10000060, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x53eb50` | **FLOAT_DIV** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 88 | `0x53eb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000184, 4)` | Store value to memory address |
| 89 | `0x53eb54` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53eb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53eb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x53eb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53eb5c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x53eb5c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x53eb64` | **INT2FLOAT** | `(unique, 0x1000018c, 4)` | `(unique, 0x1000006c, 4)` | P-code operation |
| 96 | `0x53eb64` | **INT_SEXT** | `(unique, 0x1000006c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x53eb68` | **FLOAT_DIV** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 98 | `0x53eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x10000190, 4)` | Store value to memory address |
| 99 | `0x53eb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53eb6c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x53eb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x53eb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53eb74` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x53eb74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x53eb7c` | **INT2FLOAT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 106 | `0x53eb7c` | **INT_SEXT** | `(unique, 0x10000078, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x53eb80` | **FLOAT_DIV** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 108 | `0x53eb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000019c, 4)` | Store value to memory address |
| 109 | `0x53eb84` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53eb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x53eb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x53eb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53eb8c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x53eb8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x53eb94` | **INT2FLOAT** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000084, 4)` | P-code operation |
| 116 | `0x53eb94` | **INT_SEXT** | `(unique, 0x10000084, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x53eb98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100001a4, 4), (const, 0x46fffe00, 4)` | Floating-point division |
| 118 | `0x53eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x53eb9c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53eb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x53eba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x53ebb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x53ebb0` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x53ebb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x53ebb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x53ebb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x53ebb4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x53ebb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x53ebb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x53ebb8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53ebbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x53ebbc` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53ebbc` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53ebbc` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53ebbc` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x53ebbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x53ebc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 138 | `0x53ebc0` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x53ebc0` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x53ebc0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x53ebc0` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53ebc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x53ebc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 144 | `0x53ebc4` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x53ebc4` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x53ebc4` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x53ebc4` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53ebc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000491, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x53ebc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x53ebc8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x53ebc8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53ebc8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x53ebc8` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x53ebc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 155 | `0x53ebcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x53ebcc` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x53ebcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x53ebd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | ? | — | 657 | 746 | 89 |
| this | (register, 0x4000, 8) | ? | — | 656 | 698 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | RwMatrix * | 1 |
| this | FxPrimBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 36

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ea74 | — |
| block_1 | BlockNode | B1 | 0x53eba4 | — |
| block_2 | BlockNode | B2 | 0x53ea7c | — |
| stmt_0 | StmtNode | load | 0x53ea74 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ea74 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ea78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x53ea78 | 3 |
| expr_7 | ExprNode | None (ram, 0x53eba4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x53ea7c | 4 |
| expr_9 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ea8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000120, 4) (unique, 0x10000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ea8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ea90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000124, 4) (unique, 0x10000120, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_16 | StmtNode | store | 0x53ea94 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x10000124, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ea94 | 9 |
| expr_19 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ea94 | 10 |
| expr_21 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53ea98 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ea98 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x53ea9c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ea9c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53eaa4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x1000000c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53eaa4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000000c, 4) (register, 0x5020, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x53eaa8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000130, 4) (unique, 0x1000012c, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_36 | StmtNode | store | 0x53eaac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000130, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53eaac | 19 |
| expr_39 | ExprNode | (unique, 0x10000211, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53eaac | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x53eab0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53eab0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x53eab4 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53eab4 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53eabc | 25 |
| expr_51 | ExprNode | (unique, 0x10000138, 4) (unique, 0x10000018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53eabc | 26 |
| expr_53 | ExprNode | (unique, 0x10000018, 4) (register, 0x5020, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x53eac0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013c, 4) (unique, 0x10000138, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_56 | StmtNode | store | 0x53eac4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000013c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53eac4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000231, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53eac4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x53eac8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53eac8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x53eacc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53eacc | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53ead4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000144, 4) (unique, 0x10000024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53ead4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000024, 4) (register, 0x5020, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x53ead8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000148, 4) (unique, 0x10000144, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x53eadc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x10000148, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53eadc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53eadc | 40 |
| expr_81 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x53eae0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53eae0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x53eae4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53eae4 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53eaec | 45 |
| expr_91 | ExprNode | (unique, 0x10000150, 4) (unique, 0x10000030, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53eaec | 46 |
| expr_93 | ExprNode | (unique, 0x10000030, 4) (register, 0x5020, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x53eaf0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000154, 4) (unique, 0x10000150, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_96 | StmtNode | store | 0x53eaf4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000154, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53eaf4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000271, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53eaf4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x53eaf8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53eaf8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x53eafc | 53 |
| expr_107 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53eafc | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53eb04 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x1000003c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53eb04 | 56 |
| expr_113 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5020, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x53eb08 | 57 |
| expr_115 | ExprNode | (unique, 0x10000160, 4) (unique, 0x1000015c, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_116 | StmtNode | store | 0x53eb0c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000160, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53eb0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000291, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53eb0c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x53eb10 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53eb10 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | load | 0x53eb14 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53eb14 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53eb1c | 65 |
| expr_131 | ExprNode | (unique, 0x10000168, 4) (unique, 0x10000048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53eb1c | 66 |
| expr_133 | ExprNode | (unique, 0x10000048, 4) (register, 0x5020, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x53eb20 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x10000168, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_136 | StmtNode | store | 0x53eb24 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x1000016c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x53eb24 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53eb24 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x53eb28 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53eb28 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x53eb2c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53eb2c | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53eb34 | 75 |
| expr_151 | ExprNode | (unique, 0x10000174, 4) (unique, 0x10000054, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x53eb34 | 76 |
| expr_153 | ExprNode | (unique, 0x10000054, 4) (register, 0x5020, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x53eb38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000178, 4) (unique, 0x10000174, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_156 | StmtNode | store | 0x53eb3c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000178, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53eb3c | 79 |
| expr_159 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53eb3c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x53eb40 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53eb40 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | load | 0x53eb44 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53eb44 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53eb4c | 85 |
| expr_171 | ExprNode | (unique, 0x10000180, 4) (unique, 0x10000060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53eb4c | 86 |
| expr_173 | ExprNode | (unique, 0x10000060, 4) (register, 0x5020, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x53eb50 | 87 |
| expr_175 | ExprNode | (unique, 0x10000184, 4) (unique, 0x10000180, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_176 | StmtNode | store | 0x53eb54 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000184, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x53eb54 | 89 |
| expr_179 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53eb54 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x53eb58 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53eb58 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | load | 0x53eb5c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53eb5c | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53eb64 | 95 |
| expr_191 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x53eb64 | 96 |
| expr_193 | ExprNode | (unique, 0x1000006c, 4) (register, 0x5020, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x53eb68 | 97 |
| expr_195 | ExprNode | (unique, 0x10000190, 4) (unique, 0x1000018c, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_196 | StmtNode | store | 0x53eb6c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x10000190, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53eb6c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53eb6c | 100 |
| expr_201 | ExprNode | (unique, 0x10000319, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x53eb70 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x53eb70 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | load | 0x53eb74 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53eb74 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x53eb7c | 105 |
| expr_211 | ExprNode | (unique, 0x10000198, 4) (unique, 0x10000078, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x53eb7c | 106 |
| expr_213 | ExprNode | (unique, 0x10000078, 4) (register, 0x5020, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x53eb80 | 107 |
| expr_215 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x10000198, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_216 | StmtNode | store | 0x53eb84 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000019c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53eb84 | 109 |
| expr_219 | ExprNode | (unique, 0x10000331, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53eb84 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000331, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x53eb88 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53eb88 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | load | 0x53eb8c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53eb8c | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x53eb94 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x10000084, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x53eb94 | 116 |
| expr_233 | ExprNode | (unique, 0x10000084, 4) (register, 0x5020, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x53eb98 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x100001a4, 4), (const, 0x46fffe00, 4) | — | — |
| stmt_236 | StmtNode | store | 0x53eb9c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x53eb9c | 119 |
| expr_239 | ExprNode | (unique, 0x10000351, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x53eb9c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | return | 0x53eba0 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x53ebb0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53ebb0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000361, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x53ebb0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | store | 0x53ebb4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x53ebb4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x53ebb4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000379, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x53ebb8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x53ebb8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53ebb8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000389, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x53ebbc | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53ebbc | 132 |
| expr_265 | ExprNode | (unique, 0x10000439, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53ebbc | 133 |
| expr_267 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53ebbc | 134 |
| expr_269 | ExprNode | (unique, 0x10000449, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53ebbc | 135 |
| expr_271 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x53ebbc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x53ebc0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x3f800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53ebc0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000459, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x53ebc0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x53ebc0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000469, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x53ebc0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | store | 0x53ebc0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x53ebc4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x3f800000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53ebc4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000479, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x53ebc4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x53ebc4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000489, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53ebc4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000489, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x53ebc4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000491, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | store | 0x53ebc8 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x53ebc8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000499, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x53ebc8 | 151 |
| expr_303 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53ebc8 | 152 |
| expr_305 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x53ebc8 | 153 |
| expr_307 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100004a9, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x53ebc8 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_310 | StmtNode | store | 0x53ebcc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x53ebcc | 156 |
| expr_313 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x53ebcc | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c1, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | return | 0x53ebd0 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ea74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53ea74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53ea78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53ea78 | if ((unique, 0x31600, 1)) goto (ram, 0x53eba4, 1) |  | (ram, 0x53eba4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x53ea7c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x53ea8c | (unique, 0x10000120, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000120, 4) | (unique, 0x10000000, 4) | inferred |
| 6 | 0x53ea8c | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 7 | 0x53ea90 | (unique, 0x10000124, 4) = float_div((unique, 0x10000120, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000124, 4) | (unique, 0x10000120, 4), (const, 0x46fffe00, 4) | inferred |
| 8 | 0x53ea94 | *((unique, 0x100003d1, 8)) = (unique, 0x10000124, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (unique, 0x10000124, 4) | exact |
| 9 | 0x53ea94 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53ea94 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53ea98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x53ea98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x53ea9c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x53ea9c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 15 | 0x53eaa4 | (unique, 0x1000012c, 4) = int2float((unique, 0x1000000c, 4)) | (unique, 0x1000012c, 4) | (unique, 0x1000000c, 4) | inferred |
| 16 | 0x53eaa4 | (unique, 0x1000000c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000000c, 4) | (register, 0x5020, 2) | inferred |
| 17 | 0x53eaa8 | (unique, 0x10000130, 4) = float_div((unique, 0x1000012c, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000130, 4) | (unique, 0x1000012c, 4), (const, 0x46fffe00, 4) | inferred |
| 18 | 0x53eaac | *((unique, 0xc000, 8)) = (unique, 0x10000130, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000130, 4) | exact |
| 19 | 0x53eaac | (unique, 0x10000211, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x53eaac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 21 | 0x53eab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x53eab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x53eab4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x53eab4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 25 | 0x53eabc | (unique, 0x10000138, 4) = int2float((unique, 0x10000018, 4)) | (unique, 0x10000138, 4) | (unique, 0x10000018, 4) | inferred |
| 26 | 0x53eabc | (unique, 0x10000018, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000018, 4) | (register, 0x5020, 2) | inferred |
| 27 | 0x53eac0 | (unique, 0x1000013c, 4) = float_div((unique, 0x10000138, 4), (const, 0x46fffe00, 4)) | (unique, 0x1000013c, 4) | (unique, 0x10000138, 4), (const, 0x46fffe00, 4) | inferred |
| 28 | 0x53eac4 | *((unique, 0xc000, 8)) = (unique, 0x1000013c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000013c, 4) | exact |
| 29 | 0x53eac4 | (unique, 0x10000231, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x53eac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 31 | 0x53eac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x53eac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x53eacc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x53eacc | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 35 | 0x53ead4 | (unique, 0x10000144, 4) = int2float((unique, 0x10000024, 4)) | (unique, 0x10000144, 4) | (unique, 0x10000024, 4) | inferred |
| 36 | 0x53ead4 | (unique, 0x10000024, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000024, 4) | (register, 0x5020, 2) | inferred |
| 37 | 0x53ead8 | (unique, 0x10000148, 4) = float_div((unique, 0x10000144, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000148, 4) | (unique, 0x10000144, 4), (const, 0x46fffe00, 4) | inferred |
| 38 | 0x53eadc | *((unique, 0x10000259, 8)) = (unique, 0x10000148, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x10000148, 4) | exact |
| 39 | 0x53eadc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 40 | 0x53eadc | (unique, 0x10000259, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x53eae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x53eae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x53eae4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x53eae4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 45 | 0x53eaec | (unique, 0x10000150, 4) = int2float((unique, 0x10000030, 4)) | (unique, 0x10000150, 4) | (unique, 0x10000030, 4) | inferred |
| 46 | 0x53eaec | (unique, 0x10000030, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000030, 4) | (register, 0x5020, 2) | inferred |
| 47 | 0x53eaf0 | (unique, 0x10000154, 4) = float_div((unique, 0x10000150, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000154, 4) | (unique, 0x10000150, 4), (const, 0x46fffe00, 4) | inferred |
| 48 | 0x53eaf4 | *((unique, 0xc000, 8)) = (unique, 0x10000154, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000154, 4) | exact |
| 49 | 0x53eaf4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x53eaf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 51 | 0x53eaf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x53eaf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x53eafc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x53eafc | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 55 | 0x53eb04 | (unique, 0x1000015c, 4) = int2float((unique, 0x1000003c, 4)) | (unique, 0x1000015c, 4) | (unique, 0x1000003c, 4) | inferred |
| 56 | 0x53eb04 | (unique, 0x1000003c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000003c, 4) | (register, 0x5020, 2) | inferred |
| 57 | 0x53eb08 | (unique, 0x10000160, 4) = float_div((unique, 0x1000015c, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000160, 4) | (unique, 0x1000015c, 4), (const, 0x46fffe00, 4) | inferred |
| 58 | 0x53eb0c | *((unique, 0xc000, 8)) = (unique, 0x10000160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000160, 4) | exact |
| 59 | 0x53eb0c | (unique, 0x10000291, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000291, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 60 | 0x53eb0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 61 | 0x53eb10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x53eb10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 63 | 0x53eb14 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x53eb14 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 65 | 0x53eb1c | (unique, 0x10000168, 4) = int2float((unique, 0x10000048, 4)) | (unique, 0x10000168, 4) | (unique, 0x10000048, 4) | inferred |
| 66 | 0x53eb1c | (unique, 0x10000048, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000048, 4) | (register, 0x5020, 2) | inferred |
| 67 | 0x53eb20 | (unique, 0x1000016c, 4) = float_div((unique, 0x10000168, 4), (const, 0x46fffe00, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000168, 4), (const, 0x46fffe00, 4) | inferred |
| 68 | 0x53eb24 | *((unique, 0x100002b9, 8)) = (unique, 0x1000016c, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x1000016c, 4) | exact |
| 69 | 0x53eb24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 70 | 0x53eb24 | (unique, 0x100002b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x53eb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x53eb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x53eb2c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x53eb2c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 75 | 0x53eb34 | (unique, 0x10000174, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x10000174, 4) | (unique, 0x10000054, 4) | inferred |
| 76 | 0x53eb34 | (unique, 0x10000054, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000054, 4) | (register, 0x5020, 2) | inferred |
| 77 | 0x53eb38 | (unique, 0x10000178, 4) = float_div((unique, 0x10000174, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000174, 4), (const, 0x46fffe00, 4) | inferred |
| 78 | 0x53eb3c | *((unique, 0xc000, 8)) = (unique, 0x10000178, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000178, 4) | exact |
| 79 | 0x53eb3c | (unique, 0x100002d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 80 | 0x53eb3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 81 | 0x53eb40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x53eb40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x53eb44 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x53eb44 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 85 | 0x53eb4c | (unique, 0x10000180, 4) = int2float((unique, 0x10000060, 4)) | (unique, 0x10000180, 4) | (unique, 0x10000060, 4) | inferred |
| 86 | 0x53eb4c | (unique, 0x10000060, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000060, 4) | (register, 0x5020, 2) | inferred |
| 87 | 0x53eb50 | (unique, 0x10000184, 4) = float_div((unique, 0x10000180, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000184, 4) | (unique, 0x10000180, 4), (const, 0x46fffe00, 4) | inferred |
| 88 | 0x53eb54 | *((unique, 0xc000, 8)) = (unique, 0x10000184, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000184, 4) | exact |
| 89 | 0x53eb54 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 90 | 0x53eb54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x53eb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x53eb58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x53eb5c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x53eb5c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 95 | 0x53eb64 | (unique, 0x1000018c, 4) = int2float((unique, 0x1000006c, 4)) | (unique, 0x1000018c, 4) | (unique, 0x1000006c, 4) | inferred |
| 96 | 0x53eb64 | (unique, 0x1000006c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000006c, 4) | (register, 0x5020, 2) | inferred |
| 97 | 0x53eb68 | (unique, 0x10000190, 4) = float_div((unique, 0x1000018c, 4), (const, 0x46fffe00, 4)) | (unique, 0x10000190, 4) | (unique, 0x1000018c, 4), (const, 0x46fffe00, 4) | inferred |
| 98 | 0x53eb6c | *((unique, 0x10000319, 8)) = (unique, 0x10000190, 4) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x10000190, 4) | exact |
| 99 | 0x53eb6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 100 | 0x53eb6c | (unique, 0x10000319, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x53eb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x53eb70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 103 | 0x53eb74 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x53eb74 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 105 | 0x53eb7c | (unique, 0x10000198, 4) = int2float((unique, 0x10000078, 4)) | (unique, 0x10000198, 4) | (unique, 0x10000078, 4) | inferred |
| 106 | 0x53eb7c | (unique, 0x10000078, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000078, 4) | (register, 0x5020, 2) | inferred |
| 107 | 0x53eb80 | (unique, 0x1000019c, 4) = float_div((unique, 0x10000198, 4), (const, 0x46fffe00, 4)) | (unique, 0x1000019c, 4) | (unique, 0x10000198, 4), (const, 0x46fffe00, 4) | inferred |
| 108 | 0x53eb84 | *((unique, 0xc000, 8)) = (unique, 0x1000019c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000019c, 4) | exact |
| 109 | 0x53eb84 | (unique, 0x10000331, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 110 | 0x53eb84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000331, 8), (const, 0x4, 8) | inferred |
| 111 | 0x53eb88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x53eb88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 113 | 0x53eb8c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x53eb8c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 115 | 0x53eb94 | (unique, 0x100001a4, 4) = int2float((unique, 0x10000084, 4)) | (unique, 0x100001a4, 4) | (unique, 0x10000084, 4) | inferred |
| 116 | 0x53eb94 | (unique, 0x10000084, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000084, 4) | (register, 0x5020, 2) | inferred |
| 117 | 0x53eb98 | (register, 0x5000, 4) = float_div((unique, 0x100001a4, 4), (const, 0x46fffe00, 4)) | (register, 0x5000, 4) | (unique, 0x100001a4, 4), (const, 0x46fffe00, 4) | inferred |
| 118 | 0x53eb9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 119 | 0x53eb9c | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 120 | 0x53eb9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x8, 8) | inferred |
| 121 | 0x53eba0 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x53ebb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 123 | 0x53ebb0 | (unique, 0x10000361, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x53ebb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 125 | 0x53ebb4 | *((unique, 0x10000379, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 4) | exact |
| 126 | 0x53ebb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 127 | 0x53ebb4 | (unique, 0x10000379, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x53ebb8 | *((unique, 0x10000389, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x0, 4) | exact |
| 129 | 0x53ebb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 130 | 0x53ebb8 | (unique, 0x10000389, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x53ebbc | *((unique, 0x10000441, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4) | exact |
| 132 | 0x53ebbc | (unique, 0x10000439, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000439, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 133 | 0x53ebbc | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 134 | 0x53ebbc | (unique, 0x10000449, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000449, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 135 | 0x53ebbc | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x4, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x4, 8) | inferred |
| 136 | 0x53ebbc | *((unique, 0x10000451, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4) | exact |
| 137 | 0x53ebc0 | *((unique, 0x10000461, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x3f800000, 4) | exact |
| 138 | 0x53ebc0 | (unique, 0x10000459, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x53ebc0 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 140 | 0x53ebc0 | (unique, 0x10000469, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x53ebc0 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 142 | 0x53ebc0 | *((unique, 0x10000471, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4) | exact |
| 143 | 0x53ebc4 | *((unique, 0x10000481, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x3f800000, 4) | exact |
| 144 | 0x53ebc4 | (unique, 0x10000479, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000479, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 145 | 0x53ebc4 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x4, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x4, 8) | inferred |
| 146 | 0x53ebc4 | (unique, 0x10000489, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000489, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 147 | 0x53ebc4 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x8, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x8, 8) | inferred |
| 148 | 0x53ebc4 | *((unique, 0x10000491, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000491, 8), (const, 0x0, 4) | exact |
| 149 | 0x53ebc8 | *((unique, 0x100004a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0x0, 4) | exact |
| 150 | 0x53ebc8 | (unique, 0x10000499, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000499, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 151 | 0x53ebc8 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 152 | 0x53ebc8 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100004a9, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 153 | 0x53ebc8 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 154 | 0x53ebc8 | *((unique, 0x100004b1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b1, 8), (const, 0x3f800000, 4) | exact |
| 155 | 0x53ebcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 156 | 0x53ebcc | (unique, 0x100003c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100003c1, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 157 | 0x53ebcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 158 | 0x53ebd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53ea74\n0x53ea78"]
    BB1["Block 1\n0x53eba4\n0x53ebd0"]
    BB2["Block 2\n0x53ea7c\n0x53eba0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ea74 | 0x53ea78 | 0 | 2 |
| 1 | 0x53eba4 | 0x53ebd0 | 1 | 0 |
| 2 | 0x53ea7c | 0x53eba0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53ea74\n0x53ea7b"]
    BB1["Block 1\n0x53ea7c\n0x53eba3"]
    BB2["Block 2\n0x53eba4\n0x53ebd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ea74 | 0x53ea7b | 2 |
| 1 | 0x53ea7c | 0x53eba3 | 74 |
| 2 | 0x53eba4 | 0x53ebd3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | RwMatrix * |
| parameter | this | FxPrimBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003d1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000441, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (unique, 0x10000481, 8) |
| global_write | addr: (unique, 0x10000491, 8) |
| global_write | addr: (unique, 0x100004a1, 8) |
| global_write | addr: (unique, 0x100004b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRWMatrix["GetRWMatrix"]
    GetRWMatrix_caller["GetRWMatrix"]
    GetRWMatrix_caller --> GetRWMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRWMatrix` | `FxPrimBP_c` | `0x31fa10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940db8` | — | — | DATA | No | Yes |
| `0x31fa1c` | FxPrimBP_c::GetRWMatrix | FxPrimBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873d70` | — | — | INDIRECTION | No | Yes |
| `0x8bdc38` | — | — | DATA | No | Yes |

## Class Context: `FxPrimBP_c`

```mermaid
classDiagram
    class FxPrimBP_c {
        _func_int * * _vptr$FxPrimBP_c
        int8 m_type
        int8 m_srcBlendId
        int8 m_dstBlendId
        bool8 m_alphaOn
        GetRWMatrix()
        FxPrimBP_c()
        ~FxPrimBP_c()
        FxPrimBP_c()
        ~FxPrimBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cac0`
