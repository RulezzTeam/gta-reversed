# Function: `deflateParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae794` |
| **Signature** | `int deflateParams(z_streamp strm, int level, int strategy)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3ae794` .. `0x3ae86b` |

## Function Metadata

**Comment:**

deflate.c:362
DWARF DIE: 19583a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae794
 * Signature: int deflateParams(z_streamp strm, int level, int strategy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflate @ 0x3ae86c | (global)
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: internal_state.conflict * | internal_state.conflict
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 */

/* deflate.c:362
   DWARF DIE: 19583a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflateParams(z_streamp strm,int level,int strategy)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  internal_state_conflict *piVar7;
  
                    /* Unresolved local var: int err@[???]
                       Unresolved local var: deflate_state * s@[???]
                       Unresolved local var: compress_func func@[???] */
  if ((strm == (z_streamp)0x0) || (piVar7 = strm->state, piVar7 == (internal_state_conflict *)0x0))
  {
    iVar6 = -2;
  }
  else {
    uVar1 = 6;
    if (level != -1) {
      uVar1 = level;
    }
    iVar6 = -2;
    if (((uint)strategy < 3) && (uVar1 < 10)) {
      uVar5 = piVar7->level;
      if ((configuration_table[(int)uVar5].func == configuration_table[(int)uVar1].func) ||
         (strm->total_in == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = deflate(strm,1);
        uVar5 = piVar7->level;
      }
      if (uVar5 != uVar1) {
        piVar7->level = uVar1;
        uVar2 = configuration_table[(int)uVar1].max_lazy;
        uVar3 = configuration_table[(int)uVar1].good_length;
        uVar4 = configuration_table[(int)uVar1].nice_length;
        piVar7->max_chain_length = (uint)configuration_table[(int)uVar1].max_chain;
        piVar7->max_lazy_match = (uint)uVar2;
        piVar7->good_match = (uint)uVar3;
        piVar7->nice_match = (uint)uVar4;
      }
      piVar7->strategy = strategy;
    }
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae7ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ae7ac` | **CBRANCH** | `` | `(ram, 0x3ae820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae7b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ae7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ae7b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3ae7b4` | **CBRANCH** | `` | `(ram, 0x3ae820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ae7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3ae7bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 8 | `0x3ae7c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3ae7c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ae7c0` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 11 | `0x3ae7c0` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 12 | `0x3ae7c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 13 | `0x3ae7cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000166, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 14 | `0x3ae7cc` | **CBRANCH** | `` | `(ram, 0x3ae85c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ae7cc` | **CAST** | `(unique, 0x10000166, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 16 | `0x3ae7d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 17 | `0x3ae7d4` | **CBRANCH** | `` | `(ram, 0x3ae85c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ae7d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3ae7d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000016a, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3ae7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ae7d8` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 22 | `0x3ae7e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000016e, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3ae7e4` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 24 | `0x3ae7ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3ae7ec` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ae7ec` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000005b, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3ae7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ae7f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3ae7f0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ae7f0` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3ae7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ae7f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 33 | `0x3ae7f8` | **CBRANCH** | `` | `(ram, 0x3ae828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3ae7fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3ae7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ae800` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x3ae800` | **CBRANCH** | `` | `(ram, 0x3ae828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3ae80c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae86c, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x3ae810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3ae810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3ae820` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 42 | `0x3ae824` | **BRANCH** | `` | `(ram, 0x3ae85c, 1)` | Unconditional jump to target address |
| 43 | `0x3ae828` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x3ae82c` | **INT_NOTEQUAL** | `(unique, 0x1000014b, 1)` | `(unique, 0x10000150, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 45 | `0x3ae830` | **CBRANCH** | `` | `(ram, 0x3ae858, 1), (unique, 0x1000014b, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3ae830` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3ae830` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3ae834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000172, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x3ae834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000176, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3ae834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000017a, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x3ae834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000017e, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x3ae834` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 53 | `0x3ae834` | **CAST** | `(unique, 0x10000176, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 54 | `0x3ae834` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 55 | `0x3ae834` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 56 | `0x3ae838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 57 | `0x3ae838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ae83c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3ae83c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3ae840` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x3ae840` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3ae840` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3ae840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ae844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x3ae844` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ae844` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3ae844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ae848` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 69 | `0x3ae848` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ae84c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x3ae84c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9222f0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ae84c` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3ae84c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ae850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 75 | `0x3ae850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 76 | `0x3ae850` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3ae850` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3ae850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3ae850` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ae854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 81 | `0x3ae854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 82 | `0x3ae854` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3ae854` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3ae854` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ae854` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ae858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 87 | `0x3ae858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3ae85c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000014c, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ae868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x3ae868` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 186 | 370 | 184 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 189 | 347 | 158 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 131 | 480 | 349 |
| uVar5 | (unique, 0x4cd00, 4) | ? | — | 80 | 491 | 411 |
| uVar5 | (unique, 0x10000150, 4) | ? | — | 209 | 480 | 271 |
| iVar6 | (unique, 0x1000014c, 4) | ? | — | 404 | 479 | 75 |
| iVar6 | (register, 0x4000, 4) | ? | — | 323 | 404 | 81 |
| iVar6 | (register, 0x4000, 4) | ? | — | 403 | 404 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 404 | 405 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 407 | 479 | 72 |
| iVar6 | (register, 0x4000, 4) | ? | — | 129 | 479 | 350 |
| piVar7 | (register, 0x40a0, 8) | ? | — | 30 | 467 | 437 |
| strm | (register, 0x4000, 8) | ? | — | 27 | 456 | 429 |
| level | (register, 0x4008, 4) | ? | — | 38 | 489 | 451 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 77 | 496 | 419 |
| uVar1 | (unique, 0x1000015e, 4) | ? | — | 272 | 488 | 216 |
| uVar1 | (unique, 0x10000162, 4) | ? | — | 272 | 489 | 217 |
| strategy | (register, 0x4010, 4) | ? | — | 146 | 490 | 344 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 183 | 364 | 181 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| level | int | 1 |
| strategy | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x10000150, 4) | 0x3ae830 | INT_NOTEQUAL@0x3ae82c |
| iVar6 | (unique, 0x1000014c, 4) | 0x3ae830 | MULTIEQUAL@0x3ae85c |
| iVar6 | (register, 0x4000, 4) | 0x3ae85c | COPY@0x3ae868 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ae7c0 | INT_LESS@0x3ae7d4, CAST@0x3ae7e4, INT_NOTEQUAL@0x3ae82c, STORE@0x3ae838, CAST@0x3ae834,... |

### SSA Def-Use Graph

Nodes: 19 | Edges: 57

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae794 | — |
| block_1 | BlockNode | B1 | 0x3ae7b0 | — |
| block_2 | BlockNode | B2 | 0x3ae820 | — |
| block_3 | BlockNode | B3 | 0x3ae7b8 | — |
| block_4 | BlockNode | B4 | 0x3ae7c0 | — |
| block_5 | BlockNode | B5 | 0x3ae7c0 | — |
| block_6 | BlockNode | B6 | 0x3ae7d0 | — |
| block_7 | BlockNode | B7 | 0x3ae7d8 | — |
| block_8 | BlockNode | B8 | 0x3ae7fc | — |
| block_9 | BlockNode | B9 | 0x3ae828 | — |
| block_10 | BlockNode | B10 | 0x3ae804 | — |
| block_11 | BlockNode | B11 | 0x3ae830 | — |
| block_12 | BlockNode | B12 | 0x3ae834 | — |
| block_13 | BlockNode | B13 | 0x3ae858 | — |
| block_14 | BlockNode | B14 | 0x3ae85c | — |
| stmt_0 | StmtNode | assignment | 0x3ae7ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae7ac | 1 |
| expr_3 | ExprNode | None (ram, 0x3ae820, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3ae7b0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ae7b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ae7b4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ae7b4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ae820, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ae7b8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ae7bc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3ae7c0 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ae7c0 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000015e, 4), (unique, 0x10000162, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ae7c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000015e, 4) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ae7c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000162, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ae7c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ae7cc | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000166, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3ae7cc | 14 |
| expr_29 | ExprNode | None (ram, 0x3ae85c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ae7cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000166, 4) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ae7d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0xa, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3ae7d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ae85c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3ae7d8 | 18 |
| expr_37 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ae7d8 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae7d8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0xac, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ae7d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016a, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ae7e4 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000016e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ae7e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | load | 0x3ae7ec | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ae7ec | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae7ec | 26 |
| expr_53 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000005b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x3ae7ec | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3ae7f0 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ae7f0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ae7f0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x3ae7f0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ae7f4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3ae7f8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3ae828, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3ae7fc | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ae7fc | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae800 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3ae800 | 37 |
| expr_75 | ExprNode | None (ram, 0x3ae828, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3ae80c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae86c, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3ae810 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ae810 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0xac, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ae820 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3ae824 | 42 |
| expr_85 | ExprNode | None (ram, 0x3ae85c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ae828 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ae82c | 44 |
| expr_89 | ExprNode | (unique, 0x1000014b, 1) (unique, 0x10000150, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3ae830 | 45 |
| expr_91 | ExprNode | None (ram, 0x3ae858, 1), (unique, 0x1000014b, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ae830 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ae830 | 47 |
| expr_95 | ExprNode | (unique, 0x10000150, 4) (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ae834 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000172, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ae834 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000176, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ae834 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae834 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ae834 | 52 |
| expr_105 | ExprNode | (unique, 0x10000172, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ae834 | 53 |
| expr_107 | ExprNode | (unique, 0x10000176, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ae834 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ae834 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | store | 0x3ae838 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae838 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0xac, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ae83c | 58 |
| expr_117 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ae83c | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_120 | StmtNode | load | 0x3ae840 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ae840 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ae840 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000004b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x3ae840 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011b, 8), (const, 0x6, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3ae844 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ae844 | 65 |
| expr_131 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ae844 | 66 |
| expr_133 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x3ae844 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012b, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3ae848 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ae848 | 69 |
| expr_139 | ExprNode | (unique, 0x10000154, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3ae84c | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ae84c | 71 |
| expr_143 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9222f0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ae84c | 72 |
| expr_145 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000003b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae84c | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3ae850 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | store | 0x3ae850 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ae850 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ae850 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ae850 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0xa4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ae850 | 79 |
| expr_159 | ExprNode | (unique, 0x73e00, 8) (register, 0x40a0, 8), (const, 0xa8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3ae854 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3ae854 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ae854 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ae854 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ae854 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0xb4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ae854 | 85 |
| expr_171 | ExprNode | (unique, 0x73e00, 8) (register, 0x40a0, 8), (const, 0xb8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3ae858 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ae858 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0xb0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ae85c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_178 | StmtNode | return | 0x3ae868 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ae868 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae7ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae7ac | if ((unique, 0x31600, 1)) goto (ram, 0x3ae820, 1) |  | (ram, 0x3ae820, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae7b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ae7b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3ae7b4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ae7b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae820, 1) |  | (ram, 0x3ae820, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ae7b8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x3ae7bc | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 8 | 0x3ae7c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3ae7c0 | (unique, 0x3b200, 4) = phi((unique, 0x1000015e, 4), (unique, 0x10000162, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000015e, 4), (unique, 0x10000162, 4) | inferred |
| 10 | 0x3ae7c0 | (unique, 0x1000015e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000015e, 4) | (register, 0x4048, 4) | inferred |
| 11 | 0x3ae7c0 | (unique, 0x10000162, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000162, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x3ae7c8 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 13 | 0x3ae7cc | (unique, 0x1d00, 1) = int_less((unique, 0x10000166, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000166, 4), (const, 0x3, 4) | inferred |
| 14 | 0x3ae7cc | if ((unique, 0x1d00, 1)) goto (ram, 0x3ae85c, 1) |  | (ram, 0x3ae85c, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x3ae7cc | (unique, 0x10000166, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000166, 4) | (register, 0x4010, 4) | inferred |
| 16 | 0x3ae7d4 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0xa, 4) | inferred |
| 17 | 0x3ae7d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ae85c, 1) |  | (ram, 0x3ae85c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x3ae7d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3ae7d8 | (register, 0x4048, 8) = int_sext((unique, 0x1000016a, 4)) | (register, 0x4048, 8) | (unique, 0x1000016a, 4) | inferred |
| 20 | 0x3ae7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xac, 8) | inferred |
| 21 | 0x3ae7d8 | (unique, 0x1000016a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000016a, 4) | (unique, 0x4cd00, 4) | inferred |
| 22 | 0x3ae7e4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000016e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000016e, 4) | inferred |
| 23 | 0x3ae7e4 | (unique, 0x1000016e, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000016e, 4) | (unique, 0x3b200, 4) | inferred |
| 24 | 0x3ae7ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3ae7ec | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 26 | 0x3ae7ec | (unique, 0x100000fb, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000005b, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 27 | 0x3ae7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3ae7f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3ae7f0 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 30 | 0x3ae7f0 | (unique, 0x1000010b, 8) = ptradd((unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000006b, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3ae7f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3ae7f4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 33 | 0x3ae7f8 | if ((register, 0x108, 1)) goto (ram, 0x3ae828, 1) |  | (ram, 0x3ae828, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3ae7fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3ae7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x3ae800 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3ae800 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae828, 1) |  | (ram, 0x3ae828, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3ae80c | (register, 0x4000, 4) = (ram, 0x3ae86c, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3ae86c, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 39 | 0x3ae810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3ae810 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xac, 8) | inferred |
| 41 | 0x3ae820 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 42 | 0x3ae824 | branch((ram, 0x3ae85c, 1)) |  | (ram, 0x3ae85c, 1) | inferred |
| 43 | 0x3ae828 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x3ae82c | (unique, 0x1000014b, 1) = int_notequal((unique, 0x10000150, 4), (unique, 0x3b200, 4)) | (unique, 0x1000014b, 1) | (unique, 0x10000150, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x3ae830 | if ((unique, 0x1000014b, 1)) goto (ram, 0x3ae858, 1) |  | (ram, 0x3ae858, 1), (unique, 0x1000014b, 1) | inferred |
| 46 | 0x3ae830 | (unique, 0x1000014c, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000014c, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x3ae830 | (unique, 0x10000150, 4) = phi((unique, 0x4cd00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000150, 4) | (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x3ae834 | (register, 0x4040, 8) = int_sext((unique, 0x10000172, 4)) | (register, 0x4040, 8) | (unique, 0x10000172, 4) | inferred |
| 49 | 0x3ae834 | (register, 0x4040, 8) = int_sext((unique, 0x10000176, 4)) | (register, 0x4040, 8) | (unique, 0x10000176, 4) | inferred |
| 50 | 0x3ae834 | (register, 0x4040, 8) = int_sext((unique, 0x1000017a, 4)) | (register, 0x4040, 8) | (unique, 0x1000017a, 4) | inferred |
| 51 | 0x3ae834 | (register, 0x4040, 8) = int_sext((unique, 0x1000017e, 4)) | (register, 0x4040, 8) | (unique, 0x1000017e, 4) | inferred |
| 52 | 0x3ae834 | (unique, 0x10000172, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000172, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x3ae834 | (unique, 0x10000176, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000176, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x3ae834 | (unique, 0x1000017a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000017a, 4) | (unique, 0x3b200, 4) | inferred |
| 55 | 0x3ae834 | (unique, 0x1000017e, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000017e, 4) | (unique, 0x3b200, 4) | inferred |
| 56 | 0x3ae838 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 57 | 0x3ae838 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xac, 8) | inferred |
| 58 | 0x3ae83c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 59 | 0x3ae83c | (unique, 0x24100, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 60 | 0x3ae840 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x3ae840 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 62 | 0x3ae840 | (unique, 0x1000011b, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 63 | 0x3ae840 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011b, 8), (const, 0x6, 8) | inferred |
| 64 | 0x3ae844 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x3ae844 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 66 | 0x3ae844 | (unique, 0x1000012b, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 67 | 0x3ae844 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012b, 8), (const, 0x2, 8) | inferred |
| 68 | 0x3ae848 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 69 | 0x3ae848 | (unique, 0x10000154, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3ae84c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x3ae84c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9222f0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9222f0, 8) | inferred |
| 72 | 0x3ae84c | (unique, 0x1000013b, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 73 | 0x3ae84c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3ae850 | *((unique, 0xef00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4) | exact |
| 75 | 0x3ae850 | *((unique, 0x73e00, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4050, 4) | exact |
| 76 | 0x3ae850 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 77 | 0x3ae850 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 78 | 0x3ae850 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0xa4, 8) | inferred |
| 79 | 0x3ae850 | (unique, 0x73e00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xa8, 8)) | (unique, 0x73e00, 8) | (register, 0x40a0, 8), (const, 0xa8, 8) | inferred |
| 80 | 0x3ae854 | *((unique, 0xef00, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4) | exact |
| 81 | 0x3ae854 | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 82 | 0x3ae854 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x3ae854 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 84 | 0x3ae854 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0xb4, 8) | inferred |
| 85 | 0x3ae854 | (unique, 0x73e00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb8, 8)) | (unique, 0x73e00, 8) | (register, 0x40a0, 8), (const, 0xb8, 8) | inferred |
| 86 | 0x3ae858 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 87 | 0x3ae858 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0xb0, 8) | inferred |
| 88 | 0x3ae85c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000014c, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000014c, ... | inferred |
| 89 | 0x3ae868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x3ae868 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae794\n0x3ae7ac"]
    BB1["Block 1\n0x3ae7b0\n0x3ae7b4"]
    BB2["Block 2\n0x3ae820\n0x3ae824"]
    BB3["Block 3\n0x3ae7b8\n0x3ae7c0"]
    BB4["Block 4\n0x3ae7c0\n0x3ae7c0"]
    BB5["Block 5\n0x3ae7c0\n0x3ae7cc"]
    BB6["Block 6\n0x3ae7d0\n0x3ae7d4"]
    BB7["Block 7\n0x3ae7d8\n0x3ae7f8"]
    BB8["Block 8\n0x3ae7fc\n0x3ae800"]
    BB9["Block 9\n0x3ae828\n0x3ae830"]
    BB10["Block 10\n0x3ae804\n0x3ae818"]
    BB11["Block 11\n0x3ae830\n0x3ae830"]
    BB12["Block 12\n0x3ae834\n0x3ae854"]
    BB13["Block 13\n0x3ae858\n0x3ae858"]
    BB14["Block 14\n0x3ae85c\n0x3ae868"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae794 | 0x3ae7ac | 0 | 2 |
| 1 | 0x3ae7b0 | 0x3ae7b4 | 1 | 2 |
| 2 | 0x3ae820 | 0x3ae824 | 2 | 1 |
| 3 | 0x3ae7b8 | 0x3ae7c0 | 1 | 2 |
| 4 | 0x3ae7c0 | 0x3ae7c0 | 1 | 1 |
| 5 | 0x3ae7c0 | 0x3ae7cc | 2 | 2 |
| 6 | 0x3ae7d0 | 0x3ae7d4 | 1 | 2 |
| 7 | 0x3ae7d8 | 0x3ae7f8 | 1 | 2 |
| 8 | 0x3ae7fc | 0x3ae800 | 1 | 2 |
| 9 | 0x3ae828 | 0x3ae830 | 2 | 1 |
| 10 | 0x3ae804 | 0x3ae818 | 1 | 1 |
| 11 | 0x3ae830 | 0x3ae830 | 2 | 2 |
| 12 | 0x3ae834 | 0x3ae854 | 1 | 1 |
| 13 | 0x3ae858 | 0x3ae858 | 2 | 1 |
| 14 | 0x3ae85c | 0x3ae868 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae794\n0x3ae7af"]
    BB1["Block 1\n0x3ae7b0\n0x3ae7b7"]
    BB2["Block 2\n0x3ae7b8\n0x3ae7cf"]
    BB3["Block 3\n0x3ae7d0\n0x3ae7d7"]
    BB4["Block 4\n0x3ae7d8\n0x3ae7fb"]
    BB5["Block 5\n0x3ae7fc\n0x3ae803"]
    BB6["Block 6\n0x3ae804\n0x3ae81b"]
    BB7["Block 7\n0x3ae81c\n0x3ae81f"]
    BB8["Block 8\n0x3ae820\n0x3ae827"]
    BB9["Block 9\n0x3ae828\n0x3ae833"]
    BB10["Block 10\n0x3ae834\n0x3ae857"]
    BB11["Block 11\n0x3ae858\n0x3ae85b"]
    BB12["Block 12\n0x3ae85c\n0x3ae86b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae794 | 0x3ae7af | 7 |
| 1 | 0x3ae7b0 | 0x3ae7b7 | 2 |
| 2 | 0x3ae7b8 | 0x3ae7cf | 6 |
| 3 | 0x3ae7d0 | 0x3ae7d7 | 2 |
| 4 | 0x3ae7d8 | 0x3ae7fb | 9 |
| 5 | 0x3ae7fc | 0x3ae803 | 2 |
| 6 | 0x3ae804 | 0x3ae81b | 6 |
| 7 | 0x3ae81c | 0x3ae81f | 1 |
| 8 | 0x3ae820 | 0x3ae827 | 2 |
| 9 | 0x3ae828 | 0x3ae833 | 3 |
| 10 | 0x3ae834 | 0x3ae857 | 9 |
| 11 | 0x3ae858 | 0x3ae85b | 1 |
| 12 | 0x3ae85c | 0x3ae86b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | level | int |
| parameter | strategy | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ae86c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateParams["deflateParams"]
    deflateParams_caller["deflateParams"]
    deflateParams_caller --> deflateParams
    deflate_callee["deflate"]
    deflateParams -->|"call"| deflate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateParams` | `—` | `0x331370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflate` | `—` | `0x3ae86c` | `0x3ae80c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a68` | — | — | DATA | No | Yes |
| `0x33137c` | deflateParams | — | COMPUTED_CALL | Yes | Yes |
| `0x86a998` | — | — | INDIRECTION | No | Yes |
| `0x897058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | deflateParams | — | WRITE | Yes | Yes |
