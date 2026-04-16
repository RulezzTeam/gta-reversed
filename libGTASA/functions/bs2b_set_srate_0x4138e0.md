# Function: `bs2b_set_srate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4138e0` |
| **Signature** | `void bs2b_set_srate(bs2b * bs2b, int srate)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x4138e0` .. `0x413a07` |

## Function Metadata

**Comment:**

bs2b.c:136
DWARF DIE: 224047
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4138e0
 * Signature: void bs2b_set_srate(bs2b * bs2b, int srate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp @ 0x329790 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: bs2b * | bs2b
 * TYPE: int | int
 */

/* bs2b.c:136
   DWARF DIE: 224047
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void bs2b_set_srate(bs2b *bs2b,int srate)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (bs2b->srate != srate) {
                    /* Begin: inline void init(bs2b * bs2b)
                       Unresolved local var: double G_hi@[???]
                       Unresolved local var: double G_lo@[???]
                       Unresolved local var: double Fc_hi@[???]
                       Unresolved local var: double Fc_lo@[???]
                       Unresolved local var: double x@[???] */
    iVar1 = 0xac44;
    if (srate - 2000U < 0x2e631) {
      iVar1 = srate;
    }
    uVar2 = bs2b->level - 1;
    bs2b->srate = iVar1;
    if (uVar2 < 5) {
      uVar3 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      dVar7 = *(double *)(&DAT_00833650 + uVar3);
      dVar5 = *(double *)(&DAT_00833680 + uVar3);
      dVar6 = *(double *)(&DAT_008336b0 + uVar3);
      dVar4 = *(double *)(&DAT_008336e0 + uVar3);
    }
    else {
      dVar4 = -4398.22971502571;
      dVar6 = 0.205671765275719;
      dVar5 = 0.398107170553497;
      dVar7 = -6126.105674500097;
      bs2b->level = 6;
    }
    dVar8 = 44100.0;
    if (srate - 2000U < 0x2e631) {
      dVar8 = (double)srate;
    }
    dVar4 = exp(dVar4 / dVar8);
    bs2b->a0_lo = dVar5 - dVar5 * dVar4;
    bs2b->b1_lo = dVar4;
    dVar4 = exp(dVar7 / dVar8);
    bs2b->b1_hi = dVar4;
    bs2b->a0_hi = 1.0 - (1.0 - dVar4) * dVar6;
    bs2b->a1_hi = -dVar4;
    bs2b->gain = 1.0 / (float)(dVar5 + (1.0 - dVar6));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4138f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4138f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4138fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 3 | `0x413900` | **CBRANCH** | `` | `(ram, 0x4139f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x413904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 5 | `0x413904` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x41390c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x7d0, 4)` | Integer subtraction |
| 7 | `0x41391c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x2e631, 4)` | Unsigned integer less-than (<) |
| 8 | `0x41391c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x41391c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x41391c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xac44, 4)` | Direct copy/assignment of a value |
| 11 | `0x41391c` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 12 | `0x41391c` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x413920` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x413920` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x413924` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 16 | `0x413928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 17 | `0x413928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x41392c` | **CBRANCH** | `` | `(ram, 0x413968, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x413940` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 20 | `0x413940` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000002e, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x413940` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 22 | `0x413940` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 23 | `0x413940` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 24 | `0x413940` | **INT_RIGHT** | `(unique, 0x1000002e, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x413954` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000049, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x413954` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 27 | `0x413954` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x833650, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x413954` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 29 | `0x413958` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x413958` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 31 | `0x413958` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x833680, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x413958` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 33 | `0x41395c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000059, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x41395c` | **LOAD** | `(register, 0x5120, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 35 | `0x41395c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x8336b0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x41395c` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 37 | `0x413960` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x413960` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 39 | `0x413960` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x8336e0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x413960` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 41 | `0x413964` | **BRANCH** | `` | `(ram, 0x413990, 1)` | Unconditional jump to target address |
| 42 | `0x413978` | **COPY** | `(register, 0x5000, 8)` | `(const, 0xc0b12e3ace9a9ad3, 8)` | Direct copy/assignment of a value |
| 43 | `0x41397c` | **COPY** | `(register, 0x5120, 8)` | `(const, 0x3fca5373d0c8ef42, 8)` | Direct copy/assignment of a value |
| 44 | `0x413980` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3fd97a967f7524ae, 8)` | Direct copy/assignment of a value |
| 45 | `0x413984` | **COPY** | `(register, 0x5140, 8)` | `(const, 0xc0b7ee1b0d7be9f0, 8)` | Direct copy/assignment of a value |
| 46 | `0x41398c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x6, 4)` | Store value to memory address |
| 47 | `0x41398c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x413990` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x413990` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x413990` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x413990` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x413994` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x40e5888000000000, 8)` | Direct copy/assignment of a value |
| 53 | `0x4139a0` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4008, 4)` | P-code operation |
| 54 | `0x4139a8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x2e631, 4)` | Unsigned integer less-than (<) |
| 55 | `0x4139a8` | **CBRANCH** | `` | `(ram, 0x4139ac, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4139a8` | **COPY** | `(unique, 0x100000c1, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 57 | `0x4139a8` | **COPY** | `(unique, 0x100000c9, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 58 | `0x4139ac` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5160, 8)` | Floating-point division |
| 59 | `0x4139ac` | **MULTIEQUAL** | `(register, 0x5160, 8)` | `(unique, 0x100000c1, 8), (unique, 0x100000c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4139b0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 61 | `0x4139b4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5100, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 62 | `0x4139b4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 63 | `0x4139b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 64 | `0x4139b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 65 | `0x4139b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4139b8` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4139bc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5140, 8), (register, 0x5160, 8)` | Floating-point division |
| 68 | `0x4139c0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 69 | `0x4139c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 70 | `0x4139c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4139cc` | **FLOAT_NEG** | `(register, 0x5040, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 72 | `0x4139d0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 73 | `0x4139d4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5120, 8)` | Floating-point subtraction |
| 74 | `0x4139d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5000, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 75 | `0x4139d8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 76 | `0x4139dc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (register, 0x5060, 8)` | Floating-point addition |
| 77 | `0x4139e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 78 | `0x4139e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8)` | Store value to memory address |
| 79 | `0x4139e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4139e0` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4139e4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 82 | `0x4139ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 83 | `0x4139f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x4139f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x413a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar5 | (register, 0x5100, 8) | ? | — | 190 | 528 | 338 |
| dVar5 | (register, 0x5100, 8) | ? | — | 132 | 528 | 396 |
| dVar5 | (register, 0x5100, 8) | ? | — | 293 | 528 | 235 |
| dVar4 | (register, 0x5000, 8) | ? | — | 184 | 474 | 290 |
| dVar4 | (register, 0x5000, 8) | ? | — | 144 | 474 | 330 |
| dVar4 | (register, 0x5000, 8) | ? | — | 283 | 474 | 191 |
| dVar4 | (register, 0x5000, 8) | ? | — | 189 | 195 | 6 |
| dVar4 | (register, 0x5000, 8) | ? | — | 201 | 212 | 11 |
| uVar3 | (register, 0x4048, 8) | ? | — | 95 | 143 | 48 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 62 | 596 | 534 |
| bs2b | (register, 0x4000, 8) | ? | — | 635 | 644 | 9 |
| dVar8 | (unique, 0x100000c1, 8) | ? | — | 570 | 647 | 77 |
| dVar8 | (unique, 0x100000c9, 8) | ? | — | 570 | 648 | 78 |
| dVar8 | (register, 0x5160, 8) | ? | — | 184 | 570 | 386 |
| srate | (register, 0x4008, 4) | ? | — | 31 | 646 | 615 |
| dVar7 | (register, 0x5140, 8) | ? | — | 196 | 556 | 360 |
| dVar7 | (register, 0x5140, 8) | ? | — | 126 | 556 | 430 |
| dVar7 | (register, 0x5140, 8) | ? | — | 298 | 556 | 258 |
| dVar6 | (register, 0x5120, 8) | ? | — | 216 | 542 | 326 |
| dVar6 | (register, 0x5120, 8) | ? | — | 138 | 542 | 404 |
| dVar6 | (register, 0x5120, 8) | ? | — | 288 | 542 | 254 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 75 | 329 | 254 |
| iVar1 | (unique, 0x100000b9, 4) | ? | — | 329 | 645 | 316 |
| iVar1 | (unique, 0x100000bd, 4) | ? | — | 329 | 646 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bs2b | bs2b * | 1 |
| srate | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar5 | (register, 0x5100, 8) | 0x413990 | FLOAT_MULT@0x4139b4, FLOAT_SUB@0x4139b4, FLOAT_ADD@0x4139dc |
| dVar4 | (register, 0x5000, 8) | 0x413990 | FLOAT_DIV@0x4139ac |
| dVar8 | (register, 0x5160, 8) | 0x4139ac | FLOAT_DIV@0x4139ac, FLOAT_DIV@0x4139bc |
| dVar7 | (register, 0x5140, 8) | 0x413990 | FLOAT_DIV@0x4139bc |
| dVar6 | (register, 0x5120, 8) | 0x413990 | FLOAT_SUB@0x4139d4, FLOAT_MULT@0x4139d8 |
| iVar1 | (unique, 0x3b200, 4) | 0x41391c | STORE@0x413928 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 70

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4138e0 | — |
| block_1 | BlockNode | B1 | 0x413904 | — |
| block_2 | BlockNode | B2 | 0x41391c | — |
| block_3 | BlockNode | B3 | 0x41391c | — |
| block_4 | BlockNode | B4 | 0x413968 | — |
| block_5 | BlockNode | B5 | 0x413930 | — |
| block_6 | BlockNode | B6 | 0x413990 | — |
| block_7 | BlockNode | B7 | 0x4139a8 | — |
| block_8 | BlockNode | B8 | 0x4139ac | — |
| block_9 | BlockNode | B9 | 0x4139f4 | — |
| stmt_0 | StmtNode | load | 0x4138f8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4138f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4138fc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x413900 | 3 |
| expr_7 | ExprNode | None (ram, 0x4139f4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x413904 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x413904 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41390c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x7d0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41391c | 7 |
| expr_15 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0x2e631, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x41391c | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x41391c | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b9, 4), (unique, 0x100000bd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41391c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0xac44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41391c | 11 |
| expr_23 | ExprNode | (unique, 0x100000b9, 4) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41391c | 12 |
| expr_25 | ExprNode | (unique, 0x100000bd, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x413920 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x413920 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x413924 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | store | 0x413928 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x413928 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x41392c | 18 |
| expr_37 | ExprNode | None (ram, 0x413968, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x413940 | 19 |
| expr_39 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x413940 | 20 |
| expr_41 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000002e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x413940 | 21 |
| expr_43 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x413940 | 22 |
| expr_45 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x413940 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x413940 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002e, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x413954 | 25 |
| expr_51 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000049, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_52 | StmtNode | load | 0x413954 | 26 |
| expr_53 | ExprNode | (register, 0x5140, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x413954 | 27 |
| expr_55 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x833650, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x413954 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x413958 | 29 |
| expr_59 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000051, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x413958 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x413958 | 31 |
| expr_63 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x833680, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x413958 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41395c | 33 |
| expr_67 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000059, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_68 | StmtNode | load | 0x41395c | 34 |
| expr_69 | ExprNode | (register, 0x5120, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41395c | 35 |
| expr_71 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x8336b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41395c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x413960 | 37 |
| expr_75 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000061, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_76 | StmtNode | load | 0x413960 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x413960 | 39 |
| expr_79 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x8336e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x413960 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x413964 | 41 |
| expr_83 | ExprNode | None (ram, 0x413990, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x413978 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0xc0b12e3ace9a9ad3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41397c | 43 |
| expr_87 | ExprNode | (register, 0x5120, 8) (const, 0x3fca5373d0c8ef42, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x413980 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 8) (const, 0x3fd97a967f7524ae, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x413984 | 45 |
| expr_91 | ExprNode | (register, 0x5140, 8) (const, 0xc0b7ee1b0d7be9f0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x41398c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41398c | 47 |
| expr_95 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x413990 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x413990 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x413990 | 50 |
| expr_101 | ExprNode | (register, 0x5120, 8) (register, 0x5120, 8), (register, 0x5120, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x413990 | 51 |
| expr_103 | ExprNode | (register, 0x5140, 8) (register, 0x5140, 8), (register, 0x5140, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x413994 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 8) (const, 0x40e5888000000000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4139a0 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 8) (register, 0x4008, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4139a8 | 54 |
| expr_109 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0x2e631, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4139a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4139ac, 1), (unique, 0x3600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4139a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c1, 8) (register, 0x5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4139a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c9, 8) (register, 0x5040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4139ac | 58 |
| expr_117 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5160, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4139ac | 59 |
| expr_119 | ExprNode | (register, 0x5160, 8) (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4139b0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (ram, 0x329790, 8), (register, 0x5000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4139b4 | 61 |
| expr_123 | ExprNode | (unique, 0x190d00, 8) (register, 0x5100, 8), (register, 0x5000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4139b4 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 8) (register, 0x5100, 8), (unique, 0x190d00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4139b8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4139b8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4139b8 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4139b8 | 66 |
| expr_133 | ExprNode | (unique, 0x282700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4139bc | 67 |
| expr_135 | ExprNode | (register, 0x5000, 8) (register, 0x5140, 8), (register, 0x5160, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4139c0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (ram, 0x329790, 8), (register, 0x5000, 8) | — | — |
| stmt_138 | StmtNode | store | 0x4139c8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4139c8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4139cc | 71 |
| expr_143 | ExprNode | (register, 0x5040, 8) (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4139d0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4139d4 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 8) (const, 0x3ff0000000000000, 8), (register, 0x5120, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4139d8 | 74 |
| expr_149 | ExprNode | (unique, 0x190d00, 8) (register, 0x5000, 8), (register, 0x5120, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4139d8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4139dc | 76 |
| expr_153 | ExprNode | (register, 0x5020, 8) (register, 0x5100, 8), (register, 0x5060, 8) | — | — |
| stmt_154 | StmtNode | store | 0x4139e0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4139e0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4139e0 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4139e0 | 80 |
| expr_161 | ExprNode | (unique, 0x282700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4139e4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4139ec | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | store | 0x4139f0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4139f0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | return | 0x413a04 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4138f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4138f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x4138fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x413900 | if ((register, 0x108, 1)) goto (ram, 0x4139f4, 1) |  | (ram, 0x4139f4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x413904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 5 | 0x413904 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x41390c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x7d0, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x7d0, 4) | exact |
| 7 | 0x41391c | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x2e631, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x2e631, 4) | inferred |
| 8 | 0x41391c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 9 | 0x41391c | (unique, 0x3b200, 4) = phi((unique, 0x100000b9, 4), (unique, 0x100000bd, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b9, 4), (unique, 0x100000bd, 4) | inferred |
| 10 | 0x41391c | (register, 0x4048, 4) = copy((const, 0xac44, 4)) | (register, 0x4048, 4) | (const, 0xac44, 4) | inferred |
| 11 | 0x41391c | (unique, 0x100000b9, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000b9, 4) | (register, 0x4048, 4) | inferred |
| 12 | 0x41391c | (unique, 0x100000bd, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000bd, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x413920 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 14 | 0x413920 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 15 | 0x413924 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 16 | 0x413928 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 17 | 0x413928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 18 | 0x41392c | if ((register, 0x105, 1)) goto (ram, 0x413968, 1) |  | (ram, 0x413968, 1), (register, 0x105, 1) | inferred |
| 19 | 0x413940 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 20 | 0x413940 | (unique, 0x67600, 8) = int_zext((unique, 0x1000002e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000002e, 4) | inferred |
| 21 | 0x413940 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 22 | 0x413940 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 23 | 0x413940 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 24 | 0x413940 | (unique, 0x1000002e, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x1000002e, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 25 | 0x413954 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000049, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 26 | 0x413954 | (register, 0x5140, 8) = *((const, 0x1b1, 4)) | (register, 0x5140, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 27 | 0x413954 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x833650, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x833650, 8) | inferred |
| 28 | 0x413954 | (unique, 0x100000d1, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000d1, 8) | (unique, 0x1a6500, 8) | inferred |
| 29 | 0x413958 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 30 | 0x413958 | (register, 0x5100, 8) = *((const, 0x1b1, 4)) | (register, 0x5100, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 31 | 0x413958 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x833680, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x833680, 8) | inferred |
| 32 | 0x413958 | (unique, 0x100000d9, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1a6500, 8) | inferred |
| 33 | 0x41395c | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000059, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 34 | 0x41395c | (register, 0x5120, 8) = *((const, 0x1b1, 4)) | (register, 0x5120, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 35 | 0x41395c | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x8336b0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x8336b0, 8) | inferred |
| 36 | 0x41395c | (unique, 0x100000e1, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000e1, 8) | (unique, 0x1a6500, 8) | inferred |
| 37 | 0x413960 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 38 | 0x413960 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 39 | 0x413960 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x8336e0, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x8336e0, 8) | inferred |
| 40 | 0x413960 | (unique, 0x100000e9, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000e9, 8) | (unique, 0x1a6500, 8) | inferred |
| 41 | 0x413964 | branch((ram, 0x413990, 1)) |  | (ram, 0x413990, 1) | inferred |
| 42 | 0x413978 | (register, 0x5000, 8) = copy((const, 0xc0b12e3ace9a9ad3, 8)) | (register, 0x5000, 8) | (const, 0xc0b12e3ace9a9ad3, 8) | inferred |
| 43 | 0x41397c | (register, 0x5120, 8) = copy((const, 0x3fca5373d0c8ef42, 8)) | (register, 0x5120, 8) | (const, 0x3fca5373d0c8ef42, 8) | inferred |
| 44 | 0x413980 | (register, 0x5100, 8) = copy((const, 0x3fd97a967f7524ae, 8)) | (register, 0x5100, 8) | (const, 0x3fd97a967f7524ae, 8) | inferred |
| 45 | 0x413984 | (register, 0x5140, 8) = copy((const, 0xc0b7ee1b0d7be9f0, 8)) | (register, 0x5140, 8) | (const, 0xc0b7ee1b0d7be9f0, 8) | inferred |
| 46 | 0x41398c | *((unique, 0x10000081, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x6, 4) | exact |
| 47 | 0x41398c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x413990 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 49 | 0x413990 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 50 | 0x413990 | (register, 0x5120, 8) = phi((register, 0x5120, 8), (register, 0x5120, 8)) | (register, 0x5120, 8) | (register, 0x5120, 8), (register, 0x5120, 8) | inferred |
| 51 | 0x413990 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8) | inferred |
| 52 | 0x413994 | (register, 0x5020, 8) = copy((const, 0x40e5888000000000, 8)) | (register, 0x5020, 8) | (const, 0x40e5888000000000, 8) | inferred |
| 53 | 0x4139a0 | (register, 0x5040, 8) = int2float((register, 0x4008, 4)) | (register, 0x5040, 8) | (register, 0x4008, 4) | inferred |
| 54 | 0x4139a8 | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x2e631, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x2e631, 4) | inferred |
| 55 | 0x4139a8 | if ((unique, 0x3600, 1)) goto (ram, 0x4139ac, 1) |  | (ram, 0x4139ac, 1), (unique, 0x3600, 1) | inferred |
| 56 | 0x4139a8 | (unique, 0x100000c1, 8) = copy((register, 0x5020, 8)) | (unique, 0x100000c1, 8) | (register, 0x5020, 8) | inferred |
| 57 | 0x4139a8 | (unique, 0x100000c9, 8) = copy((register, 0x5040, 8)) | (unique, 0x100000c9, 8) | (register, 0x5040, 8) | inferred |
| 58 | 0x4139ac | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5160, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5160, 8) | inferred |
| 59 | 0x4139ac | (register, 0x5160, 8) = phi((unique, 0x100000c1, 8), (unique, 0x100000c9, 8)) | (register, 0x5160, 8) | (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | inferred |
| 60 | 0x4139b0 | (register, 0x5000, 8) = (ram, 0x329790, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329790, 8), (register, 0x5000, 8) | inferred |
| 61 | 0x4139b4 | (unique, 0x190d00, 8) = float_mult((register, 0x5100, 8), (register, 0x5000, 8)) | (unique, 0x190d00, 8) | (register, 0x5100, 8), (register, 0x5000, 8) | inferred |
| 62 | 0x4139b4 | (register, 0x5020, 8) = float_sub((register, 0x5100, 8), (unique, 0x190d00, 8)) | (register, 0x5020, 8) | (register, 0x5100, 8), (unique, 0x190d00, 8) | inferred |
| 63 | 0x4139b8 | *((unique, 0xef00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | exact |
| 64 | 0x4139b8 | *((unique, 0x282700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8) | exact |
| 65 | 0x4139b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4139b8 | (unique, 0x282700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x4139bc | (register, 0x5000, 8) = float_div((register, 0x5140, 8), (register, 0x5160, 8)) | (register, 0x5000, 8) | (register, 0x5140, 8), (register, 0x5160, 8) | inferred |
| 68 | 0x4139c0 | (register, 0x5000, 8) = (ram, 0x329790, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329790, 8), (register, 0x5000, 8) | inferred |
| 69 | 0x4139c8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 70 | 0x4139c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x4139cc | (register, 0x5040, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5040, 8) | (register, 0x5000, 8) | inferred |
| 72 | 0x4139d0 | (register, 0x5000, 8) = float_sub((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 73 | 0x4139d4 | (register, 0x5060, 8) = float_sub((const, 0x3ff0000000000000, 8), (register, 0x5120, 8)) | (register, 0x5060, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5120, 8) | inferred |
| 74 | 0x4139d8 | (unique, 0x190d00, 8) = float_mult((register, 0x5000, 8), (register, 0x5120, 8)) | (unique, 0x190d00, 8) | (register, 0x5000, 8), (register, 0x5120, 8) | inferred |
| 75 | 0x4139d8 | (register, 0x5000, 8) = float_sub((const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8) | inferred |
| 76 | 0x4139dc | (register, 0x5020, 8) = float_add((register, 0x5100, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (register, 0x5100, 8), (register, 0x5060, 8) | inferred |
| 77 | 0x4139e0 | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 78 | 0x4139e0 | *((unique, 0x282700, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8) | exact |
| 79 | 0x4139e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 80 | 0x4139e0 | (unique, 0x282700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x4139e4 | (register, 0x5000, 4) = float2float((register, 0x5020, 8)) | (register, 0x5000, 4) | (register, 0x5020, 8) | inferred |
| 82 | 0x4139ec | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x4139f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x4139f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 85 | 0x413a04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4138e0\n0x413900"]
    BB1["Block 1\n0x413904\n0x41391c"]
    BB2["Block 2\n0x41391c\n0x41391c"]
    BB3["Block 3\n0x41391c\n0x41392c"]
    BB4["Block 4\n0x413968\n0x41398c"]
    BB5["Block 5\n0x413930\n0x413964"]
    BB6["Block 6\n0x413990\n0x4139a8"]
    BB7["Block 7\n0x4139a8\n0x4139a8"]
    BB8["Block 8\n0x4139ac\n0x4139f0"]
    BB9["Block 9\n0x4139f4\n0x413a04"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4138e0 | 0x413900 | 0 | 2 |
| 1 | 0x413904 | 0x41391c | 1 | 2 |
| 2 | 0x41391c | 0x41391c | 1 | 1 |
| 3 | 0x41391c | 0x41392c | 2 | 2 |
| 4 | 0x413968 | 0x41398c | 1 | 1 |
| 5 | 0x413930 | 0x413964 | 1 | 1 |
| 6 | 0x413990 | 0x4139a8 | 2 | 2 |
| 7 | 0x4139a8 | 0x4139a8 | 1 | 1 |
| 8 | 0x4139ac | 0x4139f0 | 2 | 1 |
| 9 | 0x4139f4 | 0x413a04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4138e0\n0x413903"]
    BB1["Block 1\n0x413904\n0x41392f"]
    BB2["Block 2\n0x413930\n0x413967"]
    BB3["Block 3\n0x413968\n0x41398f"]
    BB4["Block 4\n0x413990\n0x4139f3"]
    BB5["Block 5\n0x4139f4\n0x413a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4138e0 | 0x413903 | 9 |
| 1 | 0x413904 | 0x41392f | 11 |
| 2 | 0x413930 | 0x413967 | 14 |
| 3 | 0x413968 | 0x41398f | 10 |
| 4 | 0x413990 | 0x4139f3 | 25 |
| 5 | 0x4139f4 | 0x413a07 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bs2b | bs2b * |
| parameter | srate | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| call_arg | callee: (ram, 0x329790, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| call_arg | callee: (ram, 0x329790, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    bs2b_set_srate["bs2b_set_srate"]
    exp_callee["exp"]
    bs2b_set_srate -->|"call"| exp_callee
    exp_callee["exp"]
    bs2b_set_srate -->|"call"| exp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp` | `<EXTERNAL>` | `0x329790` | `0x4139b0` | No | Yes | exp |
| `exp` | `<EXTERNAL>` | `0x329790` | `0x4139c0` | No | Yes | exp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9e0` | — | — | INDIRECTION | No | Yes |
| `0x89f7a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | bs2b_set_srate | — | WRITE | Yes | Yes |
