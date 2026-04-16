# Function: `bc_add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e26c4` |
| **Signature** | `int bc_add(bufferchain * bc, uchar * data, ssize_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x3e26c4` .. `0x3e27ef` |

## Function Metadata

**Comment:**

readers.c:528
DWARF DIE: 1f7434
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e26c4
 * Signature: int bc_add(bufferchain * bc, uchar * data, ssize_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bufferchain * | bufferchain
 * TYPE: uchar * | uchar
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: buffy * | buffy
 */

/* readers.c:528
   DWARF DIE: 1f7434
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int bc_add(bufferchain *bc,uchar *data,ssize_t size)

{
  long lVar1;
  size_t sVar2;
  uchar *__dest;
  buffy *pbVar3;
  bufferchain *pbVar4;
  size_t __n;
  
                    /* Unresolved local var: ssize_t part@[???]
                       Unresolved local var: int ret@[???] */
  pbVar3 = bc->last;
  if (pbVar3 == (buffy *)0x0) {
LAB_003e2740:
    __n = 0;
  }
  else {
    lVar1 = pbVar3->size;
    sVar2 = pbVar3->realsize - lVar1;
    if (sVar2 == 0 || pbVar3->realsize < lVar1) goto LAB_003e2740;
    __n = size;
    if ((long)sVar2 <= size) {
      __n = sVar2;
    }
    memcpy(pbVar3->data + lVar1,data,__n);
    size = size - __n;
    bc->last->size = bc->last->size + __n;
    bc->size = bc->size + __n;
  }
  if (size < 1) {
    return 0;
  }
                    /* Begin: inline int bc_append(bufferchain * bc, ssize_t size)
                       Unresolved local var: buffy * newbuf@[???] */
  pbVar3 = malloc(0x20);
  if (pbVar3 == (buffy *)0x0) {
    return -2;
  }
  sVar2 = size;
  if (size < 0x1001) {
    sVar2 = 0x1000;
  }
  pbVar3->realsize = sVar2;
  __dest = malloc(sVar2);
  pbVar3->data = __dest;
  if (__dest == (uchar *)0x0) {
    free(pbVar3);
    return -3;
  }
  pbVar3->size = size;
  pbVar3->next = (buffy *)0x0;
  if (bc->last == (buffy *)0x0) {
    pbVar4 = bc;
    if (bc->first != (buffy *)0x0) goto LAB_003e27b8;
  }
  else {
    pbVar4 = (bufferchain *)&bc->last->next;
  }
  pbVar4->first = pbVar3;
  __dest = pbVar3->data;
LAB_003e27b8:
  bc->last = pbVar3;
  bc->size = bc->size + size;
  memcpy(__dest,data + __n,size);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e26dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e26dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e26e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3e26e8` | **CBRANCH** | `` | `(ram, 0x3e2740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e26ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x3e26ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x3e26ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e26ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e26f0` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Integer subtraction |
| 9 | `0x3e26f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3e26f4` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Signed integer less-than (<) |
| 11 | `0x3e26f4` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 12 | `0x3e26f4` | **CBRANCH** | `` | `(ram, 0x3e2740, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3e26f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 14 | `0x3e26f8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e2700` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000143, 8), (register, 0x4010, 8)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x3e2700` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3e2700` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000123, 8), (unique, 0x1000012b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3e2700` | **COPY** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 19 | `0x3e2700` | **COPY** | `(unique, 0x1000012b, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 20 | `0x3e2700` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x7ba00, 8)` | Type cast without changing bit representation |
| 21 | `0x3e2708` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e2710` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 23 | `0x3e2714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3e2714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e2718` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 26 | `0x3e271c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3e271c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3e2720` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | Integer addition |
| 29 | `0x3e2724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 30 | `0x3e2724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3e2728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3e2728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3e272c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 34 | `0x3e2730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 35 | `0x3e2730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3e2740` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3e2748` | **INT_SLESS** | `(unique, 0x10000110, 1)` | `(unique, 0x10000111, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 38 | `0x3e2748` | **CBRANCH** | `` | `(ram, 0x3e27d0, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3e2748` | **MULTIEQUAL** | `(unique, 0x10000108, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3e2748` | **MULTIEQUAL** | `(unique, 0x10000111, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3e2750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 42 | `0x3e2758` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x3e2758` | **CBRANCH** | `` | `(ram, 0x3e2798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3e2764` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000111, 8), (const, 0x1001, 8)` | Signed integer less-than (<) |
| 45 | `0x3e2764` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3e2764` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x1000, 8)` | Direct copy/assignment of a value |
| 47 | `0x3e2764` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011b, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3e2764` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000111, 8)` | Direct copy/assignment of a value |
| 49 | `0x3e2768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 50 | `0x3e2768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3e276c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x3b500, 8)` | Direct function call |
| 52 | `0x3e2770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x3e2770` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3e2774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x3e2774` | **CBRANCH** | `` | `(ram, 0x3e27a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3e2778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000111, 8)` | Store value to memory address |
| 57 | `0x3e2778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3e277c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x3e277c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3e2780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3e2780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e2784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x3e2784` | **CBRANCH** | `` | `(ram, 0x3e27b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3e2788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e2788` | **COPY** | `(unique, 0x10000133, 8)` | `(unique, 0x1000014b, 8)` | Direct copy/assignment of a value |
| 66 | `0x3e2788` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x3e278c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x3e278c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000133, 8), (unique, 0x1000013b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3e278c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3e2790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 71 | `0x3e2790` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3e2794` | **BRANCH** | `` | `(ram, 0x3e27b8, 1)` | Unconditional jump to target address |
| 73 | `0x3e27a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x3e27b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 75 | `0x3e27b0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3e27b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x3e27b4` | **CBRANCH** | `` | `(ram, 0x3e27e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3e27b4` | **COPY** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 79 | `0x3e27b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3e27b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3e27b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3e27bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x10000108, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3e27c4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000111, 8)` | Integer addition |
| 84 | `0x3e27c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x3e27c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 86 | `0x3e27c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3e27c8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3e27cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 89 | `0x3e27e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x3e27e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x3e27e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 92 | `0x3e27e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x3e27e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 94 | `0x3e27e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x3e27e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x3e27e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x48400, 8) | ? | — | 36 | 77 | 41 |
| bc | (register, 0x4000, 8) | ? | — | 588 | 626 | 38 |
| data | (register, 0x4008, 8) | ? | — | 83 | 206 | 123 |
| size | (unique, 0x10000111, 8) | ? | — | 167 | 622 | 455 |
| size | (register, 0x4010, 8) | ? | — | 68 | 623 | 555 |
| size | (register, 0x4098, 8) | ? | — | 86 | 611 | 525 |
| __n | (unique, 0x3b500, 8) | ? | — | 83 | 609 | 526 |
| __n | (unique, 0x10000108, 8) | ? | — | 206 | 609 | 403 |
| __n | (unique, 0x10000123, 8) | ? | — | 341 | 623 | 282 |
| __n | (unique, 0x1000012b, 8) | ? | — | 341 | 624 | 283 |
| __n | (register, 0x40b0, 8) | ? | — | 243 | 609 | 366 |
| sVar2 | (unique, 0x3b500, 8) | ? | — | 173 | 338 | 165 |
| sVar2 | (unique, 0x3b500, 8) | ? | — | 170 | 338 | 168 |
| sVar2 | (unique, 0x7ba00, 8) | ? | — | 44 | 627 | 583 |
| sVar2 | (unique, 0x1000011b, 8) | ? | — | 338 | 622 | 284 |
| __dest | (register, 0x4000, 8) | ? | — | 225 | 461 | 236 |
| __dest | (register, 0x4000, 8) | ? | — | 199 | 461 | 262 |
| __dest | (register, 0x4000, 8) | ? | — | 175 | 461 | 286 |
| pbVar3 | (register, 0x4000, 8) | ? | — | 149 | 604 | 455 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 30 | 591 | 561 |
| pbVar4 | (unique, 0x10000133, 8) | ? | — | 485 | 625 | 140 |
| pbVar4 | (unique, 0x1000013b, 8) | ? | — | 485 | 626 | 141 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 485 | 603 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bc | bufferchain * | 1 |
| data | uchar * | 1 |
| size | typedef ssize_t __kernel_ssize_t | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| size | (unique, 0x10000111, 8) | 0x3e2748 | INT_SLESS@0x3e2748, INT_SLESS@0x3e2764, COPY@0x3e2764, STORE@0x3e2778, INT_ADD@0x3e27c4... |
| __n | (unique, 0x3b500, 8) | 0x3e2700 | CALL@0x3e2710, INT_SUB@0x3e2718, INT_ADD@0x3e2720, INT_ADD@0x3e272c, MULTIEQUAL@0x3e2748 |
| __n | (unique, 0x10000108, 8) | 0x3e2748 | PTRADD@0x3e27bc |
| sVar2 | (unique, 0x3b500, 8) | 0x3e2764 | STORE@0x3e2768, CALL@0x3e276c |
| __dest | (register, 0x4000, 8) | 0x3e27b8 | CALL@0x3e27cc |
| pbVar4 | (register, 0x4040, 8) | 0x3e278c | PTRSUB@0x3e278c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 83

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e26c4 | — |
| block_1 | BlockNode | B1 | 0x3e26ec | — |
| block_2 | BlockNode | B2 | 0x3e2740 | — |
| block_3 | BlockNode | B3 | 0x3e26f8 | — |
| block_4 | BlockNode | B4 | 0x3e2700 | — |
| block_5 | BlockNode | B5 | 0x3e2700 | — |
| block_6 | BlockNode | B6 | 0x3e2748 | — |
| block_7 | BlockNode | B7 | 0x3e27d0 | — |
| block_8 | BlockNode | B8 | 0x3e274c | — |
| block_9 | BlockNode | B9 | 0x3e2798 | — |
| block_10 | BlockNode | B10 | 0x3e275c | — |
| block_11 | BlockNode | B11 | 0x3e2764 | — |
| block_12 | BlockNode | B12 | 0x3e2764 | — |
| block_13 | BlockNode | B13 | 0x3e27a0 | — |
| block_14 | BlockNode | B14 | 0x3e2778 | — |
| block_15 | BlockNode | B15 | 0x3e27b0 | — |
| block_16 | BlockNode | B16 | 0x3e2788 | — |
| block_17 | BlockNode | B17 | 0x3e278c | — |
| block_18 | BlockNode | B18 | 0x3e27b8 | — |
| stmt_0 | StmtNode | load | 0x3e26dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e26dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e26e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e26e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e2740, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3e26ec | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e26ec | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e26ec | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e26ec | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e26f0 | 8 |
| expr_17 | ExprNode | (unique, 0x7ba00, 8) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e26f0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e26f4 | 10 |
| expr_21 | ExprNode | (unique, 0x2900, 1) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e26f4 | 11 |
| expr_23 | ExprNode | (unique, 0x2b00, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3e26f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3e2740, 1), (unique, 0x2b00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3e26f8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e26f8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e2700 | 15 |
| expr_31 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000143, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3e2700 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e2700 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000123, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e2700 | 18 |
| expr_37 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e2700 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x7ba00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e2700 | 20 |
| expr_41 | ExprNode | (unique, 0x10000143, 8) (unique, 0x7ba00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e2708 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | call | 0x3e2710 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_46 | StmtNode | load | 0x3e2714 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e2714 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e2718 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3e271c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e271c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e2720 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3e2724 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e2724 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3e2728 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e2728 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e272c | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3e2730 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e2730 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e2740 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e2748 | 37 |
| expr_75 | ExprNode | (unique, 0x10000110, 1) (unique, 0x10000111, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3e2748 | 38 |
| expr_77 | ExprNode | None (ram, 0x3e27d0, 1), (unique, 0x10000110, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e2748 | 39 |
| expr_79 | ExprNode | (unique, 0x10000108, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e2748 | 40 |
| expr_81 | ExprNode | (unique, 0x10000111, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3e2750 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e2758 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3e2758 | 43 |
| expr_87 | ExprNode | None (ram, 0x3e2798, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e2764 | 44 |
| expr_89 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000111, 8), (const, 0x1001, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3e2764 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e2764 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (const, 0x1000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e2764 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011b, 8), (unique, 0x3b500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e2764 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000111, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3e2768 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e2768 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3e276c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3e2770 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e2770 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e2774 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3e2774 | 55 |
| expr_111 | ExprNode | None (ram, 0x3e27a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | store | 0x3e2778 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000111, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e2778 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3e277c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e277c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3e2780 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e2780 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e2784 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3e2784 | 63 |
| expr_127 | ExprNode | None (ram, 0x3e27b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e2788 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e2788 | 65 |
| expr_131 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e2788 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3e278c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e278c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e278c | 69 |
| expr_139 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3e2790 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e2790 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3e2794 | 72 |
| expr_145 | ExprNode | None (ram, 0x3e27b8, 1) | — | — |
| stmt_146 | StmtNode | call | 0x3e27a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3e27b0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e27b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e27b4 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3e27b4 | 77 |
| expr_155 | ExprNode | None (ram, 0x3e27e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e27b4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3e27b8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e27b8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e27b8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e27bc | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x10000108, 8), (const, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x3e27c4 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x10000111, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3e27c8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3e27c8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e27c8 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e27c8 | 87 |
| expr_175 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3e27cc | 88 |
| expr_177 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (unique... | — | — |
| stmt_178 | StmtNode | return | 0x3e27e4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e27e4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e27e4 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_184 | StmtNode | return | 0x3e27e4 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e27e4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_188 | StmtNode | return | 0x3e27e4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e27e4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | return | 0x3e27e4 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e26dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e26dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3e26e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e26e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2740, 1) |  | (ram, 0x3e2740, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3e26ec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x3e26ec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x3e26ec | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3e26ec | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3e26f0 | (unique, 0x7ba00, 8) = (unique, 0x48700, 8) - (unique, 0x48400, 8) | (unique, 0x7ba00, 8) | (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 9 | 0x3e26f0 | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e26f4 | (unique, 0x2900, 1) = int_sless((unique, 0x48700, 8), (unique, 0x48400, 8)) | (unique, 0x2900, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 11 | 0x3e26f4 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 12 | 0x3e26f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3e2740, 1) |  | (ram, 0x3e2740, 1), (unique, 0x2b00, 1) | inferred |
| 13 | 0x3e26f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 14 | 0x3e26f8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3e2700 | (unique, 0x4100, 1) = int_slessequal((unique, 0x10000143, 8), (register, 0x4010, 8)) | (unique, 0x4100, 1) | (unique, 0x10000143, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x3e2700 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 17 | 0x3e2700 | (unique, 0x3b500, 8) = phi((unique, 0x10000123, 8), (unique, 0x1000012b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000123, 8), (unique, 0x1000012b, 8) | inferred |
| 18 | 0x3e2700 | (unique, 0x10000123, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x3e2700 | (unique, 0x1000012b, 8) = copy((unique, 0x7ba00, 8)) | (unique, 0x1000012b, 8) | (unique, 0x7ba00, 8) | inferred |
| 20 | 0x3e2700 | (unique, 0x10000143, 8) = cast((unique, 0x7ba00, 8)) | (unique, 0x10000143, 8) | (unique, 0x7ba00, 8) | inferred |
| 21 | 0x3e2708 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3e2710 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (u... | inferred |
| 23 | 0x3e2714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3e2714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3e2718 | (register, 0x4098, 8) = (register, 0x4010, 8) - (unique, 0x3b500, 8) | (register, 0x4098, 8) | (register, 0x4010, 8), (unique, 0x3b500, 8) | exact |
| 26 | 0x3e271c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3e271c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3e2720 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | exact |
| 29 | 0x3e2724 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 30 | 0x3e2724 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3e2728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3e2728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x3e272c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 34 | 0x3e2730 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 35 | 0x3e2730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x3e2740 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3e2748 | (unique, 0x10000110, 1) = int_sless((unique, 0x10000111, 8), (const, 0x1, 8)) | (unique, 0x10000110, 1) | (unique, 0x10000111, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e2748 | if ((unique, 0x10000110, 1)) goto (ram, 0x3e27d0, 1) |  | (ram, 0x3e27d0, 1), (unique, 0x10000110, 1) | inferred |
| 39 | 0x3e2748 | (unique, 0x10000108, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8)) | (unique, 0x10000108, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | inferred |
| 40 | 0x3e2748 | (unique, 0x10000111, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (unique, 0x10000111, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 41 | 0x3e2750 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 42 | 0x3e2758 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3e2758 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2798, 1) |  | (ram, 0x3e2798, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x3e2764 | (unique, 0x4100, 1) = int_sless((unique, 0x10000111, 8), (const, 0x1001, 8)) | (unique, 0x4100, 1) | (unique, 0x10000111, 8), (const, 0x1001, 8) | inferred |
| 45 | 0x3e2764 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 46 | 0x3e2764 | (unique, 0x3b500, 8) = copy((const, 0x1000, 8)) | (unique, 0x3b500, 8) | (const, 0x1000, 8) | inferred |
| 47 | 0x3e2764 | (unique, 0x3b500, 8) = phi((unique, 0x1000011b, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011b, 8), (unique, 0x3b500, 8) | inferred |
| 48 | 0x3e2764 | (unique, 0x1000011b, 8) = copy((unique, 0x10000111, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000111, 8) | inferred |
| 49 | 0x3e2768 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 50 | 0x3e2768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x3e276c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x3b500, 8) | inferred |
| 52 | 0x3e2770 | *((unique, 0x100000b0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 8) | exact |
| 53 | 0x3e2770 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3e2774 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3e2774 | if ((unique, 0x31600, 1)) goto (ram, 0x3e27a0, 1) |  | (ram, 0x3e27a0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3e2778 | *((unique, 0xc200, 8)) = (unique, 0x10000111, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000111, 8) | exact |
| 57 | 0x3e2778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3e277c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x3e277c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x3e2780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3e2780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3e2784 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3e2784 | if ((unique, 0x31600, 1)) goto (ram, 0x3e27b0, 1) |  | (ram, 0x3e27b0, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x3e2788 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 65 | 0x3e2788 | (unique, 0x10000133, 8) = copy((unique, 0x1000014b, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000014b, 8) | inferred |
| 66 | 0x3e2788 | (unique, 0x1000014b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x3e278c | *((unique, 0x100000d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4000, 8) | exact |
| 68 | 0x3e278c | (register, 0x4040, 8) = phi((unique, 0x10000133, 8), (unique, 0x1000013b, 8)) | (register, 0x4040, 8) | (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | inferred |
| 69 | 0x3e278c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3e2790 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 71 | 0x3e2790 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3e2794 | branch((ram, 0x3e27b8, 1)) |  | (ram, 0x3e27b8, 1) | inferred |
| 73 | 0x3e27a4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x3e27b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 75 | 0x3e27b0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3e27b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3e27b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e27e8, 1) |  | (ram, 0x3e27e8, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x3e27b4 | (unique, 0x1000013b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x3e27b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3e27b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x3e27b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x3e27bc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000108, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x10000108, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3e27c4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x10000111, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000111, 8) | exact |
| 84 | 0x3e27c8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 85 | 0x3e27c8 | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 86 | 0x3e27c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x3e27c8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 88 | 0x3e27cc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x10000111, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (u... | inferred |
| 89 | 0x3e27e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x3e27e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x3e27e4 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 92 | 0x3e27e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x3e27e4 | (register, 0x4000, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4000, 4) | (const, 0xfffffffd, 4) | inferred |
| 94 | 0x3e27e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x3e27e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x3e27e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3e26c4\n0x3e26e8"]
    BB1["Block 1\n0x3e26ec\n0x3e26f4"]
    BB2["Block 2\n0x3e2740\n0x3e2748"]
    BB3["Block 3\n0x3e26f8\n0x3e2700"]
    BB4["Block 4\n0x3e2700\n0x3e2700"]
    BB5["Block 5\n0x3e2700\n0x3e2738"]
    BB6["Block 6\n0x3e2748\n0x3e2748"]
    BB7["Block 7\n0x3e27d0\n0x3e27e4"]
    BB8["Block 8\n0x3e274c\n0x3e2758"]
    BB9["Block 9\n0x3e2798\n0x3e27e4"]
    BB10["Block 10\n0x3e275c\n0x3e2764"]
    BB11["Block 11\n0x3e2764\n0x3e2764"]
    BB12["Block 12\n0x3e2764\n0x3e2774"]
    BB13["Block 13\n0x3e27a0\n0x3e27e4"]
    BB14["Block 14\n0x3e2778\n0x3e2784"]
    BB15["Block 15\n0x3e27b0\n0x3e27b4"]
    BB16["Block 16\n0x3e2788\n0x3e2788"]
    BB17["Block 17\n0x3e278c\n0x3e2794"]
    BB18["Block 18\n0x3e27b8\n0x3e27e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e26c4 | 0x3e26e8 | 0 | 2 |
| 1 | 0x3e26ec | 0x3e26f4 | 1 | 2 |
| 2 | 0x3e2740 | 0x3e2748 | 2 | 1 |
| 3 | 0x3e26f8 | 0x3e2700 | 1 | 2 |
| 4 | 0x3e2700 | 0x3e2700 | 1 | 1 |
| 5 | 0x3e2700 | 0x3e2738 | 2 | 1 |
| 6 | 0x3e2748 | 0x3e2748 | 2 | 2 |
| 7 | 0x3e27d0 | 0x3e27e4 | 1 | 0 |
| 8 | 0x3e274c | 0x3e2758 | 1 | 2 |
| 9 | 0x3e2798 | 0x3e27e4 | 1 | 0 |
| 10 | 0x3e275c | 0x3e2764 | 1 | 2 |
| 11 | 0x3e2764 | 0x3e2764 | 1 | 1 |
| 12 | 0x3e2764 | 0x3e2774 | 2 | 2 |
| 13 | 0x3e27a0 | 0x3e27e4 | 1 | 0 |
| 14 | 0x3e2778 | 0x3e2784 | 1 | 2 |
| 15 | 0x3e27b0 | 0x3e27b4 | 1 | 2 |
| 16 | 0x3e2788 | 0x3e2788 | 1 | 1 |
| 17 | 0x3e278c | 0x3e2794 | 2 | 1 |
| 18 | 0x3e27b8 | 0x3e27e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3e26c4\n0x3e26eb"]
    BB1["Block 1\n0x3e26ec\n0x3e26f7"]
    BB2["Block 2\n0x3e26f8\n0x3e273b"]
    BB3["Block 3\n0x3e273c\n0x3e273f"]
    BB4["Block 4\n0x3e2740\n0x3e274b"]
    BB5["Block 5\n0x3e274c\n0x3e275b"]
    BB6["Block 6\n0x3e275c\n0x3e2777"]
    BB7["Block 7\n0x3e2778\n0x3e2787"]
    BB8["Block 8\n0x3e2788\n0x3e278b"]
    BB9["Block 9\n0x3e278c\n0x3e2797"]
    BB10["Block 10\n0x3e2798\n0x3e279f"]
    BB11["Block 11\n0x3e27a0\n0x3e27af"]
    BB12["Block 12\n0x3e27b0\n0x3e27b7"]
    BB13["Block 13\n0x3e27b8\n0x3e27cf"]
    BB14["Block 14\n0x3e27d0\n0x3e27d3"]
    BB15["Block 15\n0x3e27d4\n0x3e27e7"]
    BB16["Block 16\n0x3e27e8\n0x3e27ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e26c4 | 0x3e26eb | 10 |
| 1 | 0x3e26ec | 0x3e26f7 | 3 |
| 2 | 0x3e26f8 | 0x3e273b | 17 |
| 3 | 0x3e273c | 0x3e273f | 1 |
| 4 | 0x3e2740 | 0x3e274b | 3 |
| 5 | 0x3e274c | 0x3e275b | 4 |
| 6 | 0x3e275c | 0x3e2777 | 7 |
| 7 | 0x3e2778 | 0x3e2787 | 4 |
| 8 | 0x3e2788 | 0x3e278b | 1 |
| 9 | 0x3e278c | 0x3e2797 | 3 |
| 10 | 0x3e2798 | 0x3e279f | 2 |
| 11 | 0x3e27a0 | 0x3e27af | 4 |
| 12 | 0x3e27b0 | 0x3e27b7 | 2 |
| 13 | 0x3e27b8 | 0x3e27cf | 6 |
| 14 | 0x3e27d0 | 0x3e27d3 | 1 |
| 15 | 0x3e27d4 | 0x3e27e7 | 5 |
| 16 | 0x3e27e8 | 0x3e27ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 14 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bc | bufferchain * |
| parameter | data | uchar * |
| parameter | size | typedef ssize_t __kernel_ssize_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    bc_add["bc_add"]
    INT123_feed_more_caller["INT123_feed_more"]
    INT123_feed_more_caller --> bc_add
    mpg123_feed_caller["mpg123_feed"]
    mpg123_feed_caller --> bc_add
    mpg123_decode_caller["mpg123_decode"]
    mpg123_decode_caller --> bc_add
    buffered_fullread_caller["buffered_fullread"]
    buffered_fullread_caller --> bc_add
    memcpy_callee["memcpy"]
    bc_add -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    bc_add -->|"call"| malloc_callee
    malloc_callee["malloc"]
    bc_add -->|"call"| malloc_callee
    free_callee["free"]
    bc_add -->|"call"| free_callee
    memcpy_callee["memcpy"]
    bc_add -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_feed_more` | `—` | `0x3de1d4` |
| `mpg123_feed` | `—` | `0x3de12c` |
| `mpg123_decode` | `—` | `0x3ddefc` |
| `buffered_fullread` | `—` | `0x3eb5f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e2710` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e2750` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e276c` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e27a4` | No | Yes | free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e27cc` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bdd0` | — | — | INDIRECTION | No | Yes |
| `0x89c1b8` | — | — | DATA | No | Yes |
| `0x3ddf48` | mpg123_decode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de150` | mpg123_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de1ec` | INT123_feed_more | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb6b4` | buffered_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | bc_add | — | WRITE | Yes | Yes |
