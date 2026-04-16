# Function: `init_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4a94` |
| **Signature** | `void init_block(deflate_state * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x3b4a94` .. `0x3b4b8f` |

## Function Metadata

**Comment:**

trees.c:412
DWARF DIE: 199459
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4a94
 * Signature: void init_block(deflate_state * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: deflate_state * | deflate_state
 */

/* trees.c:412
   DWARF DIE: 199459
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void init_block(deflate_state *s)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: int n@[???] */
  lVar2 = 0;
  do {
    lVar1 = lVar2 + 8;
    *(undefined2 *)((long)&s->dyn_ltree[0].fc + lVar2) = 0;
    *(undefined2 *)((long)&s->dyn_ltree[1].fc + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0x478);
  s->dyn_dtree[0].fc.freq = 0;
  s->dyn_dtree[1].fc.freq = 0;
  s->dyn_dtree[2].fc.freq = 0;
  s->dyn_dtree[3].fc.freq = 0;
  s->dyn_dtree[4].fc.freq = 0;
  s->dyn_dtree[5].fc.freq = 0;
  s->dyn_dtree[6].fc.freq = 0;
  s->dyn_dtree[7].fc.freq = 0;
  s->dyn_dtree[8].fc.freq = 0;
  s->dyn_dtree[9].fc.freq = 0;
  s->dyn_dtree[10].fc.freq = 0;
  s->dyn_dtree[0xb].fc.freq = 0;
  s->dyn_dtree[0xc].fc.freq = 0;
  s->dyn_dtree[0xd].fc.freq = 0;
  s->dyn_dtree[0xe].fc.freq = 0;
  s->dyn_dtree[0xf].fc.freq = 0;
  s->dyn_dtree[0x10].fc.freq = 0;
  s->dyn_dtree[0x11].fc.freq = 0;
  s->dyn_dtree[0x12].fc.freq = 0;
  s->dyn_dtree[0x13].fc.freq = 0;
  s->dyn_dtree[0x14].fc.freq = 0;
  s->dyn_dtree[0x15].fc.freq = 0;
  s->dyn_dtree[0x16].fc.freq = 0;
  s->dyn_dtree[0x17].fc.freq = 0;
  s->dyn_dtree[0x18].fc.freq = 0;
  s->dyn_dtree[0x19].fc.freq = 0;
  s->dyn_dtree[0x1a].fc.freq = 0;
  s->dyn_dtree[0x1b].fc.freq = 0;
  s->dyn_dtree[0x1c].fc.freq = 0;
  s->dyn_dtree[0x1d].fc.freq = 0;
  s->bl_tree[0].fc.freq = 0;
  s->bl_tree[1].fc.freq = 0;
  s->bl_tree[2].fc.freq = 0;
  s->bl_tree[3].fc.freq = 0;
  s->bl_tree[4].fc.freq = 0;
  s->bl_tree[5].fc.freq = 0;
  s->bl_tree[6].fc.freq = 0;
  s->bl_tree[7].fc.freq = 0;
  s->bl_tree[8].fc.freq = 0;
  s->bl_tree[9].fc.freq = 0;
  s->bl_tree[10].fc.freq = 0;
  s->bl_tree[0xb].fc.freq = 0;
  s->bl_tree[0xc].fc.freq = 0;
  s->bl_tree[0xd].fc.freq = 0;
  s->bl_tree[0xe].fc.freq = 0;
  s->bl_tree[0xf].fc.freq = 0;
  s->bl_tree[0x10].fc.freq = 0;
  s->bl_tree[0x11].fc.freq = 0;
  s->bl_tree[0x12].fc.freq = 0;
  s->last_lit = 0;
  s->matches = 0;
  s->dyn_ltree[0x100].fc.freq = 1;
  s->static_len = 0;
  s->opt_len = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4a94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3b4a94` | **COPY** | `(unique, 0x100006b8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x3b4a98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100006b8, 8), (unique, 0x100006c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3b4a9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x3b4aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x478, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3b4aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x3b4aa4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b4aa4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b4aa4` | **INT_ADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (register, 0x4040, 8)` | Integer addition |
| 9 | `0x3b4aa4` | **CAST** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000510, 8)` | Type cast without changing bit representation |
| 10 | `0x3b4aa4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 11 | `0x3b4aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x3b4aa8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b4aa8` | **PTRADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3b4aa8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b4aa8` | **INT_ADD** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x3b4aa8` | **CAST** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000528, 8)` | Type cast without changing bit representation |
| 17 | `0x3b4aa8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 18 | `0x3b4aac` | **CBRANCH** | `` | `(ram, 0x3b4a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3b4aac` | **COPY** | `(unique, 0x100006c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x3b4ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x3b4ab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b4ab8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b4ab8` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b4abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x3b4abc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b4abc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b4abc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3b4abc` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b4ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x3b4ac0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b4ac0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b4ac0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3b4ac0` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b4ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x0, 2)` | Store value to memory address |
| 35 | `0x3b4ac4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b4ac4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b4ac4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3b4ac4` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b4ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x3b4ac8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b4ac8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b4ac8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3b4ac8` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b4acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x3b4acc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b4acc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b4acc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3b4acc` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b4ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 2)` | Store value to memory address |
| 50 | `0x3b4ad0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b4ad0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b4ad0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3b4ad0` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b4ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000720, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x3b4ad4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b4ad4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b4ad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3b4ad4` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b4ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x3b4ad8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b4ad8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b4ad8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3b4ad8` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b4adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 2)` | Store value to memory address |
| 65 | `0x3b4adc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b4adc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b4adc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3b4adc` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x3b4ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x3b4ae0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b4ae0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b4ae0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000138, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3b4ae0` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b4ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x3b4ae4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3b4ae4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3b4ae4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3b4ae4` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b4ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (const, 0x0, 2)` | Store value to memory address |
| 80 | `0x3b4ae8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3b4ae8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b4ae8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000168, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3b4ae8` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x3b4aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 2)` | Store value to memory address |
| 85 | `0x3b4aec` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b4aec` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b4aec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000180, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3b4aec` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b4af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x3b4af0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b4af0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b4af0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000198, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3b4af0` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b4af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (const, 0x0, 2)` | Store value to memory address |
| 95 | `0x3b4af4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b4af4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b4af4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3b4af4` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b4af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 2)` | Store value to memory address |
| 100 | `0x3b4af8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b4af8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b4af8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c8, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3b4af8` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b4afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 2)` | Store value to memory address |
| 105 | `0x3b4afc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b4afc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b4afc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e0, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3b4afc` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b4b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000778, 8), (const, 0x0, 2)` | Store value to memory address |
| 110 | `0x3b4b00` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b4b00` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b4b00` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f8, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3b4b00` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b4b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x3b4b04` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b4b04` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b4b04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000210, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3b4b04` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b4b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 2)` | Store value to memory address |
| 120 | `0x3b4b08` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b4b08` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b4b08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000228, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3b4b08` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b4b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000790, 8), (const, 0x0, 2)` | Store value to memory address |
| 125 | `0x3b4b0c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3b4b0c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b4b0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000240, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3b4b0c` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x3b4b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x3b4b10` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b4b10` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b4b10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000258, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3b4b10` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x3b4b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 2)` | Store value to memory address |
| 135 | `0x3b4b14` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b4b14` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b4b14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000270, 8), (const, 0x17, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3b4b14` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x3b4b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x0, 2)` | Store value to memory address |
| 140 | `0x3b4b18` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3b4b18` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b4b18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000288, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3b4b18` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b4b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8), (const, 0x0, 2)` | Store value to memory address |
| 145 | `0x3b4b1c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b4b1c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3b4b1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a0, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3b4b1c` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x3b4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 2)` | Store value to memory address |
| 150 | `0x3b4b20` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3b4b20` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3b4b20` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3b4b20` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x3b4b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8), (const, 0x0, 2)` | Store value to memory address |
| 155 | `0x3b4b24` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3b4b24` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b4b24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3b4b24` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b4b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x0, 2)` | Store value to memory address |
| 160 | `0x3b4b28` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3b4b28` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3b4b28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e8, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3b4b28` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b4b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 2)` | Store value to memory address |
| 165 | `0x3b4b2c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3b4b2c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3b4b2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000300, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3b4b2c` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x3b4b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 2)` | Store value to memory address |
| 170 | `0x3b4b30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b4b30` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3b4b30` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b4b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 2)` | Store value to memory address |
| 174 | `0x3b4b34` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b4b34` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b4b34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3b4b34` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x3b4b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 2)` | Store value to memory address |
| 179 | `0x3b4b38` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3b4b38` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3b4b38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3b4b38` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x3b4b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 184 | `0x3b4b3c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b4b3c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b4b3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000358, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3b4b3c` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x3b4b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x0, 2)` | Store value to memory address |
| 189 | `0x3b4b40` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b4b40` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3b4b40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3b4b40` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x3b4b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 2)` | Store value to memory address |
| 194 | `0x3b4b44` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3b4b44` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b4b44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3b4b44` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x3b4b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000808, 8), (const, 0x0, 2)` | Store value to memory address |
| 199 | `0x3b4b48` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b4b48` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3b4b48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3b4b48` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x3b4b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x0, 2)` | Store value to memory address |
| 204 | `0x3b4b4c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3b4b4c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3b4b4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3b4b4c` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x3b4b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 2)` | Store value to memory address |
| 209 | `0x3b4b50` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3b4b50` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3b4b50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3b4b50` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x3b4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000820, 8), (const, 0x0, 2)` | Store value to memory address |
| 214 | `0x3b4b54` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3b4b54` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3b4b54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3b4b54` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x3b4b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x0, 2)` | Store value to memory address |
| 219 | `0x3b4b58` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3b4b58` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3b4b58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000400, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3b4b58` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x3b4b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 2)` | Store value to memory address |
| 224 | `0x3b4b5c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3b4b5c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3b4b5c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000418, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3b4b5c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x3b4b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 2)` | Store value to memory address |
| 229 | `0x3b4b60` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3b4b60` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3b4b60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000430, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3b4b60` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x3b4b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 2)` | Store value to memory address |
| 234 | `0x3b4b64` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3b4b64` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3b4b64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000448, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3b4b64` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x3b4b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 2)` | Store value to memory address |
| 239 | `0x3b4b68` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3b4b68` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b4b68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000460, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3b4b68` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x3b4b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000850, 8), (const, 0x0, 2)` | Store value to memory address |
| 244 | `0x3b4b6c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3b4b6c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3b4b6c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000478, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3b4b6c` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x3b4b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000858, 8), (const, 0x0, 2)` | Store value to memory address |
| 249 | `0x3b4b70` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3b4b70` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3b4b70` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000490, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3b4b70` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x3b4b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x0, 2)` | Store value to memory address |
| 254 | `0x3b4b74` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3b4b74` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3b4b74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a8, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3b4b74` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x3b4b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x0, 2)` | Store value to memory address |
| 259 | `0x3b4b78` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3b4b78` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b4b78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c0, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3b4b78` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x3b4b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 264 | `0x3b4b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3b4b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 266 | `0x3b4b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1710, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3b4b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000870, 8), (const, 0x1, 2)` | Store value to memory address |
| 268 | `0x3b4b84` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3b4b84` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3b4b84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e8, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3b4b84` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b4b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 273 | `0x3b4b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 274 | `0x3b4b88` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1700, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3b4b88` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x1708, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3b4b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x100006b8, 8) | ? | — | 324 | 543 | 219 |
| lVar2 | (unique, 0x100006c0, 8) | ? | — | 324 | 544 | 220 |
| lVar2 | (register, 0x4040, 8) | ? | — | 11 | 494 | 483 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 11 | 544 | 533 |
| s | (register, 0x4000, 8) | ? | — | 333 | 489 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x3b4a98 | INT_ADD@0x3b4a9c, INT_ADD@0x3b4aa4, INT_ADD@0x3b4aa8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 67

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4a94 | — |
| block_1 | BlockNode | B1 | 0x3b4a98 | — |
| block_2 | BlockNode | B2 | 0x3b4ab0 | — |
| stmt_0 | StmtNode | assignment | 0x3b4a94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b4a94 | 1 |
| expr_3 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4a98 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b4a9c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4aa0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x478, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3b4aa4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4aa4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4aa4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b4aa4 | 8 |
| expr_17 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4aa4 | 9 |
| expr_19 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x10000510, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b4aa4 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006d0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3b4aa8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b4aa8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4aa8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x3b4aa8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b4aa8 | 15 |
| expr_31 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b4aa8 | 16 |
| expr_33 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x10000528, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b4aa8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006e0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3b4aac | 18 |
| expr_37 | ExprNode | None (ram, 0x3b4a98, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b4aac | 19 |
| expr_39 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3b4ab8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b4ab8 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b4ab8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b4ab8 | 23 |
| expr_47 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3b4abc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b4abc | 25 |
| expr_51 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b4abc | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b4abc | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b4abc | 28 |
| expr_57 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x10000070, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x3b4ac0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b4ac0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4ac0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000088, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b4ac0 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4ac0 | 33 |
| expr_67 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3b4ac4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b4ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b4ac4 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b4ac4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3b4ac8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b4ac8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b4ac8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b4ac8 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b4ac8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000708, 8) (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x3b4acc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b4acc | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b4acc | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b4acc | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c0, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4acc | 48 |
| expr_97 | ExprNode | (unique, 0x10000710, 8) (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3b4ad0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4ad0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b4ad0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b4ad0 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b4ad0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000718, 8) (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x3b4ad4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000720, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b4ad4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b4ad4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000100, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4ad4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b4ad4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000100, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3b4ad8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b4ad8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b4ad8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000118, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b4ad8 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b4ad8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3b4adc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b4adc | 65 |
| expr_131 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b4adc | 66 |
| expr_133 | ExprNode | (unique, 0x10000130, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b4adc | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b4adc | 68 |
| expr_137 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3b4ae0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b4ae0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b4ae0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000148, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b4ae0 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000138, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b4ae0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000738, 8) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | store | 0x3b4ae4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b4ae4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b4ae4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000160, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b4ae4 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b4ae4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x3b4ae8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000748, 8), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b4ae8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b4ae8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000178, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b4ae8 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000168, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b4ae8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000178, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3b4aec | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b4aec | 85 |
| expr_171 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b4aec | 86 |
| expr_173 | ExprNode | (unique, 0x10000190, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b4aec | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000180, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b4aec | 88 |
| expr_177 | ExprNode | (unique, 0x10000750, 8) (unique, 0x10000190, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3b4af0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b4af0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b4af0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b4af0 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000198, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b4af0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000758, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | store | 0x3b4af4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000760, 8), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b4af4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b4af4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b4af4 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b4af4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000760, 8) (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3b4af8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b4af8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b4af8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b4af8 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c8, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b4af8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000768, 8) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | store | 0x3b4afc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b4afc | 105 |
| expr_211 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b4afc | 106 |
| expr_213 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b4afc | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e0, 8), (const, 0x11, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b4afc | 108 |
| expr_217 | ExprNode | (unique, 0x10000770, 8) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x3b4b00 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000778, 8), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b4b00 | 110 |
| expr_221 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b4b00 | 111 |
| expr_223 | ExprNode | (unique, 0x10000208, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b4b00 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f8, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b4b00 | 113 |
| expr_227 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | store | 0x3b4b04 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b4b04 | 115 |
| expr_231 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b4b04 | 116 |
| expr_233 | ExprNode | (unique, 0x10000220, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b4b04 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000210, 8), (const, 0x13, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b4b04 | 118 |
| expr_237 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000220, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x3b4b08 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b4b08 | 120 |
| expr_241 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b4b08 | 121 |
| expr_243 | ExprNode | (unique, 0x10000238, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b4b08 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000228, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b4b08 | 123 |
| expr_247 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | store | 0x3b4b0c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000790, 8), (const, 0x0, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b4b0c | 125 |
| expr_251 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b4b0c | 126 |
| expr_253 | ExprNode | (unique, 0x10000250, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b4b0c | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000240, 8), (const, 0x15, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b4b0c | 128 |
| expr_257 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x3b4b10 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b4b10 | 130 |
| expr_261 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b4b10 | 131 |
| expr_263 | ExprNode | (unique, 0x10000268, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b4b10 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000258, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b4b10 | 133 |
| expr_267 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000268, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x3b4b14 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b4b14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b4b14 | 136 |
| expr_273 | ExprNode | (unique, 0x10000280, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b4b14 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000270, 8), (const, 0x17, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b4b14 | 138 |
| expr_277 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | store | 0x3b4b18 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b4b18 | 140 |
| expr_281 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b4b18 | 141 |
| expr_283 | ExprNode | (unique, 0x10000298, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b4b18 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000288, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b4b18 | 143 |
| expr_287 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x10000298, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | store | 0x3b4b1c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b0, 8), (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b4b1c | 145 |
| expr_291 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b4b1c | 146 |
| expr_293 | ExprNode | (unique, 0x100002b0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b4b1c | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a0, 8), (const, 0x19, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b4b1c | 148 |
| expr_297 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | store | 0x3b4b20 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b4b20 | 150 |
| expr_301 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b4b20 | 151 |
| expr_303 | ExprNode | (unique, 0x100002c8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b4b20 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b4b20 | 153 |
| expr_307 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x100002c8, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x3b4b24 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c0, 8), (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b4b24 | 155 |
| expr_311 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b4b24 | 156 |
| expr_313 | ExprNode | (unique, 0x100002e0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b4b24 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b4b24 | 158 |
| expr_317 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | store | 0x3b4b28 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x0, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b4b28 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b4b28 | 161 |
| expr_323 | ExprNode | (unique, 0x100002f8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b4b28 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e8, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b4b28 | 163 |
| expr_327 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100002f8, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | store | 0x3b4b2c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b4b2c | 165 |
| expr_331 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b4b2c | 166 |
| expr_333 | ExprNode | (unique, 0x10000310, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b4b2c | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000300, 8), (const, 0x1d, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b4b2c | 168 |
| expr_337 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x10000310, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | store | 0x3b4b30 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b4b30 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b4b30 | 171 |
| expr_343 | ExprNode | (unique, 0x10000320, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b4b30 | 172 |
| expr_345 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000320, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | store | 0x3b4b34 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b4b34 | 174 |
| expr_349 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b4b34 | 175 |
| expr_351 | ExprNode | (unique, 0x10000338, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b4b34 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b4b34 | 177 |
| expr_355 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x10000338, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | store | 0x3b4b38 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b4b38 | 179 |
| expr_359 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b4b38 | 180 |
| expr_361 | ExprNode | (unique, 0x10000350, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b4b38 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b4b38 | 182 |
| expr_365 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x10000350, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | store | 0x3b4b3c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f0, 8), (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b4b3c | 184 |
| expr_369 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b4b3c | 185 |
| expr_371 | ExprNode | (unique, 0x10000368, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b4b3c | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000358, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b4b3c | 187 |
| expr_375 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x10000368, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3b4b40 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x0, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b4b40 | 189 |
| expr_379 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b4b40 | 190 |
| expr_381 | ExprNode | (unique, 0x10000380, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b4b40 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b4b40 | 192 |
| expr_385 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x10000380, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | store | 0x3b4b44 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b4b44 | 194 |
| expr_389 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b4b44 | 195 |
| expr_391 | ExprNode | (unique, 0x10000398, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b4b44 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b4b44 | 197 |
| expr_395 | ExprNode | (unique, 0x10000800, 8) (unique, 0x10000398, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | store | 0x3b4b48 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000808, 8), (const, 0x0, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b4b48 | 199 |
| expr_399 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b4b48 | 200 |
| expr_401 | ExprNode | (unique, 0x100003b0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b4b48 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b4b48 | 202 |
| expr_405 | ExprNode | (unique, 0x10000808, 8) (unique, 0x100003b0, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | store | 0x3b4b4c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x0, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b4b4c | 204 |
| expr_409 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b4b4c | 205 |
| expr_411 | ExprNode | (unique, 0x100003c8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b4b4c | 206 |
| expr_413 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003b8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b4b4c | 207 |
| expr_415 | ExprNode | (unique, 0x10000810, 8) (unique, 0x100003c8, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | store | 0x3b4b50 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b4b50 | 209 |
| expr_419 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b4b50 | 210 |
| expr_421 | ExprNode | (unique, 0x100003e0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b4b50 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003d0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b4b50 | 212 |
| expr_425 | ExprNode | (unique, 0x10000818, 8) (unique, 0x100003e0, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | store | 0x3b4b54 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000820, 8), (const, 0x0, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b4b54 | 214 |
| expr_429 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b4b54 | 215 |
| expr_431 | ExprNode | (unique, 0x100003f8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b4b54 | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b4b54 | 217 |
| expr_435 | ExprNode | (unique, 0x10000820, 8) (unique, 0x100003f8, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | store | 0x3b4b58 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x0, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b4b58 | 219 |
| expr_439 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b4b58 | 220 |
| expr_441 | ExprNode | (unique, 0x10000410, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b4b58 | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000400, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b4b58 | 222 |
| expr_445 | ExprNode | (unique, 0x10000828, 8) (unique, 0x10000410, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | store | 0x3b4b5c | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b4b5c | 224 |
| expr_449 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b4b5c | 225 |
| expr_451 | ExprNode | (unique, 0x10000428, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b4b5c | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000418, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b4b5c | 227 |
| expr_455 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000428, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | store | 0x3b4b60 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b4b60 | 229 |
| expr_459 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3b4b60 | 230 |
| expr_461 | ExprNode | (unique, 0x10000440, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b4b60 | 231 |
| expr_463 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000430, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b4b60 | 232 |
| expr_465 | ExprNode | (unique, 0x10000838, 8) (unique, 0x10000440, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | store | 0x3b4b64 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x3b4b64 | 234 |
| expr_469 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3b4b64 | 235 |
| expr_471 | ExprNode | (unique, 0x10000458, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3b4b64 | 236 |
| expr_473 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000448, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3b4b64 | 237 |
| expr_475 | ExprNode | (unique, 0x10000840, 8) (unique, 0x10000458, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | store | 0x3b4b68 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 2) | — | — |
| stmt_478 | StmtNode | assignment | 0x3b4b68 | 239 |
| expr_479 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3b4b68 | 240 |
| expr_481 | ExprNode | (unique, 0x10000470, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3b4b68 | 241 |
| expr_483 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000460, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3b4b68 | 242 |
| expr_485 | ExprNode | (unique, 0x10000848, 8) (unique, 0x10000470, 8), (const, 0x0, 4) | — | — |
| stmt_486 | StmtNode | store | 0x3b4b6c | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000850, 8), (const, 0x0, 2) | — | — |
| stmt_488 | StmtNode | assignment | 0x3b4b6c | 244 |
| expr_489 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3b4b6c | 245 |
| expr_491 | ExprNode | (unique, 0x10000488, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3b4b6c | 246 |
| expr_493 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000478, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3b4b6c | 247 |
| expr_495 | ExprNode | (unique, 0x10000850, 8) (unique, 0x10000488, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4a94 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3b4a94 | (unique, 0x100006b8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100006b8, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x3b4a98 | (register, 0x4040, 8) = phi((unique, 0x100006b8, 8), (unique, 0x100006c0, 8)) | (register, 0x4040, 8) | (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | inferred |
| 3 | 0x3b4a9c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 4 | 0x3b4aa0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x478, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x478, 8) | inferred |
| 5 | 0x3b4aa4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 6 | 0x3b4aa4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 7 | 0x3b4aa4 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b4aa4 | (unique, 0x100006d0, 8) = (unique, 0x100006c8, 8) + (register, 0x4040, 8) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (register, 0x4040, 8) | exact |
| 9 | 0x3b4aa4 | (unique, 0x100006c8, 8) = cast((unique, 0x10000510, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000510, 8) | inferred |
| 10 | 0x3b4aa4 | (unique, 0xbe00, 8) = cast((unique, 0x100006d0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d0, 8) | inferred |
| 11 | 0x3b4aa8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 12 | 0x3b4aa8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 13 | 0x3b4aa8 | (unique, 0x10000520, 8) = ptradd((unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3b4aa8 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3b4aa8 | (unique, 0x100006e0, 8) = (unique, 0x100006d8, 8) + (register, 0x4040, 8) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (register, 0x4040, 8) | exact |
| 16 | 0x3b4aa8 | (unique, 0x100006d8, 8) = cast((unique, 0x10000528, 8)) | (unique, 0x100006d8, 8) | (unique, 0x10000528, 8) | inferred |
| 17 | 0x3b4aa8 | (unique, 0xbe00, 8) = cast((unique, 0x100006e0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e0, 8) | inferred |
| 18 | 0x3b4aac | if ((register, 0x108, 1)) goto (ram, 0x3b4a98, 1) |  | (ram, 0x3b4a98, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3b4aac | (unique, 0x100006c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006c0, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x3b4ab8 | *((unique, 0x100006e8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x0, 2) | exact |
| 21 | 0x3b4ab8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 22 | 0x3b4ab8 | (unique, 0x10000058, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3b4ab8 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 4)) | (unique, 0x100006e8, 8) | (unique, 0x10000058, 8), (const, 0x0, 4) | inferred |
| 24 | 0x3b4abc | *((unique, 0x100006f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 2) | exact |
| 25 | 0x3b4abc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 26 | 0x3b4abc | (unique, 0x10000070, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3b4abc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3b4abc | (unique, 0x100006f0, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 4)) | (unique, 0x100006f0, 8) | (unique, 0x10000070, 8), (const, 0x0, 4) | inferred |
| 29 | 0x3b4ac0 | *((unique, 0x100006f8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2) | exact |
| 30 | 0x3b4ac0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 31 | 0x3b4ac0 | (unique, 0x10000088, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3b4ac0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3b4ac0 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 4)) | (unique, 0x100006f8, 8) | (unique, 0x10000088, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3b4ac4 | *((unique, 0x10000700, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x0, 2) | exact |
| 35 | 0x3b4ac4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 36 | 0x3b4ac4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3b4ac4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3b4ac4 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 4)) | (unique, 0x10000700, 8) | (unique, 0x100000a0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x3b4ac8 | *((unique, 0x10000708, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0x0, 2) | exact |
| 40 | 0x3b4ac8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 41 | 0x3b4ac8 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3b4ac8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 43 | 0x3b4ac8 | (unique, 0x10000708, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 4)) | (unique, 0x10000708, 8) | (unique, 0x100000b8, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3b4acc | *((unique, 0x10000710, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 2) | exact |
| 45 | 0x3b4acc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 46 | 0x3b4acc | (unique, 0x100000d0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3b4acc | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 48 | 0x3b4acc | (unique, 0x10000710, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 4)) | (unique, 0x10000710, 8) | (unique, 0x100000d0, 8), (const, 0x0, 4) | inferred |
| 49 | 0x3b4ad0 | *((unique, 0x10000718, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 2) | exact |
| 50 | 0x3b4ad0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 51 | 0x3b4ad0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3b4ad0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 53 | 0x3b4ad0 | (unique, 0x10000718, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 4)) | (unique, 0x10000718, 8) | (unique, 0x100000e8, 8), (const, 0x0, 4) | inferred |
| 54 | 0x3b4ad4 | *((unique, 0x10000720, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000720, 8), (const, 0x0, 2) | exact |
| 55 | 0x3b4ad4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 56 | 0x3b4ad4 | (unique, 0x10000100, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3b4ad4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 58 | 0x3b4ad4 | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 4)) | (unique, 0x10000720, 8) | (unique, 0x10000100, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3b4ad8 | *((unique, 0x10000728, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 2) | exact |
| 60 | 0x3b4ad8 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 61 | 0x3b4ad8 | (unique, 0x10000118, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3b4ad8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3b4ad8 | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 4)) | (unique, 0x10000728, 8) | (unique, 0x10000118, 8), (const, 0x0, 4) | inferred |
| 64 | 0x3b4adc | *((unique, 0x10000730, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 2) | exact |
| 65 | 0x3b4adc | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 66 | 0x3b4adc | (unique, 0x10000130, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3b4adc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3b4adc | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 4)) | (unique, 0x10000730, 8) | (unique, 0x10000130, 8), (const, 0x0, 4) | inferred |
| 69 | 0x3b4ae0 | *((unique, 0x10000738, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 2) | exact |
| 70 | 0x3b4ae0 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 71 | 0x3b4ae0 | (unique, 0x10000148, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3b4ae0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000138, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000138, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3b4ae0 | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x10000738, 8) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 74 | 0x3b4ae4 | *((unique, 0x10000740, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 2) | exact |
| 75 | 0x3b4ae4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 76 | 0x3b4ae4 | (unique, 0x10000160, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3b4ae4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000150, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 78 | 0x3b4ae4 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 4)) | (unique, 0x10000740, 8) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 79 | 0x3b4ae8 | *((unique, 0x10000748, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (const, 0x0, 2) | exact |
| 80 | 0x3b4ae8 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 81 | 0x3b4ae8 | (unique, 0x10000178, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3b4ae8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000168, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000168, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3b4ae8 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 4)) | (unique, 0x10000748, 8) | (unique, 0x10000178, 8), (const, 0x0, 4) | inferred |
| 84 | 0x3b4aec | *((unique, 0x10000750, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 2) | exact |
| 85 | 0x3b4aec | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 86 | 0x3b4aec | (unique, 0x10000190, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3b4aec | (unique, 0xbe00, 8) = ptradd((unique, 0x10000180, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000180, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3b4aec | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 4)) | (unique, 0x10000750, 8) | (unique, 0x10000190, 8), (const, 0x0, 4) | inferred |
| 89 | 0x3b4af0 | *((unique, 0x10000758, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 2) | exact |
| 90 | 0x3b4af0 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 91 | 0x3b4af0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3b4af0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000198, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000198, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3b4af0 | (unique, 0x10000758, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x10000758, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 94 | 0x3b4af4 | *((unique, 0x10000760, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000760, 8), (const, 0x0, 2) | exact |
| 95 | 0x3b4af4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 96 | 0x3b4af4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3b4af4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3b4af4 | (unique, 0x10000760, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 4)) | (unique, 0x10000760, 8) | (unique, 0x100001c0, 8), (const, 0x0, 4) | inferred |
| 99 | 0x3b4af8 | *((unique, 0x10000768, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 2) | exact |
| 100 | 0x3b4af8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 101 | 0x3b4af8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3b4af8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c8, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 103 | 0x3b4af8 | (unique, 0x10000768, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 4)) | (unique, 0x10000768, 8) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 104 | 0x3b4afc | *((unique, 0x10000770, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 2) | exact |
| 105 | 0x3b4afc | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 106 | 0x3b4afc | (unique, 0x100001f0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3b4afc | (unique, 0xbe00, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e0, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3b4afc | (unique, 0x10000770, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 4)) | (unique, 0x10000770, 8) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 109 | 0x3b4b00 | *((unique, 0x10000778, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000778, 8), (const, 0x0, 2) | exact |
| 110 | 0x3b4b00 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 111 | 0x3b4b00 | (unique, 0x10000208, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3b4b00 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f8, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 113 | 0x3b4b00 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x10000778, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 114 | 0x3b4b04 | *((unique, 0x10000780, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 2) | exact |
| 115 | 0x3b4b04 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 116 | 0x3b4b04 | (unique, 0x10000220, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3b4b04 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000210, 8), (const, 0x13, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000210, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 118 | 0x3b4b04 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 4)) | (unique, 0x10000780, 8) | (unique, 0x10000220, 8), (const, 0x0, 4) | inferred |
| 119 | 0x3b4b08 | *((unique, 0x10000788, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 2) | exact |
| 120 | 0x3b4b08 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 121 | 0x3b4b08 | (unique, 0x10000238, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3b4b08 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000228, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000228, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 123 | 0x3b4b08 | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x10000788, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3b4b0c | *((unique, 0x10000790, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000790, 8), (const, 0x0, 2) | exact |
| 125 | 0x3b4b0c | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 126 | 0x3b4b0c | (unique, 0x10000250, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3b4b0c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000240, 8), (const, 0x15, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000240, 8), (const, 0x15, 8), (const, 0x4, 8) | inferred |
| 128 | 0x3b4b0c | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x10000790, 8) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 129 | 0x3b4b10 | *((unique, 0x10000798, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x0, 2) | exact |
| 130 | 0x3b4b10 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 131 | 0x3b4b10 | (unique, 0x10000268, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3b4b10 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000258, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000258, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 133 | 0x3b4b10 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 4)) | (unique, 0x10000798, 8) | (unique, 0x10000268, 8), (const, 0x0, 4) | inferred |
| 134 | 0x3b4b14 | *((unique, 0x100007a0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 2) | exact |
| 135 | 0x3b4b14 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 136 | 0x3b4b14 | (unique, 0x10000280, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3b4b14 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000270, 8), (const, 0x17, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000270, 8), (const, 0x17, 8), (const, 0x4, 8) | inferred |
| 138 | 0x3b4b14 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 4)) | (unique, 0x100007a0, 8) | (unique, 0x10000280, 8), (const, 0x0, 4) | inferred |
| 139 | 0x3b4b18 | *((unique, 0x100007a8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x0, 2) | exact |
| 140 | 0x3b4b18 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 141 | 0x3b4b18 | (unique, 0x10000298, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3b4b18 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000288, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000288, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 143 | 0x3b4b18 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 4)) | (unique, 0x100007a8, 8) | (unique, 0x10000298, 8), (const, 0x0, 4) | inferred |
| 144 | 0x3b4b1c | *((unique, 0x100007b0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007b0, 8), (const, 0x0, 2) | exact |
| 145 | 0x3b4b1c | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 146 | 0x3b4b1c | (unique, 0x100002b0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3b4b1c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x19, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a0, 8), (const, 0x19, 8), (const, 0x4, 8) | inferred |
| 148 | 0x3b4b1c | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 4)) | (unique, 0x100007b0, 8) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 149 | 0x3b4b20 | *((unique, 0x100007b8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 2) | exact |
| 150 | 0x3b4b20 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 151 | 0x3b4b20 | (unique, 0x100002c8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3b4b20 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b8, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3b4b20 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 4)) | (unique, 0x100007b8, 8) | (unique, 0x100002c8, 8), (const, 0x0, 4) | inferred |
| 154 | 0x3b4b24 | *((unique, 0x100007c0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007c0, 8), (const, 0x0, 2) | exact |
| 155 | 0x3b4b24 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 156 | 0x3b4b24 | (unique, 0x100002e0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3b4b24 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d0, 8), (const, 0x1b, 8), (const, 0x4, 8) | inferred |
| 158 | 0x3b4b24 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 4)) | (unique, 0x100007c0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 4) | inferred |
| 159 | 0x3b4b28 | *((unique, 0x100007c8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x0, 2) | exact |
| 160 | 0x3b4b28 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 161 | 0x3b4b28 | (unique, 0x100002f8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3b4b28 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e8, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 163 | 0x3b4b28 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 4)) | (unique, 0x100007c8, 8) | (unique, 0x100002f8, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3b4b2c | *((unique, 0x100007d0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 2) | exact |
| 165 | 0x3b4b2c | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 166 | 0x3b4b2c | (unique, 0x10000310, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3b4b2c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000300, 8), (const, 0x1d, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000300, 8), (const, 0x1d, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3b4b2c | (unique, 0x100007d0, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 4)) | (unique, 0x100007d0, 8) | (unique, 0x10000310, 8), (const, 0x0, 4) | inferred |
| 169 | 0x3b4b30 | *((unique, 0x100007d8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 2) | exact |
| 170 | 0x3b4b30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 171 | 0x3b4b30 | (unique, 0x10000320, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3b4b30 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 4)) | (unique, 0x100007d8, 8) | (unique, 0x10000320, 8), (const, 0x0, 4) | inferred |
| 173 | 0x3b4b34 | *((unique, 0x100007e0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 2) | exact |
| 174 | 0x3b4b34 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 175 | 0x3b4b34 | (unique, 0x10000338, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3b4b34 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3b4b34 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 4)) | (unique, 0x100007e0, 8) | (unique, 0x10000338, 8), (const, 0x0, 4) | inferred |
| 178 | 0x3b4b38 | *((unique, 0x100007e8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 2) | exact |
| 179 | 0x3b4b38 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 180 | 0x3b4b38 | (unique, 0x10000350, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x3b4b38 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000340, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 182 | 0x3b4b38 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 4)) | (unique, 0x100007e8, 8) | (unique, 0x10000350, 8), (const, 0x0, 4) | inferred |
| 183 | 0x3b4b3c | *((unique, 0x100007f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007f0, 8), (const, 0x0, 2) | exact |
| 184 | 0x3b4b3c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 185 | 0x3b4b3c | (unique, 0x10000368, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3b4b3c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000358, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000358, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 187 | 0x3b4b3c | (unique, 0x100007f0, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 4)) | (unique, 0x100007f0, 8) | (unique, 0x10000368, 8), (const, 0x0, 4) | inferred |
| 188 | 0x3b4b40 | *((unique, 0x100007f8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x0, 2) | exact |
| 189 | 0x3b4b40 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 190 | 0x3b4b40 | (unique, 0x10000380, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3b4b40 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 192 | 0x3b4b40 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 4)) | (unique, 0x100007f8, 8) | (unique, 0x10000380, 8), (const, 0x0, 4) | inferred |
| 193 | 0x3b4b44 | *((unique, 0x10000800, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 2) | exact |
| 194 | 0x3b4b44 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 195 | 0x3b4b44 | (unique, 0x10000398, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3b4b44 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000388, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 197 | 0x3b4b44 | (unique, 0x10000800, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 4)) | (unique, 0x10000800, 8) | (unique, 0x10000398, 8), (const, 0x0, 4) | inferred |
| 198 | 0x3b4b48 | *((unique, 0x10000808, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000808, 8), (const, 0x0, 2) | exact |
| 199 | 0x3b4b48 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 200 | 0x3b4b48 | (unique, 0x100003b0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 201 | 0x3b4b48 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 202 | 0x3b4b48 | (unique, 0x10000808, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 4)) | (unique, 0x10000808, 8) | (unique, 0x100003b0, 8), (const, 0x0, 4) | inferred |
| 203 | 0x3b4b4c | *((unique, 0x10000810, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x0, 2) | exact |
| 204 | 0x3b4b4c | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 205 | 0x3b4b4c | (unique, 0x100003c8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 206 | 0x3b4b4c | (unique, 0xbe00, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 207 | 0x3b4b4c | (unique, 0x10000810, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 4)) | (unique, 0x10000810, 8) | (unique, 0x100003c8, 8), (const, 0x0, 4) | inferred |
| 208 | 0x3b4b50 | *((unique, 0x10000818, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 2) | exact |
| 209 | 0x3b4b50 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 210 | 0x3b4b50 | (unique, 0x100003e0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3b4b50 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 212 | 0x3b4b50 | (unique, 0x10000818, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 4)) | (unique, 0x10000818, 8) | (unique, 0x100003e0, 8), (const, 0x0, 4) | inferred |
| 213 | 0x3b4b54 | *((unique, 0x10000820, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000820, 8), (const, 0x0, 2) | exact |
| 214 | 0x3b4b54 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 215 | 0x3b4b54 | (unique, 0x100003f8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3b4b54 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 217 | 0x3b4b54 | (unique, 0x10000820, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 4)) | (unique, 0x10000820, 8) | (unique, 0x100003f8, 8), (const, 0x0, 4) | inferred |
| 218 | 0x3b4b58 | *((unique, 0x10000828, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000828, 8), (const, 0x0, 2) | exact |
| 219 | 0x3b4b58 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 220 | 0x3b4b58 | (unique, 0x10000410, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3b4b58 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000400, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000400, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 222 | 0x3b4b58 | (unique, 0x10000828, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 4)) | (unique, 0x10000828, 8) | (unique, 0x10000410, 8), (const, 0x0, 4) | inferred |
| 223 | 0x3b4b5c | *((unique, 0x10000830, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 2) | exact |
| 224 | 0x3b4b5c | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 225 | 0x3b4b5c | (unique, 0x10000428, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 226 | 0x3b4b5c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000418, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000418, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 227 | 0x3b4b5c | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 4)) | (unique, 0x10000830, 8) | (unique, 0x10000428, 8), (const, 0x0, 4) | inferred |
| 228 | 0x3b4b60 | *((unique, 0x10000838, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 2) | exact |
| 229 | 0x3b4b60 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 230 | 0x3b4b60 | (unique, 0x10000440, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 231 | 0x3b4b60 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000430, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000430, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 232 | 0x3b4b60 | (unique, 0x10000838, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 4)) | (unique, 0x10000838, 8) | (unique, 0x10000440, 8), (const, 0x0, 4) | inferred |
| 233 | 0x3b4b64 | *((unique, 0x10000840, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 2) | exact |
| 234 | 0x3b4b64 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 235 | 0x3b4b64 | (unique, 0x10000458, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x3b4b64 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000448, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000448, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 237 | 0x3b4b64 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 4)) | (unique, 0x10000840, 8) | (unique, 0x10000458, 8), (const, 0x0, 4) | inferred |
| 238 | 0x3b4b68 | *((unique, 0x10000848, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 2) | exact |
| 239 | 0x3b4b68 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 240 | 0x3b4b68 | (unique, 0x10000470, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3b4b68 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000460, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000460, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 242 | 0x3b4b68 | (unique, 0x10000848, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 4)) | (unique, 0x10000848, 8) | (unique, 0x10000470, 8), (const, 0x0, 4) | inferred |
| 243 | 0x3b4b6c | *((unique, 0x10000850, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000850, 8), (const, 0x0, 2) | exact |
| 244 | 0x3b4b6c | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 245 | 0x3b4b6c | (unique, 0x10000488, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 246 | 0x3b4b6c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000478, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000478, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 247 | 0x3b4b6c | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 4)) | (unique, 0x10000850, 8) | (unique, 0x10000488, 8), (const, 0x0, 4) | inferred |
| 248 | 0x3b4b70 | *((unique, 0x10000858, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000858, 8), (const, 0x0, 2) | exact |
| 249 | 0x3b4b70 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 250 | 0x3b4b70 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 251 | 0x3b4b70 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000490, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000490, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 252 | 0x3b4b70 | (unique, 0x10000858, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 4)) | (unique, 0x10000858, 8) | (unique, 0x100004a0, 8), (const, 0x0, 4) | inferred |
| 253 | 0x3b4b74 | *((unique, 0x10000860, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x0, 2) | exact |
| 254 | 0x3b4b74 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 255 | 0x3b4b74 | (unique, 0x100004b8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3b4b74 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004a8, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a8, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 257 | 0x3b4b74 | (unique, 0x10000860, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 4)) | (unique, 0x10000860, 8) | (unique, 0x100004b8, 8), (const, 0x0, 4) | inferred |
| 258 | 0x3b4b78 | *((unique, 0x10000868, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x0, 2) | exact |
| 259 | 0x3b4b78 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 260 | 0x3b4b78 | (unique, 0x100004d0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3b4b78 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c0, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 262 | 0x3b4b78 | (unique, 0x10000868, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 4)) | (unique, 0x10000868, 8) | (unique, 0x100004d0, 8), (const, 0x0, 4) | inferred |
| 263 | 0x3b4b7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 264 | 0x3b4b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f4, 8) | inferred |
| 265 | 0x3b4b80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 266 | 0x3b4b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1710, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1710, 8) | inferred |
| 267 | 0x3b4b84 | *((unique, 0x10000870, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000870, 8), (const, 0x1, 2) | exact |
| 268 | 0x3b4b84 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 269 | 0x3b4b84 | (unique, 0x100004f8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3b4b84 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e8, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 271 | 0x3b4b84 | (unique, 0x10000870, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 4)) | (unique, 0x10000870, 8) | (unique, 0x100004f8, 8), (const, 0x0, 4) | inferred |
| 272 | 0x3b4b88 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 273 | 0x3b4b88 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 274 | 0x3b4b88 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x1700, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1700, 8) | inferred |
| 275 | 0x3b4b88 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1708, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x1708, 8) | inferred |
| 276 | 0x3b4b8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4a94\n0x3b4a94"]
    BB1["Block 1\n0x3b4a98\n0x3b4aac"]
    BB2["Block 2\n0x3b4ab0\n0x3b4b8c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4a94 | 0x3b4a94 | 0 | 1 |
| 1 | 0x3b4a98 | 0x3b4aac | 2 | 2 |
| 2 | 0x3b4ab0 | 0x3b4b8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4a94\n0x3b4a97"]
    BB1["Block 1\n0x3b4a98\n0x3b4aaf"]
    BB2["Block 2\n0x3b4ab0\n0x3b4b8f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4a94 | 0x3b4a97 | 1 |
| 1 | 0x3b4a98 | 0x3b4aaf | 6 |
| 2 | 0x3b4ab0 | 0x3b4b8f | 56 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100006e8, 8) |
| global_write | addr: (unique, 0x100006f0, 8) |
| global_write | addr: (unique, 0x100006f8, 8) |
| global_write | addr: (unique, 0x10000700, 8) |
| global_write | addr: (unique, 0x10000708, 8) |
| global_write | addr: (unique, 0x10000710, 8) |
| global_write | addr: (unique, 0x10000718, 8) |
| global_write | addr: (unique, 0x10000720, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| global_write | addr: (unique, 0x10000730, 8) |
| global_write | addr: (unique, 0x10000738, 8) |
| global_write | addr: (unique, 0x10000740, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0x10000750, 8) |
| global_write | addr: (unique, 0x10000758, 8) |
| global_write | addr: (unique, 0x10000760, 8) |
| global_write | addr: (unique, 0x10000768, 8) |
| global_write | addr: (unique, 0x10000770, 8) |
| global_write | addr: (unique, 0x10000778, 8) |
| global_write | addr: (unique, 0x10000780, 8) |
| global_write | addr: (unique, 0x10000788, 8) |
| global_write | addr: (unique, 0x10000790, 8) |
| global_write | addr: (unique, 0x10000798, 8) |
| global_write | addr: (unique, 0x100007a0, 8) |
| global_write | addr: (unique, 0x100007a8, 8) |
| global_write | addr: (unique, 0x100007b0, 8) |
| global_write | addr: (unique, 0x100007b8, 8) |
| global_write | addr: (unique, 0x100007c0, 8) |

## Call Graph

```mermaid
flowchart LR
    init_block["init_block"]
    _tr_init_caller["_tr_init"]
    _tr_init_caller --> init_block
    _tr_flush_block_caller["_tr_flush_block"]
    _tr_flush_block_caller --> init_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_tr_init` | `—` | `0x3b4a44` |
| `_tr_flush_block` | `—` | `0x3b4f94` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ab38` | — | — | INDIRECTION | No | Yes |
| `0x8977c0` | — | — | DATA | No | Yes |
| `0x3b5784` | _tr_flush_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b4a90` | _tr_init | — | UNCONDITIONAL_CALL | Yes | Yes |
