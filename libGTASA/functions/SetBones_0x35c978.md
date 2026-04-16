# Function: `SetBones`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35c978` |
| **Signature** | `void SetBones(RpHAnimHierarchy * hierarchy, RwMatrix * matrixArray)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x35c978` .. `0x35ca1f` |

## Function Metadata

**Comment:**

skinmbr.cpp:712
DWARF DIE: 860cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35c978
 * Signature: void SetBones(RpHAnimHierarchy * hierarchy, RwMatrix * matrixArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SkinSetMatrices @ 0x32eb20 | (global)
 * TYPE: int | int
 * TYPE: RwReal * | RwReal
 * TYPE: RwV3d * | RwV3d
 * TYPE: long | long
 * TYPE: float * | float
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 */

/* skinmbr.cpp:712
   DWARF DIE: 860cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetBones(RpHAnimHierarchy *hierarchy,RwMatrix *matrixArray)

{
  RwReal *pRVar1;
  int numMatrices;
  long lVar2;
  RwV3d *pRVar3;
  float *pfVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 i@[???] */
  numMatrices = hierarchy->numNodes;
  if (0 < numMatrices) {
    lVar2 = 0;
    pRVar3 = &matrixArray->at;
    pfVar4 = SetBones::staticMatrices[0] + 6;
    do {
      lVar2 = lVar2 + 1;
      (*(float (*) [12])(pfVar4 + -6))[0] = *(float *)((long)(pRVar3 + -3) + 4);
      pfVar4[-5] = *(float *)((long)(pRVar3 + -2) + 8);
      pfVar4[-4] = pRVar3->x;
      pfVar4[-3] = ((RwV3d *)((long)(pRVar3 + 1) + 4))->x;
      pfVar4[-2] = *(float *)((long)(pRVar3 + -3) + 8);
      pfVar4[-1] = pRVar3[-1].x;
      *pfVar4 = pRVar3->y;
      pfVar4[1] = *(RwReal *)((long)(pRVar3 + 1) + 8);
      pfVar4[2] = pRVar3[-2].x;
      pfVar4[3] = *(RwReal *)((long)(pRVar3 + -1) + 4);
      pfVar4[4] = pRVar3->z;
      pRVar1 = &pRVar3[2].x;
      pRVar3 = (RwV3d *)((long)(pRVar3 + 5) + 4);
      pfVar4[5] = *pRVar1;
      numMatrices = hierarchy->numNodes;
      pfVar4 = pfVar4 + 0xc;
    } while (lVar2 < numMatrices);
  }
  emu_SkinSetMatrices(SetBones::staticMatrices[0],numMatrices);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35c978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x35c978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35c980` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x35c980` | **CBRANCH** | `` | `(ram, 0x35ca10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35c98c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x35c990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35c994` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x994810, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35c994` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35c994` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000003e, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x35c998` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 10 | `0x35c998` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x35c998` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x35c998` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35c998` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x35c998` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x35c998` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 16 | `0x35c998` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17 | `0x35c99c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x35c9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 19 | `0x35c9a0` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x35c9a0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x35c9a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 22 | `0x35c9a4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 23 | `0x35c9a4` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x35c9a4` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x35c9a4` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 26 | `0x35c9a4` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x35c9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 28 | `0x35c9a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x35c9ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 30 | `0x35c9ac` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35c9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x35c9b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x35c9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 34 | `0x35c9b4` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x35c9b4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35c9b4` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x35c9b4` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 38 | `0x35c9b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 39 | `0x35c9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x35c9b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x35c9bc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 42 | `0x35c9bc` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x35c9bc` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Integer addition |
| 44 | `0x35c9bc` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 45 | `0x35c9bc` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 46 | `0x35c9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 47 | `0x35c9c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x35c9c4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 49 | `0x35c9c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x35c9c4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x35c9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 52 | `0x35c9c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x35c9cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x35c9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35c9d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x35c9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x35c9d4` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x35c9d4` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Integer addition |
| 59 | `0x35c9d4` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 60 | `0x35c9d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 61 | `0x35c9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x35c9d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x35c9dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 64 | `0x35c9dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x35c9dc` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x35c9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 67 | `0x35c9e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x35c9e4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 69 | `0x35c9e4` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x35c9e4` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x35c9e4` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 72 | `0x35c9e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 73 | `0x35c9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 74 | `0x35c9e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x35c9ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x35c9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x35c9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x35c9f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x35c9f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x35c9f4` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x35c9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x35c9f8` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x35c9f8` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x4, 8)` | Integer addition |
| 84 | `0x35c9f8` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 85 | `0x35c9f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 86 | `0x35c9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x35c9fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x35ca00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x35ca00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x35ca00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x35ca04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x35ca0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 93 | `0x35ca0c` | **CBRANCH** | `` | `(ram, 0x35c998, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x35ca10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x35ca1c` | **CALL** | `` | `(ram, 0x32eb20, 8), (unique, 0x10000236, 8), (register, 0x4040, 4)` | Direct function call |
| 96 | `0x35ca1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x35ca1c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x994810, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x35ca1c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numMatrices | (unique, 0x48f00, 4) | ? | — | 1 | 247 | 246 |
| numMatrices | (unique, 0x4cd00, 4) | ? | — | 119 | 247 | 128 |
| numMatrices | (register, 0x4040, 4) | ? | — | 148 | 247 | 99 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 107 | 313 | 206 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 225 | 252 | 27 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 225 | 315 | 90 |
| pRVar3 | (register, 0x4050, 8) | ? | — | 225 | 286 | 61 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 44 | 222 | 178 |
| lVar2 | (register, 0x4048, 8) | ? | — | 44 | 222 | 178 |
| lVar2 | (register, 0x4048, 8) | ? | — | 23 | 222 | 199 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 228 | 291 | 63 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 228 | 290 | 62 |
| pfVar4 | (register, 0x4058, 8) | ? | — | 85 | 290 | 205 |
| hierarchy | (register, 0x4000, 8) | ? | — | 251 | 289 | 38 |
| matrixArray | (register, 0x4008, 8) | ? | — | 252 | 252 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |
| matrixArray | RwMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numMatrices | (register, 0x4040, 4) | 0x35ca10 | CALL@0x35ca1c |
| pRVar3 | (register, 0x4050, 8) | 0x35c998 | PTRADD@0x35c998, PTRADD@0x35c9a4, PTRSUB@0x35c9ac, PTRADD@0x35c9b4, PTRADD@0x35c9bc, PT... |
| lVar2 | (register, 0x4048, 8) | 0x35c998 | INT_ADD@0x35c99c |
| pfVar4 | (register, 0x4058, 8) | 0x35c998 | PTRADD@0x35c9a0, PTRADD@0x35c9a8, PTRADD@0x35c9b0, PTRADD@0x35c9b8, PTRADD@0x35c9c0, PT... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 56

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35c978 | — |
| block_1 | BlockNode | B1 | 0x35c984 | — |
| block_2 | BlockNode | B2 | 0x35c998 | — |
| block_3 | BlockNode | B3 | 0x35ca10 | — |
| stmt_0 | StmtNode | load | 0x35c978 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35c978 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35c980 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x35c980 | 3 |
| expr_7 | ExprNode | None (ram, 0x35ca10, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35c98c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35c990 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35c994 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x994810, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35c994 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35c994 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003e, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35c998 | 9 |
| expr_19 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35c998 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35c998 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35c998 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35c998 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x35c998 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35c998 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35c998 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35c99c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x35c9a0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x49100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35c9a0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x35c9a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000176, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35c9a0 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_44 | StmtNode | load | 0x35c9a4 | 22 |
| expr_45 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35c9a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x35c9a4 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35c9a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35c9a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x35c9a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35c9a8 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_58 | StmtNode | load | 0x35c9ac | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35c9ac | 30 |
| expr_61 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x35c9b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35c9b0 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_66 | StmtNode | load | 0x35c9b4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35c9b4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35c9b4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000186, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35c9b4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35c9b4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35c9b4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_78 | StmtNode | store | 0x35c9b8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35c9b8 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_82 | StmtNode | load | 0x35c9bc | 41 |
| expr_83 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35c9bc | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x35c9bc | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35c9bc | 44 |
| expr_89 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000be, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35c9bc | 45 |
| expr_91 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x35c9c0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35c9c0 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_96 | StmtNode | load | 0x35c9c4 | 48 |
| expr_97 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35c9c4 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_100 | StmtNode | assignment | 0x35c9c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x35c9c8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35c9c8 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_106 | StmtNode | load | 0x35c9cc | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35c9cc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x35c9d0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | load | 0x35c9d4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35c9d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35c9d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35c9d4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35c9d4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_122 | StmtNode | store | 0x35c9d8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35c9d8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x35c9dc | 63 |
| expr_127 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35c9dc | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_130 | StmtNode | assignment | 0x35c9dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000206, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x35c9e0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35c9e0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x35c9e4 | 68 |
| expr_137 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35c9e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000116, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x35c9e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35c9e4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000116, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35c9e4 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000216, 8) | — | — |
| stmt_146 | StmtNode | store | 0x35c9e8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35c9e8 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x35c9ec | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35c9ec | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x35c9f0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35c9f0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x35c9f4 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35c9f4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35c9f4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35c9f8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000146, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35c9f8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35c9f8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000146, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35c9f8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_172 | StmtNode | store | 0x35c9fc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35c9fc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x35ca00 | 88 |
| expr_177 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35ca00 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35ca00 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35ca04 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35ca0c | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x35ca0c | 93 |
| expr_187 | ExprNode | None (ram, 0x35c998, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x35ca10 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_190 | StmtNode | call | 0x35ca1c | 95 |
| expr_191 | ExprNode | None (ram, 0x32eb20, 8), (unique, 0x10000236, 8), (register, 0x4040, 4) | — | — |
| stmt_192 | StmtNode | return | 0x35ca1c | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35ca1c | 97 |
| expr_195 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x994810, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35ca1c | 98 |
| expr_197 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000001e, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35c978 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x35c978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x35c980 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x35c980 | if ((unique, 0x2400, 1)) goto (ram, 0x35ca10, 1) |  | (ram, 0x35ca10, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x35c98c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x35c990 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 6 | 0x35c994 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x994810, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x994810, 8) | inferred |
| 7 | 0x35c994 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35c994 | (unique, 0x23700, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003e, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 9 | 0x35c998 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 10 | 0x35c998 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x35c998 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x35c998 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x35c998 | (unique, 0x1000004e, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x1000004e, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 14 | 0x35c998 | (unique, 0xcb00, 8) = (unique, 0x100001a6, 8) + (const, 0x4, 8) | (unique, 0xcb00, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | exact |
| 15 | 0x35c998 | (unique, 0x100001a6, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000004e, 8) | inferred |
| 16 | 0x35c998 | (unique, 0x100001ae, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001ae, 8) | (unique, 0xcb00, 8) | inferred |
| 17 | 0x35c99c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 18 | 0x35c9a0 | *((unique, 0x10000176, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x49100, 4) | exact |
| 19 | 0x35c9a0 | (unique, 0x100001b6, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x100001b6, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 20 | 0x35c9a0 | (unique, 0x10000176, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35c9a0 | (unique, 0xcb00, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b6, 8) | inferred |
| 22 | 0x35c9a4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 23 | 0x35c9a4 | (unique, 0x1000006e, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x1000006e, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 24 | 0x35c9a4 | (unique, 0xcb00, 8) = (unique, 0x100001be, 8) + (const, 0x8, 8) | (unique, 0xcb00, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | exact |
| 25 | 0x35c9a4 | (unique, 0x100001be, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000006e, 8) | inferred |
| 26 | 0x35c9a4 | (unique, 0x100001c6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c6, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x35c9a8 | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 28 | 0x35c9a8 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 29 | 0x35c9ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 30 | 0x35c9ac | (unique, 0x1000008e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 31 | 0x35c9b0 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x35c9b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 33 | 0x35c9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 34 | 0x35c9b4 | (unique, 0x1000009e, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000009e, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 35 | 0x35c9b4 | (unique, 0x10000186, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x35c9b4 | (unique, 0x100001d6, 8) = (unique, 0x100001ce, 8) + (const, 0x4, 8) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | exact |
| 37 | 0x35c9b4 | (unique, 0x100001ce, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000009e, 8) | inferred |
| 38 | 0x35c9b4 | (unique, 0xc000, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8) | inferred |
| 39 | 0x35c9b8 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x35c9b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 41 | 0x35c9bc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 42 | 0x35c9bc | (unique, 0x100000be, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x100000be, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8) | inferred |
| 43 | 0x35c9bc | (unique, 0xcb00, 8) = (unique, 0x100001de, 8) + (const, 0x8, 8) | (unique, 0xcb00, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | exact |
| 44 | 0x35c9bc | (unique, 0x100001de, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000be, 8) | inferred |
| 45 | 0x35c9bc | (unique, 0x100001e6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e6, 8) | (unique, 0xcb00, 8) | inferred |
| 46 | 0x35c9c0 | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 47 | 0x35c9c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 48 | 0x35c9c4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 49 | 0x35c9c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 50 | 0x35c9c4 | (unique, 0x100001ee, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100001ee, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 51 | 0x35c9c8 | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 52 | 0x35c9c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 53 | 0x35c9cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x35c9cc | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 55 | 0x35c9d0 | *((register, 0x4058, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x35c9d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x35c9d4 | (unique, 0x100000ee, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000ee, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 58 | 0x35c9d4 | (unique, 0x100001fe, 8) = (unique, 0x100001f6, 8) + (const, 0x8, 8) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | exact |
| 59 | 0x35c9d4 | (unique, 0x100001f6, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100000ee, 8) | inferred |
| 60 | 0x35c9d4 | (unique, 0xc000, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8) | inferred |
| 61 | 0x35c9d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x35c9d8 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x35c9dc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 64 | 0x35c9dc | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8) | inferred |
| 65 | 0x35c9dc | (unique, 0x10000206, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000206, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 66 | 0x35c9e0 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 67 | 0x35c9e0 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 68 | 0x35c9e4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 69 | 0x35c9e4 | (unique, 0x10000116, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000116, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 70 | 0x35c9e4 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (const, 0x4, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | exact |
| 71 | 0x35c9e4 | (unique, 0x1000020e, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000116, 8) | inferred |
| 72 | 0x35c9e4 | (unique, 0xcb00, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000216, 8) | inferred |
| 73 | 0x35c9e8 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 74 | 0x35c9e8 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 75 | 0x35c9ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x35c9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 77 | 0x35c9f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x35c9f0 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 79 | 0x35c9f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x35c9f4 | (unique, 0x1000021e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000021e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 81 | 0x35c9f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 4)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x0, 4) | inferred |
| 82 | 0x35c9f8 | (unique, 0x10000146, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0xc, 8)) | (unique, 0x10000146, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0xc, 8) | inferred |
| 83 | 0x35c9f8 | (unique, 0x1000022e, 8) = (unique, 0x10000226, 8) + (const, 0x4, 8) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x4, 8) | exact |
| 84 | 0x35c9f8 | (unique, 0x10000226, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000146, 8) | inferred |
| 85 | 0x35c9f8 | (unique, 0x23700, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022e, 8) | inferred |
| 86 | 0x35c9fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x35c9fc | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 88 | 0x35ca00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x35ca00 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x35ca00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 91 | 0x35ca04 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 92 | 0x35ca0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 93 | 0x35ca0c | if ((unique, 0x2400, 1)) goto (ram, 0x35c998, 1) |  | (ram, 0x35c998, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x35ca10 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 95 | 0x35ca1c | (ram, 0x32eb20, 8)((unique, 0x10000236, 8), (register, 0x4040, 4)) |  | (ram, 0x32eb20, 8), (unique, 0x10000236, 8), (register, 0x4040, 4) | inferred |
| 96 | 0x35ca1c | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x35ca1c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x994810, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x994810, 8) | inferred |
| 98 | 0x35ca1c | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 4)) | (unique, 0x10000236, 8) | (unique, 0x1000001e, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35c978\n0x35c980"]
    BB1["Block 1\n0x35c984\n0x35c994"]
    BB2["Block 2\n0x35c998\n0x35ca0c"]
    BB3["Block 3\n0x35ca10\n0x35ca1c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35c978 | 0x35c980 | 0 | 2 |
| 1 | 0x35c984 | 0x35c994 | 1 | 1 |
| 2 | 0x35c998 | 0x35ca0c | 2 | 2 |
| 3 | 0x35ca10 | 0x35ca1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35c978\n0x35c983"]
    BB1["Block 1\n0x35c984\n0x35c997"]
    BB2["Block 2\n0x35c998\n0x35ca0f"]
    BB3["Block 3\n0x35ca10\n0x35ca1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35c978 | 0x35c983 | 3 |
| 1 | 0x35c984 | 0x35c997 | 5 |
| 2 | 0x35c998 | 0x35ca0f | 30 |
| 3 | 0x35ca10 | 0x35ca1f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | matrixArray | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32eb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBones["SetBones"]
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> SetBones
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> SetBones
    emu_SkinSetMatrices_callee["emu_SkinSetMatrices"]
    SetBones -->|"call"| emu_SkinSetMatrices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SkinSetMatrices` | `—` | `0x32eb20` | `0x35ca1c` | No | Yes | emu_SkinSetMatrices |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867f78` | — | — | INDIRECTION | No | Yes |
| `0x88c928` | — | — | DATA | No | Yes |
| `0x35c668` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c80c` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
