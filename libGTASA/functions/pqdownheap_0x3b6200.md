# Function: `pqdownheap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6200` |
| **Signature** | `void pqdownheap(deflate_state * s, ct_data * tree, int k)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x3b6200` .. `0x3b62ef` |

## Function Metadata

**Comment:**

trees.c:456
DWARF DIE: 19a440
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6200
 * Signature: void pqdownheap(deflate_state * s, ct_data * tree, int k)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: deflate_state * | deflate_state
 * TYPE: ct_data * | ct_data
 */

/* trees.c:456
   DWARF DIE: 19a440
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void pqdownheap(deflate_state *s,ct_data *tree,int k)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
                    /* Unresolved local var: int v@[???]
                       Unresolved local var: int j@[???] */
  iVar5 = s->heap_len;
  iVar1 = s->heap[k];
  uVar3 = k * 2;
  if ((int)uVar3 <= iVar5) {
    do {
      uVar4 = uVar3;
      if ((int)uVar3 < iVar5) {
        if ((tree[s->heap[(int)(uVar3 | 1)]].fc.freq < tree[s->heap[(int)uVar3]].fc.freq) ||
           ((tree[s->heap[(int)(uVar3 | 1)]].fc.freq == tree[s->heap[(int)uVar3]].fc.freq &&
            (s->depth[s->heap[(int)(uVar3 | 1)]] <= s->depth[s->heap[(int)uVar3]])))) {
          uVar4 = uVar3 | 1;
        }
      }
      uVar3 = s->heap[(int)uVar4];
      uVar2 = *(ushort *)
               ((long)&tree->fc + (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2)
               );
      if ((tree[iVar1].fc.freq < uVar2) ||
         ((tree[iVar1].fc.freq == uVar2 && (s->depth[iVar1] <= s->depth[(int)uVar3])))) break;
      s->heap[k] = uVar3;
      iVar5 = s->heap_len;
      uVar3 = uVar4 * 2;
      k = uVar4;
    } while ((int)uVar3 <= iVar5);
  }
  s->heap[k] = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3b6200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b6204` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3b6208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3b6208` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b6208` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3b620c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x3b6214` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000229, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 8 | `0x3b6214` | **CBRANCH** | `` | `(ram, 0x3b62e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b6214` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 10 | `0x3b6214` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 11 | `0x3b6218` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3b6218` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3b6228` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3b622c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b622c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000007e, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3b6230` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 17 | `0x3b6234` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3b6234` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b6234` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3b6238` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000022d, 4), (register, 0x4078, 4)` | Signed integer less-than (<) |
| 21 | `0x3b6238` | **CBRANCH** | `` | `(ram, 0x3b6284, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b6238` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 23 | `0x3b6238` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 24 | `0x3b623c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Bitwise OR |
| 25 | `0x3b6244` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000231, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3b6244` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3b6244` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b6244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3b6244` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3b6244` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3b6244` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 32 | `0x3b6248` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000235, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3b6248` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x3b6248` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b6248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3b6248` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3b6248` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x3b6248` | **CAST** | `(unique, 0x10000235, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 39 | `0x3b6254` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 40 | `0x3b6254` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3b6254` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b6254` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b6258` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 44 | `0x3b6258` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3b6258` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b6258` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b625c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 48 | `0x3b625c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Integer equality comparison (==) |
| 49 | `0x3b6260` | **CBRANCH** | `` | `(ram, 0x3b627c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3b6264` | **CBRANCH** | `` | `(ram, 0x3b6284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3b6268` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x3b6268` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b6268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000106, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3b626c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x3b626c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b626c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011e, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3b6278` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x3b6278` | **CBRANCH** | `` | `(ram, 0x3b6288, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3b6280` | **BRANCH** | `` | `(ram, 0x3b6288, 1)` | Unconditional jump to target address |
| 60 | `0x3b6280` | **COPY** | `(unique, 0x1000021d, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 61 | `0x3b6288` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000249, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x3b6288` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10000221, 4), (unique, 0x1000021d, 4), (unique, 0x10000221...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3b6288` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 64 | `0x3b628c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x3b628c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3b628c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b628c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3b6290` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 69 | `0x3b6290` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b6290` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b6294` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Left bit shift |
| 72 | `0x3b6294` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001c, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3b6294` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 74 | `0x3b6294` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 75 | `0x3b6294` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 76 | `0x3b6294` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 77 | `0x3b6298` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x3b6298` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b6298` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (register, 0x4080, 8)` | Integer addition |
| 80 | `0x3b6298` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 81 | `0x3b6298` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 82 | `0x3b629c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 83 | `0x3b629c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer equality comparison (==) |
| 84 | `0x3b62a0` | **CBRANCH** | `` | `(ram, 0x3b62e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3b62a0` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 86 | `0x3b62a4` | **CBRANCH** | `` | `(ram, 0x3b62c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3b62a8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000265, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x3b62a8` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 89 | `0x3b62b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 90 | `0x3b62b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x3b62b4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x14a4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b62b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000176, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3b62bc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x3b62bc` | **CBRANCH** | `` | `(ram, 0x3b62e0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3b62bc` | **COPY** | `(unique, 0x10000211, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 96 | `0x3b62c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x3b62c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x3b62c4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b62c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3b62c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x3b62c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x149c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b62cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer multiplication |
| 103 | `0x3b62d8` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000269, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 104 | `0x3b62d8` | **CBRANCH** | `` | `(ram, 0x3b6234, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3b62d8` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 106 | `0x3b62d8` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 107 | `0x3b62e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x3b62e4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4), (unique, 0x10000211...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3b62e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x3b62e8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0xba8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b62e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3b62ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x1000021d, 4) | ? | — | 655 | 741 | 86 |
| uVar4 | (unique, 0x10000221, 4) | ? | — | 655 | 742 | 87 |
| uVar4 | (register, 0x4070, 4) | ? | — | 243 | 750 | 507 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 160 | 754 | 594 |
| uVar3 | (unique, 0x4fd00, 4) | ? | — | 16 | 744 | 728 |
| uVar3 | (unique, 0x4fd00, 4) | ? | — | 243 | 755 | 512 |
| uVar3 | (register, 0x4068, 4) | ? | — | 74 | 747 | 673 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 184 | 190 | 6 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 14 | 729 | 715 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 1 | 628 | 627 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 241 | 628 | 387 |
| iVar5 | (register, 0x4078, 4) | ? | — | 72 | 628 | 556 |
| s | (register, 0x4000, 8) | ? | — | 669 | 717 | 48 |
| tree | (register, 0x4008, 8) | ? | — | 675 | 704 | 29 |
| k | (unique, 0x10000201, 4) | ? | — | 632 | 734 | 102 |
| k | (unique, 0x10000205, 4) | ? | — | 632 | 735 | 103 |
| k | (unique, 0x10000209, 4) | ? | — | 651 | 736 | 85 |
| k | (unique, 0x1000020d, 4) | ? | — | 651 | 737 | 86 |
| k | (unique, 0x10000211, 4) | ? | — | 651 | 738 | 87 |
| k | (register, 0x4010, 4) | ? | — | 228 | 738 | 510 |
| k | (register, 0x4010, 4) | ? | — | 3 | 736 | 733 |
| k | (register, 0x4070, 4) | ? | — | 259 | 651 | 392 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| tree | ct_data * | 1 |
| k | int | 8 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4070, 4) | 0x3b6288 | CAST@0x3b6288, INT_MULT@0x3b62cc, COPY@0x3b62d8 |
| uVar3 | (register, 0x4068, 4) | 0x3b6234 | CAST@0x3b6238, COPY@0x3b6238, INT_OR@0x3b623c, CAST@0x3b6248 |
| iVar5 | (register, 0x4078, 4) | 0x3b6234 | INT_SLESS@0x3b6238 |
| k | (register, 0x4010, 4) | 0x3b6234 | COPY@0x3b62a0, COPY@0x3b62bc, INT_SEXT@0x3b62c0 |
| k | (register, 0x4070, 4) | 0x3b62e4 | INT_SEXT@0x3b62e4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 78

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6200 | — |
| block_1 | BlockNode | B1 | 0x3b6218 | — |
| block_2 | BlockNode | B2 | 0x3b6234 | — |
| block_3 | BlockNode | B3 | 0x3b623c | — |
| block_4 | BlockNode | B4 | 0x3b6264 | — |
| block_5 | BlockNode | B5 | 0x3b6268 | — |
| block_6 | BlockNode | B6 | 0x3b627c | — |
| block_7 | BlockNode | B7 | 0x3b6288 | — |
| block_8 | BlockNode | B8 | 0x3b62a4 | — |
| block_9 | BlockNode | B9 | 0x3b62a8 | — |
| block_10 | BlockNode | B10 | 0x3b62c0 | — |
| block_11 | BlockNode | B11 | 0x3b62e4 | — |
| stmt_0 | StmtNode | load | 0x3b6200 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6200 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b6204 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3b6208 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b6208 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b6208 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | assignment | 0x3b620c | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b6214 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000229, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3b6214 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b62e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b6214 | 9 |
| expr_19 | ExprNode | (unique, 0x10000209, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b6214 | 10 |
| expr_21 | ExprNode | (unique, 0x10000229, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6218 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b6218 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b6228 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x3b622c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b622c | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007e, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6230 | 16 |
| expr_33 | ExprNode | (unique, 0x10000201, 4) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b6234 | 17 |
| expr_35 | ExprNode | (register, 0x4078, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b6234 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 4) (unique, 0x10000201, 4), (unique, 0x10000205, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b6234 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 4) (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b6238 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000022d, 4), (register, 0x4078, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b6238 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b6284, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b6238 | 22 |
| expr_45 | ExprNode | (unique, 0x10000221, 4) (register, 0x4068, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b6238 | 23 |
| expr_47 | ExprNode | (unique, 0x1000022d, 4) (register, 0x4068, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b623c | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b6244 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000231, 4) | — | — |
| stmt_52 | StmtNode | load | 0x3b6244 | 26 |
| expr_53 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b6244 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b6244 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b6, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x3b6244 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (unique, 0x4d100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b6244 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x4d100, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b6244 | 31 |
| expr_63 | ExprNode | (unique, 0x10000231, 4) (unique, 0x59b00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b6248 | 32 |
| expr_65 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000235, 4) | — | — |
| stmt_66 | StmtNode | load | 0x3b6248 | 33 |
| expr_67 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b6248 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b6248 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_72 | StmtNode | assignment | 0x3b6248 | 36 |
| expr_73 | ExprNode | (register, 0x4080, 8) (unique, 0x4d100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b6248 | 37 |
| expr_75 | ExprNode | (register, 0x4080, 8) (unique, 0x4d100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b6248 | 38 |
| expr_77 | ExprNode | (unique, 0x10000235, 4) (register, 0x4068, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3b6254 | 39 |
| expr_79 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b6254 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x4... | — | — |
| stmt_82 | StmtNode | assignment | 0x3b6254 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b6254 | 42 |
| expr_85 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000e6, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x3b6258 | 43 |
| expr_87 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b6258 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | assignment | 0x3b6258 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b6258 | 46 |
| expr_93 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b625c | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b625c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x3b6260 | 49 |
| expr_99 | ExprNode | None (ram, 0x3b627c, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x3b6264 | 50 |
| expr_101 | ExprNode | None (ram, 0x3b6284, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3b6268 | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b6268 | 52 |
| expr_105 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b6268 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000106, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | load | 0x3b626c | 54 |
| expr_109 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b626c | 55 |
| expr_111 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b626c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011e, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x3b6278 | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x3b6278 | 58 |
| expr_117 | ExprNode | None (ram, 0x3b6288, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3b6280 | 59 |
| expr_119 | ExprNode | None (ram, 0x3b6288, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b6280 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021d, 4) (unique, 0x59b00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b6288 | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000249, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b6288 | 62 |
| expr_125 | ExprNode | (register, 0x4070, 4) (unique, 0x10000221, 4), (unique, 0x1000021d, 4), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x3b6288 | 63 |
| expr_127 | ExprNode | (unique, 0x10000249, 4) (register, 0x4070, 4) | — | — |
| stmt_128 | StmtNode | load | 0x3b628c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b628c | 65 |
| expr_131 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b628c | 66 |
| expr_133 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b628c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_136 | StmtNode | load | 0x3b6290 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b6290 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b6290 | 70 |
| expr_141 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000014e, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b6294 | 71 |
| expr_143 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b6294 | 72 |
| expr_145 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b6294 | 73 |
| expr_147 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b6294 | 74 |
| expr_149 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b6294 | 75 |
| expr_151 | ExprNode | (register, 0x4080, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b6294 | 76 |
| expr_153 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x48f00, 4), (const, 0x1f, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3b6298 | 77 |
| expr_155 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b6298 | 78 |
| expr_157 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b6298 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (register, 0x4080, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b6298 | 80 |
| expr_161 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000156, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b6298 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b629c | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b629c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x3b62a0 | 84 |
| expr_169 | ExprNode | None (ram, 0x3b62e0, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b62a0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020d, 4) (register, 0x4010, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x3b62a4 | 86 |
| expr_173 | ExprNode | None (ram, 0x3b62c0, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b62a8 | 87 |
| expr_175 | ExprNode | (register, 0x4078, 8) (unique, 0x10000265, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b62a8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000265, 4) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3b62b0 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3b62b4 | 90 |
| expr_181 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b62b4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x14a4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b62b4 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000176, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x3b62bc | 93 |
| expr_187 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3b62bc | 94 |
| expr_189 | ExprNode | None (ram, 0x3b62e0, 1), (unique, 0x2000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b62bc | 95 |
| expr_191 | ExprNode | (unique, 0x10000211, 4) (register, 0x4010, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b62c0 | 96 |
| expr_193 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_194 | StmtNode | store | 0x3b62c4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b62c4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b62c4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_200 | StmtNode | load | 0x3b62c8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b62c8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x149c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b62cc | 102 |
| expr_205 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4070, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b62d8 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000269, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3b62d8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3b6234, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b62d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000205, 4) (register, 0x4070, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b62d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000269, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b62e4 | 107 |
| expr_215 | ExprNode | (unique, 0xb700, 8) (register, 0x4070, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b62e4 | 108 |
| expr_217 | ExprNode | (register, 0x4070, 4) (unique, 0x10000209, 4), (unique, 0x1000020d, 4), (uniq... | — | — |
| stmt_218 | StmtNode | store | 0x3b62e8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b62e8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0xba8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b62e8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_224 | StmtNode | return | 0x3b62ec | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3b6200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 2 | 0x3b6204 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3b6208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3b6208 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 5 | 0x3b6208 | (unique, 0xc000, 8) = ptradd((unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3b620c | (unique, 0x4fd00, 4) = int_mult((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3b6214 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000229, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000229, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x3b6214 | if ((unique, 0x2800, 1)) goto (ram, 0x3b62e0, 1) |  | (ram, 0x3b62e0, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x3b6214 | (unique, 0x10000209, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000209, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x3b6214 | (unique, 0x10000229, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000229, 4) | (unique, 0x4fd00, 4) | inferred |
| 11 | 0x3b6218 | (register, 0x4050, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x3b6218 | (register, 0x4050, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x3b6228 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3b622c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 15 | 0x3b622c | (unique, 0x24100, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007e, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3b6230 | (unique, 0x10000201, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000201, 4) | (register, 0x4010, 4) | inferred |
| 17 | 0x3b6234 | (register, 0x4078, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x3b6234 | (register, 0x4010, 4) = phi((unique, 0x10000201, 4), (unique, 0x10000205, 4)) | (register, 0x4010, 4) | (unique, 0x10000201, 4), (unique, 0x10000205, 4) | inferred |
| 19 | 0x3b6234 | (register, 0x4068, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4068, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 20 | 0x3b6238 | (unique, 0x2200, 1) = int_sless((unique, 0x1000022d, 4), (register, 0x4078, 4)) | (unique, 0x2200, 1) | (unique, 0x1000022d, 4), (register, 0x4078, 4) | inferred |
| 21 | 0x3b6238 | if ((unique, 0x2200, 1)) goto (ram, 0x3b6284, 1) |  | (ram, 0x3b6284, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x3b6238 | (unique, 0x10000221, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000221, 4) | (register, 0x4068, 4) | inferred |
| 23 | 0x3b6238 | (unique, 0x1000022d, 4) = cast((register, 0x4068, 4)) | (unique, 0x1000022d, 4) | (register, 0x4068, 4) | inferred |
| 24 | 0x3b623c | (unique, 0x59b00, 4) = int_or((register, 0x4068, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | inferred |
| 25 | 0x3b6244 | (unique, 0xb700, 8) = int_sext((unique, 0x10000231, 4)) | (unique, 0xb700, 8) | (unique, 0x10000231, 4) | inferred |
| 26 | 0x3b6244 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3b6244 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 28 | 0x3b6244 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3b6244 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 30 | 0x3b6244 | (register, 0x4070, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4070, 8) | (unique, 0x4d100, 4) | inferred |
| 31 | 0x3b6244 | (unique, 0x10000231, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000231, 4) | (unique, 0x59b00, 4) | inferred |
| 32 | 0x3b6248 | (unique, 0xb700, 8) = int_sext((unique, 0x10000235, 4)) | (unique, 0xb700, 8) | (unique, 0x10000235, 4) | inferred |
| 33 | 0x3b6248 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x3b6248 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 35 | 0x3b6248 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 36 | 0x3b6248 | (register, 0x4080, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4080, 8) | (unique, 0x4d100, 4) | inferred |
| 37 | 0x3b6248 | (register, 0x4080, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4080, 8) | (unique, 0x4d100, 4) | inferred |
| 38 | 0x3b6248 | (unique, 0x10000235, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000235, 4) | (register, 0x4068, 4) | inferred |
| 39 | 0x3b6254 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 40 | 0x3b6254 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3b6254 | (unique, 0x100000e6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3b6254 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 4)) | (unique, 0x10000239, 8) | (unique, 0x100000e6, 8), (const, 0x0, 4) | inferred |
| 43 | 0x3b6258 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 44 | 0x3b6258 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3b6258 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3b6258 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 4)) | (unique, 0x10000241, 8) | (unique, 0x100000f6, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3b625c | (register, 0x105, 1) = int_less((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 48 | 0x3b625c | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 49 | 0x3b6260 | if ((register, 0x105, 1)) goto (ram, 0x3b627c, 1) |  | (ram, 0x3b627c, 1), (register, 0x105, 1) | inferred |
| 50 | 0x3b6264 | if ((register, 0x108, 1)) goto (ram, 0x3b6284, 1) |  | (ram, 0x3b6284, 1), (register, 0x108, 1) | inferred |
| 51 | 0x3b6268 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x3b6268 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 53 | 0x3b6268 | (unique, 0xe300, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000106, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3b626c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x3b626c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 56 | 0x3b626c | (unique, 0xe300, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011e, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3b6278 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 58 | 0x3b6278 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b6288, 1) |  | (ram, 0x3b6288, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x3b6280 | branch((ram, 0x3b6288, 1)) |  | (ram, 0x3b6288, 1) | inferred |
| 60 | 0x3b6280 | (unique, 0x1000021d, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000021d, 4) | (unique, 0x59b00, 4) | inferred |
| 61 | 0x3b6288 | (unique, 0xb700, 8) = int_sext((unique, 0x10000249, 4)) | (unique, 0xb700, 8) | (unique, 0x10000249, 4) | inferred |
| 62 | 0x3b6288 | (register, 0x4070, 4) = phi((unique, 0x10000221, 4), (unique, 0x1000021d, 4), (unique, 0x10000221, 4), (unique, 0x10000221, 4)) | (register, 0x4070, 4) | (unique, 0x10000221, 4), (unique, 0x1000021d, 4), (unique, 0x100002... | inferred |
| 63 | 0x3b6288 | (unique, 0x10000249, 4) = cast((register, 0x4070, 4)) | (unique, 0x10000249, 4) | (register, 0x4070, 4) | inferred |
| 64 | 0x3b628c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x3b628c | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x3b628c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 67 | 0x3b628c | (unique, 0xc000, 8) = ptradd((unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3b6290 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 69 | 0x3b6290 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3b6290 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 4)) | (unique, 0x1000024d, 8) | (unique, 0x1000014e, 8), (const, 0x0, 4) | inferred |
| 71 | 0x3b6294 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 72 | 0x3b6294 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001c, 4) | inferred |
| 73 | 0x3b6294 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 74 | 0x3b6294 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 75 | 0x3b6294 | (register, 0x4080, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4080, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 76 | 0x3b6294 | (unique, 0x1000001c, 4) = int_right((unique, 0x48f00, 4), (const, 0x1f, 8)) | (unique, 0x1000001c, 4) | (unique, 0x48f00, 4), (const, 0x1f, 8) | inferred |
| 77 | 0x3b6298 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x3b6298 | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3b6298 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (register, 0x4080, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (register, 0x4080, 8) | exact |
| 80 | 0x3b6298 | (unique, 0x10000255, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000156, 8) | inferred |
| 81 | 0x3b6298 | (unique, 0xe300, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025d, 8) | inferred |
| 82 | 0x3b629c | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 83 | 0x3b629c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 84 | 0x3b62a0 | if ((register, 0x105, 1)) goto (ram, 0x3b62e0, 1) |  | (ram, 0x3b62e0, 1), (register, 0x105, 1) | inferred |
| 85 | 0x3b62a0 | (unique, 0x1000020d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000020d, 4) | (register, 0x4010, 4) | inferred |
| 86 | 0x3b62a4 | if ((register, 0x108, 1)) goto (ram, 0x3b62c0, 1) |  | (ram, 0x3b62c0, 1), (register, 0x108, 1) | inferred |
| 87 | 0x3b62a8 | (register, 0x4078, 8) = int_sext((unique, 0x10000265, 4)) | (register, 0x4078, 8) | (unique, 0x10000265, 4) | inferred |
| 88 | 0x3b62a8 | (unique, 0x10000265, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000265, 4) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x3b62b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 90 | 0x3b62b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x3b62b4 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x14a4, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x14a4, 8) | inferred |
| 92 | 0x3b62b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000176, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000176, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3b62bc | (unique, 0x2000, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (unique, 0x2000, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 94 | 0x3b62bc | if ((unique, 0x2000, 1)) goto (ram, 0x3b62e0, 1) |  | (ram, 0x3b62e0, 1), (unique, 0x2000, 1) | inferred |
| 95 | 0x3b62bc | (unique, 0x10000211, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000211, 4) | (register, 0x4010, 4) | inferred |
| 96 | 0x3b62c0 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 97 | 0x3b62c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x3b62c4 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 99 | 0x3b62c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000196, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3b62c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x3b62c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x149c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x149c, 8) | inferred |
| 102 | 0x3b62cc | (unique, 0x4fd00, 4) = int_mult((register, 0x4070, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4070, 4), (const, 0x2, 4) | inferred |
| 103 | 0x3b62d8 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x10000269, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000269, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x3b62d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b6234, 1) |  | (ram, 0x3b6234, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x3b62d8 | (unique, 0x10000205, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000205, 4) | (register, 0x4070, 4) | inferred |
| 106 | 0x3b62d8 | (unique, 0x10000269, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000269, 4) | (unique, 0x4fd00, 4) | inferred |
| 107 | 0x3b62e4 | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 108 | 0x3b62e4 | (register, 0x4070, 4) = phi((unique, 0x10000209, 4), (unique, 0x1000020d, 4), (unique, 0x10000211, 4), (unique, 0x10000205, 4)) | (register, 0x4070, 4) | (unique, 0x10000209, 4), (unique, 0x1000020d, 4), (unique, 0x100002... | inferred |
| 109 | 0x3b62e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x3b62e8 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0xba8, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0xba8, 8) | inferred |
| 111 | 0x3b62e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 112 | 0x3b62ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6200\n0x3b6214"]
    BB1["Block 1\n0x3b6218\n0x3b6230"]
    BB2["Block 2\n0x3b6234\n0x3b6238"]
    BB3["Block 3\n0x3b623c\n0x3b6260"]
    BB4["Block 4\n0x3b6264\n0x3b6264"]
    BB5["Block 5\n0x3b6268\n0x3b6278"]
    BB6["Block 6\n0x3b627c\n0x3b6280"]
    BB7["Block 7\n0x3b6288\n0x3b62a0"]
    BB8["Block 8\n0x3b62a4\n0x3b62a4"]
    BB9["Block 9\n0x3b62a8\n0x3b62bc"]
    BB10["Block 10\n0x3b62c0\n0x3b62d8"]
    BB11["Block 11\n0x3b62e4\n0x3b62ec"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6200 | 0x3b6214 | 0 | 2 |
| 1 | 0x3b6218 | 0x3b6230 | 1 | 1 |
| 2 | 0x3b6234 | 0x3b6238 | 2 | 2 |
| 3 | 0x3b623c | 0x3b6260 | 1 | 2 |
| 4 | 0x3b6264 | 0x3b6264 | 1 | 2 |
| 5 | 0x3b6268 | 0x3b6278 | 1 | 2 |
| 6 | 0x3b627c | 0x3b6280 | 2 | 1 |
| 7 | 0x3b6288 | 0x3b62a0 | 4 | 2 |
| 8 | 0x3b62a4 | 0x3b62a4 | 1 | 2 |
| 9 | 0x3b62a8 | 0x3b62bc | 1 | 2 |
| 10 | 0x3b62c0 | 0x3b62d8 | 2 | 2 |
| 11 | 0x3b62e4 | 0x3b62ec | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6200\n0x3b6217"]
    BB1["Block 1\n0x3b6218\n0x3b6233"]
    BB2["Block 2\n0x3b6234\n0x3b623b"]
    BB3["Block 3\n0x3b623c\n0x3b6263"]
    BB4["Block 4\n0x3b6264\n0x3b6267"]
    BB5["Block 5\n0x3b6268\n0x3b627b"]
    BB6["Block 6\n0x3b627c\n0x3b6283"]
    BB7["Block 7\n0x3b6284\n0x3b6287"]
    BB8["Block 8\n0x3b6288\n0x3b62a3"]
    BB9["Block 9\n0x3b62a4\n0x3b62a7"]
    BB10["Block 10\n0x3b62a8\n0x3b62bf"]
    BB11["Block 11\n0x3b62c0\n0x3b62db"]
    BB12["Block 12\n0x3b62dc\n0x3b62df"]
    BB13["Block 13\n0x3b62e0\n0x3b62e3"]
    BB14["Block 14\n0x3b62e4\n0x3b62ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6200 | 0x3b6217 | 6 |
| 1 | 0x3b6218 | 0x3b6233 | 7 |
| 2 | 0x3b6234 | 0x3b623b | 2 |
| 3 | 0x3b623c | 0x3b6263 | 10 |
| 4 | 0x3b6264 | 0x3b6267 | 1 |
| 5 | 0x3b6268 | 0x3b627b | 5 |
| 6 | 0x3b627c | 0x3b6283 | 2 |
| 7 | 0x3b6284 | 0x3b6287 | 1 |
| 8 | 0x3b6288 | 0x3b62a3 | 7 |
| 9 | 0x3b62a4 | 0x3b62a7 | 1 |
| 10 | 0x3b62a8 | 0x3b62bf | 6 |
| 11 | 0x3b62c0 | 0x3b62db | 7 |
| 12 | 0x3b62dc | 0x3b62df | 1 |
| 13 | 0x3b62e0 | 0x3b62e3 | 1 |
| 14 | 0x3b62e4 | 0x3b62ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | tree | ct_data * |
| parameter | k | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    pqdownheap["pqdownheap"]
    build_tree_caller["build_tree"]
    build_tree_caller --> pqdownheap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `build_tree` | `—` | `0x3b5810` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ab70` | — | — | INDIRECTION | No | Yes |
| `0x897898` | — | — | DATA | No | Yes |
| `0x3b5960` | build_tree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b59a4` | build_tree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b5a20` | build_tree | — | UNCONDITIONAL_CALL | Yes | Yes |
