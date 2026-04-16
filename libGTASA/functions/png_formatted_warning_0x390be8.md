# Function: `png_formatted_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390be8` |
| **Signature** | `void png_formatted_warning(png_const_structrp png_ptr, char[32] * p, png_const_charp message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x390be8` .. `0x390d1b` |

## Function Metadata

**Comment:**

pngerror.c:284
DWARF DIE: 16c81f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390be8
 * Signature: void png_formatted_warning(png_const_structrp png_ptr, char[32] * p, png_const_charp message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x390610 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: char[32] * | char[32
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* pngerror.c:284
   DWARF DIE: 16c81f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_formatted_warning(png_const_structrp png_ptr,char (*p) [32],png_const_charp message)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  char local_e8 [192];
  long local_28;
  
                    /* Unresolved local var: char[192] msg@[DW_OP_breg31(sp): +8]
                       Unresolved local var: size_t i@[???] */
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar3 = 0;
  do {
    while( true ) {
      cVar5 = *message;
      uVar4 = uVar3;
      if (cVar5 == '\0') goto LAB_00390ce8;
      pcVar8 = message;
      if ((p != (char (*) [32])0x0) && (cVar5 == '@')) break;
LAB_00390cb0:
      uVar4 = uVar3 + 1;
      message = pcVar8 + 1;
      local_e8[uVar3] = cVar5;
      uVar3 = uVar4;
      if (0xbe < uVar4) goto LAB_00390ce8;
    }
    cVar5 = message[1];
    if (cVar5 == '\0') {
      cVar5 = '@';
      goto LAB_00390cb0;
    }
    pcVar7 = *p;
    lVar6 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int parameter_char@[???]
                       Unresolved local var: int parameter@[???] */
      lVar1 = lVar6 + 1;
      pcVar7 = (char *)((long)pcVar7 + 0x20);
      if (lVar6 == 9) break;
      pcVar8 = "123456789" + lVar6;
      lVar6 = lVar1;
    } while (*pcVar8 != cVar5);
    pcVar8 = message + 1;
    if (7 < (int)lVar1 + -1) goto LAB_00390cb0;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_const_charp parm@[???]
                       Unresolved local var: png_const_charp pend@[???] */
    if (uVar3 < 0xbf) {
      lVar6 = 0;
      do {
        cVar5 = (*(char (*) [32])(pcVar7 + -0x20))[lVar6];
        if ((pcVar7 <= *(char (*) [32])(pcVar7 + -0x20) + lVar6) || (cVar5 == '\0')) {
          uVar4 = uVar3 + lVar6;
          break;
        }
        local_e8[lVar6 + uVar3] = cVar5;
        lVar6 = lVar6 + 1;
        uVar4 = uVar3 + lVar6;
      } while (uVar4 < 0xbf);
    }
    message = message + 2;
    uVar3 = uVar4;
  } while (uVar4 < 0xbf);
LAB_00390ce8:
  local_e8[uVar4] = '\0';
  png_warning(png_ptr,local_e8);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390bf8` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x390bfc` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x390bfc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x390bfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 4 | `0x390c04` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x390c10` | **COPY** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6 | `0x390c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 7 | `0x390c14` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x390c14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000104, 8), (unique, 0x1000010c, 8), (unique, 0x10000114...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x390c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x390c18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x390c18` | **CBRANCH** | `` | `(ram, 0x390ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x390c18` | **COPY** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 13 | `0x390c1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x390c1c` | **CBRANCH** | `` | `(ram, 0x390cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x390c1c` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 16 | `0x390c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 17 | `0x390c24` | **CBRANCH** | `` | `(ram, 0x390cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x390c2c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x390c2c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 20 | `0x390c30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x390c30` | **CBRANCH** | `` | `(ram, 0x390ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x390c34` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x390c38` | **COPY** | `(unique, 0x10000124, 8)` | `(unique, 0x10000164, 8)` | Direct copy/assignment of a value |
| 24 | `0x390c38` | **COPY** | `(unique, 0x1000014c, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 25 | `0x390c38` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x390c3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x390c3c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000124, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x390c3c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x390c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x9, 8)` | Integer equality comparison (==) |
| 30 | `0x390c44` | **INT_ADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x20, 8)` | Integer addition |
| 31 | `0x390c44` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 32 | `0x390c44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 33 | `0x390c48` | **CBRANCH** | `` | `(ram, 0x390c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x390c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x390c4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x390c4c` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x815c7d, 8)` | Direct copy/assignment of a value |
| 37 | `0x390c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 38 | `0x390c58` | **CBRANCH** | `` | `(ram, 0x390c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x390c58` | **COPY** | `(unique, 0x10000154, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x390c5c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x390c5c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x390c64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 43 | `0x390c64` | **CBRANCH** | `` | `(ram, 0x390cb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x390c64` | **COPY** | `(unique, 0x1000012c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 45 | `0x390c6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0xbf, 8)` | Unsigned integer less-than (<) |
| 46 | `0x390c6c` | **CBRANCH** | `` | `(ram, 0x390cd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x390c70` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x390c78` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x390c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x390c7c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 51 | `0x390c7c` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x390c7c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x390c7c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000087, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x390c7c` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 55 | `0x390c80` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x390c84` | **CBRANCH** | `` | `(ram, 0x390ccc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x390c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x390c88` | **CBRANCH** | `` | `(ram, 0x390ccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x390c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 60 | `0x390c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x390c8c` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 62 | `0x390c8c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x390c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (unique, 0x1000006f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x390c90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x390c94` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer addition |
| 66 | `0x390c98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (const, 0xbf, 8)` | Unsigned integer less-than (<) |
| 67 | `0x390c9c` | **CBRANCH** | `` | `(ram, 0x390c78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x390ca8` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 69 | `0x390cb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x390cb0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x10000134...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x390cb0` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x390cb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x390cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1)` | Store value to memory address |
| 74 | `0x390cb8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x390cb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x390cc0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xbe, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 77 | `0x390cc4` | **CBRANCH** | `` | `(ram, 0x390c14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x390cc4` | **COPY** | `(unique, 0x10000114, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x390ccc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 80 | `0x390cd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x390cd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000011c, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x390cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x390cd8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0xbf, 8)` | Unsigned integer less-than (<) |
| 84 | `0x390cdc` | **CBRANCH** | `` | `(ram, 0x390c14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x390cdc` | **COPY** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 86 | `0x390ce8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000011c, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x390ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x390cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x390cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x390cf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x390cf0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x390cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x390cf4` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x390cf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x390cf8` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 96 | `0x390cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x390cf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 98 | `0x390d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer inequality comparison (!=) |
| 99 | `0x390d04` | **CBRANCH** | `` | `(ram, 0x390d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x390d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x390d18` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 102 | `0x390d18` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 103 | `0x390d18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4050, 8) | ? | — | 18 | 634 | 616 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 632 | 635 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 629 | 633 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 629 | 633 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 633 | 635 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 630 | 635 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 627 | 630 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 253 | 628 | 375 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 628 | 628 | 0 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 176 | 565 | 389 |
| lVar6 | (unique, 0x1000014c, 8) | ? | — | 599 | 712 | 113 |
| lVar6 | (unique, 0x10000154, 8) | ? | — | 599 | 713 | 114 |
| lVar6 | (register, 0x4058, 8) | ? | — | 176 | 684 | 508 |
| lVar6 | (register, 0x4058, 8) | ? | — | 137 | 565 | 428 |
| lVar6 | (register, 0x4070, 8) | ? | — | 68 | 599 | 531 |
| cVar5 | (unique, 0x49f00, 1) | ? | — | 59 | 665 | 606 |
| cVar5 | (unique, 0x49f00, 1) | ? | — | 153 | 172 | 19 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 39 | 665 | 626 |
| cVar5 | (register, 0x4058, 1) | ? | — | 307 | 665 | 358 |
| cVar5 | (register, 0x4058, 1) | ? | — | 665 | 667 | 2 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 291 | 705 | 414 |
| uVar4 | (unique, 0x24100, 8) | ? | — | 284 | 547 | 263 |
| uVar4 | (unique, 0x24100, 8) | ? | — | 183 | 547 | 364 |
| uVar4 | (unique, 0x1000011c, 8) | ? | — | 547 | 706 | 159 |
| uVar4 | (register, 0x4040, 8) | ? | — | 210 | 704 | 494 |
| uVar4 | (register, 0x4060, 8) | ? | — | 574 | 696 | 122 |
| uVar3 | (unique, 0x10000104, 8) | ? | — | 548 | 703 | 155 |
| uVar3 | (unique, 0x1000010c, 8) | ? | — | 548 | 704 | 156 |
| uVar3 | (unique, 0x10000114, 8) | ? | — | 548 | 705 | 157 |
| uVar3 | (register, 0x4040, 8) | ? | — | 135 | 706 | 571 |
| lVar2 | (unique, 0x10000012, 8) | ? | — | 17 | 329 | 312 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 68 | 713 | 645 |
| png_ptr | (register, 0x4000, 8) | ? | — | 244 | 244 | 0 |
| p | (register, 0x4008, 8) | ? | — | 43 | 715 | 672 |
| message | (unique, 0x23700, 8) | ? | — | 204 | 543 | 339 |
| message | (unique, 0x23700, 8) | ? | — | 298 | 543 | 245 |
| message | (register, 0x4010, 8) | ? | — | 39 | 709 | 670 |
| message | (register, 0x4010, 8) | ? | — | 543 | 543 | 0 |
| pcVar8 | (unique, 0xe300, 8) | ? | — | 93 | 94 | 1 |
| pcVar8 | (unique, 0x1000012c, 8) | ? | — | 583 | 708 | 125 |
| pcVar8 | (unique, 0x10000134, 8) | ? | — | 583 | 709 | 126 |
| pcVar8 | (register, 0x4068, 8) | ? | — | 298 | 583 | 285 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 155 | 717 | 562 |
| pcVar7 | (unique, 0x10000124, 8) | ? | — | 575 | 707 | 132 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 575 | 716 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| p | char[32] * | 1 |
| message | typedef png_const_charp char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x390c14 | MULTIEQUAL@0x390c14, MULTIEQUAL@0x390c78, MULTIEQUAL@0x390cd0, MULTIEQUAL@0x390ce8, MUL... |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x390c78 | INDIRECT@0x390c8c, MULTIEQUAL@0x390cd0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x390cd0 | MULTIEQUAL@0x390c14, MULTIEQUAL@0x390ce8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x390ce8 | INDIRECT@0x390cf0 |
| lVar6 | (register, 0x4058, 8) | 0x390c78 | PTRADD@0x390c7c, INT_ADD@0x390ccc, INT_ADD@0x390c8c, INT_ADD@0x390c90 |
| lVar6 | (register, 0x4070, 8) | 0x390c3c | INT_ADD@0x390c3c, INT_EQUAL@0x390c40, PTRADD@0x390c4c |
| cVar5 | (register, 0x4058, 1) | 0x390cb0 | STORE@0x390cb8 |
| uVar4 | (register, 0x4040, 8) | 0x390cd0 | INT_LESS@0x390cd8, COPY@0x390cdc, MULTIEQUAL@0x390ce8 |
| uVar4 | (register, 0x4060, 8) | 0x390ce8 | PTRADD@0x390cf0 |
| uVar3 | (register, 0x4040, 8) | 0x390c14 | COPY@0x390c18, INT_LESS@0x390c6c, INT_ADD@0x390ccc, INT_ADD@0x390c8c, INT_ADD@0x390c94,... |
| message | (register, 0x4010, 8) | 0x390c14 | LOAD@0x390c14, COPY@0x390c1c, PTRADD@0x390c2c, PTRADD@0x390cd0 |
| pcVar8 | (register, 0x4068, 8) | 0x390cb0 | PTRADD@0x390cb4 |
| pcVar7 | (register, 0x4060, 8) | 0x390c3c | CAST@0x390c44 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 128

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390be8 | — |
| block_1 | BlockNode | B1 | 0x390c14 | — |
| block_2 | BlockNode | B2 | 0x390c1c | — |
| block_3 | BlockNode | B3 | 0x390c20 | — |
| block_4 | BlockNode | B4 | 0x390c28 | — |
| block_5 | BlockNode | B5 | 0x390ca8 | — |
| block_6 | BlockNode | B6 | 0x390c34 | — |
| block_7 | BlockNode | B7 | 0x390c3c | — |
| block_8 | BlockNode | B8 | 0x390c4c | — |
| block_9 | BlockNode | B9 | 0x390c5c | — |
| block_10 | BlockNode | B10 | 0x390c68 | — |
| block_11 | BlockNode | B11 | 0x390c70 | — |
| block_12 | BlockNode | B12 | 0x390c78 | — |
| block_13 | BlockNode | B13 | 0x390c88 | — |
| block_14 | BlockNode | B14 | 0x390ccc | — |
| block_15 | BlockNode | B15 | 0x390c8c | — |
| block_16 | BlockNode | B16 | 0x390cd0 | — |
| block_17 | BlockNode | B17 | 0x390cb0 | — |
| block_18 | BlockNode | B18 | 0x390ce8 | — |
| block_19 | BlockNode | B19 | 0x390d08 | — |
| block_20 | BlockNode | B20 | 0x390d18 | — |
| stmt_0 | StmtNode | call | 0x390bf8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x390bfc | 1 |
| expr_3 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x390bfc | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x390bfc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x390c04 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x390c10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x390c14 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x390c14 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x390c14 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000104, 8), (unique, 0x1000010c, 8), (uniq... | — | — |
| stmt_18 | StmtNode | assignment | 0x390c14 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x390c18 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x390c18 | 11 |
| expr_23 | ExprNode | None (ram, 0x390ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x390c18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x390c1c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x390c1c | 14 |
| expr_29 | ExprNode | None (ram, 0x390cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x390c1c | 15 |
| expr_31 | ExprNode | (unique, 0x10000134, 8) (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x390c20 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x390c24 | 17 |
| expr_35 | ExprNode | None (ram, 0x390cac, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x390c2c | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x390c2c | 19 |
| expr_39 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x390c30 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x390c30 | 21 |
| expr_43 | ExprNode | None (ram, 0x390ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x390c34 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x390c38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000164, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x390c38 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4070, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x390c38 | 25 |
| expr_51 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x390c3c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x390c3c | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (unique, 0x10000124, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x390c3c | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x390c40 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x390c44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x390c44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x390c44 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000174, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x390c48 | 33 |
| expr_67 | ExprNode | None (ram, 0x390c5c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x390c4c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x390c4c | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x390c4c | 36 |
| expr_73 | ExprNode | (unique, 0x1000004f, 8) (const, 0x815c7d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x390c50 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x390c58 | 38 |
| expr_77 | ExprNode | None (ram, 0x390c3c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x390c58 | 39 |
| expr_79 | ExprNode | (unique, 0x10000154, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x390c5c | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x390c5c | 41 |
| expr_83 | ExprNode | (register, 0x4078, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x390c64 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x390c64 | 43 |
| expr_87 | ExprNode | None (ram, 0x390cb0, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x390c64 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4068, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x390c6c | 45 |
| expr_91 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0xbf, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x390c6c | 46 |
| expr_93 | ExprNode | None (ram, 0x390cd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x390c70 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x390c78 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x390c78 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | load | 0x390c7c | 50 |
| expr_101 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x390c7c | 51 |
| expr_103 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8),... | — | — |
| stmt_104 | StmtNode | assignment | 0x390c7c | 52 |
| expr_105 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x390c7c | 53 |
| expr_107 | ExprNode | (register, 0x4078, 8) (unique, 0x10000087, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x390c7c | 54 |
| expr_109 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x390c80 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x390c84 | 56 |
| expr_113 | ExprNode | None (ram, 0x390ccc, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x390c88 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x390c88 | 58 |
| expr_117 | ExprNode | None (ram, 0x390ccc, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | store | 0x390c8c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x390c8c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xac, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x390c8c | 61 |
| expr_123 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x390c8c | 62 |
| expr_125 | ExprNode | (unique, 0x100000a7, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x390c8c | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (unique, 0x1000006f, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x390c90 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x390c94 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x390c98 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (const, 0xbf, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x390c9c | 67 |
| expr_135 | ExprNode | None (ram, 0x390c78, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x390ca8 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 1) (const, 0x40, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x390cb0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x390cb0 | 70 |
| expr_141 | ExprNode | (register, 0x4068, 8) (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (uniq... | — | — |
| stmt_142 | StmtNode | assignment | 0x390cb0 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 1) (unique, 0x49f00, 1), (unique, 0x4a100, 1), (unique, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x390cb4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | store | 0x390cb8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x390cb8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000bf, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x390cb8 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x390cc0 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (const, 0xbe, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x390cc4 | 77 |
| expr_155 | ExprNode | None (ram, 0x390c14, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x390cc4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000114, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x390ccc | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x390cd0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x390cd0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011c, 8), (unique, 0x24100, 8), (unique,... | — | — |
| stmt_164 | StmtNode | assignment | 0x390cd0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x390cd8 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0xbf, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x390cdc | 84 |
| expr_169 | ExprNode | None (ram, 0x390c14, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x390cdc | 85 |
| expr_171 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x390ce8 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (unique, 0x1000011c, 8), (register, 0x4040, 8), (unique... | — | — |
| stmt_174 | StmtNode | assignment | 0x390ce8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x390cec | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_178 | StmtNode | store | 0x390cf0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x390cf0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xf2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x390cf0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000e7, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x390cf0 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | call | 0x390cf4 | 93 |
| expr_187 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x390cf4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x390cf8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | load | 0x390cf8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x390cf8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x390d00 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x390d04 | 99 |
| expr_199 | ExprNode | None (ram, 0x390d18, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | return | 0x390d14 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x390d18 | 101 |
| expr_203 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_204 | StmtNode | return | 0x390d18 | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x390d18 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x116, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390bf8 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x390bfc | (unique, 0x1000015c, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x390bfc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x390bfc | (unique, 0xc200, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8) | inferred |
| 4 | 0x390c04 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x390c10 | (unique, 0x10000104, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x390c14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 7 | 0x390c14 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x390c14 | (register, 0x4040, 8) = phi((unique, 0x10000104, 8), (unique, 0x1000010c, 8), (unique, 0x10000114, 8)) | (register, 0x4040, 8) | (unique, 0x10000104, 8), (unique, 0x1000010c, 8), (unique, 0x100001... | inferred |
| 9 | 0x390c14 | (stack, 0xffffffffffffffd8, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xff... | inferred |
| 10 | 0x390c18 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x390c18 | if ((unique, 0x31500, 1)) goto (ram, 0x390ce4, 1) |  | (ram, 0x390ce4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x390c18 | (unique, 0x1000011c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x390c1c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x390c1c | if ((unique, 0x31600, 1)) goto (ram, 0x390cac, 1) |  | (ram, 0x390cac, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x390c1c | (unique, 0x10000134, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000134, 8) | (register, 0x4010, 8) | inferred |
| 16 | 0x390c20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x40, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 17 | 0x390c24 | if ((register, 0x108, 1)) goto (ram, 0x390cac, 1) |  | (ram, 0x390cac, 1), (register, 0x108, 1) | inferred |
| 18 | 0x390c2c | (register, 0x4068, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 19 | 0x390c2c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 20 | 0x390c30 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 21 | 0x390c30 | if ((unique, 0x31500, 1)) goto (ram, 0x390ca8, 1) |  | (ram, 0x390ca8, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x390c34 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x390c38 | (unique, 0x10000124, 8) = copy((unique, 0x10000164, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000164, 8) | inferred |
| 24 | 0x390c38 | (unique, 0x1000014c, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000014c, 8) | (register, 0x4070, 8) | inferred |
| 25 | 0x390c38 | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 26 | 0x390c3c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 27 | 0x390c3c | (register, 0x4060, 8) = phi((unique, 0x10000124, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000124, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x390c3c | (register, 0x4070, 8) = phi((unique, 0x1000014c, 8), (unique, 0x10000154, 8)) | (register, 0x4070, 8) | (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | inferred |
| 29 | 0x390c40 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x9, 8) | inferred |
| 30 | 0x390c44 | (unique, 0x10000174, 8) = (unique, 0x1000016c, 8) + (const, 0x20, 8) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x20, 8) | exact |
| 31 | 0x390c44 | (unique, 0x1000016c, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000016c, 8) | (register, 0x4060, 8) | inferred |
| 32 | 0x390c44 | (unique, 0x23700, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x23700, 8) | (unique, 0x10000174, 8) | inferred |
| 33 | 0x390c48 | if ((register, 0x108, 1)) goto (ram, 0x390c5c, 1) |  | (ram, 0x390c5c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x390c4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 35 | 0x390c4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x390c4c | (unique, 0x1000004f, 8) = copy((const, 0x815c7d, 8)) | (unique, 0x1000004f, 8) | (const, 0x815c7d, 8) | inferred |
| 37 | 0x390c50 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 38 | 0x390c58 | if ((register, 0x108, 1)) goto (ram, 0x390c3c, 1) |  | (ram, 0x390c3c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x390c58 | (unique, 0x10000154, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000154, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x390c5c | (unique, 0x78c00, 4) = (register, 0x4078, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0xffffffff, 4) | exact |
| 41 | 0x390c5c | (register, 0x4078, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 42 | 0x390c64 | (unique, 0x2800, 1) = int_sless((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 43 | 0x390c64 | if ((unique, 0x2800, 1)) goto (ram, 0x390cb0, 1) |  | (ram, 0x390cb0, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x390c64 | (unique, 0x1000012c, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000012c, 8) | (register, 0x4068, 8) | inferred |
| 45 | 0x390c6c | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0xbf, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0xbf, 8) | inferred |
| 46 | 0x390c6c | if ((unique, 0x1d00, 1)) goto (ram, 0x390cd0, 1) |  | (ram, 0x390cd0, 1), (unique, 0x1d00, 1) | inferred |
| 47 | 0x390c70 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x390c78 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x390c78 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x390c7c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 51 | 0x390c7c | (unique, 0x1000017c, 8) = ptradd((unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (unique, 0x1000017c, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 52 | 0x390c7c | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x390c7c | (register, 0x4078, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (unique, 0x10000087, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 54 | 0x390c7c | (unique, 0x1000007f, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000017c, 8) | inferred |
| 55 | 0x390c80 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4078, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 56 | 0x390c84 | if ((register, 0x105, 1)) goto (ram, 0x390ccc, 1) |  | (ram, 0x390ccc, 1), (register, 0x105, 1) | inferred |
| 57 | 0x390c88 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 58 | 0x390c88 | if ((unique, 0x31500, 1)) goto (ram, 0x390ccc, 1) |  | (ram, 0x390ccc, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x390c8c | *((unique, 0xe300, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | exact |
| 60 | 0x390c8c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xac, 4) | inferred |
| 61 | 0x390c8c | (unique, 0x1000006f, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x1000006f, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 62 | 0x390c8c | (unique, 0x100000a7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x100000a7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 63 | 0x390c8c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (unique, 0x1000006f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (unique, 0x1000006f, 8), (const, 0x1, 8) | inferred |
| 64 | 0x390c90 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 65 | 0x390c94 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | exact |
| 66 | 0x390c98 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (const, 0xbf, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (const, 0xbf, 8) | inferred |
| 67 | 0x390c9c | if ((register, 0x105, 1)) goto (ram, 0x390c78, 1) |  | (ram, 0x390c78, 1), (register, 0x105, 1) | inferred |
| 68 | 0x390ca8 | (register, 0x4058, 1) = copy((const, 0x40, 1)) | (register, 0x4058, 1) | (const, 0x40, 1) | inferred |
| 69 | 0x390cb0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 70 | 0x390cb0 | (register, 0x4068, 8) = phi((unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x10000134, 8), (unique, 0x10000134, 8)) | (register, 0x4068, 8) | (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x100001... | inferred |
| 71 | 0x390cb0 | (register, 0x4058, 1) = phi((unique, 0x49f00, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4058, 1)) | (register, 0x4058, 1) | (unique, 0x49f00, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 72 | 0x390cb4 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x390cb8 | *((unique, 0xe300, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 1) | exact |
| 74 | 0x390cb8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x100000bf, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 75 | 0x390cb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 76 | 0x390cc0 | (register, 0x105, 1) = int_less((const, 0xbe, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0xbe, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x390cc4 | if ((register, 0x105, 1)) goto (ram, 0x390c14, 1) |  | (ram, 0x390c14, 1), (register, 0x105, 1) | inferred |
| 78 | 0x390cc4 | (unique, 0x10000114, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000114, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x390ccc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 80 | 0x390cd0 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 81 | 0x390cd0 | (register, 0x4040, 8) = phi((unique, 0x1000011c, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x1000011c, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 82 | 0x390cd0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 83 | 0x390cd8 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0xbf, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0xbf, 8) | inferred |
| 84 | 0x390cdc | if ((register, 0x105, 1)) goto (ram, 0x390c14, 1) |  | (ram, 0x390c14, 1), (register, 0x105, 1) | inferred |
| 85 | 0x390cdc | (unique, 0x1000010c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8) | inferred |
| 86 | 0x390ce8 | (register, 0x4060, 8) = phi((unique, 0x1000011c, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x1000011c, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x390ce8 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 88 | 0x390cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 89 | 0x390cf0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 90 | 0x390cf0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xf2, 4) | inferred |
| 91 | 0x390cf0 | (unique, 0x100000e7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x100000e7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 92 | 0x390cf0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 93 | 0x390cf4 | (ram, 0x390610, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x390cf4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xf4, 4) | inferred |
| 95 | 0x390cf8 | (unique, 0x10000184, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x10000184, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 96 | 0x390cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x390cf8 | (unique, 0xc200, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8) | inferred |
| 98 | 0x390d00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 99 | 0x390d04 | if ((register, 0x108, 1)) goto (ram, 0x390d18, 1) |  | (ram, 0x390d18, 1), (register, 0x108, 1) | inferred |
| 100 | 0x390d14 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x390d18 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 102 | 0x390d18 | return  |  | (const, 0x1, 4) | inferred |
| 103 | 0x390d18 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x116, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x390be8\n0x390c10"]
    BB1["Block 1\n0x390c14\n0x390c18"]
    BB2["Block 2\n0x390c1c\n0x390c1c"]
    BB3["Block 3\n0x390c20\n0x390c24"]
    BB4["Block 4\n0x390c28\n0x390c30"]
    BB5["Block 5\n0x390ca8\n0x390ca8"]
    BB6["Block 6\n0x390c34\n0x390c38"]
    BB7["Block 7\n0x390c3c\n0x390c48"]
    BB8["Block 8\n0x390c4c\n0x390c58"]
    BB9["Block 9\n0x390c5c\n0x390c64"]
    BB10["Block 10\n0x390c68\n0x390c6c"]
    BB11["Block 11\n0x390c70\n0x390c74"]
    BB12["Block 12\n0x390c78\n0x390c84"]
    BB13["Block 13\n0x390c88\n0x390c88"]
    BB14["Block 14\n0x390ccc\n0x390ccc"]
    BB15["Block 15\n0x390c8c\n0x390c9c"]
    BB16["Block 16\n0x390cd0\n0x390cdc"]
    BB17["Block 17\n0x390cb0\n0x390cc4"]
    BB18["Block 18\n0x390ce8\n0x390d04"]
    BB19["Block 19\n0x390d08\n0x390d14"]
    BB20["Block 20\n0x390d18\n0x390d18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch false"| BB1
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390be8 | 0x390c10 | 0 | 1 |
| 1 | 0x390c14 | 0x390c18 | 3 | 2 |
| 2 | 0x390c1c | 0x390c1c | 1 | 2 |
| 3 | 0x390c20 | 0x390c24 | 1 | 2 |
| 4 | 0x390c28 | 0x390c30 | 1 | 2 |
| 5 | 0x390ca8 | 0x390ca8 | 1 | 1 |
| 6 | 0x390c34 | 0x390c38 | 1 | 1 |
| 7 | 0x390c3c | 0x390c48 | 2 | 2 |
| 8 | 0x390c4c | 0x390c58 | 1 | 2 |
| 9 | 0x390c5c | 0x390c64 | 2 | 2 |
| 10 | 0x390c68 | 0x390c6c | 1 | 2 |
| 11 | 0x390c70 | 0x390c74 | 1 | 1 |
| 12 | 0x390c78 | 0x390c84 | 2 | 2 |
| 13 | 0x390c88 | 0x390c88 | 1 | 2 |
| 14 | 0x390ccc | 0x390ccc | 2 | 1 |
| 15 | 0x390c8c | 0x390c9c | 1 | 2 |
| 16 | 0x390cd0 | 0x390cdc | 3 | 2 |
| 17 | 0x390cb0 | 0x390cc4 | 4 | 2 |
| 18 | 0x390ce8 | 0x390d04 | 3 | 2 |
| 19 | 0x390d08 | 0x390d14 | 1 | 0 |
| 20 | 0x390d18 | 0x390d18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x390be8\n0x390c13"]
    BB1["Block 1\n0x390c14\n0x390c1b"]
    BB2["Block 2\n0x390c1c\n0x390c1f"]
    BB3["Block 3\n0x390c20\n0x390c27"]
    BB4["Block 4\n0x390c28\n0x390c33"]
    BB5["Block 5\n0x390c34\n0x390c3b"]
    BB6["Block 6\n0x390c3c\n0x390c4b"]
    BB7["Block 7\n0x390c4c\n0x390c5b"]
    BB8["Block 8\n0x390c5c\n0x390c67"]
    BB9["Block 9\n0x390c68\n0x390c6f"]
    BB10["Block 10\n0x390c70\n0x390c77"]
    BB11["Block 11\n0x390c78\n0x390c87"]
    BB12["Block 12\n0x390c88\n0x390c8b"]
    BB13["Block 13\n0x390c8c\n0x390c9f"]
    BB14["Block 14\n0x390ca0\n0x390ca7"]
    BB15["Block 15\n0x390ca8\n0x390cab"]
    BB16["Block 16\n0x390cac\n0x390caf"]
    BB17["Block 17\n0x390cb0\n0x390cc7"]
    BB18["Block 18\n0x390cc8\n0x390ccb"]
    BB19["Block 19\n0x390ccc\n0x390ccf"]
    BB20["Block 20\n0x390cd0\n0x390cdf"]
    BB21["Block 21\n0x390ce0\n0x390ce3"]
    BB22["Block 22\n0x390ce4\n0x390ce7"]
    BB23["Block 23\n0x390ce8\n0x390d07"]
    BB24["Block 24\n0x390d08\n0x390d17"]
    BB25["Block 25\n0x390d18\n0x390d1b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390be8 | 0x390c13 | 11 |
| 1 | 0x390c14 | 0x390c1b | 2 |
| 2 | 0x390c1c | 0x390c1f | 1 |
| 3 | 0x390c20 | 0x390c27 | 2 |
| 4 | 0x390c28 | 0x390c33 | 3 |
| 5 | 0x390c34 | 0x390c3b | 2 |
| 6 | 0x390c3c | 0x390c4b | 4 |
| 7 | 0x390c4c | 0x390c5b | 4 |
| 8 | 0x390c5c | 0x390c67 | 3 |
| 9 | 0x390c68 | 0x390c6f | 2 |
| 10 | 0x390c70 | 0x390c77 | 2 |
| 11 | 0x390c78 | 0x390c87 | 4 |
| 12 | 0x390c88 | 0x390c8b | 1 |
| 13 | 0x390c8c | 0x390c9f | 5 |
| 14 | 0x390ca0 | 0x390ca7 | 2 |
| 15 | 0x390ca8 | 0x390cab | 1 |
| 16 | 0x390cac | 0x390caf | 1 |
| 17 | 0x390cb0 | 0x390cc7 | 6 |
| 18 | 0x390cc8 | 0x390ccb | 1 |
| 19 | 0x390ccc | 0x390ccf | 1 |
| 20 | 0x390cd0 | 0x390cdf | 4 |
| 21 | 0x390ce0 | 0x390ce3 | 1 |
| 22 | 0x390ce4 | 0x390ce7 | 1 |
| 23 | 0x390ce8 | 0x390d07 | 8 |
| 24 | 0x390d08 | 0x390d17 | 4 |
| 25 | 0x390d18 | 0x390d1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 10 | 16 |
| 2 | 17 |
| 1 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | p | char[32] * |
| parameter | message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x390610, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_formatted_warning["png_formatted_warning"]
    png_formatted_warning_caller["png_formatted_warning"]
    png_formatted_warning_caller --> png_formatted_warning
    None_callee[""]
    png_formatted_warning -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_formatted_warning -->|"call"| png_warning_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_formatted_warning -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_formatted_warning` | `—` | `0x31f410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x390bf8` | No | No |  |
| `png_warning` | `—` | `0x390610` | `0x390cf4` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x390d18` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ab8` | — | — | DATA | No | Yes |
| `0x31f41c` | png_formatted_warning | — | COMPUTED_CALL | Yes | Yes |
| `0x869da0` | — | — | INDIRECTION | No | Yes |
| `0x8940a0` | — | — | DATA | No | Yes |
