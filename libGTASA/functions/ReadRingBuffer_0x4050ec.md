# Function: `ReadRingBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4050ec` |
| **Signature** | `void ReadRingBuffer(RingBuffer * ring, ALubyte * data, ALsizei len)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4050ec` .. `0x4051ef` |

## Function Metadata

**Comment:**

alcRing.c:108
DWARF DIE: 219112
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4050ec
 * Signature: void ReadRingBuffer(RingBuffer * ring, ALubyte * data, ALsizei len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: RingBuffer * | RingBuffer
 * TYPE: ALubyte * | ALubyte
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: int | int
 */

/* alcRing.c:108
   DWARF DIE: 219112
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadRingBuffer(RingBuffer *ring,ALubyte *data,ALsizei len)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ALubyte *__src;
  
                    /* Unresolved local var: int remain@[???] */
                    /* Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&ring->cs);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  iVar3 = ring->frame_size;
  iVar2 = ring->length - ring->read_pos;
  __src = ring->mem + iVar3 * ring->read_pos;
  if (iVar2 < len) {
    memcpy(data,__src,(long)(iVar3 * iVar2));
    __src = ring->mem;
    iVar3 = ring->frame_size * (len - iVar2);
    data = data + ring->frame_size * iVar2;
  }
  else {
    iVar3 = iVar3 * len;
  }
  memcpy(data,__src,(long)iVar3);
  iVar2 = ring->length;
                    /* Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = ring->read_pos + len;
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar3 / iVar2;
  }
  ring->read_pos = iVar3 - iVar1 * iVar2;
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
| 0 | `0x405104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x405114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 2 | `0x405114` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x405118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x405118` | **CBRANCH** | `` | `(ram, 0x4051b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x40511c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x40511c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x40511c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40511c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x405120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x405120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x405124` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 12 | `0x405124` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x405128` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 14 | `0x40512c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 15 | `0x405134` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x405134` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x405138` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 18 | `0x405138` | **CBRANCH** | `` | `(ram, 0x40516c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40513c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 20 | `0x405140` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x405148` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 22 | `0x40514c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x40514c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x405150` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 25 | `0x405150` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x405154` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 27 | `0x405158` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 28 | `0x40515c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 29 | `0x405160` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x405160` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x405164` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x405168` | **BRANCH** | `` | `(ram, 0x405178, 1)` | Unconditional jump to target address |
| 33 | `0x40516c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer multiplication |
| 34 | `0x405178` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 35 | `0x405178` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x405178` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x405178` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40517c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x40517c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 40 | `0x40517c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x40517c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x405184` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4010, 4)` | Integer addition |
| 43 | `0x405188` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x405188` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x405188` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x405188` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x47c00, 4)` | Signed integer division |
| 47 | `0x405188` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x40518c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 49 | `0x40518c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 50 | `0x405190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 51 | `0x405190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x405194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 53 | `0x405194` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x405198` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x405198` | **CBRANCH** | `` | `(ram, 0x4051d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4051ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x4051cc` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000048, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 58 | `0x4051cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 59 | `0x4051cc` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 60 | `0x4051cc` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 61 | `0x4051cc` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 62 | `0x4051ec` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000050, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 63 | `0x4051ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 64 | `0x4051ec` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 65 | `0x4051ec` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 66 | `0x4051ec` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ring | (register, 0x4000, 8) | ? | — | 504 | 513 | 9 |
| data | (unique, 0x22800, 8) | ? | — | 104 | 327 | 223 |
| data | (register, 0x4000, 8) | ? | — | 111 | 327 | 216 |
| data | (register, 0x4008, 8) | ? | — | 86 | 327 | 241 |
| len | (register, 0x4010, 4) | ? | — | 79 | 194 | 115 |
| __src | (unique, 0x22800, 8) | ? | — | 75 | 334 | 259 |
| __src | (register, 0x4008, 8) | ? | — | 111 | 334 | 223 |
| __src | (register, 0x4008, 8) | ? | — | 91 | 334 | 243 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 113 | 133 | 20 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 56 | 94 | 38 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 124 | 134 | 10 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 52 | 194 | 142 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 96 | 436 | 340 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 194 | 436 | 242 |
| iVar3 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 108 | 436 | 328 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 133 | 250 | 117 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 128 | 250 | 122 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 131 | 250 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ring | RingBuffer * | 1 |
| data | ALubyte * | 3 |
| len | typedef ALsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (register, 0x4000, 8) | 0x405178 | CALL@0x405178 |
| __src | (register, 0x4008, 8) | 0x405178 | CALL@0x405178 |
| iVar3 | (register, 0x4040, 4) | 0x405178 | INT_SEXT@0x405164 |
| iVar1 | (unique, 0x6bf00, 4) | 0x405188 | INT_MULT@0x40518c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4050ec | — |
| block_1 | BlockNode | B1 | 0x4051b0 | — |
| block_2 | BlockNode | B2 | 0x40511c | — |
| block_3 | BlockNode | B3 | 0x40516c | — |
| block_4 | BlockNode | B4 | 0x40513c | — |
| block_5 | BlockNode | B5 | 0x405178 | — |
| block_6 | BlockNode | B6 | 0x405188 | — |
| block_7 | BlockNode | B7 | 0x405188 | — |
| block_8 | BlockNode | B8 | 0x4051d0 | — |
| block_9 | BlockNode | B9 | 0x40519c | — |
| stmt_0 | StmtNode | assignment | 0x405104 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x405114 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x405114 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x405118 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x405118 | 4 |
| expr_9 | ExprNode | None (ram, 0x4051b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x40511c | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x40511c | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40511c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x40511c | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x405120 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x405120 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x405124 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x405124 | 12 |
| expr_25 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x405128 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40512c | 14 |
| expr_29 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x405134 | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x405134 | 16 |
| expr_33 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x405138 | 17 |
| expr_35 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x405138 | 18 |
| expr_37 | ExprNode | None (ram, 0x40516c, 1), (unique, 0x2200, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40513c | 19 |
| expr_39 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x405140 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (unique, 0x55e00, 4) | — | — |
| stmt_42 | StmtNode | call | 0x405148 | 21 |
| expr_43 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x22800, 8), (regist... | — | — |
| stmt_44 | StmtNode | load | 0x40514c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40514c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x405150 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x405150 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x405154 | 26 |
| expr_53 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x79a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x405158 | 27 |
| expr_55 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40515c | 28 |
| expr_57 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x405160 | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x405160 | 30 |
| expr_61 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x405164 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x405168 | 32 |
| expr_65 | ExprNode | None (ram, 0x405178, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40516c | 33 |
| expr_67 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | call | 0x405178 | 34 |
| expr_69 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_70 | StmtNode | assignment | 0x405178 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x22800, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x405178 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x22800, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x405178 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x55e00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x40517c | 38 |
| expr_77 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x40517c | 39 |
| expr_79 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x40517c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x40517c | 41 |
| expr_83 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x405184 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x405188 | 43 |
| expr_87 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x405188 | 44 |
| expr_89 | ExprNode | (unique, 0x6c000, 1) (unique, 0x47c00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x405188 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x405188 | 46 |
| expr_93 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x405188 | 47 |
| expr_95 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x40518c | 48 |
| expr_97 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40518c | 49 |
| expr_99 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_100 | StmtNode | store | 0x405190 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x405190 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | call | 0x405194 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x405194 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x405198 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x405198 | 55 |
| expr_111 | ExprNode | None (ram, 0x4051d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | return | 0x4051ac | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4051cc | 57 |
| expr_115 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000048, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_116 | StmtNode | return | 0x4051cc | 58 |
| expr_117 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4051cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000048, 8) (const, 0x8340e5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4051cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000058, 8) (const, 0x834141, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4051cc | 61 |
| expr_123 | ExprNode | (unique, 0x10000068, 8) (const, 0x834179, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4051ec | 62 |
| expr_125 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000050, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_126 | StmtNode | return | 0x4051ec | 63 |
| expr_127 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4051ec | 64 |
| expr_129 | ExprNode | (unique, 0x10000050, 8) (const, 0x8340e5, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4051ec | 65 |
| expr_131 | ExprNode | (unique, 0x10000060, 8) (const, 0x834141, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4051ec | 66 |
| expr_133 | ExprNode | (unique, 0x10000070, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x405104 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x405114 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000c8, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000c8, 8) | inferred |
| 2 | 0x405114 | (unique, 0x100000c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x405118 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x405118 | if ((unique, 0x31300, 1)) goto (ram, 0x4051b0, 1) |  | (ram, 0x4051b0, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x40511c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x40511c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x40511c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x40511c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x405120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x405120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x405124 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 12 | 0x405124 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x405128 | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 14 | 0x40512c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | inferred |
| 15 | 0x405134 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 16 | 0x405134 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 17 | 0x405138 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (register, 0x4010, 4) | inferred |
| 18 | 0x405138 | if ((unique, 0x2200, 1)) goto (ram, 0x40516c, 1) |  | (ram, 0x40516c, 1), (unique, 0x2200, 1) | inferred |
| 19 | 0x40513c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 20 | 0x405140 | (register, 0x4010, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 21 | 0x405148 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x22800, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x22800, 8), (r... | inferred |
| 22 | 0x40514c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x40514c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x405150 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 25 | 0x405150 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x405154 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x79a00, 4) | exact |
| 27 | 0x405158 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 28 | 0x40515c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 29 | 0x405160 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 30 | 0x405160 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 31 | 0x405164 | (register, 0x4010, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4010, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x405168 | branch((ram, 0x405178, 1)) |  | (ram, 0x405178, 1) | inferred |
| 33 | 0x40516c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 34 | 0x405178 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 35 | 0x405178 | (register, 0x4000, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x405178 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x22800, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x22800, 8) | inferred |
| 37 | 0x405178 | (register, 0x4040, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 38 | 0x40517c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x40517c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 40 | 0x40517c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 41 | 0x40517c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x405184 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4010, 4) | exact |
| 43 | 0x405188 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x405188 | (unique, 0x6c000, 1) = int_notequal((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x405188 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 46 | 0x405188 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x47c00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x47c00, 4) | inferred |
| 47 | 0x405188 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 48 | 0x40518c | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x47c00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x47c00, 4) | inferred |
| 49 | 0x40518c | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 50 | 0x405190 | *((unique, 0xc000, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | exact |
| 51 | 0x405190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x405194 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000d0, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000d0, 8) | inferred |
| 53 | 0x405194 | (unique, 0x100000d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d0, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x405198 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x405198 | if ((unique, 0x31300, 1)) goto (ram, 0x4051d0, 1) |  | (ram, 0x4051d0, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x4051ac | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x4051cc | (ram, 0x3303a0, 8)((unique, 0x10000048, 8), (const, 0x16b, 8), (unique, 0x10000068, 8), (unique, 0x10000058, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000048, 8), (const, 0x16b, 8), (un... | inferred |
| 58 | 0x4051cc | return  |  | (const, 0x1, 4) | inferred |
| 59 | 0x4051cc | (unique, 0x10000048, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000048, 8) | (const, 0x8340e5, 8) | inferred |
| 60 | 0x4051cc | (unique, 0x10000058, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000058, 8) | (const, 0x834141, 8) | inferred |
| 61 | 0x4051cc | (unique, 0x10000068, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000068, 8) | (const, 0x834179, 8) | inferred |
| 62 | 0x4051ec | (ram, 0x3303a0, 8)((unique, 0x10000050, 8), (const, 0x171, 8), (unique, 0x10000070, 8), (unique, 0x10000060, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000050, 8), (const, 0x171, 8), (un... | inferred |
| 63 | 0x4051ec | return  |  | (const, 0x1, 4) | inferred |
| 64 | 0x4051ec | (unique, 0x10000050, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000050, 8) | (const, 0x8340e5, 8) | inferred |
| 65 | 0x4051ec | (unique, 0x10000060, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000060, 8) | (const, 0x834141, 8) | inferred |
| 66 | 0x4051ec | (unique, 0x10000070, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000070, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4050ec\n0x405118"]
    BB1["Block 1\n0x4051b0\n0x4051cc"]
    BB2["Block 2\n0x40511c\n0x405138"]
    BB3["Block 3\n0x40516c\n0x405174"]
    BB4["Block 4\n0x40513c\n0x405168"]
    BB5["Block 5\n0x405178\n0x405188"]
    BB6["Block 6\n0x405188\n0x405188"]
    BB7["Block 7\n0x405188\n0x405198"]
    BB8["Block 8\n0x4051d0\n0x4051ec"]
    BB9["Block 9\n0x40519c\n0x4051ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4050ec | 0x405118 | 0 | 2 |
| 1 | 0x4051b0 | 0x4051cc | 1 | 0 |
| 2 | 0x40511c | 0x405138 | 1 | 2 |
| 3 | 0x40516c | 0x405174 | 1 | 1 |
| 4 | 0x40513c | 0x405168 | 1 | 1 |
| 5 | 0x405178 | 0x405188 | 2 | 2 |
| 6 | 0x405188 | 0x405188 | 1 | 1 |
| 7 | 0x405188 | 0x405198 | 2 | 2 |
| 8 | 0x4051d0 | 0x4051ec | 1 | 0 |
| 9 | 0x40519c | 0x4051ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4050ec\n0x40511b"]
    BB1["Block 1\n0x40511c\n0x40513b"]
    BB2["Block 2\n0x40513c\n0x40516b"]
    BB3["Block 3\n0x40516c\n0x405177"]
    BB4["Block 4\n0x405178\n0x40519b"]
    BB5["Block 5\n0x40519c\n0x4051af"]
    BB6["Block 6\n0x4051b0\n0x4051cf"]
    BB7["Block 7\n0x4051d0\n0x4051ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4050ec | 0x40511b | 12 |
| 1 | 0x40511c | 0x40513b | 8 |
| 2 | 0x40513c | 0x40516b | 12 |
| 3 | 0x40516c | 0x405177 | 3 |
| 4 | 0x405178 | 0x40519b | 9 |
| 5 | 0x40519c | 0x4051af | 5 |
| 6 | 0x4051b0 | 0x4051cf | 8 |
| 7 | 0x4051d0 | 0x4051ef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ring | RingBuffer * |
| parameter | data | ALubyte * |
| parameter | len | typedef ALsizei int |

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
    ReadRingBuffer["ReadRingBuffer"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    ReadRingBuffer -->|"call"| pthread_mutex_lock_callee
    memcpy_callee["memcpy"]
    ReadRingBuffer -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ReadRingBuffer -->|"call"| memcpy_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    ReadRingBuffer -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    ReadRingBuffer -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    ReadRingBuffer -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x405114` | No | Yes | pthread_mutex_lock |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x405148` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x405178` | No | Yes | memcpy |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x405194` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x4051cc` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x4051ec` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5d8` | — | — | INDIRECTION | No | Yes |
| `0x89e4d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ReadRingBuffer | — | WRITE | Yes | Yes |
