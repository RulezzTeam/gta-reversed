# Function: `mpg123_add_substring`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2a20` |
| **Signature** | `int mpg123_add_substring(mpg123_string * sb, char * stuff, size_t from, size_t count)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x3e2a20` .. `0x3e2b27` |

## Function Metadata

**Comment:**

stringbuf.c:94
DWARF DIE: 1f7724
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2a20
 * Signature: int mpg123_add_substring(mpg123_string * sb, char * stuff, size_t from, size_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 */

/* stringbuf.c:94
   DWARF DIE: 1f7724
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_add_substring(mpg123_string *sb,char *stuff,size_t from,size_t count)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  
  sVar2 = sb->fill;
  if (sVar2 == 0) {
    if (count == 0xffffffffffffffff) {
      return 0;
    }
                    /* Begin: inline int mpg123_grow_string(mpg123_string * sb, size_t new) */
    pcVar1 = sb->p;
    uVar3 = count + 1;
    if (sb->size < uVar3) {
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new)
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
      if (pcVar1 == (char *)0x0) {
        pcVar1 = malloc(uVar3);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
      }
      else {
        pcVar1 = realloc(pcVar1,uVar3);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
      }
      sb->p = pcVar1;
      sb->size = uVar3;
    }
    memcpy(pcVar1,stuff + from,count);
  }
  else {
    if (~sVar2 < count) {
      return 0;
    }
    pcVar1 = sb->p;
    uVar3 = sVar2 + count;
    if (sb->size < uVar3) {
                    /* Begin: inline int mpg123_grow_string(mpg123_string * sb, size_t new)
                       Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
      if (pcVar1 == (char *)0x0) {
        pcVar1 = malloc(uVar3);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
      }
      else {
        pcVar1 = realloc(pcVar1,uVar3);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
      }
      sVar2 = sb->fill;
      sb->p = pcVar1;
      sb->size = uVar3;
    }
    memcpy(pcVar1 + (sVar2 - 1),stuff + from,count);
    uVar3 = sb->fill + count;
  }
  sb->fill = uVar3;
  sb->p[uVar3 - 1] = '\0';
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e2a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e2a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3e2a48` | **CBRANCH** | `` | `(ram, 0x3e2a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e2a4c` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(register, 0x4040, 8)` | Bitwise NOT (one's complement) |
| 5 | `0x3e2a50` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4018, 8)` | Unsigned integer less-than (<) |
| 6 | `0x3e2a54` | **CBRANCH** | `` | `(ram, 0x3e2aa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3e2a58` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 8 | `0x3e2a58` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x3e2a58` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e2a58` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e2a5c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Integer addition |
| 12 | `0x3e2a60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 13 | `0x3e2a64` | **CBRANCH** | `` | `(ram, 0x3e2ac4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3e2a68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3e2a68` | **CBRANCH** | `` | `(ram, 0x3e2ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3e2a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (unique, 0x48400, 8), (unique, 0x24100, 8)` | Direct function call |
| 17 | `0x3e2a74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3e2a74` | **CBRANCH** | `` | `(ram, 0x3e2abc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3e2a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 20 | `0x3e2a80` | **CBRANCH** | `` | `(ram, 0x3e2aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3e2a84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 22 | `0x3e2a84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 23 | `0x3e2a84` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e2a84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e2a88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x3e2a8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 27 | `0x3e2a90` | **CBRANCH** | `` | `(ram, 0x3e2af4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3e2a94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x3e2a94` | **CBRANCH** | `` | `(ram, 0x3e2ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3e2a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (unique, 0x48400, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x3e2aa0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3e2aa0` | **CBRANCH** | `` | `(ram, 0x3e2af0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3e2ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x24100, 8)` | Direct function call |
| 34 | `0x3e2ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x3e2ab8` | **CBRANCH** | `` | `(ram, 0x3e2b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3e2abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3e2abc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3e2abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3e2ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x3e2ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 41 | `0x3e2ac0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e2ac0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3e2ac4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3e2ac4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3e2ac8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100000a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3e2ac8` | **INT_SUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 47 | `0x3e2acc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e2ad4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 49 | `0x3e2ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3e2ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3e2adc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Integer addition |
| 52 | `0x3e2ae0` | **BRANCH** | `` | `(ram, 0x3e2b00, 1)` | Unconditional jump to target address |
| 53 | `0x3e2ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x3e2aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x3e2aec` | **CBRANCH** | `` | `(ram, 0x3e2b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3e2af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x3e2af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 58 | `0x3e2af0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e2af0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3e2af0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3e2af4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e2af4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3e2afc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 64 | `0x3e2b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 65 | `0x3e2b00` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3e2b00` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3e2b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 68 | `0x3e2b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3e2b10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x100000d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3e2b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x3e2b10` | **INT_SUB** | `(unique, 0x100000d2, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 72 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 84 | `0x3e2b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3e2b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sb | (register, 0x4000, 8) | ? | — | 607 | 620 | 13 |
| stuff | (register, 0x4008, 8) | ? | — | 121 | 213 | 92 |
| from | (register, 0x4010, 8) | ? | — | 121 | 213 | 92 |
| count | (register, 0x4018, 8) | ? | — | 37 | 219 | 182 |
| pcVar1 | (unique, 0x48400, 8) | ? | — | 174 | 419 | 245 |
| pcVar1 | (unique, 0x48400, 8) | ? | — | 49 | 421 | 372 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 219 | 419 | 200 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 207 | 419 | 212 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 200 | 418 | 218 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 222 | 418 | 196 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 117 | 421 | 304 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 107 | 421 | 314 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 75 | 420 | 345 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 156 | 420 | 264 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 182 | 484 | 302 |
| uVar3 | (unique, 0x24100, 8) | ? | — | 133 | 484 | 351 |
| uVar3 | (unique, 0x24100, 8) | ? | — | 57 | 156 | 99 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 142 | 621 | 479 |
| sVar2 | (register, 0x4040, 8) | ? | — | 469 | 615 | 146 |
| sVar2 | (register, 0x4040, 8) | ? | — | 30 | 469 | 439 |
| sVar2 | (register, 0x4040, 8) | ? | — | 103 | 469 | 366 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| stuff | char * | 1 |
| from | typedef size_t ulong | 1 |
| count | typedef size_t ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x3e2af4 | CALL@0x3e2afc |
| pcVar1 | (register, 0x4000, 8) | 0x3e2af0 | STORE@0x3e2af0, MULTIEQUAL@0x3e2af4 |
| pcVar1 | (register, 0x4000, 8) | 0x3e2ac4 | PTRADD@0x3e2ac8 |
| pcVar1 | (register, 0x4000, 8) | 0x3e2abc | STORE@0x3e2ac0, MULTIEQUAL@0x3e2ac4 |
| uVar3 | (register, 0x40b8, 8) | 0x3e2b00 | STORE@0x3e2b08, INT_SUB@0x3e2b10 |
| sVar2 | (register, 0x4040, 8) | 0x3e2ac4 | INT_SUB@0x3e2ac8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 79

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2a20 | — |
| block_1 | BlockNode | B1 | 0x3e2a7c | — |
| block_2 | BlockNode | B2 | 0x3e2aa8 | — |
| block_3 | BlockNode | B3 | 0x3e2a84 | — |
| block_4 | BlockNode | B4 | 0x3e2a94 | — |
| block_5 | BlockNode | B5 | 0x3e2ae4 | — |
| block_6 | BlockNode | B6 | 0x3e2b14 | — |
| block_7 | BlockNode | B7 | 0x3e2a98 | — |
| block_8 | BlockNode | B8 | 0x3e2aa4 | — |
| block_9 | BlockNode | B9 | 0x3e2af0 | — |
| block_10 | BlockNode | B10 | 0x3e2af4 | — |
| block_11 | BlockNode | B11 | 0x3e2a4c | — |
| block_12 | BlockNode | B12 | 0x3e2aa8 | — |
| block_13 | BlockNode | B13 | 0x3e2a58 | — |
| block_14 | BlockNode | B14 | 0x3e2a68 | — |
| block_15 | BlockNode | B15 | 0x3e2ab0 | — |
| block_16 | BlockNode | B16 | 0x3e2b14 | — |
| block_17 | BlockNode | B17 | 0x3e2a6c | — |
| block_18 | BlockNode | B18 | 0x3e2a78 | — |
| block_19 | BlockNode | B19 | 0x3e2abc | — |
| block_20 | BlockNode | B20 | 0x3e2ac4 | — |
| block_21 | BlockNode | B21 | 0x3e2b00 | — |
| stmt_0 | StmtNode | load | 0x3e2a38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e2a38 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e2a48 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e2a48 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e2a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e2a4c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e2a50 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (register, 0x4018, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3e2a54 | 6 |
| expr_13 | ExprNode | None (ram, 0x3e2aa8, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3e2a58 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3e2a58 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e2a58 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e2a58 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e2a5c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e2a60 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x48700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3e2a64 | 13 |
| expr_27 | ExprNode | None (ram, 0x3e2ac4, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e2a68 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3e2a68 | 15 |
| expr_31 | ExprNode | None (ram, 0x3e2ab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x3e2a70 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (unique, 0x48400, 8), (unique, 0x24... | — | — |
| stmt_34 | StmtNode | assignment | 0x3e2a74 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3e2a74 | 18 |
| expr_37 | ExprNode | None (ram, 0x3e2abc, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e2a7c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3e2a80 | 20 |
| expr_41 | ExprNode | None (ram, 0x3e2aa8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3e2a84 | 21 |
| expr_43 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3e2a84 | 22 |
| expr_45 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e2a84 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e2a84 | 24 |
| expr_49 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e2a88 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e2a8c | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3e2a90 | 27 |
| expr_55 | ExprNode | None (ram, 0x3e2af4, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e2a94 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3e2a94 | 29 |
| expr_59 | ExprNode | None (ram, 0x3e2ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3e2a9c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (unique, 0x48400, 8), (unique, 0x23... | — | — |
| stmt_62 | StmtNode | assignment | 0x3e2aa0 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3e2aa0 | 32 |
| expr_65 | ExprNode | None (ram, 0x3e2af0, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3e2ab4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e2ab8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3e2ab8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3e2b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x3e2abc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e2abc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e2abc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3e2ac0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3e2ac0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e2ac0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e2ac0 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e2ac4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e2ac4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e2ac8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x100000a2, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x3e2ac8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e2acc | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | call | 0x3e2ad4 | 48 |
| expr_97 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_98 | StmtNode | load | 0x3e2ad8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e2ad8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e2adc | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3e2ae0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3e2b00, 1) | — | — |
| stmt_106 | StmtNode | call | 0x3e2ae8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e2aec | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3e2aec | 55 |
| expr_111 | ExprNode | None (ram, 0x3e2b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | store | 0x3e2af0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3e2af0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e2af0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e2af0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e2af0 | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e2af4 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x3e2af4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3e2afc | 63 |
| expr_127 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_128 | StmtNode | load | 0x3e2b00 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e2b00 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e2b00 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e2b08 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e2b08 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e2b10 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x100000d2, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | store | 0x3e2b10 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e2b10 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | return | 0x3e2b24 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e2b24 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e2b24 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | return | 0x3e2b24 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e2b24 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | return | 0x3e2b24 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e2b24 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | return | 0x3e2b24 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e2b24 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | return | 0x3e2b24 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e2b24 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x3e2b24 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e2b24 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | return | 0x3e2b24 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e2a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e2a48 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e2a48 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2a7c, 1) |  | (ram, 0x3e2a7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3e2a4c | (register, 0x4048, 8) = int_negate((register, 0x4040, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x3e2a50 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (register, 0x4018, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4018, 8) | inferred |
| 6 | 0x3e2a54 | if ((register, 0x105, 1)) goto (ram, 0x3e2aa8, 1) |  | (ram, 0x3e2aa8, 1), (register, 0x105, 1) | inferred |
| 7 | 0x3e2a58 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 8 | 0x3e2a58 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x3e2a58 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e2a58 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3e2a5c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4018, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4018, 8) | exact |
| 12 | 0x3e2a60 | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3e2a64 | if ((register, 0x105, 1)) goto (ram, 0x3e2ac4, 1) |  | (ram, 0x3e2ac4, 1), (register, 0x105, 1) | inferred |
| 14 | 0x3e2a68 | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3e2a68 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2ab0, 1) |  | (ram, 0x3e2ab0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3e2a70 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 17 | 0x3e2a74 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3e2a74 | if ((unique, 0x31400, 1)) goto (ram, 0x3e2abc, 1) |  | (ram, 0x3e2abc, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x3e2a7c | (register, 0x108, 1) = int_equal((register, 0x4018, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 20 | 0x3e2a80 | if ((register, 0x108, 1)) goto (ram, 0x3e2aa8, 1) |  | (ram, 0x3e2aa8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3e2a84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 22 | 0x3e2a84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 23 | 0x3e2a84 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3e2a84 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3e2a88 | (unique, 0x23700, 8) = (register, 0x4018, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8) | exact |
| 26 | 0x3e2a8c | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x3e2a90 | if ((register, 0x105, 1)) goto (ram, 0x3e2af4, 1) |  | (ram, 0x3e2af4, 1), (register, 0x105, 1) | inferred |
| 28 | 0x3e2a94 | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3e2a94 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2ae4, 1) |  | (ram, 0x3e2ae4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3e2a9c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (unique, 0x48400, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x3e2aa0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3e2aa0 | if ((unique, 0x31400, 1)) goto (ram, 0x3e2af0, 1) |  | (ram, 0x3e2af0, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x3e2ab4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x3e2ab8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3e2ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2b14, 1) |  | (ram, 0x3e2b14, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3e2abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3e2abc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3e2abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3e2ac0 | *((unique, 0x10000092, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4000, 8) | exact |
| 40 | 0x3e2ac0 | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 41 | 0x3e2ac0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3e2ac0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3e2ac4 | (register, 0x4000, 8) = phi((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3e2ac4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x3e2ac8 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (unique, 0x100000a2, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100000a2, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3e2ac8 | (unique, 0x100000a2, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 47 | 0x3e2acc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e2ad4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4018, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 49 | 0x3e2ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3e2ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x3e2adc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4018, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4018, 8) | exact |
| 52 | 0x3e2ae0 | branch((ram, 0x3e2b00, 1)) |  | (ram, 0x3e2b00, 1) | inferred |
| 53 | 0x3e2ae8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3e2aec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3e2aec | if ((unique, 0x31600, 1)) goto (ram, 0x3e2b14, 1) |  | (ram, 0x3e2b14, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3e2af0 | *((unique, 0x100000b2, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (register, 0x4000, 8) | exact |
| 57 | 0x3e2af0 | *((unique, 0x74100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | exact |
| 58 | 0x3e2af0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3e2af0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3e2af0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3e2af4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e2af4 | (register, 0x4000, 8) = phi((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3e2afc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4018, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 64 | 0x3e2b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 65 | 0x3e2b00 | (register, 0x40b8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x3e2b00 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3e2b08 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 68 | 0x3e2b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x3e2b10 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000d2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x100000d2, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3e2b10 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 71 | 0x3e2b10 | (unique, 0x100000d2, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (unique, 0x100000d2, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 72 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 84 | 0x3e2b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3e2b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2a20\n0x3e2a48"]
    BB1["Block 1\n0x3e2a7c\n0x3e2a80"]
    BB2["Block 2\n0x3e2aa8\n0x3e2b24"]
    BB3["Block 3\n0x3e2a84\n0x3e2a90"]
    BB4["Block 4\n0x3e2a94\n0x3e2a94"]
    BB5["Block 5\n0x3e2ae4\n0x3e2aec"]
    BB6["Block 6\n0x3e2b14\n0x3e2b24"]
    BB7["Block 7\n0x3e2a98\n0x3e2aa0"]
    BB8["Block 8\n0x3e2aa4\n0x3e2b24"]
    BB9["Block 9\n0x3e2af0\n0x3e2af0"]
    BB10["Block 10\n0x3e2af4\n0x3e2afc"]
    BB11["Block 11\n0x3e2a4c\n0x3e2a54"]
    BB12["Block 12\n0x3e2aa8\n0x3e2b24"]
    BB13["Block 13\n0x3e2a58\n0x3e2a64"]
    BB14["Block 14\n0x3e2a68\n0x3e2a68"]
    BB15["Block 15\n0x3e2ab0\n0x3e2ab8"]
    BB16["Block 16\n0x3e2b14\n0x3e2b24"]
    BB17["Block 17\n0x3e2a6c\n0x3e2a74"]
    BB18["Block 18\n0x3e2a78\n0x3e2b24"]
    BB19["Block 19\n0x3e2abc\n0x3e2ac0"]
    BB20["Block 20\n0x3e2ac4\n0x3e2ae0"]
    BB21["Block 21\n0x3e2b00\n0x3e2b24"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2a20 | 0x3e2a48 | 0 | 2 |
| 1 | 0x3e2a7c | 0x3e2a80 | 1 | 2 |
| 2 | 0x3e2aa8 | 0x3e2b24 | 1 | 0 |
| 3 | 0x3e2a84 | 0x3e2a90 | 1 | 2 |
| 4 | 0x3e2a94 | 0x3e2a94 | 1 | 2 |
| 5 | 0x3e2ae4 | 0x3e2aec | 1 | 2 |
| 6 | 0x3e2b14 | 0x3e2b24 | 1 | 0 |
| 7 | 0x3e2a98 | 0x3e2aa0 | 1 | 2 |
| 8 | 0x3e2aa4 | 0x3e2b24 | 1 | 0 |
| 9 | 0x3e2af0 | 0x3e2af0 | 2 | 1 |
| 10 | 0x3e2af4 | 0x3e2afc | 2 | 1 |
| 11 | 0x3e2a4c | 0x3e2a54 | 1 | 2 |
| 12 | 0x3e2aa8 | 0x3e2b24 | 1 | 0 |
| 13 | 0x3e2a58 | 0x3e2a64 | 1 | 2 |
| 14 | 0x3e2a68 | 0x3e2a68 | 1 | 2 |
| 15 | 0x3e2ab0 | 0x3e2ab8 | 1 | 2 |
| 16 | 0x3e2b14 | 0x3e2b24 | 1 | 0 |
| 17 | 0x3e2a6c | 0x3e2a74 | 1 | 2 |
| 18 | 0x3e2a78 | 0x3e2b24 | 1 | 0 |
| 19 | 0x3e2abc | 0x3e2ac0 | 2 | 1 |
| 20 | 0x3e2ac4 | 0x3e2ae0 | 2 | 1 |
| 21 | 0x3e2b00 | 0x3e2b24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2a20\n0x3e2a4b"]
    BB1["Block 1\n0x3e2a4c\n0x3e2a57"]
    BB2["Block 2\n0x3e2a58\n0x3e2a67"]
    BB3["Block 3\n0x3e2a68\n0x3e2a6b"]
    BB4["Block 4\n0x3e2a6c\n0x3e2a77"]
    BB5["Block 5\n0x3e2a78\n0x3e2a7b"]
    BB6["Block 6\n0x3e2a7c\n0x3e2a83"]
    BB7["Block 7\n0x3e2a84\n0x3e2a93"]
    BB8["Block 8\n0x3e2a94\n0x3e2a97"]
    BB9["Block 9\n0x3e2a98\n0x3e2aa3"]
    BB10["Block 10\n0x3e2aa4\n0x3e2aa7"]
    BB11["Block 11\n0x3e2aa8\n0x3e2aaf"]
    BB12["Block 12\n0x3e2ab0\n0x3e2abb"]
    BB13["Block 13\n0x3e2abc\n0x3e2ac3"]
    BB14["Block 14\n0x3e2ac4\n0x3e2ae3"]
    BB15["Block 15\n0x3e2ae4\n0x3e2aef"]
    BB16["Block 16\n0x3e2af0\n0x3e2af3"]
    BB17["Block 17\n0x3e2af4\n0x3e2aff"]
    BB18["Block 18\n0x3e2b00\n0x3e2b13"]
    BB19["Block 19\n0x3e2b14\n0x3e2b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2a20 | 0x3e2a4b | 11 |
| 1 | 0x3e2a4c | 0x3e2a57 | 3 |
| 2 | 0x3e2a58 | 0x3e2a67 | 4 |
| 3 | 0x3e2a68 | 0x3e2a6b | 1 |
| 4 | 0x3e2a6c | 0x3e2a77 | 3 |
| 5 | 0x3e2a78 | 0x3e2a7b | 1 |
| 6 | 0x3e2a7c | 0x3e2a83 | 2 |
| 7 | 0x3e2a84 | 0x3e2a93 | 4 |
| 8 | 0x3e2a94 | 0x3e2a97 | 1 |
| 9 | 0x3e2a98 | 0x3e2aa3 | 3 |
| 10 | 0x3e2aa4 | 0x3e2aa7 | 1 |
| 11 | 0x3e2aa8 | 0x3e2aaf | 2 |
| 12 | 0x3e2ab0 | 0x3e2abb | 3 |
| 13 | 0x3e2abc | 0x3e2ac3 | 2 |
| 14 | 0x3e2ac4 | 0x3e2ae3 | 8 |
| 15 | 0x3e2ae4 | 0x3e2aef | 3 |
| 16 | 0x3e2af0 | 0x3e2af3 | 1 |
| 17 | 0x3e2af4 | 0x3e2aff | 3 |
| 18 | 0x3e2b00 | 0x3e2b13 | 5 |
| 19 | 0x3e2b14 | 0x3e2b27 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 8 |
| 4 | 9 |
| 3 | 10 |
| 0 | 11 |
| 0 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 14 | 17 |
| 17 | 18 |
| 14 | 19 |
| 13 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | stuff | char * |
| parameter | from | typedef size_t ulong |
| parameter | count | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_add_substring["mpg123_add_substring"]
    mpg123_set_string_caller["mpg123_set_string"]
    mpg123_set_string_caller --> mpg123_add_substring
    mpg123_add_string_caller["mpg123_add_string"]
    mpg123_add_string_caller --> mpg123_add_substring
    mpg123_set_substring_caller["mpg123_set_substring"]
    mpg123_set_substring_caller --> mpg123_add_substring
    mpg123_store_utf8_caller["mpg123_store_utf8"]
    mpg123_store_utf8_caller --> mpg123_add_substring
    realloc_callee["realloc"]
    mpg123_add_substring -->|"call"| realloc_callee
    realloc_callee["realloc"]
    mpg123_add_substring -->|"call"| realloc_callee
    malloc_callee["malloc"]
    mpg123_add_substring -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    mpg123_add_substring -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    mpg123_add_substring -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    mpg123_add_substring -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_set_string` | `—` | `0x3e13b8` |
| `mpg123_add_string` | `—` | `0x3e29e8` |
| `mpg123_set_substring` | `—` | `0x3e2b28` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e2a70` | No | Yes | realloc |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e2a9c` | No | Yes | realloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e2ab4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e2ad4` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e2ae8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e2afc` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86be08` | — | — | INDIRECTION | No | Yes |
| `0x89c298` | — | — | DATA | No | Yes |
| `0x3e13f0` | mpg123_set_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2a1c` | mpg123_add_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2b2c` | mpg123_set_substring | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e1120` | mpg123_store_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_add_substring | — | WRITE | Yes | Yes |
