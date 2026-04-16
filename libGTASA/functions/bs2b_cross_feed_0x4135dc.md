# Function: `bs2b_cross_feed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4135dc` |
| **Signature** | `void bs2b_cross_feed(bs2b * bs2b, float * sample)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x4135dc` .. `0x41369f` |

## Function Metadata

**Comment:**

bs2b.c:154
DWARF DIE: 223e71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4135dc
 * Signature: void bs2b_cross_feed(bs2b * bs2b, float * sample)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: bs2b * | bs2b
 */

/* bs2b.c:154
   DWARF DIE: 223e71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void bs2b_cross_feed(bs2b *bs2b,float *sample)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar4 = bs2b->a0_lo;
  dVar6 = (bs2b->last_sample).lo[1];
  dVar9 = bs2b->b1_hi;
  (bs2b->last_sample).lo[0] = bs2b->b1_lo * (bs2b->last_sample).lo[0] + (double)*sample * dVar4;
  dVar3 = bs2b->a0_hi;
  dVar8 = bs2b->a1_hi;
  dVar4 = bs2b->b1_lo * dVar6 + (double)sample[1] * dVar4;
  (bs2b->last_sample).lo[1] = dVar4;
  dVar7 = (bs2b->last_sample).asis[1];
  dVar5 = (bs2b->last_sample).hi[1];
  dVar6 = dVar8 * (bs2b->last_sample).asis[0] + (double)*sample * dVar3 +
          (bs2b->last_sample).hi[0] * dVar9;
  (bs2b->last_sample).hi[0] = dVar6;
  fVar1 = (float)(dVar6 + dVar4);
  (bs2b->last_sample).hi[1] = dVar8 * dVar7 + (double)sample[1] * dVar3 + dVar5 * dVar9;
  (bs2b->last_sample).asis[0] = (double)*sample;
  (bs2b->last_sample).asis[1] = (double)sample[1];
  *sample = fVar1;
  fVar2 = (float)((bs2b->last_sample).hi[1] + (bs2b->last_sample).lo[0]);
  sample[1] = fVar2;
  *sample = bs2b->gain * fVar1;
  sample[1] = bs2b->gain * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4135dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x4135e0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x4135e0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 3 | `0x4135e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4135e0` | **PTRSUB** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4135e4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x4135e4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7 | `0x4135e4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4135e4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4135e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4135e4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4135e4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4135e8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4135e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4135ec` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x4135f0` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 16 | `0x4135f4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 17 | `0x4135f4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 18 | `0x4135f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 19 | `0x4135f8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4135f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4135fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4135fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x413600` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 24 | `0x413604` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x413604` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 26 | `0x413604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x413604` | **PTRSUB** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x413608` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x41360c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 30 | `0x41360c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 31 | `0x413610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 32 | `0x413610` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x413610` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x413610` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x413614` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 36 | `0x413614` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 37 | `0x413614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x413614` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x413614` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x413614` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x413614` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x413618` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 43 | `0x41361c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x50a0, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 44 | `0x413620` | **FLOAT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x5060, 4)` | P-code operation |
| 45 | `0x413624` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 46 | `0x413624` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 47 | `0x413628` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x413628` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 49 | `0x413628` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x413628` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x413628` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x413628` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x413628` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x41362c` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 55 | `0x413630` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 56 | `0x413630` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 57 | `0x413634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 58 | `0x413634` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x413634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x413638` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x413638` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x41363c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 63 | `0x413640` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 64 | `0x413644` | **FLOAT2FLOAT** | `(register, 0x50a0, 8)` | `(register, 0x50e0, 4)` | P-code operation |
| 65 | `0x413648` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 66 | `0x413648` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 67 | `0x41364c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 68 | `0x41364c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 69 | `0x413650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 70 | `0x413650` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x413650` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x413650` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x413654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 74 | `0x413658` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 75 | `0x41365c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5040, 8)` | Store value to memory address |
| 76 | `0x41365c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x41365c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x413660` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x413660` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x413664` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 81 | `0x413668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 82 | `0x413668` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x413668` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x413668` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x41366c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x413670` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x413670` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x413670` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x413670` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x413674` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x413674` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x413674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x413678` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point addition |
| 94 | `0x41367c` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 95 | `0x413680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 96 | `0x413680` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x413684` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x413684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x413688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x41368c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x413690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x413690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x413694` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x413698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x413698` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x41369c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar9 | (register, 0x50c0, 8) | ? | — | 27 | 136 | 109 |
| dVar3 | (register, 0x5040, 8) | ? | — | 54 | 134 | 80 |
| dVar4 | (register, 0x5000, 8) | ? | — | 68 | 121 | 53 |
| dVar4 | (register, 0x5060, 8) | ? | — | 7 | 67 | 60 |
| fVar1 | (register, 0x5000, 4) | ? | — | 125 | 193 | 68 |
| bs2b | (register, 0x4000, 8) | ? | — | 301 | 339 | 38 |
| fVar2 | (register, 0x5020, 4) | ? | — | 180 | 206 | 26 |
| dVar7 | (register, 0x5080, 8) | ? | — | 77 | 107 | 30 |
| sample | (register, 0x4008, 8) | ? | — | 1 | 340 | 339 |
| dVar8 | (register, 0x50a0, 8) | ? | — | 59 | 107 | 48 |
| dVar5 | (register, 0x5060, 8) | ? | — | 103 | 136 | 33 |
| dVar6 | (register, 0x5020, 8) | ? | — | 112 | 121 | 9 |
| dVar6 | (register, 0x5080, 8) | ? | — | 22 | 49 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bs2b | bs2b * | 1 |
| sample | float * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 61

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4135dc | — |
| stmt_0 | StmtNode | load | 0x4135dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4135e0 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4135e0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4135e0 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4135e0 | 4 |
| expr_9 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4135e4 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4135e4 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4135e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4135e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4135e4 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4135e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4135e4 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4135e8 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4135e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4135ec | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4135f0 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 8) (register, 0x5020, 8), (register, 0x5040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4135f4 | 16 |
| expr_33 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (register, 0x5060, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4135f4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (register, 0x5040, 8), (unique, 0x176200, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4135f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4135f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4135f8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4135fc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4135fc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x413600 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5080, 8) | — | — |
| stmt_48 | StmtNode | load | 0x413604 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x413604 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x413604 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x413604 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x413608 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41360c | 29 |
| expr_59 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (register, 0x5060, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41360c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (unique, 0x176200, 8) | — | — |
| stmt_62 | StmtNode | store | 0x413610 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x413610 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x413610 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000060, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x413610 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x413614 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_72 | StmtNode | load | 0x413614 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x413614 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x413614 | 38 |
| expr_77 | ExprNode | (unique, 0x10000078, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x413614 | 39 |
| expr_79 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x413614 | 40 |
| expr_81 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x413614 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x413618 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41361c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 8) (register, 0x50a0, 8), (register, 0x5020, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x413620 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x413624 | 45 |
| expr_91 | ExprNode | (unique, 0x176200, 8) (register, 0x5060, 8), (register, 0x5040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x413624 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (unique, 0x176200, 8) | — | — |
| stmt_94 | StmtNode | load | 0x413628 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x413628 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x413628 | 49 |
| expr_99 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x413628 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x413628 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x413628 | 52 |
| expr_105 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000a0, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x413628 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41362c | 54 |
| expr_109 | ExprNode | (register, 0x5080, 8) (register, 0x50a0, 8), (register, 0x5080, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x413630 | 55 |
| expr_111 | ExprNode | (unique, 0x176200, 8) (register, 0x50e0, 8), (register, 0x50c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x413630 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (unique, 0x176200, 8) | — | — |
| stmt_114 | StmtNode | store | 0x413634 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x413634 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x413634 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | load | 0x413638 | 60 |
| expr_121 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x413638 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41363c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x413640 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x413644 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 8) (register, 0x50e0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x413648 | 65 |
| expr_131 | ExprNode | (unique, 0x176200, 8) (register, 0x50a0, 8), (register, 0x5040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x413648 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 8) (register, 0x5080, 8), (unique, 0x176200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41364c | 67 |
| expr_135 | ExprNode | (unique, 0x176200, 8) (register, 0x5060, 8), (register, 0x50c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41364c | 68 |
| expr_137 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (unique, 0x176200, 8) | — | — |
| stmt_138 | StmtNode | store | 0x413650 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x413650 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x413650 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000c8, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x413650 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x413654 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x413658 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | store | 0x41365c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41365c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x41365c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x413660 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x413660 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x413664 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | store | 0x413668 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x413668 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x413668 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x413668 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x41366c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | load | 0x413670 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x413670 | 87 |
| expr_175 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x413670 | 88 |
| expr_177 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000100, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x413670 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x413674 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x413674 | 91 |
| expr_183 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x413674 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x413678 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x41367c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_190 | StmtNode | store | 0x413680 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x413680 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x413684 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x413684 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x413688 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | store | 0x41368c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | load | 0x413690 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x413690 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x413694 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | store | 0x413698 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x413698 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | return | 0x41369c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4135dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x4135e0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x4135e0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 3 | 0x4135e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4135e0 | (unique, 0x1a2700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4135e4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x4135e4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 7 | 0x4135e4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x4135e4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x4135e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4135e4 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | inferred |
| 11 | 0x4135e4 | (unique, 0x1a2700, 8) = ptradd((unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4135e8 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4135e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x4135ec | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 15 | 0x4135f0 | (register, 0x5040, 8) = float_mult((register, 0x5020, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5020, 8), (register, 0x5040, 8) | inferred |
| 16 | 0x4135f4 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (register, 0x5060, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (register, 0x5060, 8) | inferred |
| 17 | 0x4135f4 | (register, 0x5000, 8) = float_add((register, 0x5040, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5040, 8), (unique, 0x176200, 8) | inferred |
| 18 | 0x4135f8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 19 | 0x4135f8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x4135f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x10, 8) | inferred |
| 21 | 0x4135fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4135fc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x413600 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (register, 0x5080, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5080, 8) | inferred |
| 24 | 0x413604 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x413604 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 26 | 0x413604 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x413604 | (unique, 0x1a2700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x413608 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 29 | 0x41360c | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (register, 0x5060, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (register, 0x5060, 8) | inferred |
| 30 | 0x41360c | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 31 | 0x413610 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 32 | 0x413610 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x413610 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x10, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000060, 8), (const, 0x10, 8) | inferred |
| 34 | 0x413610 | (unique, 0xc200, 8) = ptradd((unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x413614 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 36 | 0x413614 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 37 | 0x413614 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x413614 | (unique, 0x10000078, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x413614 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x413614 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 41 | 0x413614 | (unique, 0x1a2700, 8) = ptradd((unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x413618 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 43 | 0x41361c | (register, 0x5020, 8) = float_mult((register, 0x50a0, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x50a0, 8), (register, 0x5020, 8) | inferred |
| 44 | 0x413620 | (register, 0x5060, 8) = float2float((register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5060, 4) | inferred |
| 45 | 0x413624 | (unique, 0x176200, 8) = float_mult((register, 0x5060, 8), (register, 0x5040, 8)) | (unique, 0x176200, 8) | (register, 0x5060, 8), (register, 0x5040, 8) | inferred |
| 46 | 0x413624 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 47 | 0x413628 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x413628 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 49 | 0x413628 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x413628 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x413628 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8), (const, 0x20, 8) | inferred |
| 52 | 0x413628 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x20, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000a0, 8), (const, 0x20, 8) | inferred |
| 53 | 0x413628 | (unique, 0x1a2700, 8) = ptradd((unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x41362c | (register, 0x5080, 8) = float_mult((register, 0x50a0, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (register, 0x50a0, 8), (register, 0x5080, 8) | inferred |
| 55 | 0x413630 | (unique, 0x176200, 8) = float_mult((register, 0x50e0, 8), (register, 0x50c0, 8)) | (unique, 0x176200, 8) | (register, 0x50e0, 8), (register, 0x50c0, 8) | inferred |
| 56 | 0x413630 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 57 | 0x413634 | *((unique, 0xc200, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | exact |
| 58 | 0x413634 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x413634 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x20, 8) | inferred |
| 60 | 0x413638 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x413638 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x41363c | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 63 | 0x413640 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 64 | 0x413644 | (register, 0x50a0, 8) = float2float((register, 0x50e0, 4)) | (register, 0x50a0, 8) | (register, 0x50e0, 4) | inferred |
| 65 | 0x413648 | (unique, 0x176200, 8) = float_mult((register, 0x50a0, 8), (register, 0x5040, 8)) | (unique, 0x176200, 8) | (register, 0x50a0, 8), (register, 0x5040, 8) | inferred |
| 66 | 0x413648 | (register, 0x5040, 8) = float_add((register, 0x5080, 8), (unique, 0x176200, 8)) | (register, 0x5040, 8) | (register, 0x5080, 8), (unique, 0x176200, 8) | inferred |
| 67 | 0x41364c | (unique, 0x176200, 8) = float_mult((register, 0x5060, 8), (register, 0x50c0, 8)) | (unique, 0x176200, 8) | (register, 0x5060, 8), (register, 0x50c0, 8) | inferred |
| 68 | 0x41364c | (register, 0x5040, 8) = float_add((register, 0x5040, 8), (unique, 0x176200, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (unique, 0x176200, 8) | inferred |
| 69 | 0x413650 | *((unique, 0xc200, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8) | exact |
| 70 | 0x413650 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x413650 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x20, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000c8, 8), (const, 0x20, 8) | inferred |
| 72 | 0x413650 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x413654 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 74 | 0x413658 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 75 | 0x41365c | *((unique, 0x100000e0, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5040, 8) | exact |
| 76 | 0x41365c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x41365c | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 78 | 0x413660 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x413660 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x413664 | (register, 0x5020, 8) = float2float((register, 0x5040, 4)) | (register, 0x5020, 8) | (register, 0x5040, 4) | inferred |
| 81 | 0x413668 | *((unique, 0xc200, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | exact |
| 82 | 0x413668 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 83 | 0x413668 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x413668 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x41366c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 86 | 0x413670 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x413670 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 88 | 0x413670 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x20, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000100, 8), (const, 0x20, 8) | inferred |
| 89 | 0x413670 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 90 | 0x413674 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x413674 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 92 | 0x413674 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x10, 8) | inferred |
| 93 | 0x413678 | (register, 0x5020, 8) = float_add((register, 0x5020, 8), (register, 0x5040, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5040, 8) | inferred |
| 94 | 0x41367c | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 95 | 0x413680 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 96 | 0x413680 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 97 | 0x413684 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x413684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 99 | 0x413688 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x41368c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 101 | 0x413690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x413690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 103 | 0x413694 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x413698 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x413698 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x41369c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4135dc\n0x41369c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4135dc | 0x41369c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4135dc\n0x41369f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4135dc | 0x41369f | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bs2b | bs2b * |
| parameter | sample | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c998` | — | — | INDIRECTION | No | Yes |
| `0x89f6a8` | — | — | DATA | No | Yes |
