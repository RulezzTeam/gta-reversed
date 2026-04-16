# Function: `INT123_fi_add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d45c8` |
| **Signature** | `void INT123_fi_add(frame_index * fi, off_t pos)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3d45c8` .. `0x3d46ab` |

## Function Metadata

**Comment:**

index.c:87
DWARF DIE: 1f1d6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d45c8
 * Signature: void INT123_fi_add(frame_index * fi, off_t pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_fi_resize @ 0x3d4494 | (global)
 * TYPE: off_t * | off_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: frame_index * | frame_index
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* index.c:87
   DWARF DIE: 1f1d6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_fi_add(frame_index *fi,off_t pos)

{
  off_t *poVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  
  sVar6 = fi->size;
  sVar3 = fi->fill;
  if (sVar3 != sVar6) goto LAB_003d4674;
                    /* Begin: lexical_block_0
                       Unresolved local var: off_t framenum@[???] */
  lVar8 = fi->step * sVar3;
  if (fi->grow_size == 0) {
LAB_003d4610:
                    /* Begin: inline void fi_shrink(frame_index * fi) */
    if (1 < sVar3) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: size_t c@[???] */
      fi->fill = sVar3 >> 1;
      lVar5 = fi->step << 1;
      fi->step = lVar5;
      uVar4 = 0;
      if (sVar3 >> 1 != 0) {
        lVar5 = 0;
        uVar7 = 0;
        do {
          poVar1 = (off_t *)((long)fi->data + lVar5);
          lVar5 = lVar5 + 0x10;
          fi->data[uVar7] = *poVar1;
          uVar4 = fi->fill;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar4);
        lVar5 = fi->step;
      }
      fi->next = uVar4 * lVar5;
    }
  }
  else {
    iVar2 = INT123_fi_resize(fi,fi->grow_size + sVar3);
    if (iVar2 != 0) {
      sVar3 = fi->fill;
      goto LAB_003d4610;
    }
  }
  if (fi->next != lVar8) {
    return;
  }
  sVar6 = fi->size;
  sVar3 = fi->fill;
LAB_003d4674:
  if (sVar3 < sVar6) {
    fi->data[sVar3] = pos;
                    /* Begin: inline off_t fi_next(frame_index * fi) */
    sVar6 = fi->fill + 1;
    fi->fill = sVar6;
    fi->next = fi->step * sVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d45dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3d45dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x3d45dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d45dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d45e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3d45e8` | **CBRANCH** | `` | `(ram, 0x3d4674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d45ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3d45ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d45f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3d45f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d45f4` | **INT_MULT** | `(register, 0x40a8, 8)` | `(register, 0x4050, 8), (unique, 0x48700, 8)` | Integer multiplication |
| 11 | `0x3d45f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3d45f8` | **CBRANCH** | `` | `(ram, 0x3d4610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3d45fc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x48700, 8)` | Integer addition |
| 14 | `0x3d4604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d4494, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 15 | `0x3d4608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3d4608` | **CBRANCH** | `` | `(ram, 0x3d4664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3d460c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3d460c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d4610` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 20 | `0x3d4610` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3d4614` | **CBRANCH** | `` | `(ram, 0x3d4664, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d4618` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3d4618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d461c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x3d4620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x3d4620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d4624` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Left bit shift |
| 28 | `0x3d4628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 29 | `0x3d4628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3d462c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3d462c` | **CBRANCH** | `` | `(ram, 0x3d465c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3d462c` | **COPY** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3d4630` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3d4634` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3d4638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 36 | `0x3d4638` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3d4638` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3d4638` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3d463c` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (register, 0x4048, 8)` | Integer addition |
| 40 | `0x3d463c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3d463c` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 42 | `0x3d463c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 43 | `0x3d4640` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 44 | `0x3d4644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 45 | `0x3d4644` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3d4648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3d4648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3d464c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x3d4650` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 50 | `0x3d4654` | **CBRANCH** | `` | `(ram, 0x3d4638, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3d4658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3d4658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3d465c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 54 | `0x3d465c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3d465c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3d4660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 57 | `0x3d4660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3d4664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3d4664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d4668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3d466c` | **CBRANCH** | `` | `(ram, 0x3d469c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3d4670` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 63 | `0x3d4670` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 64 | `0x3d4670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3d4670` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d4674` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 67 | `0x3d4674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3d4674` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3d4678` | **CBRANCH** | `` | `(ram, 0x3d469c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3d467c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 71 | `0x3d467c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3d4680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 73 | `0x3d4680` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3d4684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3d4684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3d4688` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x3d4688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3d468c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x3d4690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 80 | `0x3d4690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3d4694` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer multiplication |
| 82 | `0x3d4698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 83 | `0x3d4698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3d46a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x3d46a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| poVar1 | (unique, 0xe300, 8) | ? | — | 92 | 455 | 363 |
| sVar3 | (unique, 0x48700, 8) | ? | — | 26 | 366 | 340 |
| sVar3 | (unique, 0x48700, 8) | ? | — | 147 | 365 | 218 |
| sVar3 | (register, 0x4040, 8) | ? | — | 63 | 366 | 303 |
| sVar3 | (register, 0x4040, 8) | ? | — | 150 | 453 | 303 |
| sVar3 | (register, 0x4040, 8) | ? | — | 61 | 366 | 305 |
| iVar2 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 96 | 370 | 274 |
| lVar5 | (register, 0x4048, 8) | ? | — | 128 | 369 | 241 |
| lVar5 | (register, 0x4048, 8) | ? | — | 79 | 369 | 290 |
| lVar5 | (register, 0x4048, 8) | ? | — | 127 | 369 | 242 |
| lVar5 | (register, 0x4048, 8) | ? | — | 91 | 370 | 279 |
| lVar5 | (register, 0x4048, 8) | ? | — | 84 | 370 | 286 |
| uVar4 | (unique, 0x1000001e, 8) | ? | — | 363 | 429 | 66 |
| uVar4 | (register, 0x4040, 8) | ? | — | 128 | 363 | 235 |
| uVar4 | (register, 0x4040, 8) | ? | — | 107 | 363 | 256 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 111 | 376 | 265 |
| uVar7 | (register, 0x4050, 8) | ? | — | 111 | 452 | 341 |
| uVar7 | (register, 0x4050, 8) | ? | — | 85 | 376 | 291 |
| sVar6 | (unique, 0x23700, 8) | ? | — | 175 | 181 | 6 |
| sVar6 | (unique, 0x48400, 8) | ? | — | 24 | 372 | 348 |
| sVar6 | (unique, 0x48400, 8) | ? | — | 145 | 372 | 227 |
| sVar6 | (register, 0x4048, 8) | ? | — | 150 | 372 | 222 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 45 | 137 | 92 |
| fi | (register, 0x4000, 8) | ? | — | 57 | 450 | 393 |
| pos | (register, 0x4008, 8) | ? | — | 167 | 167 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fi | frame_index * | 1 |
| pos | typedef off_t int64_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar3 | (register, 0x4040, 8) | 0x3d4610 | INT_LESS@0x3d4610, INT_RIGHT@0x3d461c |
| sVar3 | (register, 0x4040, 8) | 0x3d4674 | INT_LESS@0x3d4674, PTRADD@0x3d4680 |
| lVar5 | (register, 0x4048, 8) | 0x3d465c | INT_MULT@0x3d465c |
| lVar5 | (register, 0x4048, 8) | 0x3d4638 | INT_ADD@0x3d463c, INT_ADD@0x3d4640 |
| uVar4 | (register, 0x4040, 8) | 0x3d465c | INT_MULT@0x3d465c |
| uVar7 | (register, 0x4050, 8) | 0x3d4638 | PTRADD@0x3d4644, INT_ADD@0x3d464c |
| sVar6 | (register, 0x4048, 8) | 0x3d4674 | INT_LESS@0x3d4674 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 83

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d45c8 | — |
| block_1 | BlockNode | B1 | 0x3d45ec | — |
| block_2 | BlockNode | B2 | 0x3d45fc | — |
| block_3 | BlockNode | B3 | 0x3d460c | — |
| block_4 | BlockNode | B4 | 0x3d4610 | — |
| block_5 | BlockNode | B5 | 0x3d4618 | — |
| block_6 | BlockNode | B6 | 0x3d4630 | — |
| block_7 | BlockNode | B7 | 0x3d4638 | — |
| block_8 | BlockNode | B8 | 0x3d4658 | — |
| block_9 | BlockNode | B9 | 0x3d465c | — |
| block_10 | BlockNode | B10 | 0x3d4664 | — |
| block_11 | BlockNode | B11 | 0x3d469c | — |
| block_12 | BlockNode | B12 | 0x3d4670 | — |
| block_13 | BlockNode | B13 | 0x3d4674 | — |
| block_14 | BlockNode | B14 | 0x3d467c | — |
| block_15 | BlockNode | B15 | 0x3d469c | — |
| stmt_0 | StmtNode | load | 0x3d45dc | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d45dc | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d45dc | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d45dc | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d45e4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3d45e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d4674, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3d45ec | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d45ec | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3d45f0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d45f0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d45f4 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x4050, 8), (unique, 0x48700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d45f8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3d45f8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3d4610, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d45fc | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x48700, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3d4604 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x3d4494, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x3d4608 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3d4608 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d4664, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3d460c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d460c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d4610 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d4610 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3d4614 | 21 |
| expr_43 | ExprNode | None (ram, 0x3d4664, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3d4618 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d4618 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d461c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3d4620 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d4620 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d4624 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3d4628 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d4628 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d462c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3d462c | 31 |
| expr_63 | ExprNode | None (ram, 0x3d465c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d462c | 32 |
| expr_65 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d4630 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d4634 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3d4638 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d4638 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d4638 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d4638 | 38 |
| expr_77 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d463c | 39 |
| expr_79 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3d463c | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d463c | 41 |
| expr_83 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d463c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000df, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d4640 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3d4644 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d4644 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | load | 0x3d4648 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d4648 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d464c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d4650 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3d4654 | 50 |
| expr_101 | ExprNode | None (ram, 0x3d4638, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3d4658 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d4658 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d465c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d465c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d465c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3d4660 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d4660 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3d4664 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d4664 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d4668 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3d466c | 61 |
| expr_123 | ExprNode | None (ram, 0x3d469c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3d4670 | 62 |
| expr_125 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3d4670 | 63 |
| expr_127 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d4670 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d4670 | 65 |
| expr_131 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d4674 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d4674 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d4674 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x48400, 8), (unique, 0x48400, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3d4678 | 69 |
| expr_139 | ExprNode | None (ram, 0x3d469c, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | load | 0x3d467c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d467c | 71 |
| expr_143 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3d4680 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d4680 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_148 | StmtNode | load | 0x3d4684 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d4684 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3d4688 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d4688 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d468c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3d4690 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d4690 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d4694 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3d4698 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d4698 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | return | 0x3d46a8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | return | 0x3d46a8 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d45dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3d45dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x3d45dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x3d45dc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x3d45e4 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 5 | 0x3d45e8 | if ((register, 0x108, 1)) goto (ram, 0x3d4674, 1) |  | (ram, 0x3d4674, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3d45ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3d45ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3d45f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3d45f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x3d45f4 | (register, 0x40a8, 8) = int_mult((register, 0x4050, 8), (unique, 0x48700, 8)) | (register, 0x40a8, 8) | (register, 0x4050, 8), (unique, 0x48700, 8) | inferred |
| 11 | 0x3d45f8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3d45f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3d4610, 1) |  | (ram, 0x3d4610, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3d45fc | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x48700, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x48700, 8) | exact |
| 14 | 0x3d4604 | (register, 0x4000, 4) = (ram, 0x3d4494, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x3d4494, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 15 | 0x3d4608 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3d4608 | if ((unique, 0x31500, 1)) goto (ram, 0x3d4664, 1) |  | (ram, 0x3d4664, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3d460c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3d460c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x3d4610 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x3d4610 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x3d4614 | if ((register, 0x105, 1)) goto (ram, 0x3d4664, 1) |  | (ram, 0x3d4664, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3d4618 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3d4618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3d461c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3d4620 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 26 | 0x3d4620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x3d4624 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3d4628 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 29 | 0x3d4628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3d462c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3d462c | if ((unique, 0x31600, 1)) goto (ram, 0x3d465c, 1) |  | (ram, 0x3d465c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3d462c | (unique, 0x1000001e, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x3d4630 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3d4634 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3d4638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 36 | 0x3d4638 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x3d4638 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x3d4638 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3d463c | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (register, 0x4048, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (register, 0x4048, 8) | exact |
| 40 | 0x3d463c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3d463c | (unique, 0x100000d7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x3d463c | (unique, 0xe300, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xe300, 8) | (unique, 0x100000df, 8) | inferred |
| 43 | 0x3d4640 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 44 | 0x3d4644 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 45 | 0x3d4644 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3d4648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3d4648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x3d464c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 49 | 0x3d4650 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x3d4654 | if ((register, 0x105, 1)) goto (ram, 0x3d4638, 1) |  | (ram, 0x3d4638, 1), (register, 0x105, 1) | inferred |
| 51 | 0x3d4658 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3d4658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3d465c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 54 | 0x3d465c | (register, 0x4040, 8) = phi((unique, 0x1000001e, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x3d465c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x3d4660 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 57 | 0x3d4660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x3d4664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3d4664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x3d4668 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 61 | 0x3d466c | if ((register, 0x108, 1)) goto (ram, 0x3d469c, 1) |  | (ram, 0x3d469c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3d4670 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 63 | 0x3d4670 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 64 | 0x3d4670 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x3d4670 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x3d4674 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 67 | 0x3d4674 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 68 | 0x3d4674 | (register, 0x4048, 8) = phi((unique, 0x48400, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x48400, 8), (unique, 0x48400, 8) | inferred |
| 69 | 0x3d4678 | if ((register, 0x105, 1)) goto (ram, 0x3d469c, 1) |  | (ram, 0x3d469c, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3d467c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 71 | 0x3d467c | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3d4680 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 73 | 0x3d4680 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3d4684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3d4684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 76 | 0x3d4688 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x3d4688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3d468c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 79 | 0x3d4690 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 80 | 0x3d4690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x3d4694 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x3d4698 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 83 | 0x3d4698 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 84 | 0x3d46a8 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x3d46a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3d45c8\n0x3d45e8"]
    BB1["Block 1\n0x3d45ec\n0x3d45f8"]
    BB2["Block 2\n0x3d45fc\n0x3d4608"]
    BB3["Block 3\n0x3d460c\n0x3d460c"]
    BB4["Block 4\n0x3d4610\n0x3d4614"]
    BB5["Block 5\n0x3d4618\n0x3d462c"]
    BB6["Block 6\n0x3d4630\n0x3d4634"]
    BB7["Block 7\n0x3d4638\n0x3d4654"]
    BB8["Block 8\n0x3d4658\n0x3d4658"]
    BB9["Block 9\n0x3d465c\n0x3d4660"]
    BB10["Block 10\n0x3d4664\n0x3d466c"]
    BB11["Block 11\n0x3d469c\n0x3d46a8"]
    BB12["Block 12\n0x3d4670\n0x3d4670"]
    BB13["Block 13\n0x3d4674\n0x3d4678"]
    BB14["Block 14\n0x3d467c\n0x3d4698"]
    BB15["Block 15\n0x3d469c\n0x3d46a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d45c8 | 0x3d45e8 | 0 | 2 |
| 1 | 0x3d45ec | 0x3d45f8 | 1 | 2 |
| 2 | 0x3d45fc | 0x3d4608 | 1 | 2 |
| 3 | 0x3d460c | 0x3d460c | 1 | 1 |
| 4 | 0x3d4610 | 0x3d4614 | 2 | 2 |
| 5 | 0x3d4618 | 0x3d462c | 1 | 2 |
| 6 | 0x3d4630 | 0x3d4634 | 1 | 1 |
| 7 | 0x3d4638 | 0x3d4654 | 2 | 2 |
| 8 | 0x3d4658 | 0x3d4658 | 1 | 1 |
| 9 | 0x3d465c | 0x3d4660 | 2 | 1 |
| 10 | 0x3d4664 | 0x3d466c | 3 | 2 |
| 11 | 0x3d469c | 0x3d46a8 | 1 | 0 |
| 12 | 0x3d4670 | 0x3d4670 | 1 | 1 |
| 13 | 0x3d4674 | 0x3d4678 | 2 | 2 |
| 14 | 0x3d467c | 0x3d4698 | 1 | 1 |
| 15 | 0x3d469c | 0x3d46a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3d45c8\n0x3d45eb"]
    BB1["Block 1\n0x3d45ec\n0x3d45fb"]
    BB2["Block 2\n0x3d45fc\n0x3d460b"]
    BB3["Block 3\n0x3d460c\n0x3d460f"]
    BB4["Block 4\n0x3d4610\n0x3d4617"]
    BB5["Block 5\n0x3d4618\n0x3d462f"]
    BB6["Block 6\n0x3d4630\n0x3d4637"]
    BB7["Block 7\n0x3d4638\n0x3d4657"]
    BB8["Block 8\n0x3d4658\n0x3d465b"]
    BB9["Block 9\n0x3d465c\n0x3d4663"]
    BB10["Block 10\n0x3d4664\n0x3d466f"]
    BB11["Block 11\n0x3d4670\n0x3d4673"]
    BB12["Block 12\n0x3d4674\n0x3d467b"]
    BB13["Block 13\n0x3d467c\n0x3d469b"]
    BB14["Block 14\n0x3d469c\n0x3d46ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d45c8 | 0x3d45eb | 9 |
| 1 | 0x3d45ec | 0x3d45fb | 4 |
| 2 | 0x3d45fc | 0x3d460b | 4 |
| 3 | 0x3d460c | 0x3d460f | 1 |
| 4 | 0x3d4610 | 0x3d4617 | 2 |
| 5 | 0x3d4618 | 0x3d462f | 6 |
| 6 | 0x3d4630 | 0x3d4637 | 2 |
| 7 | 0x3d4638 | 0x3d4657 | 8 |
| 8 | 0x3d4658 | 0x3d465b | 1 |
| 9 | 0x3d465c | 0x3d4663 | 2 |
| 10 | 0x3d4664 | 0x3d466f | 3 |
| 11 | 0x3d4670 | 0x3d4673 | 1 |
| 12 | 0x3d4674 | 0x3d467b | 2 |
| 13 | 0x3d467c | 0x3d469b | 8 |
| 14 | 0x3d469c | 0x3d46ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 1 | 10 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fi | frame_index * |
| parameter | pos | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3d4494, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_fi_add["INT123_fi_add"]
    INT123_fi_resize_callee["INT123_fi_resize"]
    INT123_fi_add -->|"call"| INT123_fi_resize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_fi_resize` | `—` | `0x3d4494` | `0x3d4604` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bac8` | — | — | INDIRECTION | No | Yes |
| `0x89b498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_fi_add | — | WRITE | Yes | Yes |
