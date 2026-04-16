# Function: `WriteRingBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404fc0` |
| **Signature** | `void WriteRingBuffer(RingBuffer * ring, ALubyte * data, ALsizei len)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x404fc0` .. `0x4050eb` |

## Function Metadata

**Comment:**

alcRing.c:78
DWARF DIE: 219088
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x404fc0
 * Signature: void WriteRingBuffer(RingBuffer * ring, ALubyte * data, ALsizei len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: int | int
 * TYPE: RingBuffer * | RingBuffer
 * TYPE: ALubyte * | ALubyte
 */

/* alcRing.c:78
   DWARF DIE: 219088
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WriteRingBuffer(RingBuffer *ring,ALubyte *data,ALsizei len)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ALubyte *__dest;
  int iVar4;
  
                    /* Unresolved local var: int remain@[???] */
                    /* Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&ring->cs);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  iVar1 = ring->write_pos;
  iVar2 = ring->length;
  iVar3 = ((ring->read_pos + -1) - iVar1) + iVar2;
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = iVar3 / iVar2;
  }
  iVar3 = iVar3 - iVar4 * iVar2;
  if (len <= iVar3) {
    iVar3 = len;
  }
  if (0 < iVar3) {
    iVar4 = ring->frame_size;
    iVar2 = iVar2 - iVar1;
    __dest = ring->mem + iVar4 * iVar1;
    if (iVar3 - iVar2 == 0 || iVar3 < iVar2) {
      iVar4 = iVar4 * iVar3;
    }
    else {
      memcpy(__dest,data,(long)(iVar4 * iVar2));
      __dest = ring->mem;
      iVar4 = ring->frame_size * (iVar3 - iVar2);
      data = data + ring->frame_size * iVar2;
    }
    memcpy(__dest,data,(long)iVar4);
    iVar1 = ring->length;
    iVar3 = ring->write_pos + iVar3;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar3 / iVar1;
    }
    ring->write_pos = iVar3 - iVar2 * iVar1;
  }
                    /* Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&ring->cs);
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
            "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x404fe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 2 | `0x404fe8` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x404fec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x404fec` | **CBRANCH** | `` | `(ram, 0x4050ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x404ff0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x404ff0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x404ff0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x404ff0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x404ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x404ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x404ff8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x404ffc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 13 | `0x405000` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 14 | `0x405004` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x405004` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x405004` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x405004` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 18 | `0x405004` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x405008` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 20 | `0x405008` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 21 | `0x405010` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4010, 4), (unique, 0x55700, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x405010` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x405010` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x405010` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 25 | `0x405010` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 26 | `0x405018` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 27 | `0x405018` | **CBRANCH** | `` | `(ram, 0x40508c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40501c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x40501c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x405020` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 31 | `0x405020` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x405024` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 33 | `0x405028` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 34 | `0x405028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x40502c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 36 | `0x405030` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x405030` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x405034` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 39 | `0x405034` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 40 | `0x405034` | **CBRANCH** | `` | `(ram, 0x405064, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x405038` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 42 | `0x40503c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x405044` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 44 | `0x405048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x405048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x40504c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 47 | `0x40504c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x405050` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 49 | `0x405054` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x7b600, 4)` | Integer multiplication |
| 50 | `0x405058` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x405058` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x40505c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x405060` | **BRANCH** | `` | `(ram, 0x405070, 1)` | Unconditional jump to target address |
| 54 | `0x405064` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 55 | `0x405070` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 56 | `0x405070` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x405070` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x405070` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x405074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x405074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x405078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x405078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x40507c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 64 | `0x405080` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x405080` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x405080` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x405080` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 68 | `0x405080` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x405084` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 70 | `0x405084` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 71 | `0x405088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 72 | `0x405088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x405090` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 74 | `0x405090` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x405094` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x405094` | **CBRANCH** | `` | `(ram, 0x4050cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4050a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x4050c8` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000005b, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 79 | `0x4050c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 80 | `0x4050c8` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 81 | `0x4050c8` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 82 | `0x4050c8` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 83 | `0x4050e8` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000063, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 84 | `0x4050e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 85 | `0x4050e8` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 86 | `0x4050e8` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 87 | `0x4050e8` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| len | (register, 0x4010, 4) | ? | — | 85 | 656 | 571 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 103 | 248 | 145 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 148 | 560 | 412 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 248 | 560 | 312 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 73 | 321 | 248 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 68 | 321 | 253 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 71 | 321 | 250 |
| iVar4 | (register, 0x4040, 4) | ? | — | 160 | 560 | 400 |
| iVar1 | (unique, 0x48000, 4) | ? | — | 50 | 120 | 70 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 168 | 182 | 14 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 55 | 107 | 52 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 182 | 319 | 137 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 177 | 319 | 142 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 180 | 319 | 139 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 107 | 146 | 39 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 173 | 183 | 10 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 64 | 74 | 10 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 100 | 312 | 212 |
| iVar3 | (unique, 0x55700, 4) | ? | — | 74 | 655 | 581 |
| iVar3 | (unique, 0x100000e3, 4) | ? | — | 312 | 655 | 343 |
| iVar3 | (unique, 0x100000e7, 4) | ? | — | 312 | 656 | 344 |
| iVar3 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 189 | 190 | 1 |
| ring | (register, 0x4000, 8) | ? | — | 644 | 654 | 10 |
| __dest | (unique, 0x22800, 8) | ? | — | 128 | 411 | 283 |
| __dest | (register, 0x4000, 8) | ? | — | 163 | 411 | 248 |
| __dest | (register, 0x4000, 8) | ? | — | 145 | 411 | 266 |
| data | (unique, 0x22800, 8) | ? | — | 156 | 419 | 263 |
| data | (register, 0x4008, 8) | ? | — | 163 | 419 | 256 |
| data | (register, 0x4008, 8) | ? | — | 140 | 419 | 279 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| len | typedef ALsizei int | 1 |
| ring | RingBuffer * | 1 |
| data | ALubyte * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x6bf00, 4) | 0x405004 | INT_MULT@0x405008 |
| iVar4 | (register, 0x4040, 4) | 0x405070 | INT_SEXT@0x40505c |
| iVar2 | (unique, 0x6bf00, 4) | 0x405080 | INT_MULT@0x405084 |
| iVar3 | (unique, 0x3b200, 4) | 0x405010 | INT_SLESS@0x405018, INT_SUB@0x405028, INT_SLESS@0x405034, INT_MULT@0x405064, INT_ADD@0x... |
| __dest | (register, 0x4000, 8) | 0x405070 | CALL@0x405070 |
| data | (register, 0x4008, 8) | 0x405070 | CALL@0x405070 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 91

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x404fc0 | — |
| block_1 | BlockNode | B1 | 0x4050ac | — |
| block_2 | BlockNode | B2 | 0x404ff0 | — |
| block_3 | BlockNode | B3 | 0x405004 | — |
| block_4 | BlockNode | B4 | 0x405004 | — |
| block_5 | BlockNode | B5 | 0x405010 | — |
| block_6 | BlockNode | B6 | 0x405010 | — |
| block_7 | BlockNode | B7 | 0x40501c | — |
| block_8 | BlockNode | B8 | 0x405064 | — |
| block_9 | BlockNode | B9 | 0x405038 | — |
| block_10 | BlockNode | B10 | 0x405070 | — |
| block_11 | BlockNode | B11 | 0x405080 | — |
| block_12 | BlockNode | B12 | 0x405080 | — |
| block_13 | BlockNode | B13 | 0x40508c | — |
| block_14 | BlockNode | B14 | 0x4050cc | — |
| block_15 | BlockNode | B15 | 0x405098 | — |
| stmt_0 | StmtNode | assignment | 0x404fd8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x404fe8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x404fe8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x404fec | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x404fec | 4 |
| expr_9 | ExprNode | None (ram, 0x4050ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x404ff0 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x404ff0 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x404ff0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x404ff0 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | load | 0x404ff4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x404ff4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x404ff8 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x404ffc | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x405000 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x405004 | 14 |
| expr_29 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x405004 | 15 |
| expr_31 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x405004 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x405004 | 17 |
| expr_35 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x405004 | 18 |
| expr_37 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x405008 | 19 |
| expr_39 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x405008 | 20 |
| expr_41 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x405010 | 21 |
| expr_43 | ExprNode | (unique, 0x3d00, 1) (register, 0x4010, 4), (unique, 0x55700, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x405010 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x405010 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x405010 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x55700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x405010 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e7, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x405018 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x405018 | 27 |
| expr_55 | ExprNode | None (ram, 0x40508c, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x40501c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x40501c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x405020 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x405020 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x405024 | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x405028 | 33 |
| expr_67 | ExprNode | (unique, 0x7b600, 4) (unique, 0x3b200, 4), (unique, 0x79a00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x405028 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40502c | 35 |
| expr_71 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x405030 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x405030 | 37 |
| expr_75 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x405034 | 38 |
| expr_77 | ExprNode | (unique, 0x2900, 1) (unique, 0x3b200, 4), (unique, 0x79a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x405034 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x405034 | 40 |
| expr_81 | ExprNode | None (ram, 0x405064, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x405038 | 41 |
| expr_83 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40503c | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (unique, 0x55e00, 4) | — | — |
| stmt_86 | StmtNode | call | 0x405044 | 43 |
| expr_87 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_88 | StmtNode | load | 0x405048 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x405048 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x40504c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x40504c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x405050 | 48 |
| expr_97 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x405054 | 49 |
| expr_99 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x7b600, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x405058 | 50 |
| expr_101 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x405058 | 51 |
| expr_103 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x40505c | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x405060 | 53 |
| expr_107 | ExprNode | None (ram, 0x405070, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x405064 | 54 |
| expr_109 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | call | 0x405070 | 55 |
| expr_111 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_112 | StmtNode | assignment | 0x405070 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x405070 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (unique, 0x22800, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x405070 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x55e00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_118 | StmtNode | load | 0x405074 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x405074 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | load | 0x405078 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x405078 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x40507c | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x405080 | 64 |
| expr_129 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x405080 | 65 |
| expr_131 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x405080 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x405080 | 67 |
| expr_135 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x405080 | 68 |
| expr_137 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x405084 | 69 |
| expr_139 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x405084 | 70 |
| expr_141 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_142 | StmtNode | store | 0x405088 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x405088 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_146 | StmtNode | call | 0x405090 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x405090 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x405094 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x405094 | 76 |
| expr_153 | ExprNode | None (ram, 0x4050cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | return | 0x4050a8 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x4050c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000005b, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_158 | StmtNode | return | 0x4050c8 | 79 |
| expr_159 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4050c8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000005b, 8) (const, 0x8340e5, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4050c8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000006b, 8) (const, 0x834141, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4050c8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000007b, 8) (const, 0x834179, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4050e8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000063, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_168 | StmtNode | return | 0x4050e8 | 84 |
| expr_169 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4050e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000063, 8) (const, 0x8340e5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4050e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000073, 8) (const, 0x834141, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4050e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000083, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x404fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x404fe8 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000eb, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000eb, 8) | inferred |
| 2 | 0x404fe8 | (unique, 0x100000eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000eb, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x404fec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x404fec | if ((unique, 0x31300, 1)) goto (ram, 0x4050ac, 1) |  | (ram, 0x4050ac, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x404ff0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x404ff0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x404ff0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x404ff0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x404ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x404ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x404ff8 | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x404ffc | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x48000, 4) | exact |
| 13 | 0x405000 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 14 | 0x405004 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x405004 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x405004 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 17 | 0x405004 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x405004 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 19 | 0x405008 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x405008 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 21 | 0x405010 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4010, 4), (unique, 0x55700, 4)) | (unique, 0x3d00, 1) | (register, 0x4010, 4), (unique, 0x55700, 4) | inferred |
| 22 | 0x405010 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 23 | 0x405010 | (unique, 0x3b200, 4) = phi((unique, 0x100000e3, 4), (unique, 0x100000e7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | inferred |
| 24 | 0x405010 | (unique, 0x100000e3, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100000e3, 4) | (unique, 0x55700, 4) | inferred |
| 25 | 0x405010 | (unique, 0x100000e7, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000e7, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x405018 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3b200, 4) | inferred |
| 27 | 0x405018 | if ((unique, 0x2400, 1)) goto (ram, 0x40508c, 1) |  | (ram, 0x40508c, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x40501c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x40501c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x405020 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 31 | 0x405020 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x405024 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | exact |
| 33 | 0x405028 | (unique, 0x7b600, 4) = (unique, 0x3b200, 4) - (unique, 0x79a00, 4) | (unique, 0x7b600, 4) | (unique, 0x3b200, 4), (unique, 0x79a00, 4) | exact |
| 34 | 0x405028 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 35 | 0x40502c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | inferred |
| 36 | 0x405030 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 37 | 0x405030 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 38 | 0x405034 | (unique, 0x2900, 1) = int_sless((unique, 0x3b200, 4), (unique, 0x79a00, 4)) | (unique, 0x2900, 1) | (unique, 0x3b200, 4), (unique, 0x79a00, 4) | inferred |
| 39 | 0x405034 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 40 | 0x405034 | if ((unique, 0x2b00, 1)) goto (ram, 0x405064, 1) |  | (ram, 0x405064, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x405038 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 42 | 0x40503c | (register, 0x4010, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 43 | 0x405044 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (r... | inferred |
| 44 | 0x405048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x405048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x40504c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 47 | 0x40504c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x405050 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 49 | 0x405054 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x7b600, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x7b600, 4) | inferred |
| 50 | 0x405058 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 51 | 0x405058 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 52 | 0x40505c | (register, 0x4010, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4010, 8) | (register, 0x4040, 4) | inferred |
| 53 | 0x405060 | branch((ram, 0x405070, 1)) |  | (ram, 0x405070, 1) | inferred |
| 54 | 0x405064 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 55 | 0x405070 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 56 | 0x405070 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 57 | 0x405070 | (register, 0x4008, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x405070 | (register, 0x4040, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 59 | 0x405074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x405074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 61 | 0x405078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x405078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 63 | 0x40507c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 64 | 0x405080 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x405080 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x405080 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 67 | 0x405080 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x405080 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 69 | 0x405084 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x405084 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 71 | 0x405088 | *((unique, 0xc000, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | exact |
| 72 | 0x405088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 73 | 0x405090 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000f3, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000f3, 8) | inferred |
| 74 | 0x405090 | (unique, 0x100000f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f3, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x405094 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x405094 | if ((unique, 0x31300, 1)) goto (ram, 0x4050cc, 1) |  | (ram, 0x4050cc, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x4050a8 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x4050c8 | (ram, 0x3303a0, 8)((unique, 0x1000005b, 8), (const, 0x16b, 8), (unique, 0x1000007b, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000005b, 8), (const, 0x16b, 8), (un... | inferred |
| 79 | 0x4050c8 | return  |  | (const, 0x1, 4) | inferred |
| 80 | 0x4050c8 | (unique, 0x1000005b, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000005b, 8) | (const, 0x8340e5, 8) | inferred |
| 81 | 0x4050c8 | (unique, 0x1000006b, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000006b, 8) | (const, 0x834141, 8) | inferred |
| 82 | 0x4050c8 | (unique, 0x1000007b, 8) = copy((const, 0x834179, 8)) | (unique, 0x1000007b, 8) | (const, 0x834179, 8) | inferred |
| 83 | 0x4050e8 | (ram, 0x3303a0, 8)((unique, 0x10000063, 8), (const, 0x171, 8), (unique, 0x10000083, 8), (unique, 0x10000073, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000063, 8), (const, 0x171, 8), (un... | inferred |
| 84 | 0x4050e8 | return  |  | (const, 0x1, 4) | inferred |
| 85 | 0x4050e8 | (unique, 0x10000063, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000063, 8) | (const, 0x8340e5, 8) | inferred |
| 86 | 0x4050e8 | (unique, 0x10000073, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000073, 8) | (const, 0x834141, 8) | inferred |
| 87 | 0x4050e8 | (unique, 0x10000083, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000083, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x404fc0\n0x404fec"]
    BB1["Block 1\n0x4050ac\n0x4050c8"]
    BB2["Block 2\n0x404ff0\n0x405004"]
    BB3["Block 3\n0x405004\n0x405004"]
    BB4["Block 4\n0x405004\n0x405010"]
    BB5["Block 5\n0x405010\n0x405010"]
    BB6["Block 6\n0x405010\n0x405018"]
    BB7["Block 7\n0x40501c\n0x405034"]
    BB8["Block 8\n0x405064\n0x40506c"]
    BB9["Block 9\n0x405038\n0x405060"]
    BB10["Block 10\n0x405070\n0x405080"]
    BB11["Block 11\n0x405080\n0x405080"]
    BB12["Block 12\n0x405080\n0x405088"]
    BB13["Block 13\n0x40508c\n0x405094"]
    BB14["Block 14\n0x4050cc\n0x4050e8"]
    BB15["Block 15\n0x405098\n0x4050a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404fc0 | 0x404fec | 0 | 2 |
| 1 | 0x4050ac | 0x4050c8 | 1 | 0 |
| 2 | 0x404ff0 | 0x405004 | 1 | 2 |
| 3 | 0x405004 | 0x405004 | 1 | 1 |
| 4 | 0x405004 | 0x405010 | 2 | 2 |
| 5 | 0x405010 | 0x405010 | 1 | 1 |
| 6 | 0x405010 | 0x405018 | 2 | 2 |
| 7 | 0x40501c | 0x405034 | 1 | 2 |
| 8 | 0x405064 | 0x40506c | 1 | 1 |
| 9 | 0x405038 | 0x405060 | 1 | 1 |
| 10 | 0x405070 | 0x405080 | 2 | 2 |
| 11 | 0x405080 | 0x405080 | 1 | 1 |
| 12 | 0x405080 | 0x405088 | 2 | 1 |
| 13 | 0x40508c | 0x405094 | 2 | 2 |
| 14 | 0x4050cc | 0x4050e8 | 1 | 0 |
| 15 | 0x405098 | 0x4050a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x404fc0\n0x404fef"]
    BB1["Block 1\n0x404ff0\n0x40501b"]
    BB2["Block 2\n0x40501c\n0x405037"]
    BB3["Block 3\n0x405038\n0x405063"]
    BB4["Block 4\n0x405064\n0x40506f"]
    BB5["Block 5\n0x405070\n0x40508b"]
    BB6["Block 6\n0x40508c\n0x405097"]
    BB7["Block 7\n0x405098\n0x4050ab"]
    BB8["Block 8\n0x4050ac\n0x4050cb"]
    BB9["Block 9\n0x4050cc\n0x4050eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x404fc0 | 0x404fef | 12 |
| 1 | 0x404ff0 | 0x40501b | 11 |
| 2 | 0x40501c | 0x405037 | 7 |
| 3 | 0x405038 | 0x405063 | 11 |
| 4 | 0x405064 | 0x40506f | 3 |
| 5 | 0x405070 | 0x40508b | 7 |
| 6 | 0x40508c | 0x405097 | 3 |
| 7 | 0x405098 | 0x4050ab | 5 |
| 8 | 0x4050ac | 0x4050cb | 8 |
| 9 | 0x4050cc | 0x4050eb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | len | typedef ALsizei int |
| parameter | ring | RingBuffer * |
| parameter | data | ALubyte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WriteRingBuffer["WriteRingBuffer"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WriteRingBuffer -->|"call"| pthread_mutex_lock_callee
    memcpy_callee["memcpy"]
    WriteRingBuffer -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    WriteRingBuffer -->|"call"| memcpy_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WriteRingBuffer -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    WriteRingBuffer -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    WriteRingBuffer -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x404fe8` | No | Yes | pthread_mutex_lock |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x405044` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x405070` | No | Yes | memcpy |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x405090` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x4050c8` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x4050e8` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5d0` | — | — | INDIRECTION | No | Yes |
| `0x89e4b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WriteRingBuffer | — | WRITE | Yes | Yes |
