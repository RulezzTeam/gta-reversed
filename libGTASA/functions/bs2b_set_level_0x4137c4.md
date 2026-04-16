# Function: `bs2b_set_level`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4137c4` |
| **Signature** | `void bs2b_set_level(bs2b * bs2b, int level)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x4137c4` .. `0x4138d7` |

## Function Metadata

**Comment:**

bs2b.c:123
DWARF DIE: 223fb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4137c4
 * Signature: void bs2b_set_level(bs2b * bs2b, int level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp @ 0x329790 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bs2b * | bs2b
 * TYPE: ulong | ulong
 * TYPE: double | double
 * TYPE: uint | uint
 */

/* bs2b.c:123
   DWARF DIE: 223fb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void bs2b_set_level(bs2b *bs2b,int level)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (bs2b->level != level) {
                    /* Begin: inline void init(bs2b * bs2b)
                       Unresolved local var: double G_hi@[???]
                       Unresolved local var: double G_lo@[???]
                       Unresolved local var: double Fc_hi@[???]
                       Unresolved local var: double Fc_lo@[???]
                       Unresolved local var: double x@[???] */
    iVar2 = bs2b->srate;
    bs2b->level = level;
    if (190000 < iVar2 - 2000U) {
      iVar2 = 0xac44;
      bs2b->srate = 0xac44;
    }
    uVar1 = level - 1;
    if (uVar1 < 5) {
      uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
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
    dVar4 = exp(dVar4 / (double)iVar2);
    bs2b->a0_lo = dVar5 - dVar5 * dVar4;
    bs2b->b1_lo = dVar4;
    dVar4 = exp(dVar7 / (double)iVar2);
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
| 0 | `0x4137dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 1 | `0x4137dc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4137e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4137e4` | **CBRANCH** | `` | `(ram, 0x4138c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4137e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4137e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4137f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x4137f4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4137f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7d0, 4)` | Integer subtraction |
| 9 | `0x4137fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2e630, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x413800` | **CBRANCH** | `` | `(ram, 0x41380c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x413804` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xac44, 4)` | Direct copy/assignment of a value |
| 12 | `0x413808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4)` | Store value to memory address |
| 13 | `0x413808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41380c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x41380c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x41380c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x413810` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 18 | `0x413814` | **CBRANCH** | `` | `(ram, 0x413850, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x413828` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 20 | `0x413828` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x413828` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 22 | `0x413828` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 23 | `0x413828` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 24 | `0x413828` | **INT_RIGHT** | `(unique, 0x1000002a, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x41383c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x41383c` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 27 | `0x41383c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x833650, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x41383c` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 29 | `0x413840` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000048, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x413840` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 31 | `0x413840` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x833680, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x413840` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 33 | `0x413844` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x413844` | **LOAD** | `(register, 0x5120, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 35 | `0x413844` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x8336b0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x413844` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 37 | `0x413848` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x413848` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 39 | `0x413848` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x8336e0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x413848` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 41 | `0x41384c` | **BRANCH** | `` | `(ram, 0x413878, 1)` | Unconditional jump to target address |
| 42 | `0x413860` | **COPY** | `(register, 0x5000, 8)` | `(const, 0xc0b12e3ace9a9ad3, 8)` | Direct copy/assignment of a value |
| 43 | `0x413864` | **COPY** | `(register, 0x5120, 8)` | `(const, 0x3fca5373d0c8ef42, 8)` | Direct copy/assignment of a value |
| 44 | `0x413868` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3fd97a967f7524ae, 8)` | Direct copy/assignment of a value |
| 45 | `0x41386c` | **COPY** | `(register, 0x5140, 8)` | `(const, 0xc0b7ee1b0d7be9f0, 8)` | Direct copy/assignment of a value |
| 46 | `0x413874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x6, 4)` | Store value to memory address |
| 47 | `0x413874` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x413878` | **INT2FLOAT** | `(register, 0x5160, 8)` | `(register, 0x4040, 4)` | P-code operation |
| 49 | `0x413878` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x413878` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x413878` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x413878` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x41387c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5160, 8)` | Floating-point division |
| 54 | `0x413880` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 55 | `0x413884` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5100, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 56 | `0x413884` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 57 | `0x413888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 58 | `0x413888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 59 | `0x413888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x413888` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x41388c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5140, 8), (register, 0x5160, 8)` | Floating-point division |
| 62 | `0x413890` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 63 | `0x413898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 64 | `0x413898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x41389c` | **FLOAT_NEG** | `(register, 0x5040, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 66 | `0x4138a0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 67 | `0x4138a4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5120, 8)` | Floating-point subtraction |
| 68 | `0x4138a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5000, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 69 | `0x4138a8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 70 | `0x4138ac` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (register, 0x5060, 8)` | Floating-point addition |
| 71 | `0x4138b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 72 | `0x4138b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8)` | Store value to memory address |
| 73 | `0x4138b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4138b0` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4138b4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 76 | `0x4138bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 77 | `0x4138c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x4138c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4138d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| iVar2 | (unique, 0x48f00, 4) | ? | — | 38 | 541 | 503 |
| iVar2 | (register, 0x4040, 4) | ? | — | 147 | 541 | 394 |
| iVar2 | (register, 0x4040, 4) | ? | — | 541 | 542 | 1 |
| bs2b | (register, 0x4000, 8) | ? | — | 585 | 595 | 10 |
| uVar3 | (register, 0x4048, 8) | ? | — | 93 | 141 | 48 |
| dVar4 | (register, 0x5000, 8) | ? | — | 151 | 430 | 279 |
| dVar4 | (register, 0x5000, 8) | ? | — | 142 | 430 | 288 |
| dVar4 | (register, 0x5000, 8) | ? | — | 250 | 430 | 180 |
| dVar4 | (register, 0x5000, 8) | ? | — | 156 | 162 | 6 |
| dVar4 | (register, 0x5000, 8) | ? | — | 168 | 179 | 11 |
| level | (register, 0x4008, 4) | ? | — | 31 | 62 | 31 |
| dVar5 | (register, 0x5100, 8) | ? | — | 157 | 485 | 328 |
| dVar5 | (register, 0x5100, 8) | ? | — | 130 | 485 | 355 |
| dVar5 | (register, 0x5100, 8) | ? | — | 260 | 485 | 225 |
| dVar6 | (register, 0x5120, 8) | ? | — | 183 | 499 | 316 |
| dVar6 | (register, 0x5120, 8) | ? | — | 136 | 499 | 363 |
| dVar6 | (register, 0x5120, 8) | ? | — | 255 | 499 | 244 |
| dVar7 | (register, 0x5140, 8) | ? | — | 163 | 513 | 350 |
| dVar7 | (register, 0x5140, 8) | ? | — | 124 | 513 | 389 |
| dVar7 | (register, 0x5140, 8) | ? | — | 265 | 513 | 248 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 62 | 549 | 487 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bs2b | bs2b * | 1 |
| level | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x41380c | INT2FLOAT@0x413878 |
| dVar4 | (register, 0x5000, 8) | 0x413878 | FLOAT_DIV@0x41387c |
| dVar5 | (register, 0x5100, 8) | 0x413878 | FLOAT_MULT@0x413884, FLOAT_SUB@0x413884, FLOAT_ADD@0x4138ac |
| dVar6 | (register, 0x5120, 8) | 0x413878 | FLOAT_SUB@0x4138a4, FLOAT_MULT@0x4138a8 |
| dVar7 | (register, 0x5140, 8) | 0x413878 | FLOAT_DIV@0x41388c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 64

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4137c4 | — |
| block_1 | BlockNode | B1 | 0x4137e8 | — |
| block_2 | BlockNode | B2 | 0x413804 | — |
| block_3 | BlockNode | B3 | 0x41380c | — |
| block_4 | BlockNode | B4 | 0x413850 | — |
| block_5 | BlockNode | B5 | 0x413818 | — |
| block_6 | BlockNode | B6 | 0x413878 | — |
| block_7 | BlockNode | B7 | 0x4138c4 | — |
| stmt_0 | StmtNode | load | 0x4137dc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4137dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4137e0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4137e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4138c4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4137e8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4137e8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4137f4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4137f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4137f8 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7d0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4137fc | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x2e630, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x413800 | 10 |
| expr_21 | ExprNode | None (ram, 0x41380c, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x413804 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0xac44, 4) | — | — |
| stmt_24 | StmtNode | store | 0x413808 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x413808 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41380c | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41380c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41380c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x413810 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x413814 | 18 |
| expr_37 | ExprNode | None (ram, 0x413850, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x413828 | 19 |
| expr_39 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x413828 | 20 |
| expr_41 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x413828 | 21 |
| expr_43 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x413828 | 22 |
| expr_45 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x413828 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x413828 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41383c | 25 |
| expr_51 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_52 | StmtNode | load | 0x41383c | 26 |
| expr_53 | ExprNode | (register, 0x5140, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41383c | 27 |
| expr_55 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x833650, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41383c | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x413840 | 29 |
| expr_59 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000048, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x413840 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x413840 | 31 |
| expr_63 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x833680, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x413840 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x413844 | 33 |
| expr_67 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_68 | StmtNode | load | 0x413844 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x413844 | 35 |
| expr_71 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x8336b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x413844 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x413848 | 37 |
| expr_75 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000058, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_76 | StmtNode | load | 0x413848 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x413848 | 39 |
| expr_79 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x8336e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x413848 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x41384c | 41 |
| expr_83 | ExprNode | None (ram, 0x413878, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x413860 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0xc0b12e3ace9a9ad3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x413864 | 43 |
| expr_87 | ExprNode | (register, 0x5120, 8) (const, 0x3fca5373d0c8ef42, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x413868 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 8) (const, 0x3fd97a967f7524ae, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41386c | 45 |
| expr_91 | ExprNode | (register, 0x5140, 8) (const, 0xc0b7ee1b0d7be9f0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x413874 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x413874 | 47 |
| expr_95 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x413878 | 48 |
| expr_97 | ExprNode | (register, 0x5160, 8) (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x413878 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x413878 | 50 |
| expr_101 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x413878 | 51 |
| expr_103 | ExprNode | (register, 0x5120, 8) (register, 0x5120, 8), (register, 0x5120, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x413878 | 52 |
| expr_105 | ExprNode | (register, 0x5140, 8) (register, 0x5140, 8), (register, 0x5140, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41387c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5160, 8) | — | — |
| stmt_108 | StmtNode | call | 0x413880 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 8) (ram, 0x329790, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x413884 | 55 |
| expr_111 | ExprNode | (unique, 0x190d00, 8) (register, 0x5100, 8), (register, 0x5000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x413884 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 8) (register, 0x5100, 8), (unique, 0x190d00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x413888 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | — | — |
| stmt_116 | StmtNode | store | 0x413888 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x413888 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x413888 | 60 |
| expr_121 | ExprNode | (unique, 0x282700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41388c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 8) (register, 0x5140, 8), (register, 0x5160, 8) | — | — |
| stmt_124 | StmtNode | call | 0x413890 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (ram, 0x329790, 8), (register, 0x5000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x413898 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x413898 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41389c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 8) (register, 0x5000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4138a0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4138a4 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 8) (const, 0x3ff0000000000000, 8), (register, 0x5120, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4138a8 | 68 |
| expr_137 | ExprNode | (unique, 0x190d00, 8) (register, 0x5000, 8), (register, 0x5120, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4138a8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4138ac | 70 |
| expr_141 | ExprNode | (register, 0x5020, 8) (register, 0x5100, 8), (register, 0x5060, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4138b0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4138b0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4138b0 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4138b0 | 74 |
| expr_149 | ExprNode | (unique, 0x282700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4138b4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4138bc | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | store | 0x4138c0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4138c0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | return | 0x4138d4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4137dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 1 | 0x4137dc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4137e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x4137e4 | if ((register, 0x108, 1)) goto (ram, 0x4138c4, 1) |  | (ram, 0x4138c4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4137e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4137e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4137f4 | *((unique, 0x10000070, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x4008, 4) | exact |
| 7 | 0x4137f4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4137f8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7d0, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7d0, 4) | exact |
| 9 | 0x4137fc | (register, 0x105, 1) = int_less((const, 0x2e630, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2e630, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x413800 | if ((register, 0x105, 1)) goto (ram, 0x41380c, 1) |  | (ram, 0x41380c, 1), (register, 0x105, 1) | inferred |
| 11 | 0x413804 | (register, 0x4040, 4) = copy((const, 0xac44, 4)) | (register, 0x4040, 4) | (const, 0xac44, 4) | inferred |
| 12 | 0x413808 | *((unique, 0xc000, 8)) = (const, 0xac44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4) | exact |
| 13 | 0x413808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x41380c | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 15 | 0x41380c | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x41380c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x413810 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 18 | 0x413814 | if ((register, 0x105, 1)) goto (ram, 0x413850, 1) |  | (ram, 0x413850, 1), (register, 0x105, 1) | inferred |
| 19 | 0x413828 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 20 | 0x413828 | (unique, 0x67600, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000002a, 4) | inferred |
| 21 | 0x413828 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 22 | 0x413828 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 23 | 0x413828 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 24 | 0x413828 | (unique, 0x1000002a, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x1000002a, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 25 | 0x41383c | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 26 | 0x41383c | (register, 0x5140, 8) = *((const, 0x1b1, 4)) | (register, 0x5140, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 27 | 0x41383c | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x833650, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x833650, 8) | inferred |
| 28 | 0x41383c | (unique, 0x100000b8, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000b8, 8) | (unique, 0x1a6500, 8) | inferred |
| 29 | 0x413840 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000048, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 30 | 0x413840 | (register, 0x5100, 8) = *((const, 0x1b1, 4)) | (register, 0x5100, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 31 | 0x413840 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x833680, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x833680, 8) | inferred |
| 32 | 0x413840 | (unique, 0x100000c0, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000c0, 8) | (unique, 0x1a6500, 8) | inferred |
| 33 | 0x413844 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 34 | 0x413844 | (register, 0x5120, 8) = *((const, 0x1b1, 4)) | (register, 0x5120, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 35 | 0x413844 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x8336b0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x8336b0, 8) | inferred |
| 36 | 0x413844 | (unique, 0x100000c8, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000c8, 8) | (unique, 0x1a6500, 8) | inferred |
| 37 | 0x413848 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 38 | 0x413848 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 39 | 0x413848 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x8336e0, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x8336e0, 8) | inferred |
| 40 | 0x413848 | (unique, 0x100000d0, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100000d0, 8) | (unique, 0x1a6500, 8) | inferred |
| 41 | 0x41384c | branch((ram, 0x413878, 1)) |  | (ram, 0x413878, 1) | inferred |
| 42 | 0x413860 | (register, 0x5000, 8) = copy((const, 0xc0b12e3ace9a9ad3, 8)) | (register, 0x5000, 8) | (const, 0xc0b12e3ace9a9ad3, 8) | inferred |
| 43 | 0x413864 | (register, 0x5120, 8) = copy((const, 0x3fca5373d0c8ef42, 8)) | (register, 0x5120, 8) | (const, 0x3fca5373d0c8ef42, 8) | inferred |
| 44 | 0x413868 | (register, 0x5100, 8) = copy((const, 0x3fd97a967f7524ae, 8)) | (register, 0x5100, 8) | (const, 0x3fd97a967f7524ae, 8) | inferred |
| 45 | 0x41386c | (register, 0x5140, 8) = copy((const, 0xc0b7ee1b0d7be9f0, 8)) | (register, 0x5140, 8) | (const, 0xc0b7ee1b0d7be9f0, 8) | inferred |
| 46 | 0x413874 | *((unique, 0x10000080, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x6, 4) | exact |
| 47 | 0x413874 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x413878 | (register, 0x5160, 8) = int2float((register, 0x4040, 4)) | (register, 0x5160, 8) | (register, 0x4040, 4) | inferred |
| 49 | 0x413878 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 50 | 0x413878 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 51 | 0x413878 | (register, 0x5120, 8) = phi((register, 0x5120, 8), (register, 0x5120, 8)) | (register, 0x5120, 8) | (register, 0x5120, 8), (register, 0x5120, 8) | inferred |
| 52 | 0x413878 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8) | inferred |
| 53 | 0x41387c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5160, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5160, 8) | inferred |
| 54 | 0x413880 | (register, 0x5000, 8) = (ram, 0x329790, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329790, 8), (register, 0x5000, 8) | inferred |
| 55 | 0x413884 | (unique, 0x190d00, 8) = float_mult((register, 0x5100, 8), (register, 0x5000, 8)) | (unique, 0x190d00, 8) | (register, 0x5100, 8), (register, 0x5000, 8) | inferred |
| 56 | 0x413884 | (register, 0x5020, 8) = float_sub((register, 0x5100, 8), (unique, 0x190d00, 8)) | (register, 0x5020, 8) | (register, 0x5100, 8), (unique, 0x190d00, 8) | inferred |
| 57 | 0x413888 | *((unique, 0xef00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | exact |
| 58 | 0x413888 | *((unique, 0x282700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8) | exact |
| 59 | 0x413888 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x413888 | (unique, 0x282700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 61 | 0x41388c | (register, 0x5000, 8) = float_div((register, 0x5140, 8), (register, 0x5160, 8)) | (register, 0x5000, 8) | (register, 0x5140, 8), (register, 0x5160, 8) | inferred |
| 62 | 0x413890 | (register, 0x5000, 8) = (ram, 0x329790, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329790, 8), (register, 0x5000, 8) | inferred |
| 63 | 0x413898 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 64 | 0x413898 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x41389c | (register, 0x5040, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5040, 8) | (register, 0x5000, 8) | inferred |
| 66 | 0x4138a0 | (register, 0x5000, 8) = float_sub((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 67 | 0x4138a4 | (register, 0x5060, 8) = float_sub((const, 0x3ff0000000000000, 8), (register, 0x5120, 8)) | (register, 0x5060, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5120, 8) | inferred |
| 68 | 0x4138a8 | (unique, 0x190d00, 8) = float_mult((register, 0x5000, 8), (register, 0x5120, 8)) | (unique, 0x190d00, 8) | (register, 0x5000, 8), (register, 0x5120, 8) | inferred |
| 69 | 0x4138a8 | (register, 0x5000, 8) = float_sub((const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8) | inferred |
| 70 | 0x4138ac | (register, 0x5020, 8) = float_add((register, 0x5100, 8), (register, 0x5060, 8)) | (register, 0x5020, 8) | (register, 0x5100, 8), (register, 0x5060, 8) | inferred |
| 71 | 0x4138b0 | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 72 | 0x4138b0 | *((unique, 0x282700, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8) | exact |
| 73 | 0x4138b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x4138b0 | (unique, 0x282700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x4138b4 | (register, 0x5000, 4) = float2float((register, 0x5020, 8)) | (register, 0x5000, 4) | (register, 0x5020, 8) | inferred |
| 76 | 0x4138bc | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x4138c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x4138c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x4138d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4137c4\n0x4137e4"]
    BB1["Block 1\n0x4137e8\n0x413800"]
    BB2["Block 2\n0x413804\n0x413808"]
    BB3["Block 3\n0x41380c\n0x413814"]
    BB4["Block 4\n0x413850\n0x413874"]
    BB5["Block 5\n0x413818\n0x41384c"]
    BB6["Block 6\n0x413878\n0x4138c0"]
    BB7["Block 7\n0x4138c4\n0x4138d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4137c4 | 0x4137e4 | 0 | 2 |
| 1 | 0x4137e8 | 0x413800 | 1 | 2 |
| 2 | 0x413804 | 0x413808 | 1 | 1 |
| 3 | 0x41380c | 0x413814 | 2 | 2 |
| 4 | 0x413850 | 0x413874 | 1 | 1 |
| 5 | 0x413818 | 0x41384c | 1 | 1 |
| 6 | 0x413878 | 0x4138c0 | 2 | 1 |
| 7 | 0x4138c4 | 0x4138d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4137c4\n0x4137e7"]
    BB1["Block 1\n0x4137e8\n0x413803"]
    BB2["Block 2\n0x413804\n0x41380b"]
    BB3["Block 3\n0x41380c\n0x413817"]
    BB4["Block 4\n0x413818\n0x41384f"]
    BB5["Block 5\n0x413850\n0x413877"]
    BB6["Block 6\n0x413878\n0x4138c3"]
    BB7["Block 7\n0x4138c4\n0x4138d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4137c4 | 0x4137e7 | 9 |
| 1 | 0x4137e8 | 0x413803 | 7 |
| 2 | 0x413804 | 0x41380b | 2 |
| 3 | 0x41380c | 0x413817 | 3 |
| 4 | 0x413818 | 0x41384f | 14 |
| 5 | 0x413850 | 0x413877 | 10 |
| 6 | 0x413878 | 0x4138c3 | 19 |
| 7 | 0x4138c4 | 0x4138d7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bs2b | bs2b * |
| parameter | level | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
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
    bs2b_set_level["bs2b_set_level"]
    exp_callee["exp"]
    bs2b_set_level -->|"call"| exp_callee
    exp_callee["exp"]
    bs2b_set_level -->|"call"| exp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp` | `<EXTERNAL>` | `0x329790` | `0x413880` | No | Yes | exp |
| `exp` | `<EXTERNAL>` | `0x329790` | `0x413890` | No | Yes | exp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9d0` | — | — | INDIRECTION | No | Yes |
| `0x89f768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | bs2b_set_level | — | WRITE | Yes | Yes |
