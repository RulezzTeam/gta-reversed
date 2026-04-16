# Function: `INT123_get_songlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e25b0` |
| **Signature** | `int INT123_get_songlen(mpg123_handle * fr, int no)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x3e25b0` .. `0x3e26c3` |

## Function Metadata

**Comment:**

parse.c:1139
DWARF DIE: 1f7371
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e25b0
 * Signature: int INT123_get_songlen(mpg123_handle * fr, int no)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: uint | uint
 */

/* parse.c:1139
   DWARF DIE: 1f7371
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int INT123_get_songlen(mpg123_handle *fr,int no)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  
                    /* Unresolved local var: double tpf@[???] */
  iVar2 = 0;
  if (fr != (mpg123_handle *)0x0) {
    if (no < 0) {
      if (fr->rd == (reader *)0x0) {
        return 0;
      }
      lVar3 = (fr->rdat).filelen;
      if (lVar3 < 0) {
        return 0;
      }
                    /* Begin: inline double INT123_compute_bpf(mpg123_handle * fr)
                       Unresolved local var: double bpf@[???] */
      iVar2 = fr->lay;
      uVar1 = iVar2 - 1;
      if (uVar1 < 3) {
        dVar4 = (*(double *)(&DAT_0081cde0 + (long)(int)uVar1 * 8) *
                (double)(long)tabsel_123[fr->lsf][uVar1][fr->bitrate_index]) /
                (double)(freqs[fr->sampling_frequency] << ((ulong)(uint)fr->lsf & 0x3f));
      }
      else {
        dVar4 = 1.0;
      }
      no = (int)((double)lVar3 / dVar4);
    }
    else {
      iVar2 = fr->lay;
    }
                    /* Begin: inline double mpg123_tpf(mpg123_handle * fr)
                       Unresolved local var: double tpf@[???] */
    iVar2 = (int)(((double)(long)mpg123_tpf::bs[iVar2] /
                  (double)(freqs[fr->sampling_frequency] << ((ulong)(uint)fr->lsf & 0x3f))) *
                 (double)no);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e25b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3e25b0` | **CBRANCH** | `` | `(ram, 0x3e2608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e25b0` | **COPY** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3e25b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x3e25b4` | **CBRANCH** | `` | `(ram, 0x3e260c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3e25bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3e25bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e25c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3e25c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3e25c8` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3e25c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 11 | `0x3e25c8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x81a750, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e25c8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000001d, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e25d0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3e25d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3e25d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e25e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3e25e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000010d, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3e25e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e25e0` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 20 | `0x3e25e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x3e25e4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e25e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e25e8` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3e25ec` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 25 | `0x3e25f0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 26 | `0x3e25f0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 27 | `0x3e25f4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 28 | `0x3e25f8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 29 | `0x3e25fc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4008, 4)` | P-code operation |
| 30 | `0x3e2600` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 31 | `0x3e2604` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 32 | `0x3e2608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x3e2608` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 34 | `0x3e2608` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000015, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3e2610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3e2610` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3e2614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x3e2614` | **CBRANCH** | `` | `(ram, 0x3e26a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3e261c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 40 | `0x3e261c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3e261c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e2620` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 43 | `0x3e2620` | **CBRANCH** | `` | `(ram, 0x3e26ac, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3e2628` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3e2628` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3e262c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 47 | `0x3e2630` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 48 | `0x3e2638` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 49 | `0x3e2638` | **CBRANCH** | `` | `(ram, 0x3e26b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e2640` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3e2640` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000fd, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3e2640` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3e2640` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 54 | `0x3e264c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x3e264c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x3e264c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3e265c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3e265c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3e2664` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x3e2664` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x3e2664` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e266c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x3e266c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3e266c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e2670` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3e2678` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 67 | `0x3e2678` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000025, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3e2678` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3e2678` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000cd, 8), (register, 0x4070, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e2678` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3e2678` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3e2684` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000101, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x3e2684` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(unique, 0x1a3900, 8), (const, 0x8, 8)` | Integer multiplication |
| 74 | `0x3e2684` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x1000003d, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e2684` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 76 | `0x3e2684` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x81cde0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3e2684` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 78 | `0x3e2684` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 79 | `0x3e2688` | **INT_SEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x3e268c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 81 | `0x3e268c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 82 | `0x3e2690` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 83 | `0x3e2694` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 84 | `0x3e2698` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4048, 8)` | P-code operation |
| 85 | `0x3e269c` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point division |
| 86 | `0x3e26a0` | **BRANCH** | `` | `(ram, 0x3e26b8, 1)` | Unconditional jump to target address |
| 87 | `0x3e26a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x3e26a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x3e26b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x3e26b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x3e26b4` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 92 | `0x3e26b8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 93 | `0x3e26b8` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3e26bc` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 95 | `0x3e26c0` | **BRANCH** | `` | `(ram, 0x3e25c0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 0 | 503 | 503 |
| no | (register, 0x4008, 4) | ? | — | 76 | 460 | 384 |
| no | (register, 0x4008, 4) | ? | — | 4 | 460 | 456 |
| no | (register, 0x4008, 4) | ? | — | 241 | 460 | 219 |
| lVar3 | (register, 0x4050, 8) | ? | — | 101 | 114 | 13 |
| dVar4 | (register, 0x5020, 8) | ? | — | 237 | 435 | 198 |
| dVar4 | (register, 0x5020, 8) | ? | — | 232 | 435 | 203 |
| dVar4 | (register, 0x5020, 8) | ? | — | 244 | 435 | 191 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 118 | 515 | 397 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 12 | 463 | 451 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 112 | 463 | 351 |
| iVar2 | (unique, 0x10000015, 4) | ? | — | 484 | 485 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 366 | 484 | 118 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 484 | 400 |
| iVar2 | (register, 0x4040, 4) | ? | — | 22 | 463 | 441 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| no | int | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| no | (register, 0x4008, 4) | 0x3e25c0 | INT2FLOAT@0x3e25fc |
| dVar4 | (register, 0x5020, 8) | 0x3e26b8 | FLOAT_DIV@0x3e26b8 |
| iVar2 | (register, 0x4000, 4) | 0x3e2608 | COPY@0x3e2608 |
| iVar2 | (register, 0x4040, 4) | 0x3e25c0 | INT_SEXT@0x3e25c8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e25b0 | — |
| block_1 | BlockNode | B1 | 0x3e25b4 | — |
| block_2 | BlockNode | B2 | 0x3e260c | — |
| block_3 | BlockNode | B3 | 0x3e26a4 | — |
| block_4 | BlockNode | B4 | 0x3e2618 | — |
| block_5 | BlockNode | B5 | 0x3e26ac | — |
| block_6 | BlockNode | B6 | 0x3e2624 | — |
| block_7 | BlockNode | B7 | 0x3e26b4 | — |
| block_8 | BlockNode | B8 | 0x3e263c | — |
| block_9 | BlockNode | B9 | 0x3e26b8 | — |
| block_10 | BlockNode | B10 | 0x3e25b8 | — |
| block_11 | BlockNode | B11 | 0x3e25c0 | — |
| block_12 | BlockNode | B12 | 0x3e2608 | — |
| stmt_0 | StmtNode | assignment | 0x3e25b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e25b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e2608, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e25b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e25b4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3e25b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3e260c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3e25bc | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e25bc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e25c0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e25c0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e25c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | load | 0x3e25c8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e25c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x81a750, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e25c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000001d, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_26 | StmtNode | load | 0x3e25d0 | 13 |
| expr_27 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e25d0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e25d0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e25e0 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e25e0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e25e0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e25e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x49a00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3e25e4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e25e4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e25e4 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e25e8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e25ec | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e25f0 | 25 |
| expr_51 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e25f0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x4f500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e25f4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e25f8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e25fc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e2600 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e2604 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3e2608 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e2608 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e2608 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x10000015, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3e2610 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e2610 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e2614 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3e2614 | 38 |
| expr_77 | ExprNode | None (ram, 0x3e26a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3e261c | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e261c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e261c | 41 |
| expr_83 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e2620 | 42 |
| expr_85 | ExprNode | (unique, 0x30800, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3e2620 | 43 |
| expr_87 | ExprNode | None (ram, 0x3e26ac, 1), (unique, 0x30800, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3e2628 | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e2628 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e262c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e2630 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e2638 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3e2638 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e26b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x3e2640 | 50 |
| expr_101 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e2640 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (unique, 0x100000fd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e2640 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e2640 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x3e264c | 54 |
| expr_109 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e264c | 55 |
| expr_111 | ExprNode | (register, 0x4070, 8) (unique, 0x4d100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e264c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e265c | 57 |
| expr_115 | ExprNode | (unique, 0x6db00, 8) (unique, 0x49a00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e265c | 58 |
| expr_117 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x81b238, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3e2664 | 59 |
| expr_119 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e2664 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e2664 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3e266c | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e266c | 63 |
| expr_127 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e266c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x3e2670 | 65 |
| expr_131 | ExprNode | (register, 0x4070, 8) (unique, 0x78c00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3e2678 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e2678 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000025, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x3e2678 | 68 |
| expr_137 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e2678 | 69 |
| expr_139 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000cd, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x3e2678 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e2678 | 71 |
| expr_143 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000e5, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x3e2684 | 72 |
| expr_145 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000101, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e2684 | 73 |
| expr_147 | ExprNode | (unique, 0x1a5e00, 8) (unique, 0x1a3900, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e2684 | 74 |
| expr_149 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x1000003d, 8), (unique, 0x1a5e00, 8), (const,... | — | — |
| stmt_150 | StmtNode | load | 0x3e2684 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e2684 | 76 |
| expr_153 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x81cde0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e2684 | 77 |
| expr_155 | ExprNode | (unique, 0x10000101, 4) (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e2684 | 78 |
| expr_157 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1a6000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e2688 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e268c | 80 |
| expr_161 | ExprNode | (unique, 0x4f500, 8) (register, 0x4058, 8), (const, 0x3f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e268c | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x4f500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e2690 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e2694 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (register, 0x5020, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e2698 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 8) (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e269c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5040, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3e26a0 | 86 |
| expr_173 | ExprNode | None (ram, 0x3e26b8, 1) | — | — |
| stmt_174 | StmtNode | return | 0x3e26a8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e26a8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | return | 0x3e26b0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e26b0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e26b4 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e26b8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e26b8 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e26bc | 94 |
| expr_189 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3e26c0 | 95 |
| expr_191 | ExprNode | None (ram, 0x3e25c0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e25b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e25b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2608, 1) |  | (ram, 0x3e2608, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e25b0 | (unique, 0x10000015, 4) = copy((const, 0x0, 4)) | (unique, 0x10000015, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3e25b4 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3e25b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e260c, 1) |  | (ram, 0x3e260c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x3e25bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3e25bc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3e25c0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 8 | 0x3e25c0 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 9 | 0x3e25c8 | (unique, 0x1a3900, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1a3900, 8) | (register, 0x4040, 4) | inferred |
| 10 | 0x3e25c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 11 | 0x3e25c8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x81a750, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x81a750, 8) | inferred |
| 12 | 0x3e25c8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000001d, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000001d, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 13 | 0x3e25d0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3e25d0 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 15 | 0x3e25d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 16 | 0x3e25e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3e25e0 | (register, 0x4048, 8) = int_zext((unique, 0x1000010d, 4)) | (register, 0x4048, 8) | (unique, 0x1000010d, 4) | inferred |
| 18 | 0x3e25e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 19 | 0x3e25e0 | (unique, 0x1000010d, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000010d, 4) | (unique, 0x49a00, 4) | inferred |
| 20 | 0x3e25e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x3e25e4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 22 | 0x3e25e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3e25e8 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 24 | 0x3e25ec | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 25 | 0x3e25f0 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x3e25f0 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x4f500, 8) | inferred |
| 27 | 0x3e25f4 | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x3e25f8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 29 | 0x3e25fc | (register, 0x5020, 8) = int2float((register, 0x4008, 4)) | (register, 0x5020, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3e2600 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 31 | 0x3e2604 | (register, 0x4000, 4) = trunc((register, 0x5000, 8)) | (register, 0x4000, 4) | (register, 0x5000, 8) | inferred |
| 32 | 0x3e2608 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x3e2608 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x3e2608 | (register, 0x4000, 4) = phi((unique, 0x10000015, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000015, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x3e2610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3e2610 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 37 | 0x3e2614 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3e2614 | if ((unique, 0x31600, 1)) goto (ram, 0x3e26a4, 1) |  | (ram, 0x3e26a4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x3e261c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 40 | 0x3e261c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 41 | 0x3e261c | (unique, 0x1000007d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3e2620 | (unique, 0x30800, 1) = int_sless((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3e2620 | if ((unique, 0x30800, 1)) goto (ram, 0x3e26ac, 1) |  | (ram, 0x3e26ac, 1), (unique, 0x30800, 1) | inferred |
| 44 | 0x3e2628 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3e2628 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 46 | 0x3e262c | (register, 0x5000, 8) = int2float((register, 0x4050, 8)) | (register, 0x5000, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x3e2630 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 48 | 0x3e2638 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 49 | 0x3e2638 | if ((unique, 0x1d00, 1)) goto (ram, 0x3e26b4, 1) |  | (ram, 0x3e26b4, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x3e2640 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3e2640 | (register, 0x4058, 8) = int_zext((unique, 0x100000fd, 4)) | (register, 0x4058, 8) | (unique, 0x100000fd, 4) | inferred |
| 52 | 0x3e2640 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 53 | 0x3e2640 | (unique, 0x100000fd, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100000fd, 4) | (unique, 0x49a00, 4) | inferred |
| 54 | 0x3e264c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x3e264c | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 56 | 0x3e264c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 57 | 0x3e265c | (unique, 0x6db00, 8) = int_sext((unique, 0x49a00, 4)) | (unique, 0x6db00, 8) | (unique, 0x49a00, 4) | inferred |
| 58 | 0x3e265c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 59 | 0x3e2664 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x3e2664 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 61 | 0x3e2664 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 62 | 0x3e266c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x3e266c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 64 | 0x3e266c | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3e2670 | (register, 0x4070, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4070, 8) | (unique, 0x78c00, 4) | inferred |
| 66 | 0x3e2678 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 67 | 0x3e2678 | (unique, 0x100000c5, 8) = ptradd((unique, 0x10000025, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000025, 8), (unique, 0x6db00, 8), (const, 0xc0, 8) | inferred |
| 68 | 0x3e2678 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3e2678 | (unique, 0x100000dd, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4070, 8), (const, 0x40, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000cd, 8), (register, 0x4070, 8), (const, 0x40, 8) | inferred |
| 70 | 0x3e2678 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3e2678 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000e5, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 72 | 0x3e2684 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000101, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000101, 4) | inferred |
| 73 | 0x3e2684 | (unique, 0x1a5e00, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a5e00, 8) | (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3e2684 | (unique, 0x1a6000, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)) | (unique, 0x1a6000, 8) | (unique, 0x1000003d, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e2684 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 76 | 0x3e2684 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x81cde0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x81cde0, 8) | inferred |
| 77 | 0x3e2684 | (unique, 0x10000101, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000101, 4) | (unique, 0x78c00, 4) | inferred |
| 78 | 0x3e2684 | (unique, 0x10000105, 8) = cast((unique, 0x1a6000, 8)) | (unique, 0x10000105, 8) | (unique, 0x1a6000, 8) | inferred |
| 79 | 0x3e2688 | (register, 0x5020, 8) = int_sext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 80 | 0x3e268c | (unique, 0x4f500, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 81 | 0x3e268c | (register, 0x4048, 8) = int_left((register, 0x4068, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x4f500, 8) | inferred |
| 82 | 0x3e2690 | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 83 | 0x3e2694 | (register, 0x5020, 8) = float_mult((register, 0x5040, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (register, 0x5020, 8) | inferred |
| 84 | 0x3e2698 | (register, 0x5040, 8) = int2float((register, 0x4048, 8)) | (register, 0x5040, 8) | (register, 0x4048, 8) | inferred |
| 85 | 0x3e269c | (register, 0x5020, 8) = float_div((register, 0x5020, 8), (register, 0x5040, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5040, 8) | inferred |
| 86 | 0x3e26a0 | branch((ram, 0x3e26b8, 1)) |  | (ram, 0x3e26b8, 1) | inferred |
| 87 | 0x3e26a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x3e26a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x3e26b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x3e26b0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x3e26b4 | (register, 0x5020, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 92 | 0x3e26b8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 93 | 0x3e26b8 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 94 | 0x3e26bc | (register, 0x4008, 4) = trunc((register, 0x5000, 8)) | (register, 0x4008, 4) | (register, 0x5000, 8) | inferred |
| 95 | 0x3e26c0 | branch((ram, 0x3e25c0, 1)) |  | (ram, 0x3e25c0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3e25b0\n0x3e25b0"]
    BB1["Block 1\n0x3e25b4\n0x3e25b4"]
    BB2["Block 2\n0x3e260c\n0x3e2614"]
    BB3["Block 3\n0x3e26a4\n0x3e26a8"]
    BB4["Block 4\n0x3e2618\n0x3e2620"]
    BB5["Block 5\n0x3e26ac\n0x3e26b0"]
    BB6["Block 6\n0x3e2624\n0x3e2638"]
    BB7["Block 7\n0x3e26b4\n0x3e26b4"]
    BB8["Block 8\n0x3e263c\n0x3e26a0"]
    BB9["Block 9\n0x3e26b8\n0x3e26c0"]
    BB10["Block 10\n0x3e25b8\n0x3e25bc"]
    BB11["Block 11\n0x3e25c0\n0x3e2604"]
    BB12["Block 12\n0x3e2608\n0x3e2608"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e25b0 | 0x3e25b0 | 0 | 2 |
| 1 | 0x3e25b4 | 0x3e25b4 | 1 | 2 |
| 2 | 0x3e260c | 0x3e2614 | 1 | 2 |
| 3 | 0x3e26a4 | 0x3e26a8 | 1 | 0 |
| 4 | 0x3e2618 | 0x3e2620 | 1 | 2 |
| 5 | 0x3e26ac | 0x3e26b0 | 1 | 0 |
| 6 | 0x3e2624 | 0x3e2638 | 1 | 2 |
| 7 | 0x3e26b4 | 0x3e26b4 | 1 | 1 |
| 8 | 0x3e263c | 0x3e26a0 | 1 | 1 |
| 9 | 0x3e26b8 | 0x3e26c0 | 2 | 1 |
| 10 | 0x3e25b8 | 0x3e25bc | 1 | 1 |
| 11 | 0x3e25c0 | 0x3e2604 | 2 | 1 |
| 12 | 0x3e2608 | 0x3e2608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3e25b0\n0x3e25b3"]
    BB1["Block 1\n0x3e25b4\n0x3e25b7"]
    BB2["Block 2\n0x3e25b8\n0x3e25bf"]
    BB3["Block 3\n0x3e25c0\n0x3e2607"]
    BB4["Block 4\n0x3e2608\n0x3e260b"]
    BB5["Block 5\n0x3e260c\n0x3e2617"]
    BB6["Block 6\n0x3e2618\n0x3e2623"]
    BB7["Block 7\n0x3e2624\n0x3e263b"]
    BB8["Block 8\n0x3e263c\n0x3e26a3"]
    BB9["Block 9\n0x3e26a4\n0x3e26ab"]
    BB10["Block 10\n0x3e26ac\n0x3e26b3"]
    BB11["Block 11\n0x3e26b4\n0x3e26b7"]
    BB12["Block 12\n0x3e26b8\n0x3e26c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e25b0 | 0x3e25b3 | 1 |
| 1 | 0x3e25b4 | 0x3e25b7 | 1 |
| 2 | 0x3e25b8 | 0x3e25bf | 2 |
| 3 | 0x3e25c0 | 0x3e2607 | 18 |
| 4 | 0x3e2608 | 0x3e260b | 1 |
| 5 | 0x3e260c | 0x3e2617 | 3 |
| 6 | 0x3e2618 | 0x3e2623 | 3 |
| 7 | 0x3e2624 | 0x3e263b | 6 |
| 8 | 0x3e263c | 0x3e26a3 | 26 |
| 9 | 0x3e26a4 | 0x3e26ab | 2 |
| 10 | 0x3e26ac | 0x3e26b3 | 2 |
| 11 | 0x3e26b4 | 0x3e26b7 | 1 |
| 12 | 0x3e26b8 | 0x3e26c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 1 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | no | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bdc8` | — | — | INDIRECTION | No | Yes |
| `0x89c1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3e2608` | INT123_get_songlen | INT123_get_songlen | — | CONDITIONAL_JUMP | No | Yes |
