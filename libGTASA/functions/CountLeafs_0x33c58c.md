# Function: `CountLeafs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33c58c` |
| **Signature** | `int CountLeafs(OctNode * root, int depth)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x33c58c` .. `0x33c6ff` |

## Function Metadata

**Comment:**

palquant.cpp:681
DWARF DIE: d3b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33c58c
 * Signature: int CountLeafs(OctNode * root, int depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountLeafs @ 0x33c58c | (global)
 * TYPE: int | int
 * TYPE: OctNode * | OctNode
 */

/* palquant.cpp:681
   DWARF DIE: d3b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CountLeafs(OctNode *root,int depth)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
                    /* Unresolved local var: int n@[???]
                       Unresolved local var: int i@[???] */
  iVar16 = 0;
  if (root != (OctNode *)0x0) {
    iVar16 = depth + -1;
    if (depth < 1) {
      iVar16 = 1;
    }
    else {
      iVar1 = CountLeafs((root->Branch).dir[0],iVar16);
      iVar2 = CountLeafs((root->Branch).dir[1],iVar16);
      iVar3 = CountLeafs((root->Branch).dir[2],iVar16);
      iVar4 = CountLeafs((root->Branch).dir[3],iVar16);
      iVar5 = CountLeafs((root->Branch).dir[4],iVar16);
      iVar6 = CountLeafs((root->Branch).dir[5],iVar16);
      iVar7 = CountLeafs((root->Branch).dir[6],iVar16);
      iVar8 = CountLeafs((root->Branch).dir[7],iVar16);
      iVar9 = CountLeafs((root->Branch).dir[8],iVar16);
      iVar10 = CountLeafs((root->Branch).dir[9],iVar16);
      iVar11 = CountLeafs((root->Branch).dir[10],iVar16);
      iVar12 = CountLeafs((root->Branch).dir[0xb],iVar16);
      iVar13 = CountLeafs((root->Branch).dir[0xc],iVar16);
      iVar14 = CountLeafs((root->Branch).dir[0xd],iVar16);
      iVar15 = CountLeafs((root->Branch).dir[0xe],iVar16);
      iVar16 = CountLeafs((root->Branch).dir[0xf],iVar16);
      iVar16 = iVar16 + iVar15 + iVar14 + iVar13 + iVar12 + iVar11 + iVar10 + iVar9 + iVar8 + iVar7 
                                                  + iVar6 + iVar5 + iVar4 + iVar3 + iVar2 + iVar1;
    }
  }
  return iVar16;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33c5a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x33c5a0` | **CBRANCH** | `` | `(ram, 0x33c6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x33c5a0` | **COPY** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x33c5a4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4 | `0x33c5a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x33c5a8` | **CBRANCH** | `` | `(ram, 0x33c6ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33c5ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 7 | `0x33c5ac` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x33c5ac` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x33c5b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4000, 8), (unique, 0x7a800, 4)` | Direct function call |
| 10 | `0x33c5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x33c5b8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33c5b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x33c5b8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x33c5c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 15 | `0x33c5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x33c5cc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33c5cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x33c5cc` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x33c5d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 20 | `0x33c5dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 21 | `0x33c5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x33c5e0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x33c5e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x33c5e0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x33c5e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 26 | `0x33c5f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 27 | `0x33c5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x33c5f4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x33c5f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x33c5f4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x33c5f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 32 | `0x33c604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 33 | `0x33c608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x33c608` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x33c608` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x33c608` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x33c60c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 38 | `0x33c618` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 39 | `0x33c61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x33c61c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x33c61c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x33c61c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x33c620` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 44 | `0x33c62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 45 | `0x33c630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x33c630` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x33c630` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x33c630` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x33c634` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 50 | `0x33c640` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 51 | `0x33c644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x33c644` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x33c644` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x33c644` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x33c648` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 56 | `0x33c654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 57 | `0x33c658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x33c658` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x33c658` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x33c658` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x33c65c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 62 | `0x33c668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 63 | `0x33c66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x33c66c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x33c66c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x33c66c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x33c670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 68 | `0x33c67c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 69 | `0x33c680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x33c680` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x33c680` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x33c680` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x33c684` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 74 | `0x33c690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 75 | `0x33c694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x33c694` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x33c694` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x33c694` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x33c698` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 80 | `0x33c6a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 81 | `0x33c6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x33c6a8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x33c6a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x33c6a8` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x33c6ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 86 | `0x33c6b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 87 | `0x33c6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x33c6bc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x33c6bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x33c6bc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x33c6c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 92 | `0x33c6cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 93 | `0x33c6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x33c6d0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x33c6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x33c6d0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x33c6d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 98 | `0x33c6e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4)` | Direct function call |
| 99 | `0x33c6e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer addition |
| 100 | `0x33c6e8` | **BRANCH** | `` | `(ram, 0x33c6f0, 1)` | Unconditional jump to target address |
| 101 | `0x33c6ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 102 | `0x33c6f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000095, 4), (unique, 0x23d00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x33c6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 104 | `0x33c6fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 55 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 55 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 62 | 68 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| root | (register, 0x4000, 8) | ? | — | 23 | 869 | 846 |
| depth | (register, 0x4008, 4) | ? | — | 28 | 36 | 8 |
| iVar5 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 101 | 107 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 114 | 120 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 127 | 133 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 140 | 146 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 153 | 159 | 6 |
| iVar11 | (register, 0x4000, 4) | ? | — | 166 | 172 | 6 |
| iVar12 | (register, 0x4000, 4) | ? | — | 179 | 185 | 6 |
| iVar13 | (register, 0x4000, 4) | ? | — | 192 | 198 | 6 |
| iVar14 | (register, 0x4000, 4) | ? | — | 205 | 211 | 6 |
| iVar15 | (register, 0x4000, 4) | ? | — | 218 | 224 | 6 |
| iVar16 | (unique, 0x23d00, 4) | ? | — | 235 | 805 | 570 |
| iVar16 | (unique, 0x7a800, 4) | ? | — | 28 | 231 | 203 |
| iVar16 | (unique, 0x10000095, 4) | ? | — | 805 | 807 | 2 |
| iVar16 | (register, 0x4000, 4) | ? | — | 513 | 805 | 292 |
| iVar16 | (register, 0x4000, 4) | ? | — | 805 | 806 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 231 | 235 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | OctNode * | 1 |
| depth | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |
| iVar9 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar11 | int | (register, 0x4000, 4) |
| iVar12 | int | (register, 0x4000, 4) |
| iVar13 | int | (register, 0x4000, 4) |
| iVar14 | int | (register, 0x4000, 4) |
| iVar15 | int | (register, 0x4000, 4) |
| iVar16 | int | (register, 0x4000, 4) |
| iVar16 | int | (register, 0x4000, 4) |
| iVar16 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar16 | (register, 0x4000, 4) | 0x33c6f0 | COPY@0x33c6fc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 76

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33c58c | — |
| block_1 | BlockNode | B1 | 0x33c5a4 | — |
| block_2 | BlockNode | B2 | 0x33c6ec | — |
| block_3 | BlockNode | B3 | 0x33c5ac | — |
| block_4 | BlockNode | B4 | 0x33c6f0 | — |
| stmt_0 | StmtNode | assignment | 0x33c5a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x33c5a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x33c6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33c5a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000095, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33c5a4 | 3 |
| expr_7 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33c5a8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x33c5a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x33c6ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x33c5ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33c5ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33c5ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x33c5b4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4000, 8), (unique, 0x7... | — | — |
| stmt_20 | StmtNode | load | 0x33c5b8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33c5b8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33c5b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33c5b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x33c5c8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_30 | StmtNode | load | 0x33c5cc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33c5cc | 16 |
| expr_33 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33c5cc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33c5cc | 18 |
| expr_37 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33c5d0 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x33c5dc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_42 | StmtNode | load | 0x33c5e0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33c5e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33c5e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33c5e0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33c5e4 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | call | 0x33c5f0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_54 | StmtNode | load | 0x33c5f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33c5f4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33c5f4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33c5f4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33c5f8 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x33c604 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_66 | StmtNode | load | 0x33c608 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33c608 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33c608 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33c608 | 36 |
| expr_73 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33c60c | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x33c618 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_78 | StmtNode | load | 0x33c61c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33c61c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33c61c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33c61c | 42 |
| expr_85 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33c620 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_88 | StmtNode | call | 0x33c62c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_90 | StmtNode | load | 0x33c630 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33c630 | 46 |
| expr_93 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33c630 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33c630 | 48 |
| expr_97 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33c634 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | call | 0x33c640 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_102 | StmtNode | load | 0x33c644 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33c644 | 52 |
| expr_105 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33c644 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33c644 | 54 |
| expr_109 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33c648 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | call | 0x33c654 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_114 | StmtNode | load | 0x33c658 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33c658 | 58 |
| expr_117 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33c658 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33c658 | 60 |
| expr_121 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33c65c | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | call | 0x33c668 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_126 | StmtNode | load | 0x33c66c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33c66c | 64 |
| expr_129 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x33c66c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33c66c | 66 |
| expr_133 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33c670 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_136 | StmtNode | call | 0x33c67c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_138 | StmtNode | load | 0x33c680 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33c680 | 70 |
| expr_141 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33c680 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x33c680 | 72 |
| expr_145 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33c684 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | call | 0x33c690 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_150 | StmtNode | load | 0x33c694 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x33c694 | 76 |
| expr_153 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33c694 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33c694 | 78 |
| expr_157 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x33c698 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_160 | StmtNode | call | 0x33c6a4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_162 | StmtNode | load | 0x33c6a8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33c6a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33c6a8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33c6a8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33c6ac | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | call | 0x33c6b8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_174 | StmtNode | load | 0x33c6bc | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33c6bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33c6bc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33c6bc | 90 |
| expr_181 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33c6c0 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | call | 0x33c6cc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_186 | StmtNode | load | 0x33c6d0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33c6d0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33c6d0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33c6d0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33c6d4 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | call | 0x33c6e0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7... | — | — |
| stmt_198 | StmtNode | assignment | 0x33c6e4 | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x33c6e8 | 100 |
| expr_201 | ExprNode | None (ram, 0x33c6f0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x33c6ec | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33c6f0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (unique, 0x10000095, 4), (unique, 0x23d00, 4), (registe... | — | — |
| stmt_206 | StmtNode | return | 0x33c6fc | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33c6fc | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33c5a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x33c5a0 | if ((unique, 0x31600, 1)) goto (ram, 0x33c6f0, 1) |  | (ram, 0x33c6f0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x33c5a0 | (unique, 0x10000095, 4) = copy((const, 0x0, 4)) | (unique, 0x10000095, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x33c5a4 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 4 | 0x33c5a8 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 5 | 0x33c5a8 | if ((unique, 0x2400, 1)) goto (ram, 0x33c6ec, 1) |  | (ram, 0x33c6ec, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x33c5ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 7 | 0x33c5ac | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x33c5ac | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x33c5b4 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4000, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4000, 8), (unique, 0x7a800, 4) | inferred |
| 10 | 0x33c5b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x33c5b8 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 12 | 0x33c5b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x33c5b8 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x33c5c8 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 15 | 0x33c5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x33c5cc | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x33c5cc | (unique, 0xc200, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x33c5cc | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x33c5d0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 20 | 0x33c5dc | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 21 | 0x33c5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x33c5e0 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 23 | 0x33c5e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x33c5e0 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x33c5e4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 26 | 0x33c5f0 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 27 | 0x33c5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x33c5f4 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x33c5f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 30 | 0x33c5f4 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x33c5f8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 32 | 0x33c604 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 33 | 0x33c608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x33c608 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 35 | 0x33c608 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x33c608 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x33c60c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 38 | 0x33c618 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 39 | 0x33c61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x33c61c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x33c61c | (unique, 0xc200, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 42 | 0x33c61c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x33c620 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 44 | 0x33c62c | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 45 | 0x33c630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x33c630 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 47 | 0x33c630 | (unique, 0xc200, 8) = ptradd((unique, 0x10000105, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 48 | 0x33c630 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x33c634 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 50 | 0x33c640 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 51 | 0x33c644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x33c644 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x33c644 | (unique, 0xc200, 8) = ptradd((unique, 0x10000115, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x33c644 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x33c648 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 56 | 0x33c654 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 57 | 0x33c658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x33c658 | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 59 | 0x33c658 | (unique, 0xc200, 8) = ptradd((unique, 0x10000125, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 60 | 0x33c658 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x33c65c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 62 | 0x33c668 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 63 | 0x33c66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x33c66c | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x33c66c | (unique, 0xc200, 8) = ptradd((unique, 0x10000135, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 66 | 0x33c66c | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x33c670 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 68 | 0x33c67c | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 69 | 0x33c680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x33c680 | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 71 | 0x33c680 | (unique, 0xc200, 8) = ptradd((unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 72 | 0x33c680 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x33c684 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 74 | 0x33c690 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 75 | 0x33c694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x33c694 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x33c694 | (unique, 0xc200, 8) = ptradd((unique, 0x10000155, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 78 | 0x33c694 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x33c698 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 80 | 0x33c6a4 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 81 | 0x33c6a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x33c6a8 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 83 | 0x33c6a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000165, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 84 | 0x33c6a8 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x33c6ac | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 86 | 0x33c6b8 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 87 | 0x33c6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x33c6bc | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x33c6bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000175, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 90 | 0x33c6bc | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 91 | 0x33c6c0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 92 | 0x33c6cc | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 93 | 0x33c6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x33c6d0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 95 | 0x33c6d0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000185, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 96 | 0x33c6d0 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x33c6d4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 98 | 0x33c6e0 | (register, 0x4000, 4) = (ram, 0x33c58c, 8)((register, 0x4040, 8), (unique, 0x7a800, 4)) | (register, 0x4000, 4) | (ram, 0x33c58c, 8), (register, 0x4040, 8), (unique, 0x7a800, 4) | inferred |
| 99 | 0x33c6e4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 100 | 0x33c6e8 | branch((ram, 0x33c6f0, 1)) |  | (ram, 0x33c6f0, 1) | inferred |
| 101 | 0x33c6ec | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 102 | 0x33c6f0 | (register, 0x4000, 4) = phi((unique, 0x10000095, 4), (unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000095, 4), (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x33c6fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x33c6fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x33c58c\n0x33c5a0"]
    BB1["Block 1\n0x33c5a4\n0x33c5a8"]
    BB2["Block 2\n0x33c6ec\n0x33c6ec"]
    BB3["Block 3\n0x33c5ac\n0x33c6e8"]
    BB4["Block 4\n0x33c6f0\n0x33c6fc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33c58c | 0x33c5a0 | 0 | 2 |
| 1 | 0x33c5a4 | 0x33c5a8 | 1 | 2 |
| 2 | 0x33c6ec | 0x33c6ec | 1 | 1 |
| 3 | 0x33c5ac | 0x33c6e8 | 1 | 1 |
| 4 | 0x33c6f0 | 0x33c6fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x33c58c\n0x33c5a3"]
    BB1["Block 1\n0x33c5a4\n0x33c5ab"]
    BB2["Block 2\n0x33c5ac\n0x33c6eb"]
    BB3["Block 3\n0x33c6ec\n0x33c6ef"]
    BB4["Block 4\n0x33c6f0\n0x33c6ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33c58c | 0x33c5a3 | 6 |
| 1 | 0x33c5a4 | 0x33c5ab | 2 |
| 2 | 0x33c5ac | 0x33c6eb | 80 |
| 3 | 0x33c6ec | 0x33c6ef | 1 |
| 4 | 0x33c6f0 | 0x33c6ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | OctNode * |
| parameter | depth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| call_arg | callee: (ram, 0x33c58c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountLeafs["CountLeafs"]
    CountLeafs_caller["CountLeafs"]
    CountLeafs_caller --> CountLeafs
    _rwPalQuantResolvePalette_caller["_rwPalQuantResolvePalette"]
    _rwPalQuantResolvePalette_caller --> CountLeafs
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
    CountLeafs_callee["CountLeafs"]
    CountLeafs -->|"call"| CountLeafs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CountLeafs` | `—` | `0x33c58c` |
| `_rwPalQuantResolvePalette` | `—` | `0x33c0d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c5b4` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c5c8` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c5dc` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c5f0` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c604` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c618` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c62c` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c640` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c654` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c668` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c67c` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c690` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c6a4` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c6b8` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c6cc` | No | No |  |
| `CountLeafs` | `—` | `0x33c58c` | `0x33c6e0` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e18` | — | — | INDIRECTION | No | Yes |
| `0x888228` | — | — | DATA | No | Yes |
| `0x33c118` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c5b4` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c5c8` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c5dc` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c5f0` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c604` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c618` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c62c` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c640` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c654` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c668` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c67c` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c690` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c6a4` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c6b8` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c6cc` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c6e0` | CountLeafs | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CountLeafs | — | WRITE | Yes | Yes |
