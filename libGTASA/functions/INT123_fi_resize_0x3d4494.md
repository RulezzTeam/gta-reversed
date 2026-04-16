# Function: `INT123_fi_resize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d4494` |
| **Signature** | `int INT123_fi_resize(frame_index * fi, size_t newsize)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x3d4494` .. `0x3d45c7` |

## Function Metadata

**Comment:**

index.c:59
DWARF DIE: 1f1cab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d4494
 * Signature: int INT123_fi_resize(frame_index * fi, size_t newsize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: off_t * | off_t
 * TYPE: int | int
 * TYPE: frame_index * | frame_index
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* index.c:59
   DWARF DIE: 1f1cab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_fi_resize(frame_index *fi,size_t newsize)

{
  int iVar1;
  off_t *poVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
                    /* Unresolved local var: off_t * newdata@[???] */
  if (fi->size == newsize) {
    iVar1 = 0;
  }
  else {
    if ((newsize != 0) && (newsize < fi->size)) {
      uVar3 = fi->fill;
      while (newsize < uVar3) {
        while (uVar3 < 2) {
          uVar3 = 1;
          if (newsize != 0) goto LAB_003d4548;
        }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: size_t c@[???] */
        uVar4 = uVar3 >> 1;
        fi->fill = uVar4;
        lVar5 = fi->step << 1;
        fi->step = lVar5;
        uVar3 = 0;
        if (uVar4 != 0) {
          lVar5 = 0;
          uVar4 = 0;
          do {
            poVar2 = (off_t *)((long)fi->data + lVar5);
            lVar5 = lVar5 + 0x10;
            fi->data[uVar4] = *poVar2;
            uVar3 = fi->fill;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar3);
          lVar5 = fi->step;
        }
                    /* Begin: inline void fi_shrink(frame_index * fi) */
        fi->next = uVar3 * lVar5;
      }
    }
LAB_003d4548:
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
    if (fi->data == (off_t *)0x0) {
      poVar2 = malloc(newsize << 3);
    }
    else {
      poVar2 = realloc(fi->data,newsize << 3);
    }
    if ((newsize == 0) || (poVar2 != (off_t *)0x0)) {
      fi->data = poVar2;
      fi->size = newsize;
      uVar3 = fi->fill;
      if (newsize < fi->fill) {
                    /* Begin: inline off_t fi_next(frame_index * fi) */
        fi->fill = newsize;
        uVar3 = newsize;
      }
      iVar1 = 0;
      fi->next = fi->step * uVar3;
    }
    else {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/index.c:%i] error: failed to resize index!\n"
              ,0x52);
      iVar1 = -1;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d44a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3d44a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d44ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x3d44b0` | **CBRANCH** | `` | `(ram, 0x3d44bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d44b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3d44b8` | **BRANCH** | `` | `(ram, 0x3d45bc, 1)` | Unconditional jump to target address |
| 6 | `0x3d44bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3d44bc` | **CBRANCH** | `` | `(ram, 0x3d4548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d44c4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 9 | `0x3d44c4` | **CBRANCH** | `` | `(ram, 0x3d4548, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3d44c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3d44c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d44d0` | **INT_LESS** | `(unique, 0x1000010e, 1)` | `(register, 0x4008, 8), (unique, 0x10000106, 8)` | Unsigned integer less-than (<) |
| 13 | `0x3d44d0` | **CBRANCH** | `` | `(ram, 0x3d44e8, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d44d0` | **MULTIEQUAL** | `(unique, 0x10000106, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3d44d0` | **MULTIEQUAL** | `(unique, 0x1000010f, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3d44d8` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 17 | `0x3d44d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000066, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3d44d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3d44d8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3d44dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 21 | `0x3d44dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3d44dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d44e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000106, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3d44ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 25 | `0x3d44ec` | **CBRANCH** | `` | `(ram, 0x3d4500, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3d44f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 27 | `0x3d44f8` | **INT_NOTEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3d44f8` | **CBRANCH** | `` | `(ram, 0x3d44e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3d4500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x3d4500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3d4504` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x3d4508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x3d4508` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000010f, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3d4508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d450c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Left bit shift |
| 36 | `0x3d4510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 37 | `0x3d4510` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3d4510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3d4514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3d4514` | **CBRANCH** | `` | `(ram, 0x3d44d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d4514` | **COPY** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3d4518` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x3d451c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x3d4520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 45 | `0x3d4520` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3d4520` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3d4520` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3d4520` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3d4524` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (register, 0x4048, 8)` | Integer addition |
| 50 | `0x3d4524` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3d4524` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x3d4524` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 53 | `0x3d4528` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 54 | `0x3d452c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 55 | `0x3d452c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3d452c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3d4530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3d4530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d4534` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x3d4538` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 61 | `0x3d453c` | **CBRANCH** | `` | `(ram, 0x3d4520, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3d4540` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3d4540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3d4544` | **BRANCH** | `` | `(ram, 0x3d44d8, 1)` | Unconditional jump to target address |
| 65 | `0x3d4548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 66 | `0x3d4548` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x1000010f, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3d4548` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3d454c` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Left bit shift |
| 69 | `0x3d4550` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x3d4550` | **CBRANCH** | `` | `(ram, 0x3d4584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3d4554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x3d4554` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3d455c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3d455c` | **CBRANCH** | `` | `(ram, 0x3d4590, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3d4578` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000073, 8), (con...` | Direct function call |
| 76 | `0x3d4578` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3d4578` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x81da4e, 8)` | Direct copy/assignment of a value |
| 78 | `0x3d457c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x3d4580` | **BRANCH** | `` | `(ram, 0x3d45bc, 1)` | Unconditional jump to target address |
| 80 | `0x3d4588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x3d4588` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3d458c` | **INT_EQUAL** | `(unique, 0x1000005d, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x3d458c` | **CBRANCH** | `` | `(ram, 0x3d455c, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3d458c` | **MULTIEQUAL** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3d458c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3d4590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x3d4590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d4594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 89 | `0x3d4594` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3d4594` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3d4598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 92 | `0x3d4598` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3d4598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d45a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 95 | `0x3d45a0` | **CBRANCH** | `` | `(ram, 0x3d45ac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3d45a0` | **COPY** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 97 | `0x3d45a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 98 | `0x3d45a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3d45a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3d45a8` | **COPY** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 101 | `0x3d45ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3d45ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000117, 8), (unique, 0x1000011f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3d45ac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3d45ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3d45b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x3d45b4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 107 | `0x3d45b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 108 | `0x3d45b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3d45b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3d45bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3d45bc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3d45c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 113 | `0x3d45c4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 114 | `0x3d45c4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x23700, 8) | ? | — | 207 | 456 | 249 |
| uVar4 | (register, 0x4040, 8) | ? | — | 172 | 178 | 6 |
| uVar4 | (register, 0x4050, 8) | ? | — | 207 | 568 | 361 |
| uVar4 | (register, 0x4050, 8) | ? | — | 181 | 456 | 275 |
| uVar3 | (unique, 0x10000066, 8) | ? | — | 436 | 523 | 87 |
| uVar3 | (unique, 0x10000106, 8) | ? | — | 78 | 569 | 491 |
| uVar3 | (unique, 0x10000117, 8) | ? | — | 440 | 572 | 132 |
| uVar3 | (unique, 0x1000011f, 8) | ? | — | 440 | 573 | 133 |
| uVar3 | (register, 0x4040, 8) | ? | — | 154 | 438 | 284 |
| uVar3 | (register, 0x4040, 8) | ? | — | 156 | 438 | 282 |
| uVar3 | (register, 0x4040, 8) | ? | — | 67 | 569 | 502 |
| uVar3 | (register, 0x4040, 8) | ? | — | 225 | 569 | 344 |
| uVar3 | (register, 0x4040, 8) | ? | — | 203 | 436 | 233 |
| uVar3 | (register, 0x4040, 8) | ? | — | 135 | 440 | 305 |
| poVar2 | (unique, 0xe300, 8) | ? | — | 188 | 575 | 387 |
| poVar2 | (unique, 0x1000005e, 8) | ? | — | 90 | 522 | 432 |
| poVar2 | (register, 0x4000, 8) | ? | — | 140 | 522 | 382 |
| poVar2 | (register, 0x4000, 8) | ? | — | 87 | 522 | 435 |
| iVar1 | (register, 0x4000, 4) | ? | — | 411 | 478 | 67 |
| iVar1 | (register, 0x4000, 4) | ? | — | 477 | 478 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 478 | 480 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 478 | 479 | 1 |
| fi | (register, 0x4000, 8) | ? | — | 549 | 564 | 15 |
| newsize | (register, 0x4008, 8) | ? | — | 27 | 573 | 546 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 192 | 447 | 255 |
| lVar5 | (register, 0x4048, 8) | ? | — | 225 | 446 | 221 |
| lVar5 | (register, 0x4048, 8) | ? | — | 175 | 446 | 271 |
| lVar5 | (register, 0x4048, 8) | ? | — | 223 | 446 | 223 |
| lVar5 | (register, 0x4048, 8) | ? | — | 187 | 447 | 260 |
| lVar5 | (register, 0x4048, 8) | ? | — | 180 | 447 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fi | frame_index * | 1 |
| newsize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4050, 8) | 0x3d4520 | PTRADD@0x3d452c, INT_ADD@0x3d4534 |
| uVar3 | (unique, 0x10000106, 8) | 0x3d44d0 | INT_LESS@0x3d44d0, MULTIEQUAL@0x3d44e8 |
| uVar3 | (register, 0x4040, 8) | 0x3d44e8 | INT_LESS@0x3d44ec, INT_RIGHT@0x3d4504 |
| uVar3 | (register, 0x4040, 8) | 0x3d44d8 | MULTIEQUAL@0x3d44d0, INT_MULT@0x3d44d8 |
| uVar3 | (register, 0x4040, 8) | 0x3d45ac | INT_MULT@0x3d45b4 |
| poVar2 | (unique, 0x1000005e, 8) | 0x3d458c | INT_NOTEQUAL@0x3d455c, STORE@0x3d4594 |
| iVar1 | (register, 0x4000, 4) | 0x3d45bc | COPY@0x3d45c4 |
| lVar5 | (register, 0x4048, 8) | 0x3d44d8 | INT_MULT@0x3d44d8 |
| lVar5 | (register, 0x4048, 8) | 0x3d4520 | INT_ADD@0x3d4524, INT_ADD@0x3d4528 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 93

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d4494 | — |
| block_1 | BlockNode | B1 | 0x3d44b4 | — |
| block_2 | BlockNode | B2 | 0x3d44bc | — |
| block_3 | BlockNode | B3 | 0x3d44c0 | — |
| block_4 | BlockNode | B4 | 0x3d44c8 | — |
| block_5 | BlockNode | B5 | 0x3d44d0 | — |
| block_6 | BlockNode | B6 | 0x3d44e8 | — |
| block_7 | BlockNode | B7 | 0x3d44f0 | — |
| block_8 | BlockNode | B8 | 0x3d4500 | — |
| block_9 | BlockNode | B9 | 0x3d4518 | — |
| block_10 | BlockNode | B10 | 0x3d4520 | — |
| block_11 | BlockNode | B11 | 0x3d4540 | — |
| block_12 | BlockNode | B12 | 0x3d44d8 | — |
| block_13 | BlockNode | B13 | 0x3d4548 | — |
| block_14 | BlockNode | B14 | 0x3d4584 | — |
| block_15 | BlockNode | B15 | 0x3d4554 | — |
| block_16 | BlockNode | B16 | 0x3d458c | — |
| block_17 | BlockNode | B17 | 0x3d455c | — |
| block_18 | BlockNode | B18 | 0x3d4590 | — |
| block_19 | BlockNode | B19 | 0x3d45a4 | — |
| block_20 | BlockNode | B20 | 0x3d45ac | — |
| block_21 | BlockNode | B21 | 0x3d4560 | — |
| block_22 | BlockNode | B22 | 0x3d45bc | — |
| stmt_0 | StmtNode | load | 0x3d44a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d44a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d44ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d44b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d44bc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d44b4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3d44b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d45bc, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d44bc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d44bc | 7 |
| expr_15 | ExprNode | None (ram, 0x3d4548, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d44c4 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3d44c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3d4548, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3d44c8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d44c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d44d0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000010e, 1) (register, 0x4008, 8), (unique, 0x10000106, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3d44d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d44e8, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d44d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000106, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d44d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010f, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d44d8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d44d8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000066, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d44d8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d44d8 | 19 |
| expr_39 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3d44dc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d44dc | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xe3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d44dc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d44e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x10000106, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d44ec | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3d44ec | 25 |
| expr_51 | ExprNode | None (ram, 0x3d4500, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d44f0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d44f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3d44f8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3d44e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3d4500 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d4500 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d4504 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3d4508 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d4508 | 33 |
| expr_67 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x1000010f, 8), (const, 0xae, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d4508 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d450c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3d4510 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d4510 | 37 |
| expr_75 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xb1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d4510 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d4514 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3d4514 | 40 |
| expr_81 | ExprNode | None (ram, 0x3d44d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d4514 | 41 |
| expr_83 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d4518 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d451c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3d4520 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d4520 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d4520 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d4520 | 47 |
| expr_95 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d4520 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d4524 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3d4524 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d4524 | 51 |
| expr_103 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d4524 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d4528 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3d452c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d452c | 55 |
| expr_111 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d452c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_114 | StmtNode | load | 0x3d4530 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d4530 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d4534 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d4538 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3d453c | 61 |
| expr_123 | ExprNode | None (ram, 0x3d4520, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3d4540 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d4540 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3d4544 | 64 |
| expr_129 | ExprNode | None (ram, 0x3d44d8, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3d4548 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d4548 | 66 |
| expr_133 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x1000010... | — | — |
| stmt_134 | StmtNode | assignment | 0x3d4548 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d454c | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d4550 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3d4550 | 70 |
| expr_141 | ExprNode | None (ram, 0x3d4584, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x3d4554 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x3d4554 | 72 |
| expr_145 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x57, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d455c | 73 |
| expr_147 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3d455c | 74 |
| expr_149 | ExprNode | None (ram, 0x3d4590, 1), (unique, 0x31400, 1) | — | — |
| stmt_150 | StmtNode | call | 0x3d4578 | 75 |
| expr_151 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000073, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x3d4578 | 76 |
| expr_153 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d4578 | 77 |
| expr_155 | ExprNode | (unique, 0x10000073, 8) (const, 0x81da4e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d457c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3d4580 | 79 |
| expr_159 | ExprNode | None (ram, 0x3d45bc, 1) | — | — |
| stmt_160 | StmtNode | call | 0x3d4588 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d4588 | 81 |
| expr_163 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d458c | 82 |
| expr_165 | ExprNode | (unique, 0x1000005d, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3d458c | 83 |
| expr_167 | ExprNode | None (ram, 0x3d455c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d458c | 84 |
| expr_169 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d458c | 85 |
| expr_171 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3d4590 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d4590 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3d4594 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d4594 | 89 |
| expr_179 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d4594 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3d4598 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d4598 | 92 |
| expr_185 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x73, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d4598 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d45a0 | 94 |
| expr_189 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3d45a0 | 95 |
| expr_191 | ExprNode | None (ram, 0x3d45ac, 1), (unique, 0x2000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d45a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3d45a8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d45a8 | 98 |
| expr_197 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d45a8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d45a8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3d45ac | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d45ac | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x10000117, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d45ac | 103 |
| expr_207 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d45ac | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d45b0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d45b4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3d45b8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d45b8 | 108 |
| expr_217 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x89, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d45b8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d45bc | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x3d45bc | 111 |
| expr_223 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_224 | StmtNode | return | 0x3d45c4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d45c4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d45c4 | 114 |
| expr_229 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d44a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3d44a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3d44ac | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3d44b0 | if ((register, 0x108, 1)) goto (ram, 0x3d44bc, 1) |  | (ram, 0x3d44bc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3d44b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3d44b8 | branch((ram, 0x3d45bc, 1)) |  | (ram, 0x3d45bc, 1) | inferred |
| 6 | 0x3d44bc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d44bc | if ((unique, 0x31600, 1)) goto (ram, 0x3d4548, 1) |  | (ram, 0x3d4548, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3d44c4 | (unique, 0x2000, 1) = int_less((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x3d44c4 | if ((unique, 0x2000, 1)) goto (ram, 0x3d4548, 1) |  | (ram, 0x3d4548, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x3d44c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3d44c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x3d44d0 | (unique, 0x1000010e, 1) = int_less((register, 0x4008, 8), (unique, 0x10000106, 8)) | (unique, 0x1000010e, 1) | (register, 0x4008, 8), (unique, 0x10000106, 8) | inferred |
| 13 | 0x3d44d0 | if ((unique, 0x1000010e, 1)) goto (ram, 0x3d44e8, 1) |  | (ram, 0x3d44e8, 1), (unique, 0x1000010e, 1) | inferred |
| 14 | 0x3d44d0 | (unique, 0x10000106, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000106, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x3d44d0 | (unique, 0x1000010f, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x1000010f, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 16 | 0x3d44d8 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x3d44d8 | (register, 0x4040, 8) = phi((unique, 0x10000066, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000066, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x3d44d8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x3d44d8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 20 | 0x3d44dc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 21 | 0x3d44dc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe3, 4) | inferred |
| 22 | 0x3d44dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x3d44e8 | (register, 0x4040, 8) = phi((unique, 0x10000106, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000106, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x3d44ec | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 25 | 0x3d44ec | if ((unique, 0x1d00, 1)) goto (ram, 0x3d4500, 1) |  | (ram, 0x3d4500, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x3d44f0 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 27 | 0x3d44f8 | (unique, 0x1d00, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1d00, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3d44f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3d44e8, 1) |  | (ram, 0x3d44e8, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x3d4500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x3d4500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3d4504 | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3d4508 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 33 | 0x3d4508 | (ram, 0xe3e340, 8) = indirect((unique, 0x1000010f, 8), (const, 0xae, 4)) | (ram, 0xe3e340, 8) | (unique, 0x1000010f, 8), (const, 0xae, 4) | inferred |
| 34 | 0x3d4508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x3d450c | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3d4510 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 37 | 0x3d4510 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xb1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xb1, 4) | inferred |
| 38 | 0x3d4510 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3d4514 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3d4514 | if ((unique, 0x31600, 1)) goto (ram, 0x3d44d8, 1) |  | (ram, 0x3d44d8, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3d4514 | (unique, 0x10000066, 8) = copy((const, 0x0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x3d4518 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x3d451c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x3d4520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 45 | 0x3d4520 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x3d4520 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x3d4520 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 48 | 0x3d4520 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3d4524 | (unique, 0x1000012f, 8) = (unique, 0x10000127, 8) + (register, 0x4048, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (register, 0x4048, 8) | exact |
| 50 | 0x3d4524 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3d4524 | (unique, 0x10000127, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x3d4524 | (unique, 0xe300, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012f, 8) | inferred |
| 53 | 0x3d4528 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 54 | 0x3d452c | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 55 | 0x3d452c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc9, 4) | inferred |
| 56 | 0x3d452c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3d4530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3d4530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x3d4534 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 60 | 0x3d4538 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x3d453c | if ((register, 0x105, 1)) goto (ram, 0x3d4520, 1) |  | (ram, 0x3d4520, 1), (register, 0x105, 1) | inferred |
| 62 | 0x3d4540 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3d4540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3d4544 | branch((ram, 0x3d44d8, 1)) |  | (ram, 0x3d44d8, 1) | inferred |
| 65 | 0x3d4548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 66 | 0x3d4548 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x1000010f, 8), (unique, 0x1000010f, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x1000010f, 8), (u... | inferred |
| 67 | 0x3d4548 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3d454c | (register, 0x4008, 8) = int_left((register, 0x4008, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 69 | 0x3d4550 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3d4550 | if ((unique, 0x31600, 1)) goto (ram, 0x3d4584, 1) |  | (ram, 0x3d4584, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x3d4554 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x3d4554 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x57, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x57, 4) | inferred |
| 73 | 0x3d455c | (unique, 0x31400, 1) = int_notequal((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3d455c | if ((unique, 0x31400, 1)) goto (ram, 0x3d4590, 1) |  | (ram, 0x3d4590, 1), (unique, 0x31400, 1) | inferred |
| 75 | 0x3d4578 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000073, 8), (const, 0x52, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000073, 8), (c... | inferred |
| 76 | 0x3d4578 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6b, 4) | inferred |
| 77 | 0x3d4578 | (unique, 0x10000073, 8) = copy((const, 0x81da4e, 8)) | (unique, 0x10000073, 8) | (const, 0x81da4e, 8) | inferred |
| 78 | 0x3d457c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x3d4580 | branch((ram, 0x3d45bc, 1)) |  | (ram, 0x3d45bc, 1) | inferred |
| 80 | 0x3d4588 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x3d4588 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8c, 4) | inferred |
| 82 | 0x3d458c | (unique, 0x1000005d, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3d458c | if ((unique, 0x1000005d, 1)) goto (ram, 0x3d455c, 1) |  | (ram, 0x3d455c, 1), (unique, 0x1000005d, 1) | inferred |
| 84 | 0x3d458c | (unique, 0x1000005e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x3d458c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 86 | 0x3d4590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x3d4590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x3d4594 | *((unique, 0x100000d3, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x1000005e, 8) | exact |
| 89 | 0x3d4594 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x71, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x71, 4) | inferred |
| 90 | 0x3d4594 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3d4598 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 92 | 0x3d4598 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x73, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x73, 4) | inferred |
| 93 | 0x3d4598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x3d45a0 | (unique, 0x2000, 1) = int_less((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 95 | 0x3d45a0 | if ((unique, 0x2000, 1)) goto (ram, 0x3d45ac, 1) |  | (ram, 0x3d45ac, 1), (unique, 0x2000, 1) | inferred |
| 96 | 0x3d45a0 | (unique, 0x10000117, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8) | inferred |
| 97 | 0x3d45a8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 98 | 0x3d45a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x82, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x82, 4) | inferred |
| 99 | 0x3d45a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x3d45a8 | (unique, 0x1000011f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8) | inferred |
| 101 | 0x3d45ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3d45ac | (register, 0x4040, 8) = phi((unique, 0x10000117, 8), (unique, 0x1000011f, 8)) | (register, 0x4040, 8) | (unique, 0x10000117, 8), (unique, 0x1000011f, 8) | inferred |
| 103 | 0x3d45ac | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 104 | 0x3d45ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3d45b0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x3d45b4 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 107 | 0x3d45b8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 108 | 0x3d45b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x89, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x89, 4) | inferred |
| 109 | 0x3d45b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x3d45bc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 111 | 0x3d45bc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 112 | 0x3d45c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x3d45c4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x3d45c4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4494\n0x3d44b0"]
    BB1["Block 1\n0x3d44b4\n0x3d44b8"]
    BB2["Block 2\n0x3d44bc\n0x3d44bc"]
    BB3["Block 3\n0x3d44c0\n0x3d44c4"]
    BB4["Block 4\n0x3d44c8\n0x3d44d0"]
    BB5["Block 5\n0x3d44d0\n0x3d44d0"]
    BB6["Block 6\n0x3d44e8\n0x3d44ec"]
    BB7["Block 7\n0x3d44f0\n0x3d44f8"]
    BB8["Block 8\n0x3d4500\n0x3d4514"]
    BB9["Block 9\n0x3d4518\n0x3d451c"]
    BB10["Block 10\n0x3d4520\n0x3d453c"]
    BB11["Block 11\n0x3d4540\n0x3d4544"]
    BB12["Block 12\n0x3d44d8\n0x3d44e4"]
    BB13["Block 13\n0x3d4548\n0x3d4550"]
    BB14["Block 14\n0x3d4584\n0x3d458c"]
    BB15["Block 15\n0x3d4554\n0x3d4558"]
    BB16["Block 16\n0x3d458c\n0x3d458c"]
    BB17["Block 17\n0x3d455c\n0x3d455c"]
    BB18["Block 18\n0x3d4590\n0x3d45a0"]
    BB19["Block 19\n0x3d45a4\n0x3d45a8"]
    BB20["Block 20\n0x3d45ac\n0x3d45b8"]
    BB21["Block 21\n0x3d4560\n0x3d4580"]
    BB22["Block 22\n0x3d45bc\n0x3d45c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d4494 | 0x3d44b0 | 0 | 2 |
| 1 | 0x3d44b4 | 0x3d44b8 | 1 | 1 |
| 2 | 0x3d44bc | 0x3d44bc | 1 | 2 |
| 3 | 0x3d44c0 | 0x3d44c4 | 1 | 2 |
| 4 | 0x3d44c8 | 0x3d44d0 | 1 | 1 |
| 5 | 0x3d44d0 | 0x3d44d0 | 2 | 2 |
| 6 | 0x3d44e8 | 0x3d44ec | 2 | 2 |
| 7 | 0x3d44f0 | 0x3d44f8 | 1 | 2 |
| 8 | 0x3d4500 | 0x3d4514 | 1 | 2 |
| 9 | 0x3d4518 | 0x3d451c | 1 | 1 |
| 10 | 0x3d4520 | 0x3d453c | 2 | 2 |
| 11 | 0x3d4540 | 0x3d4544 | 1 | 1 |
| 12 | 0x3d44d8 | 0x3d44e4 | 2 | 1 |
| 13 | 0x3d4548 | 0x3d4550 | 4 | 2 |
| 14 | 0x3d4584 | 0x3d458c | 1 | 1 |
| 15 | 0x3d4554 | 0x3d4558 | 1 | 1 |
| 16 | 0x3d458c | 0x3d458c | 2 | 2 |
| 17 | 0x3d455c | 0x3d455c | 1 | 2 |
| 18 | 0x3d4590 | 0x3d45a0 | 2 | 2 |
| 19 | 0x3d45a4 | 0x3d45a8 | 1 | 1 |
| 20 | 0x3d45ac | 0x3d45b8 | 2 | 1 |
| 21 | 0x3d4560 | 0x3d4580 | 1 | 1 |
| 22 | 0x3d45bc | 0x3d45c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4494\n0x3d44b3"]
    BB1["Block 1\n0x3d44b4\n0x3d44bb"]
    BB2["Block 2\n0x3d44bc\n0x3d44bf"]
    BB3["Block 3\n0x3d44c0\n0x3d44c7"]
    BB4["Block 4\n0x3d44c8\n0x3d44d3"]
    BB5["Block 5\n0x3d44d4\n0x3d44d7"]
    BB6["Block 6\n0x3d44d8\n0x3d44e7"]
    BB7["Block 7\n0x3d44e8\n0x3d44ef"]
    BB8["Block 8\n0x3d44f0\n0x3d44fb"]
    BB9["Block 9\n0x3d44fc\n0x3d44ff"]
    BB10["Block 10\n0x3d4500\n0x3d4517"]
    BB11["Block 11\n0x3d4518\n0x3d451f"]
    BB12["Block 12\n0x3d4520\n0x3d453f"]
    BB13["Block 13\n0x3d4540\n0x3d4547"]
    BB14["Block 14\n0x3d4548\n0x3d4553"]
    BB15["Block 15\n0x3d4554\n0x3d455b"]
    BB16["Block 16\n0x3d455c\n0x3d455f"]
    BB17["Block 17\n0x3d4560\n0x3d4577"]
    BB18["Block 18\n0x3d4578\n0x3d4583"]
    BB19["Block 19\n0x3d4584\n0x3d458f"]
    BB20["Block 20\n0x3d4590\n0x3d45a3"]
    BB21["Block 21\n0x3d45a4\n0x3d45ab"]
    BB22["Block 22\n0x3d45ac\n0x3d45bb"]
    BB23["Block 23\n0x3d45bc\n0x3d45c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB23
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d4494 | 0x3d44b3 | 8 |
| 1 | 0x3d44b4 | 0x3d44bb | 2 |
| 2 | 0x3d44bc | 0x3d44bf | 1 |
| 3 | 0x3d44c0 | 0x3d44c7 | 2 |
| 4 | 0x3d44c8 | 0x3d44d3 | 3 |
| 5 | 0x3d44d4 | 0x3d44d7 | 1 |
| 6 | 0x3d44d8 | 0x3d44e7 | 4 |
| 7 | 0x3d44e8 | 0x3d44ef | 2 |
| 8 | 0x3d44f0 | 0x3d44fb | 3 |
| 9 | 0x3d44fc | 0x3d44ff | 1 |
| 10 | 0x3d4500 | 0x3d4517 | 6 |
| 11 | 0x3d4518 | 0x3d451f | 2 |
| 12 | 0x3d4520 | 0x3d453f | 8 |
| 13 | 0x3d4540 | 0x3d4547 | 2 |
| 14 | 0x3d4548 | 0x3d4553 | 3 |
| 15 | 0x3d4554 | 0x3d455b | 2 |
| 16 | 0x3d455c | 0x3d455f | 1 |
| 17 | 0x3d4560 | 0x3d4577 | 6 |
| 18 | 0x3d4578 | 0x3d4583 | 3 |
| 19 | 0x3d4584 | 0x3d458f | 3 |
| 20 | 0x3d4590 | 0x3d45a3 | 5 |
| 21 | 0x3d45a4 | 0x3d45ab | 2 |
| 22 | 0x3d45ac | 0x3d45bb | 4 |
| 23 | 0x3d45bc | 0x3d45c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fi | frame_index * |
| parameter | newsize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_fi_resize["INT123_fi_resize"]
    INT123_fi_add_caller["INT123_fi_add"]
    INT123_fi_add_caller --> INT123_fi_resize
    INT123_fi_set_caller["INT123_fi_set"]
    INT123_fi_set_caller --> INT123_fi_resize
    realloc_callee["realloc"]
    INT123_fi_resize -->|"call"| realloc_callee
    fprintf_callee["fprintf"]
    INT123_fi_resize -->|"call"| fprintf_callee
    malloc_callee["malloc"]
    INT123_fi_resize -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_fi_add` | `—` | `0x3d45c8` |
| `INT123_fi_set` | `—` | `0x3d46ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d4554` | No | Yes | realloc |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4578` | No | Yes | fprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d4588` | No | Yes | malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bac0` | — | — | INDIRECTION | No | Yes |
| `0x89b478` | — | — | DATA | No | Yes |
| `0x3d4604` | INT123_fi_add | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d46d0` | INT123_fi_set | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_fi_resize | — | WRITE | Yes | Yes |
