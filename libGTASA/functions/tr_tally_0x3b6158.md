# Function: `_tr_tally`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6158` |
| **Signature** | `int _tr_tally(deflate_state * s, uint dist, uint lc)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3b6158` .. `0x3b61ff` |

## Function Metadata

**Comment:**

trees.c:1021
DWARF DIE: 19a3f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6158
 * Signature: int _tr_tally(deflate_state * s, uint dist, uint lc)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: deflate_state * | deflate_state
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ct_data_s * | ct_data_s
 */

/* trees.c:1021
   DWARF DIE: 19a3f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int _tr_tally(deflate_state *s,uint dist,uint lc)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ct_data_s *pcVar4;
  
  s->d_buf[s->last_lit] = (ushf)dist;
  uVar1 = s->last_lit;
  s->last_lit = uVar1 + 1;
  s->l_buf[uVar1] = (uchf)lc;
  if (dist == 0) {
    pcVar4 = s->dyn_ltree + lc;
  }
  else {
    uVar1 = dist - 1;
    bVar2 = ""[lc];
    if (0xff < uVar1) {
      uVar1 = (uVar1 >> 7) + 0x100;
    }
    bVar3 = ""[uVar1];
    s->matches = s->matches + 1;
    s->dyn_ltree[((ulong)bVar2 | 0x100) + 1].fc.freq =
         s->dyn_ltree[((ulong)bVar2 | 0x100) + 1].fc.freq + 1;
    pcVar4 = s->dyn_dtree + bVar3;
  }
  (pcVar4->fc).freq = (pcVar4->fc).freq + 1;
  return (int)(s->last_lit == s->lit_bufsize - 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b6158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b615c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3b615c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3b615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b6160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 6 | `0x3b6160` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x3b6160` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3b6164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3b6164` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3b6164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b6168` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3b6168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b616c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x3b6170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x3b6170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b6174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3b6174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 18 | `0x3b6174` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3b6178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3b6178` | **CBRANCH** | `` | `(ram, 0x3b61d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3b6184` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x3b6188` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3b618c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x3b6190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x100, 4)` | Integer addition |
| 25 | `0x3b6194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3b6194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1710, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b6198` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3b6198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3b6198` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x3b6198` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3b6198` | **COPY** | `(unique, 0x10000015, 8)` | `(const, 0x81994c, 8)` | Direct copy/assignment of a value |
| 32 | `0x3b619c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3b619c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3b619c` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 35 | `0x3b619c` | **COPY** | `(unique, 0x10000151, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x3b61a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x3b61ac` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Bitwise OR |
| 38 | `0x3b61b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3b61b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3b61b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3b61b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3b61b4` | **COPY** | `(unique, 0x1000000d, 8)` | `(const, 0x81974c, 8)` | Direct copy/assignment of a value |
| 43 | `0x3b61b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 44 | `0x3b61b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1710, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b61bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 46 | `0x3b61bc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b61bc` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x3b61bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000085, 8), (unique, 0x100000fd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3b61bc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b61bc` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b61c4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 52 | `0x3b61c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 53 | `0x3b61c8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b61c8` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x3b61c8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a5, 8), (unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3b61c8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b61c8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b61cc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b61cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bd, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3b61d0` | **BRANCH** | `` | `(ram, 0x3b61dc, 1)` | Unconditional jump to target address |
| 61 | `0x3b61d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3b61d8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b61d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3b61dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 65 | `0x3b61dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3b61dc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b61dc` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b61e0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 69 | `0x3b61e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 70 | `0x3b61e4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b61e4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b61e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3b61e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b61ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x3b61ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3b61f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 77 | `0x3b61f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 78 | `0x3b61fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x3b61fc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 298 | 325 | 27 |
| dist | (register, 0x4008, 4) | ? | — | 31 | 208 | 177 |
| lc | (register, 0x4010, 4) | ? | — | 60 | 204 | 144 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 64 | 65 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 90 | 198 | 108 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 12 | 19 | 7 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 36 | 336 | 300 |
| uVar1 | (unique, 0x1000014d, 4) | ? | — | 198 | 336 | 138 |
| uVar1 | (unique, 0x10000151, 4) | ? | — | 198 | 337 | 139 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 234 | 330 | 96 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 234 | 331 | 97 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 234 | 335 | 101 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 94 | 95 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| dist | uint | 1 |
| lc | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3b619c | INT_ZEXT@0x3b61b4 |
| pcVar4 | (register, 0x4040, 8) | 0x3b61dc | PTRSUB@0x3b61dc, PTRSUB@0x3b61e4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 43

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6158 | — |
| block_1 | BlockNode | B1 | 0x3b61d4 | — |
| block_2 | BlockNode | B2 | 0x3b617c | — |
| block_3 | BlockNode | B3 | 0x3b619c | — |
| block_4 | BlockNode | B4 | 0x3b619c | — |
| block_5 | BlockNode | B5 | 0x3b61dc | — |
| stmt_0 | StmtNode | load | 0x3b6158 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6158 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16f8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b615c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b615c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b615c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3b6160 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b6160 | 6 |
| expr_13 | ExprNode | (unique, 0x74c00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b6160 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | load | 0x3b6164 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6164 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b6164 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3b6168 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b6168 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16e8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b616c | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3b6170 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6170 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6174 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | store | 0x3b6174 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6174 | 18 |
| expr_37 | ExprNode | (unique, 0x74900, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6178 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3b6178 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b61d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b6184 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b6188 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b618c | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b6190 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x100, 4) | — | — |
| stmt_50 | StmtNode | load | 0x3b6194 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b6194 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1710, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b6198 | 27 |
| expr_55 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b6198 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x3b6198 | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b6198 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b6198 | 31 |
| expr_63 | ExprNode | (unique, 0x10000015, 8) (const, 0x81994c, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3b619c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b619c | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000014d, 4), (unique, 0x10000151, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b619c | 34 |
| expr_69 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b619c | 35 |
| expr_71 | ExprNode | (unique, 0x10000151, 4) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b61a8 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b61ac | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b61b4 | 38 |
| expr_77 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b61b4 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | load | 0x3b61b4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b61b4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4a300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b61b4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000000d, 8) (const, 0x81974c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3b61b8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b61b8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1710, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3b61bc | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b61bc | 46 |
| expr_93 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b61bc | 47 |
| expr_95 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b61bc | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000085, 8), (unique, 0x100000fd, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x3b61bc | 49 |
| expr_99 | ExprNode | (unique, 0x1000012d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b61bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000012d, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b61c4 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_104 | StmtNode | store | 0x3b61c8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x22f00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b61c8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b61c8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b61c8 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a5, 8), (unique, 0x1000010d, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x3b61c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000135, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b61c8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000135, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b61cc | 58 |
| expr_117 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b61cc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bd, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_120 | StmtNode | branch | 0x3b61d0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3b61dc, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b61d4 | 61 |
| expr_123 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b61d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b61d8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | load | 0x3b61dc | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b61dc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b61dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b61dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b61e0 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_138 | StmtNode | store | 0x3b61e4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x22f00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b61e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b61e4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000145, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x3b61e8 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b61e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3b61ec | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b61ec | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b61f0 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b61f4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | return | 0x3b61fc | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b61fc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b6158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 2 | 0x3b615c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3b615c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x3b615c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 5 | 0x3b6160 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 6 | 0x3b6160 | (unique, 0x74c00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3b6160 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 8 | 0x3b6164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3b6164 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x3b6164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 11 | 0x3b6168 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3b6168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 13 | 0x3b616c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 14 | 0x3b6170 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x3b6170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 16 | 0x3b6174 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3b6174 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 18 | 0x3b6174 | (unique, 0x74900, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3b6178 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3b6178 | if ((unique, 0x31500, 1)) goto (ram, 0x3b61d4, 1) |  | (ram, 0x3b61d4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3b6184 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 22 | 0x3b6188 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 23 | 0x3b618c | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x78c00, 4) | inferred |
| 24 | 0x3b6190 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x100, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x100, 4) | exact |
| 25 | 0x3b6194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3b6194 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1710, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1710, 8) | inferred |
| 27 | 0x3b6198 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 28 | 0x3b6198 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3b6198 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x3b6198 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 31 | 0x3b6198 | (unique, 0x10000015, 8) = copy((const, 0x81994c, 8)) | (unique, 0x10000015, 8) | (const, 0x81994c, 8) | inferred |
| 32 | 0x3b619c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 33 | 0x3b619c | (unique, 0x3b200, 4) = phi((unique, 0x1000014d, 4), (unique, 0x10000151, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000014d, 4), (unique, 0x10000151, 4) | inferred |
| 34 | 0x3b619c | (unique, 0x1000014d, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000014d, 4) | (unique, 0x78c00, 4) | inferred |
| 35 | 0x3b619c | (unique, 0x10000151, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000151, 4) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x3b61a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 37 | 0x3b61ac | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 38 | 0x3b61b4 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 39 | 0x3b61b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3b61b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3b61b4 | (register, 0x4050, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 8) | (unique, 0x4a300, 1) | inferred |
| 42 | 0x3b61b4 | (unique, 0x1000000d, 8) = copy((const, 0x81974c, 8)) | (unique, 0x1000000d, 8) | (const, 0x81974c, 8) | inferred |
| 43 | 0x3b61b8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 44 | 0x3b61b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1710, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1710, 8) | inferred |
| 45 | 0x3b61bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 46 | 0x3b61bc | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 47 | 0x3b61bc | (unique, 0x100000fd, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 48 | 0x3b61bc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000085, 8), (unique, 0x100000fd, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000085, 8), (unique, 0x100000fd, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3b61bc | (unique, 0x1000012d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3b61bc | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 4)) | (unique, 0x10000155, 8) | (unique, 0x1000012d, 8), (const, 0x0, 4) | inferred |
| 51 | 0x3b61c4 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 52 | 0x3b61c8 | *((unique, 0x1000015d, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x22f00, 2) | exact |
| 53 | 0x3b61c8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 54 | 0x3b61c8 | (unique, 0x1000010d, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 55 | 0x3b61c8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a5, 8), (unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a5, 8), (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 56 | 0x3b61c8 | (unique, 0x10000135, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3b61c8 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 4)) | (unique, 0x1000015d, 8) | (unique, 0x10000135, 8), (const, 0x0, 4) | inferred |
| 58 | 0x3b61cc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 59 | 0x3b61cc | (unique, 0x23700, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bd, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 60 | 0x3b61d0 | branch((ram, 0x3b61dc, 1)) |  | (ram, 0x3b61dc, 1) | inferred |
| 61 | 0x3b61d4 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 62 | 0x3b61d8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 63 | 0x3b61d8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3b61dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 65 | 0x3b61dc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x3b61dc | (unique, 0x1000013d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3b61dc | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 4)) | (unique, 0x10000165, 8) | (unique, 0x1000013d, 8), (const, 0x0, 4) | inferred |
| 68 | 0x3b61e0 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 69 | 0x3b61e4 | *((unique, 0x1000016d, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x22f00, 2) | exact |
| 70 | 0x3b61e4 | (unique, 0x10000145, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b61e4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 4)) | (unique, 0x1000016d, 8) | (unique, 0x10000145, 8), (const, 0x0, 4) | inferred |
| 72 | 0x3b61e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3b61e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 74 | 0x3b61ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x3b61ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 76 | 0x3b61f0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 77 | 0x3b61f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 78 | 0x3b61fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x3b61fc | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6158\n0x3b6178"]
    BB1["Block 1\n0x3b61d4\n0x3b61d8"]
    BB2["Block 2\n0x3b617c\n0x3b619c"]
    BB3["Block 3\n0x3b619c\n0x3b619c"]
    BB4["Block 4\n0x3b619c\n0x3b61d0"]
    BB5["Block 5\n0x3b61dc\n0x3b61fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6158 | 0x3b6178 | 0 | 2 |
| 1 | 0x3b61d4 | 0x3b61d8 | 1 | 1 |
| 2 | 0x3b617c | 0x3b619c | 1 | 2 |
| 3 | 0x3b619c | 0x3b619c | 1 | 1 |
| 4 | 0x3b619c | 0x3b61d0 | 2 | 1 |
| 5 | 0x3b61dc | 0x3b61fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6158\n0x3b617b"]
    BB1["Block 1\n0x3b617c\n0x3b61d3"]
    BB2["Block 2\n0x3b61d4\n0x3b61db"]
    BB3["Block 3\n0x3b61dc\n0x3b61ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6158 | 0x3b617b | 9 |
| 1 | 0x3b617c | 0x3b61d3 | 22 |
| 2 | 0x3b61d4 | 0x3b61db | 2 |
| 3 | 0x3b61dc | 0x3b61ff | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | dist | uint |
| parameter | lc | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ab68` | — | — | INDIRECTION | No | Yes |
| `0x897880` | — | — | DATA | No | Yes |
