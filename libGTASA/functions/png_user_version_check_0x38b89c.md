# Function: `png_user_version_check`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b89c` |
| **Signature** | `int png_user_version_check(png_structrp png_ptr, png_const_charp user_png_ver)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x38b89c` .. `0x38b9c7` |

## Function Metadata

**Comment:**

png.c:193
DWARF DIE: 1687c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b89c
 * Signature: int png_user_version_check(png_structrp png_ptr, png_const_charp user_png_ver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_safecat @ 0x322b70 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* png.c:193
   DWARF DIE: 1687c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_user_version_check(png_structrp png_ptr,png_const_charp user_png_ver)

{
  char cVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  char acStack_b8 [128];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (user_png_ver == (png_const_charp)0x0) {
    png_ptr->flags = png_ptr->flags | 0x20000;
  }
  else {
    lVar4 = 0;
    iVar5 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int found_dots@[???]
                       Unresolved local var: int i@[???] */
      cVar1 = user_png_ver[lVar4];
      if (cVar1 != "1.6.34"[lVar4]) {
        png_ptr->flags = png_ptr->flags | 0x20000;
      }
      if (cVar1 == '.') {
        iVar5 = iVar5 + 1;
      }
    } while (((iVar5 < 2) && (lVar4 != 6)) && (lVar4 = lVar4 + 1, cVar1 != '\0'));
    if ((png_ptr->flags >> 0x11 & 1) == 0) {
      iVar5 = 1;
      goto LAB_0038b9a0;
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: char[128] m@[DW_OP_breg31(sp): +8]
                       Unresolved local var: size_t pos@[???] */
  sVar3 = png_safecat(acStack_b8,0x80,0,"Application built with libpng-");
  sVar3 = png_safecat(acStack_b8,0x80,sVar3,user_png_ver);
  sVar3 = png_safecat(acStack_b8,0x80,sVar3," but running with ");
  png_safecat(acStack_b8,0x80,sVar3,"1.6.34");
  png_warning(png_ptr,acStack_b8);
  iVar5 = 0;
LAB_0038b9a0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b8b0` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x38b8b4` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x38b8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x38b8b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 4 | `0x38b8c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x38b8c4` | **CBRANCH** | `` | `(ram, 0x38b924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38b8cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x38b8d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x38b8d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x38b8d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x38b8d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x38b8d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x38b8dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x38b8dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x38b8dc` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x815314, 8)` | Direct copy/assignment of a value |
| 15 | `0x38b8e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 16 | `0x38b8e4` | **CBRANCH** | `` | `(ram, 0x38b8f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x38b8e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x38b8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38b8ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20000, 4)` | Bitwise OR |
| 20 | `0x38b8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 21 | `0x38b8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38b8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| 23 | `0x38b8f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x38b8f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x38b8f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x38b900` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x34700, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 27 | `0x38b900` | **CBRANCH** | `` | `(ram, 0x38b914, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x38b904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 29 | `0x38b908` | **CBRANCH** | `` | `(ram, 0x38b914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x38b90c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x38b910` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x38b910` | **CBRANCH** | `` | `(ram, 0x38b8d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x38b914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x38b914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x38b918` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x38b918` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x38b918` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x38b918` | **CBRANCH** | `` | `(ram, 0x38b934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x38b91c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x38b920` | **BRANCH** | `` | `(ram, 0x38b9a0, 1)` | Unconditional jump to target address |
| 41 | `0x38b924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x38b924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x38b928` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20000, 4)` | Bitwise OR |
| 44 | `0x38b92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 45 | `0x38b92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x38b93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x38b948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (const, 0...` | Direct function call |
| 48 | `0x38b948` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x38b948` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x81531b, 8)` | Direct copy/assignment of a value |
| 50 | `0x38b950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x38b95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (register...` | Direct function call |
| 52 | `0x38b95c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x38b96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x38b974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (register...` | Direct function call |
| 55 | `0x38b974` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x38b974` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x81533a, 8)` | Direct copy/assignment of a value |
| 57 | `0x38b984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x38b98c` | **CALL** | `` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (register...` | Direct function call |
| 59 | `0x38b98c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x38b98c` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x815314, 8)` | Direct copy/assignment of a value |
| 61 | `0x38b990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x38b998` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x38b998` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x38b99c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x38b9a0` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 66 | `0x38b9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x38b9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x38b9a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x38b9a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 70 | `0x38b9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 71 | `0x38b9ac` | **CBRANCH** | `` | `(ram, 0x38b9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x38b9c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x38b9c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 74 | `0x38b9c4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 75 | `0x38b9c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 76 | `0x38b9c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x34700, 4) | ? | — | 99 | 578 | 479 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 85 | 335 | 250 |
| iVar5 | (register, 0x4000, 4) | ? | — | 478 | 649 | 171 |
| iVar5 | (register, 0x4000, 4) | ? | — | 647 | 649 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 648 | 649 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 85 | 578 | 493 |
| iVar5 | (register, 0x4048, 4) | ? | — | 577 | 578 | 1 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 600 | 576 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 594 | 595 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 595 | 596 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 596 | 597 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 597 | 598 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 598 | 600 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 139 | 600 | 461 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 599 | 599 | 0 |
| sVar3 | (register, 0x4000, 8) | ? | — | 191 | 203 | 12 |
| sVar3 | (register, 0x4000, 8) | ? | — | 203 | 222 | 19 |
| sVar3 | (register, 0x4000, 8) | ? | — | 222 | 241 | 19 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 115 | 513 | 398 |
| lVar4 | (register, 0x4040, 8) | ? | — | 46 | 513 | 467 |
| lVar4 | (register, 0x4040, 8) | ? | — | 33 | 513 | 480 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 47 | 119 | 72 |
| png_ptr | (register, 0x4000, 8) | ? | — | 251 | 660 | 409 |
| lVar2 | (unique, 0x10000036, 8) | ? | — | 23 | 278 | 255 |
| user_png_ver | (register, 0x4008, 8) | ? | — | 30 | 203 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| user_png_ver | typedef png_const_charp char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x34700, 4) | 0x38b8f8 | MULTIEQUAL@0x38b8d8, INT_SLESS@0x38b900 |
| iVar5 | (register, 0x4000, 4) | 0x38b9a0 | COPY@0x38b9c0 |
| iVar5 | (register, 0x4048, 4) | 0x38b8d8 | INT_ADD@0x38b8f8, MULTIEQUAL@0x38b8f8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x38b9a0 | INT_NOTEQUAL@0x38b9a8, INDIRECT@0x38b9c4 |
| lVar4 | (register, 0x4040, 8) | 0x38b8d8 | PTRADD@0x38b8d8, PTRADD@0x38b8dc, INT_NOTEQUAL@0x38b904, INT_ADD@0x38b90c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 64

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b89c | — |
| block_1 | BlockNode | B1 | 0x38b924 | — |
| block_2 | BlockNode | B2 | 0x38b8c8 | — |
| block_3 | BlockNode | B3 | 0x38b8d8 | — |
| block_4 | BlockNode | B4 | 0x38b8e8 | — |
| block_5 | BlockNode | B5 | 0x38b8f4 | — |
| block_6 | BlockNode | B6 | 0x38b8f8 | — |
| block_7 | BlockNode | B7 | 0x38b8f8 | — |
| block_8 | BlockNode | B8 | 0x38b904 | — |
| block_9 | BlockNode | B9 | 0x38b90c | — |
| block_10 | BlockNode | B10 | 0x38b914 | — |
| block_11 | BlockNode | B11 | 0x38b934 | — |
| block_12 | BlockNode | B12 | 0x38b91c | — |
| block_13 | BlockNode | B13 | 0x38b9a0 | — |
| block_14 | BlockNode | B14 | 0x38b9b0 | — |
| block_15 | BlockNode | B15 | 0x38b9c4 | — |
| stmt_0 | StmtNode | call | 0x38b8b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b8b4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38b8b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b8b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b8c4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38b8c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x38b924, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b8cc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b8d0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b8d8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x38b8d8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b8d8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b8d8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b8dc | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x38b8dc | 13 |
| expr_27 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b8dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (const, 0x815314, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b8e0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x38b8e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x38b8f4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x38b8e8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b8e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38b8ec | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x20000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x38b8f0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38b8f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38b8f4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x2e, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x38b8f8 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x38b8f8 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b8f8 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38b900 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (unique, 0x34700, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x38b900 | 27 |
| expr_55 | ExprNode | None (ram, 0x38b914, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x38b904 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x38b908 | 29 |
| expr_59 | ExprNode | None (ram, 0x38b914, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x38b90c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38b910 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x38b910 | 32 |
| expr_65 | ExprNode | None (ram, 0x38b8d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | load | 0x38b914 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38b914 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x38b918 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38b918 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38b918 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x38b918 | 38 |
| expr_77 | ExprNode | None (ram, 0x38b934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x38b91c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x38b920 | 40 |
| expr_81 | ExprNode | None (ram, 0x38b9a0, 1) | — | — |
| stmt_82 | StmtNode | load | 0x38b924 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38b924 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38b928 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x20000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x38b92c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38b92c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38b93c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_94 | StmtNode | call | 0x38b948 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80,... | — | — |
| stmt_96 | StmtNode | assignment | 0x38b948 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xbf, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38b948 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008c, 8) (const, 0x81531b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38b950 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_102 | StmtNode | call | 0x38b95c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80,... | — | — |
| stmt_104 | StmtNode | assignment | 0x38b95c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38b96c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_108 | StmtNode | call | 0x38b974 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80,... | — | — |
| stmt_110 | StmtNode | assignment | 0x38b974 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38b974 | 56 |
| expr_113 | ExprNode | (unique, 0x10000094, 8) (const, 0x81533a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38b984 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_116 | StmtNode | call | 0x38b98c | 58 |
| expr_117 | ExprNode | None (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x38b98c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38b98c | 60 |
| expr_121 | ExprNode | (unique, 0x10000084, 8) (const, 0x815314, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38b990 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_124 | StmtNode | call | 0x38b998 | 62 |
| expr_125 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38b998 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38b99c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38b9a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x38b9a0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38b9a0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x38b9a0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38b9a0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38b9a8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x38b9ac | 71 |
| expr_143 | ExprNode | None (ram, 0x38b9c4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | return | 0x38b9c0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38b9c0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x38b9c4 | 74 |
| expr_149 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_150 | StmtNode | return | 0x38b9c4 | 75 |
| expr_151 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38b9c4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b8b0 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x38b8b4 | (unique, 0x100000ec, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000ec, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x38b8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x38b8b4 | (unique, 0xc200, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8) | inferred |
| 4 | 0x38b8c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38b8c4 | if ((unique, 0x31600, 1)) goto (ram, 0x38b924, 1) |  | (ram, 0x38b924, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x38b8cc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x38b8d0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x38b8d8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x38b8d8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x38b8d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x38b8d8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 12 | 0x38b8dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x38b8dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x38b8dc | (unique, 0x1000007c, 8) = copy((const, 0x815314, 8)) | (unique, 0x1000007c, 8) | (const, 0x815314, 8) | inferred |
| 15 | 0x38b8e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 16 | 0x38b8e4 | if ((register, 0x108, 1)) goto (ram, 0x38b8f4, 1) |  | (ram, 0x38b8f4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x38b8e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x38b8e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 19 | 0x38b8ec | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x20000, 4) | inferred |
| 20 | 0x38b8f0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 21 | 0x38b8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 22 | 0x38b8f4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x2e, 1) | inferred |
| 23 | 0x38b8f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x38b8f8 | (unique, 0x34700, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 25 | 0x38b8f8 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 26 | 0x38b900 | (unique, 0x2800, 1) = int_sless((unique, 0x34700, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x34700, 4), (const, 0x2, 4) | inferred |
| 27 | 0x38b900 | if ((unique, 0x2800, 1)) goto (ram, 0x38b914, 1) |  | (ram, 0x38b914, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x38b904 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 29 | 0x38b908 | if ((register, 0x108, 1)) goto (ram, 0x38b914, 1) |  | (ram, 0x38b914, 1), (register, 0x108, 1) | inferred |
| 30 | 0x38b90c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 31 | 0x38b910 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 32 | 0x38b910 | if ((unique, 0x31300, 1)) goto (ram, 0x38b8d8, 1) |  | (ram, 0x38b8d8, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x38b914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x38b914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 35 | 0x38b918 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 36 | 0x38b918 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x38b918 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x38b918 | if ((unique, 0x30c00, 1)) goto (ram, 0x38b934, 1) |  | (ram, 0x38b934, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x38b91c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x38b920 | branch((ram, 0x38b9a0, 1)) |  | (ram, 0x38b9a0, 1) | inferred |
| 41 | 0x38b924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x38b924 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 43 | 0x38b928 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x20000, 4) | inferred |
| 44 | 0x38b92c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 45 | 0x38b92c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 46 | 0x38b93c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 47 | 0x38b948 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x80, 8), (const, 0x0, 8), (unique, 0x1000008c, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (const,... | inferred |
| 48 | 0x38b948 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xbf, 4) | inferred |
| 49 | 0x38b948 | (unique, 0x1000008c, 8) = copy((const, 0x81531b, 8)) | (unique, 0x1000008c, 8) | (const, 0x81531b, 8) | inferred |
| 50 | 0x38b950 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 51 | 0x38b95c | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x80, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (regist... | inferred |
| 52 | 0x38b95c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4) | inferred |
| 53 | 0x38b96c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 54 | 0x38b974 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x80, 8), (register, 0x4000, 8), (unique, 0x10000094, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (regist... | inferred |
| 55 | 0x38b974 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | inferred |
| 56 | 0x38b974 | (unique, 0x10000094, 8) = copy((const, 0x81533a, 8)) | (unique, 0x10000094, 8) | (const, 0x81533a, 8) | inferred |
| 57 | 0x38b984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 58 | 0x38b98c | (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0x80, 8), (register, 0x4000, 8), (unique, 0x10000084, 8)) |  | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0x80, 8), (regist... | inferred |
| 59 | 0x38b98c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | inferred |
| 60 | 0x38b98c | (unique, 0x10000084, 8) = copy((const, 0x815314, 8)) | (unique, 0x10000084, 8) | (const, 0x815314, 8) | inferred |
| 61 | 0x38b990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 62 | 0x38b998 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x38b998 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4) | inferred |
| 64 | 0x38b99c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x38b9a0 | (unique, 0x100000f4, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000f4, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 66 | 0x38b9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x38b9a0 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 68 | 0x38b9a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 69 | 0x38b9a0 | (unique, 0xc200, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8) | inferred |
| 70 | 0x38b9a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 71 | 0x38b9ac | if ((register, 0x108, 1)) goto (ram, 0x38b9c4, 1) |  | (ram, 0x38b9c4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x38b9c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x38b9c0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 74 | 0x38b9c4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 75 | 0x38b9c4 | return  |  | (const, 0x1, 4) | inferred |
| 76 | 0x38b9c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x38b89c\n0x38b8c4"]
    BB1["Block 1\n0x38b924\n0x38b930"]
    BB2["Block 2\n0x38b8c8\n0x38b8d4"]
    BB3["Block 3\n0x38b8d8\n0x38b8e4"]
    BB4["Block 4\n0x38b8e8\n0x38b8f0"]
    BB5["Block 5\n0x38b8f4\n0x38b8f8"]
    BB6["Block 6\n0x38b8f8\n0x38b8f8"]
    BB7["Block 7\n0x38b8f8\n0x38b900"]
    BB8["Block 8\n0x38b904\n0x38b908"]
    BB9["Block 9\n0x38b90c\n0x38b910"]
    BB10["Block 10\n0x38b914\n0x38b918"]
    BB11["Block 11\n0x38b934\n0x38b99c"]
    BB12["Block 12\n0x38b91c\n0x38b920"]
    BB13["Block 13\n0x38b9a0\n0x38b9ac"]
    BB14["Block 14\n0x38b9b0\n0x38b9c0"]
    BB15["Block 15\n0x38b9c4\n0x38b9c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b89c | 0x38b8c4 | 0 | 2 |
| 1 | 0x38b924 | 0x38b930 | 1 | 1 |
| 2 | 0x38b8c8 | 0x38b8d4 | 1 | 1 |
| 3 | 0x38b8d8 | 0x38b8e4 | 2 | 2 |
| 4 | 0x38b8e8 | 0x38b8f0 | 1 | 1 |
| 5 | 0x38b8f4 | 0x38b8f8 | 2 | 2 |
| 6 | 0x38b8f8 | 0x38b8f8 | 1 | 1 |
| 7 | 0x38b8f8 | 0x38b900 | 2 | 2 |
| 8 | 0x38b904 | 0x38b908 | 1 | 2 |
| 9 | 0x38b90c | 0x38b910 | 1 | 2 |
| 10 | 0x38b914 | 0x38b918 | 3 | 2 |
| 11 | 0x38b934 | 0x38b99c | 2 | 1 |
| 12 | 0x38b91c | 0x38b920 | 1 | 1 |
| 13 | 0x38b9a0 | 0x38b9ac | 2 | 2 |
| 14 | 0x38b9b0 | 0x38b9c0 | 1 | 0 |
| 15 | 0x38b9c4 | 0x38b9c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x38b89c\n0x38b8c7"]
    BB1["Block 1\n0x38b8c8\n0x38b8d7"]
    BB2["Block 2\n0x38b8d8\n0x38b8e7"]
    BB3["Block 3\n0x38b8e8\n0x38b8f3"]
    BB4["Block 4\n0x38b8f4\n0x38b903"]
    BB5["Block 5\n0x38b904\n0x38b90b"]
    BB6["Block 6\n0x38b90c\n0x38b913"]
    BB7["Block 7\n0x38b914\n0x38b91b"]
    BB8["Block 8\n0x38b91c\n0x38b923"]
    BB9["Block 9\n0x38b924\n0x38b933"]
    BB10["Block 10\n0x38b934\n0x38b99f"]
    BB11["Block 11\n0x38b9a0\n0x38b9af"]
    BB12["Block 12\n0x38b9b0\n0x38b9c3"]
    BB13["Block 13\n0x38b9c4\n0x38b9c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b89c | 0x38b8c7 | 11 |
| 1 | 0x38b8c8 | 0x38b8d7 | 4 |
| 2 | 0x38b8d8 | 0x38b8e7 | 4 |
| 3 | 0x38b8e8 | 0x38b8f3 | 3 |
| 4 | 0x38b8f4 | 0x38b903 | 4 |
| 5 | 0x38b904 | 0x38b90b | 2 |
| 6 | 0x38b90c | 0x38b913 | 2 |
| 7 | 0x38b914 | 0x38b91b | 2 |
| 8 | 0x38b91c | 0x38b923 | 2 |
| 9 | 0x38b924 | 0x38b933 | 4 |
| 10 | 0x38b934 | 0x38b99f | 27 |
| 11 | 0x38b9a0 | 0x38b9af | 4 |
| 12 | 0x38b9b0 | 0x38b9c3 | 5 |
| 13 | 0x38b9c4 | 0x38b9c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 12 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | user_png_ver | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_user_version_check["png_user_version_check"]
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> png_user_version_check
    None_callee[""]
    png_user_version_check -->|"call"| None_callee
    png_safecat_callee["png_safecat"]
    png_user_version_check -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_user_version_check -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_user_version_check -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_user_version_check -->|"call"| png_safecat_callee
    png_warning_callee["png_warning"]
    png_user_version_check -->|"call"| png_warning_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_user_version_check -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_png_struct` | `—` | `0x38b9c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x38b8b0` | No | No |  |
| `png_safecat` | `—` | `0x322b70` | `0x38b948` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38b95c` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38b974` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38b98c` | No | Yes | png_safecat |
| `png_warning` | `—` | `0x323ee0` | `0x38b998` | No | Yes | png_warning |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x38b9c4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b90` | — | — | INDIRECTION | No | Yes |
| `0x893848` | — | — | DATA | No | Yes |
| `0x38bad8` | png_create_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
