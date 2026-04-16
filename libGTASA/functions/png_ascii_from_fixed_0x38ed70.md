# Function: `png_ascii_from_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ed70` |
| **Signature** | `void png_ascii_from_fixed(png_const_structrp png_ptr, png_charp ascii, png_size_t size, png_fixed_point fp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x38ed70` .. `0x38efaf` |

## Function Metadata

**Comment:**

png.c:3239
DWARF DIE: 16b7aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ed70
 * Signature: void png_ascii_from_fixed(png_const_structrp png_ptr, png_charp ascii, png_size_t size, png_fixed_point fp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x4, 4) | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* png.c:3239
   DWARF DIE: 16b7aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_ascii_from_fixed
               (png_const_structrp png_ptr,png_charp ascii,png_size_t size,png_fixed_point fp)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  undefined1[16] auVar6 [16];
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  png_charp pcVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  undefined1[16] auVar19 [16];
  undefined1[16] auVar20 [16];
  undefined1[16] local_73 [16];
  undefined1[15] local_63 [15];
  char acStack_54 [12];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (size < 0xd) {
LAB_0038efa0:
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"ASCII conversion buffer too small");
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_uint_32 num@[???] */
  pcVar15 = ascii;
  if (fp < 0) {
    fp = -fp;
    pcVar15 = ascii + 1;
    *ascii = '-';
    if (0x80000000 < (uint)fp) goto LAB_0038efa0;
  }
  auVar6 = _DAT_00814640;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: char[10] digits@[DW_OP_breg31(sp): +12]
                       Unresolved local var: uint ndigits@[???]
                       Unresolved local var: uint first@[???] */
  if (fp != 0) {
    uVar18 = 0x1c;
    uVar2 = 0xfffffffa;
    uVar17 = 0x10;
    do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: uint tmp@[???] */
      uVar10 = uVar2;
      uVar11 = uVar18;
      uVar4 = uVar10 + 7;
      if ((uint)fp % 10 == 0 || uVar17 != 0x10) {
        uVar4 = uVar17;
      }
      uVar2 = uVar10 + 1;
      acStack_54[uVar10 + 6] = (char)((uint)fp % 10) + '0';
      bVar1 = 9 < (uint)fp;
      fp = (uint)fp / 10;
      uVar18 = uVar11 + 1;
      uVar17 = uVar4;
    } while (bVar1);
    if (uVar2 != 0xfffffffa) {
      uVar18 = uVar10 + 7;
      pcVar16 = pcVar15;
      if (5 < uVar18) {
        uVar12 = (ulong)uVar2;
        uVar3 = uVar12 + 1;
        uVar7 = (ulong)uVar18;
        if (uVar3 < 0x20) {
LAB_0038eec4:
          pcVar8 = acStack_54 + ((int)uVar7 - 1);
          do {
            uVar2 = (int)uVar7 - 1;
            uVar7 = (ulong)uVar2;
            *pcVar16 = *pcVar8;
            pcVar8 = pcVar8 + -1;
            pcVar16 = pcVar16 + 1;
          } while (5 < uVar2);
        }
        else {
          uVar2 = uVar10 + 0x22 & 0x1f;
          lVar13 = uVar3 - uVar2;
          if ((lVar13 == 0) ||
             ((pcVar15 < acStack_54 + (ulong)(uVar10 + 6) + 1 &&
              (acStack_54 + ((uVar10 + 6) - uVar12) < pcVar15 + uVar12 + 1)))) goto LAB_0038eec4;
          uVar7 = uVar7 - lVar13;
          pcVar16 = pcVar15 + 0x10;
          uVar14 = (ulong)uVar18 + 0xffffffff;
          lVar9 = (uVar12 + 1) - (ulong)(uVar11 & 0x1f);
          do {
            uVar12 = uVar14 & 0xffffffff;
            lVar9 = lVar9 + -0x20;
            uVar14 = uVar14 - 0x20;
            auVar19 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(local_63 + uVar12),auVar6);
            auVar20 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(local_73 + uVar12),auVar6);
            *(long *)(pcVar16 + -8) = auVar19._8_8_;
            *(long *)(pcVar16 + -0x10) = auVar19._0_8_;
            *(long *)(pcVar16 + 8) = auVar20._8_8_;
            *(long *)pcVar16 = auVar20._0_8_;
            pcVar16 = pcVar16 + 0x20;
          } while (lVar9 != 0);
          pcVar16 = pcVar15 + lVar13;
          if (uVar2 != 0) goto LAB_0038eec4;
        }
        pcVar16 = pcVar15 + uVar3;
        uVar18 = 5;
      }
      if (uVar4 < 6) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: uint i@[???] */
        *pcVar16 = '.';
        pcVar8 = pcVar16 + 1;
        if (uVar18 < 5) {
          memset(pcVar16 + 1,0x30,(ulong)(4 - uVar18) + 1);
          pcVar8 = pcVar16 + (ulong)(4 - uVar18) + 2;
        }
        while (pcVar16 = pcVar8, uVar4 <= uVar18) {
          uVar18 = uVar18 - 1;
          *pcVar16 = acStack_54[uVar18];
          pcVar8 = pcVar16 + 1;
        }
      }
      goto LAB_0038ee30;
    }
  }
  pcVar16 = pcVar15 + 1;
  *pcVar15 = '0';
LAB_0038ee30:
  *pcVar16 = '\0';
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ed88` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x38ed8c` | **INT_ADD** | `(unique, 0x10000327, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x38ed8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x38ed8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 4 | `0x38ed94` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (const, 0xd, 8)` | Unsigned integer less-than (<) |
| 5 | `0x38ed98` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6 | `0x38ed9c` | **CBRANCH** | `` | `(ram, 0x38efa0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38eda0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x38eda0` | **CBRANCH** | `` | `(ram, 0x38edbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38eda0` | **COPY** | `(unique, 0x100002d7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 10 | `0x38eda8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4018, 4)` | Two's complement negation (unary minus) |
| 11 | `0x38edb4` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x38edb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1)` | Store value to memory address |
| 13 | `0x38edb4` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38edb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x80000000, 4), (unique, 0x1000032f, 4)` | Unsigned integer less-than (<) |
| 15 | `0x38edb8` | **CBRANCH** | `` | `(ram, 0x38efa0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38edb8` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 17 | `0x38edbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x38edbc` | **CBRANCH** | `` | `(ram, 0x38ee24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x38edbc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002d7, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x38edbc` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x4018, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x38edbc` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38edbc` | **COPY** | `(unique, 0x10000277, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 23 | `0x38edc4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 24 | `0x38edc8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 25 | `0x38edcc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 26 | `0x38edd8` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| 27 | `0x38edd8` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 28 | `0x38edd8` | **COPY** | `(unique, 0x100002f3, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 29 | `0x38edd8` | **COPY** | `(unique, 0x100002ff, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 30 | `0x38eddc` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38eddc` | **MULTIEQUAL** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002e7, 4), (unique, 0x100002eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x38eddc` | **MULTIEQUAL** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x38eddc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100002ff, 4), (unique, 0x10000303, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x38eddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38eddc` | **COPY** | `(register, 0x4068, 4)` | `(unique, 0x100002ef, 4)` | Direct copy/assignment of a value |
| 36 | `0x38eddc` | **COPY** | `(register, 0x4058, 4)` | `(unique, 0x100002fb, 4)` | Direct copy/assignment of a value |
| 37 | `0x38ede4` | **INT_REM** | `(unique, 0x51400, 4)` | `(unique, 0x10000337, 4), (const, 0xa, 4)` | Unsigned integer remainder / modulo |
| 38 | `0x38ede4` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x10000333, 4), (const, 0xa, 4)` | Unsigned integer division |
| 39 | `0x38ede4` | **CAST** | `(unique, 0x10000333, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 40 | `0x38ede4` | **CAST** | `(unique, 0x10000337, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 41 | `0x38ede8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x38edf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Integer addition |
| 43 | `0x38edf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 44 | `0x38edf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Integer addition |
| 45 | `0x38edfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x38ee00` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x10000144, 1), (const, 0x30, 1)` | Integer addition |
| 47 | `0x38ee04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 48 | `0x38ee04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000028b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x38ee04` | **BOOL_OR** | `(unique, 0x10000150, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 50 | `0x38ee04` | **COPY** | `(unique, 0x10000287, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x38ee04` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 52 | `0x38ee0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x38ee14` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x38ee14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 55 | `0x38ee14` | **SUBPIECE** | `(unique, 0x10000144, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x38ee14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x38ee14` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x38ee14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x38ee18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x1000033b, 4)` | Unsigned integer less-than (<) |
| 60 | `0x38ee18` | **CBRANCH** | `` | `(ram, 0x38eddc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x38ee18` | **COPY** | `(unique, 0x100002e3, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 62 | `0x38ee18` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 63 | `0x38ee18` | **COPY** | `(unique, 0x100002f7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 64 | `0x38ee18` | **COPY** | `(unique, 0x10000303, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 65 | `0x38ee18` | **CAST** | `(unique, 0x1000033b, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 66 | `0x38ee1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xfffffffa, 4)` | Integer inequality comparison (!=) |
| 67 | `0x38ee20` | **CBRANCH** | `` | `(ram, 0x38ee5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x38ee24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x38ee28` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x38ee28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1)` | Store value to memory address |
| 71 | `0x38ee28` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x38ee30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x38ee30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000258, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x38ee30` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x38ee30` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(unique, 0x10000264, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x38ee30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x38ee34` | **INT_ADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 78 | `0x38ee34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x38ee34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8)` | Type cast without changing bit representation |
| 80 | `0x38ee3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 81 | `0x38ee40` | **CBRANCH** | `` | `(ram, 0x38efac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x38ee58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x38ee58` | **COPY** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 84 | `0x38ee5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Integer addition |
| 85 | `0x38ee60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 86 | `0x38ee64` | **CBRANCH** | `` | `(ram, 0x38eeec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x38ee64` | **COPY** | `(unique, 0x100002cf, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 88 | `0x38ee68` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x38ee6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x38ee70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 91 | `0x38ee74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x38ee78` | **CBRANCH** | `` | `(ram, 0x38eec0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x38ee78` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 94 | `0x38ee7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x22, 4)` | Integer addition |
| 95 | `0x38ee80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 96 | `0x38ee80` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x38ee84` | **INT_SUB** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 98 | `0x38ee88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x38ee88` | **CBRANCH** | `` | `(ram, 0x38eec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x38ee8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Integer addition |
| 101 | `0x38ee90` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x38ee9c` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x38ee9c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x38ee9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000213, 8), (unique, 0x1000020b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x38eea0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 106 | `0x38eea4` | **CBRANCH** | `` | `(ram, 0x38ef48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x38eeac` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8)` | Integer subtraction |
| 108 | `0x38eeb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (unique, 0x10000193, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x38eeb0` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 110 | `0x38eeb4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x38eeb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001a3, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x38eeb8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 113 | `0x38eebc` | **CBRANCH** | `` | `(ram, 0x38ef48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 114 | `0x38eec4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x38eec4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x38eec4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x38eec4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x38eec4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x38eec4` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x38eecc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x38eecc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x38eecc` | **COPY** | `(unique, 0x1000028f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 123 | `0x38eecc` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 124 | `0x38eed0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x38eed0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 126 | `0x38eed0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x38eed0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000028f, 8), (unique, 0x10000297, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x38eed0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002bf, 8), (unique, 0x100002c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x38eed0` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x38eed4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x38eed4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x38eed4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x38eedc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x38eedc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 135 | `0x38eedc` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x38eee0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 137 | `0x38eee0` | **CBRANCH** | `` | `(ram, 0x38eed0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x38eee0` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 139 | `0x38eee0` | **COPY** | `(unique, 0x100002c7, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 140 | `0x38eee4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x38eee4` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x38eee8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 143 | `0x38eeec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002cf, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x38eeec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x38eeec` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x38eef0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 147 | `0x38eef0` | **CBRANCH** | `` | `(ram, 0x38ee2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x38ef00` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x38ef00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x2e, 1)` | Store value to memory address |
| 150 | `0x38ef00` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x38ef04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 152 | `0x38ef04` | **CBRANCH** | `` | `(ram, 0x38ef24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x38ef04` | **COPY** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 154 | `0x38ef0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 155 | `0x38ef0c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x38ef10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x38ef18` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x30, 4), (unique,...` | Direct function call |
| 158 | `0x38ef18` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x38ef18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38ef20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (unique, 0x100001d3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x38ef20` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 162 | `0x38ef20` | **COPY** | `(unique, 0x10000317, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x38ef24` | **INT_LESSEQUAL** | `(unique, 0x10000257, 1)` | `(unique, 0x3b200, 4), (unique, 0x10000260, 4)` | Unsigned integer less-than-or-equal (<=) |
| 164 | `0x38ef28` | **CBRANCH** | `` | `(ram, 0x38ee30, 1), (unique, 0x10000257, 1)` | Conditional branch based on boolean condition |
| 165 | `0x38ef28` | **MULTIEQUAL** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000307, 8), (unique, 0x1000030f, 8), (unique, 0x10000317...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x38ef28` | **MULTIEQUAL** | `(unique, 0x10000260, 4)` | `(unique, 0x78c00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x38ef28` | **MULTIEQUAL** | `(unique, 0x10000264, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x38ef28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x38ef28` | **COPY** | `(unique, 0x10000258, 8)` | `(unique, 0x1000031f, 8)` | Direct copy/assignment of a value |
| 170 | `0x38ef30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000260, 4), (const, 0x1, 4)` | Integer subtraction |
| 171 | `0x38ef34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x38ef34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x38ef34` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x38ef34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001eb, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x38ef3c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000258, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x38ef3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 177 | `0x38ef3c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(unique, 0x10000264, 16), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x38ef40` | **COPY** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 179 | `0x38ef54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 180 | `0x38ef58` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 181 | `0x38ef58` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x38ef5c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8)` | Integer subtraction |
| 183 | `0x38ef60` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x38ef64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x38ef68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x38ef68` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0xab00, 8), (const, 0xffffffff, 8)` | Integer addition |
| 187 | `0x38ef6c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 188 | `0x38ef70` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4080, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 189 | `0x38ef70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x38ef70` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x38ef70` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x22800, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x38ef70` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x38ef74` | **LOAD** | `(unique, 0x100000cf, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 194 | `0x38ef74` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9d, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x38ef74` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000022b, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x38ef74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 197 | `0x38ef78` | **LOAD** | `(unique, 0x100000df, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 198 | `0x38ef78` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8d, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x38ef78` | **PTRADD** | `(unique, 0x10000347, 8)` | `(unique, 0x10000243, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x38ef78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 201 | `0x38ef7c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 202 | `0x38ef80` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x20, 8)` | Integer subtraction |
| 203 | `0x38ef84` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 204 | `0x38ef84` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x100000cf, 16), (u...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x38ef88` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 206 | `0x38ef88` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x100000df, 16), (u...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 207 | `0x38ef8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x38ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x5028, 8)` | Store value to memory address |
| 209 | `0x38ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x5020, 8)` | Store value to memory address |
| 210 | `0x38ef8c` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x38ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5048, 8)` | Store value to memory address |
| 212 | `0x38ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000367, 8), (register, 0x5040, 8)` | Store value to memory address |
| 213 | `0x38ef8c` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x38ef8c` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x38ef8c` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x38ef8c` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x38ef8c` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x38ef8c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x38ef8c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x38ef8c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x38ef8c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x38ef8c` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 223 | `0x38ef8c` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 224 | `0x38ef8c` | **CAST** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 225 | `0x38ef8c` | **CAST** | `(unique, 0x10000367, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 226 | `0x38ef90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x38ef94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x38ef94` | **CBRANCH** | `` | `(ram, 0x38ef70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x38ef98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x38ef98` | **CBRANCH** | `` | `(ram, 0x38eec4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x38ef98` | **COPY** | `(unique, 0x1000029f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 232 | `0x38efa0` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x38efa8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 234 | `0x38efa8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 235 | `0x38efa8` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x38efa8` | **COPY** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 237 | `0x38efa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x38efa8` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x815ab7, 8)` | Direct copy/assignment of a value |
| 239 | `0x38efac` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 240 | `0x38efac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 241 | `0x38efac` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x38efac` | **COPY** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 243 | `0x38efac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_REM | Unsigned integer remainder / modulo |
| INT_DIV | Unsigned integer division |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 43 | 1634 | 1591 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1626 | 1633 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1624 | 1781 | 157 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1632 | 1634 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 223 | 1632 | 1409 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1624 | 1781 | 157 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1632 | 1781 | 149 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1623 | 1623 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1625 | 1625 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 630 | 630 | 0 |
| ascii | (register, 0x4008, 8) | ? | — | 66 | 1795 | 1729 |
| size | (register, 0x4010, 8) | ? | — | 33 | 33 | 0 |
| fp | (unique, 0x56900, 4) | ? | — | 52 | 1811 | 1759 |
| fp | (unique, 0x10000077, 4) | ? | — | 71 | 1796 | 1725 |
| fp | (unique, 0x100002df, 4) | ? | — | 1520 | 1796 | 276 |
| fp | (unique, 0x100002e3, 4) | ? | — | 1520 | 1797 | 277 |
| fp | (register, 0x4018, 4) | ? | — | 1520 | 1814 | 294 |
| fp | (register, 0x4018, 4) | ? | — | 48 | 1527 | 1479 |
| uVar14 | (unique, 0x22800, 8) | ? | — | 572 | 1323 | 751 |
| uVar14 | (register, 0x4080, 8) | ? | — | 577 | 1323 | 746 |
| uVar14 | (register, 0x4080, 8) | ? | — | 596 | 1323 | 727 |
| pcVar15 | (unique, 0x100002d7, 8) | ? | — | 1364 | 1795 | 431 |
| pcVar15 | (register, 0x4098, 8) | ? | — | 208 | 1794 | 1586 |
| pcVar15 | (register, 0x4098, 8) | ? | — | 66 | 1364 | 1298 |
| uVar12 | (unique, 0xab00, 8) | ? | — | 577 | 1770 | 1193 |
| uVar12 | (register, 0x4070, 8) | ? | — | 282 | 1747 | 1465 |
| lVar13 | (register, 0x4078, 8) | ? | — | 312 | 555 | 243 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 266 | 1550 | 1284 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 513 | 1777 | 1264 |
| uVar18 | (unique, 0x10000260, 4) | ? | — | 495 | 1777 | 1282 |
| uVar18 | (unique, 0x100002e7, 4) | ? | — | 1529 | 1798 | 269 |
| uVar18 | (unique, 0x100002eb, 4) | ? | — | 1529 | 1799 | 270 |
| uVar18 | (unique, 0x100002ef, 4) | ? | — | 1529 | 1800 | 271 |
| uVar18 | (register, 0x40b0, 4) | ? | — | 464 | 1777 | 1313 |
| uVar18 | (register, 0x40b0, 4) | ? | — | 1550 | 1553 | 3 |
| auVar19 | (register, 0x5020, 16) | ? | — | 598 | 1446 | 848 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 562 | 1308 | 746 |
| pcVar16 | (unique, 0x23700, 8) | ? | — | 612 | 1308 | 696 |
| pcVar16 | (unique, 0x24100, 8) | ? | — | 429 | 1360 | 931 |
| pcVar16 | (unique, 0x10000258, 8) | ? | — | 532 | 1809 | 1277 |
| pcVar16 | (unique, 0x1000029f, 8) | ? | — | 1251 | 1788 | 537 |
| pcVar16 | (unique, 0x100002a7, 8) | ? | — | 1251 | 1789 | 538 |
| pcVar16 | (unique, 0x100002bf, 8) | ? | — | 1257 | 1792 | 535 |
| pcVar16 | (unique, 0x100002c7, 8) | ? | — | 1257 | 1793 | 536 |
| pcVar16 | (unique, 0x100002cf, 8) | ? | — | 1360 | 1794 | 434 |
| pcVar16 | (register, 0x4000, 8) | ? | — | 214 | 1131 | 917 |
| pcVar16 | (register, 0x4058, 8) | ? | — | 421 | 1257 | 836 |
| pcVar16 | (register, 0x4058, 8) | ? | — | 1251 | 1792 | 541 |
| pcVar16 | (register, 0x4078, 8) | ? | — | 605 | 1820 | 1215 |
| pcVar16 | (register, 0x4098, 8) | ? | — | 208 | 1131 | 923 |
| pcVar16 | (register, 0x4098, 8) | ? | — | 461 | 1360 | 899 |
| uVar17 | (unique, 0x100002ff, 4) | ? | — | 1541 | 1804 | 263 |
| uVar17 | (unique, 0x10000303, 4) | ? | — | 1541 | 1805 | 264 |
| uVar17 | (register, 0x40a8, 4) | ? | — | 1541 | 1785 | 244 |
| auVar20 | (register, 0x5040, 16) | ? | — | 602 | 1482 | 880 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 177 | 1802 | 1625 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 310 | 618 | 308 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 407 | 424 | 17 |
| uVar2 | (unique, 0x100002f3, 4) | ? | — | 1536 | 1801 | 265 |
| uVar2 | (unique, 0x100002f7, 4) | ? | — | 1536 | 1802 | 266 |
| uVar2 | (unique, 0x100002fb, 4) | ? | — | 1536 | 1803 | 267 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 286 | 429 | 143 |
| bVar1 | (unique, 0x1d00, 1) | ? | — | 189 | 190 | 1 |
| auVar6 | (unique, 0x10000277, 16) | ? | — | 598 | 1783 | 1185 |
| uVar7 | (register, 0x4048, 8) | ? | — | 1189 | 1202 | 13 |
| uVar7 | (register, 0x4048, 8) | ? | — | 1188 | 1202 | 14 |
| uVar7 | (register, 0x4048, 8) | ? | — | 551 | 1199 | 648 |
| uVar7 | (register, 0x4048, 8) | ? | — | 300 | 1199 | 899 |
| uVar7 | (register, 0x4048, 8) | ? | — | 408 | 1202 | 794 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 445 | 1805 | 1360 |
| uVar4 | (unique, 0x10000287, 4) | ? | — | 898 | 1784 | 886 |
| uVar4 | (unique, 0x1000028b, 4) | ? | — | 898 | 1785 | 887 |
| lVar5 | (unique, 0x1000001b, 8) | ? | — | 29 | 640 | 611 |
| uVar10 | (register, 0x4058, 4) | ? | — | 113 | 1803 | 1690 |
| uVar11 | (register, 0x4068, 4) | ? | — | 149 | 1800 | 1651 |
| pcVar8 | (unique, 0x1000028f, 8) | ? | — | 1220 | 1786 | 566 |
| pcVar8 | (unique, 0x10000297, 8) | ? | — | 1220 | 1787 | 567 |
| pcVar8 | (unique, 0x10000307, 8) | ? | — | 1776 | 1806 | 30 |
| pcVar8 | (unique, 0x1000030f, 8) | ? | — | 1776 | 1807 | 31 |
| pcVar8 | (unique, 0x10000317, 8) | ? | — | 1776 | 1808 | 32 |
| pcVar8 | (unique, 0x1000031f, 8) | ? | — | 1776 | 1809 | 33 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 404 | 1220 | 816 |
| lVar9 | (register, 0x4050, 8) | ? | — | 595 | 1215 | 620 |
| lVar9 | (register, 0x4050, 8) | ? | — | 576 | 1215 | 639 |
| lVar9 | (register, 0x4050, 8) | ? | — | 595 | 1215 | 620 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| ascii | typedef png_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |
| fp | typedef png_fixed_point png_int_32 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x38eddc | INDIRECT@0x38ee14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x38ee24 | MULTIEQUAL@0x38ee30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x38ee30 | INT_NOTEQUAL@0x38ee3c, INDIRECT@0x38efac |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x38ef28 | MULTIEQUAL@0x38ef28, MULTIEQUAL@0x38ee30 |
| fp | (unique, 0x10000077, 4) | 0x38edbc | INT_NOTEQUAL@0x38edbc, COPY@0x38edd8 |
| fp | (register, 0x4018, 4) | 0x38eddc | CAST@0x38ede4, CAST@0x38ede4, CAST@0x38ee18 |
| uVar14 | (register, 0x4080, 8) | 0x38ef70 | INT_AND@0x38ef70, INT_SUB@0x38ef80 |
| pcVar15 | (register, 0x4098, 8) | 0x38edbc | COPY@0x38ee64, COPY@0x38ee78, INT_LESS@0x38eea0, PTRADD@0x38eeb0, PTRADD@0x38ef60, PTRA... |
| uVar18 | (unique, 0x10000260, 4) | 0x38ef28 | INT_LESSEQUAL@0x38ef24, INT_SUB@0x38ef30 |
| uVar18 | (unique, 0x100002ef, 4) | 0x38eddc | COPY@0x38eddc |
| uVar18 | (register, 0x40b0, 4) | 0x38eeec | INT_LESS@0x38ef04, INT_SUB@0x38ef0c, MULTIEQUAL@0x38ef28, MULTIEQUAL@0x38ef28 |
| pcVar16 | (register, 0x4000, 8) | 0x38ee30 | STORE@0x38ee30 |
| pcVar16 | (register, 0x4058, 8) | 0x38eed0 | PTRADD@0x38eedc, STORE@0x38eedc |
| pcVar16 | (register, 0x4058, 8) | 0x38eec4 | COPY@0x38eecc |
| pcVar16 | (register, 0x4078, 8) | 0x38ef70 | PTRADD@0x38ef8c, PTRADD@0x38ef8c, PTRADD@0x38ef8c, CAST@0x38ef8c, PTRADD@0x38ef90 |
| pcVar16 | (register, 0x4098, 8) | 0x38eeec | PTRADD@0x38ef00, STORE@0x38ef00, PTRADD@0x38ef20, MULTIEQUAL@0x38ee30 |
| uVar17 | (register, 0x40a8, 4) | 0x38eddc | INT_NOTEQUAL@0x38edf4, COPY@0x38ee04 |
| uVar2 | (unique, 0x100002fb, 4) | 0x38eddc | COPY@0x38eddc |
| uVar7 | (register, 0x4048, 8) | 0x38eed0 | SUBPIECE@0x38eed4 |
| uVar7 | (register, 0x4048, 8) | 0x38eec4 | SUBPIECE@0x38eec4, MULTIEQUAL@0x38eed0 |
| uVar4 | (unique, 0x3b200, 4) | 0x38ee04 | COPY@0x38ee18, INT_LESS@0x38eef0, INT_LESSEQUAL@0x38ef24 |
| pcVar8 | (unique, 0x1000031f, 8) | 0x38ef28 | COPY@0x38ef28 |
| pcVar8 | (register, 0x4050, 8) | 0x38eed0 | PTRADD@0x38eed0, LOAD@0x38eed0 |
| lVar9 | (register, 0x4050, 8) | 0x38ef70 | INT_ADD@0x38ef7c |

### SSA Def-Use Graph

Nodes: 85 | Edges: 240

## Decompiler AST

Nodes: 519 | Edges: 518

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ed70 | — |
| block_1 | BlockNode | B1 | 0x38eda0 | — |
| block_2 | BlockNode | B2 | 0x38eda4 | — |
| block_3 | BlockNode | B3 | 0x38efa0 | — |
| block_4 | BlockNode | B4 | 0x38edbc | — |
| block_5 | BlockNode | B5 | 0x38edc0 | — |
| block_6 | BlockNode | B6 | 0x38eddc | — |
| block_7 | BlockNode | B7 | 0x38ee04 | — |
| block_8 | BlockNode | B8 | 0x38ee04 | — |
| block_9 | BlockNode | B9 | 0x38ee1c | — |
| block_10 | BlockNode | B10 | 0x38ee5c | — |
| block_11 | BlockNode | B11 | 0x38ee68 | — |
| block_12 | BlockNode | B12 | 0x38ee7c | — |
| block_13 | BlockNode | B13 | 0x38ee8c | — |
| block_14 | BlockNode | B14 | 0x38eea8 | — |
| block_15 | BlockNode | B15 | 0x38ef48 | — |
| block_16 | BlockNode | B16 | 0x38ef70 | — |
| block_17 | BlockNode | B17 | 0x38ef98 | — |
| block_18 | BlockNode | B18 | 0x38eec4 | — |
| block_19 | BlockNode | B19 | 0x38eed0 | — |
| block_20 | BlockNode | B20 | 0x38eee4 | — |
| block_21 | BlockNode | B21 | 0x38eeec | — |
| block_22 | BlockNode | B22 | 0x38eef4 | — |
| block_23 | BlockNode | B23 | 0x38ef08 | — |
| block_24 | BlockNode | B24 | 0x38ef28 | — |
| block_25 | BlockNode | B25 | 0x38ef30 | — |
| block_26 | BlockNode | B26 | 0x38ee24 | — |
| block_27 | BlockNode | B27 | 0x38ee30 | — |
| block_28 | BlockNode | B28 | 0x38ee44 | — |
| block_29 | BlockNode | B29 | 0x38efac | — |
| stmt_0 | StmtNode | call | 0x38ed88 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x38ed8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38ed8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ed8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38ed94 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (const, 0xd, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ed98 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38ed9c | 6 |
| expr_13 | ExprNode | None (ram, 0x38efa0, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38eda0 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x38eda0 | 8 |
| expr_17 | ExprNode | None (ram, 0x38edbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38eda0 | 9 |
| expr_19 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38eda8 | 10 |
| expr_21 | ExprNode | (unique, 0x56900, 4) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38edb4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x38edb4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38edb4 | 13 |
| expr_27 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38edb8 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0x80000000, 4), (unique, 0x1000032f, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38edb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x38efa0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38edb8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000032f, 4) (unique, 0x56900, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38edbc | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000077, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x38edbc | 18 |
| expr_37 | ExprNode | None (ram, 0x38ee24, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x38edbc | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x100002d7, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38edbc | 20 |
| expr_41 | ExprNode | (unique, 0x10000077, 4) (register, 0x4018, 4), (unique, 0x56900, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38edbc | 21 |
| expr_43 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x38edbc | 22 |
| expr_45 | ExprNode | (unique, 0x10000277, 16) (ram, 0x814640, 16) | — | — |
| stmt_46 | StmtNode | assignment | 0x38edc4 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38edc8 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 4) (const, 0x1c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38edcc | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38edd8 | 26 |
| expr_53 | ExprNode | (unique, 0x100002df, 4) (unique, 0x10000077, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38edd8 | 27 |
| expr_55 | ExprNode | (unique, 0x100002e7, 4) (register, 0x4068, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38edd8 | 28 |
| expr_57 | ExprNode | (unique, 0x100002f3, 4) (register, 0x4058, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38edd8 | 29 |
| expr_59 | ExprNode | (unique, 0x100002ff, 4) (register, 0x40a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38eddc | 30 |
| expr_61 | ExprNode | (register, 0x4018, 4) (unique, 0x100002df, 4), (unique, 0x100002e3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38eddc | 31 |
| expr_63 | ExprNode | (unique, 0x100002ef, 4) (unique, 0x100002e7, 4), (unique, 0x100002eb, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38eddc | 32 |
| expr_65 | ExprNode | (unique, 0x100002fb, 4) (unique, 0x100002f3, 4), (unique, 0x100002f7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38eddc | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 4) (unique, 0x100002ff, 4), (unique, 0x10000303, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38eddc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x38eddc | 35 |
| expr_71 | ExprNode | (register, 0x4068, 4) (unique, 0x100002ef, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38eddc | 36 |
| expr_73 | ExprNode | (register, 0x4058, 4) (unique, 0x100002fb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38ede4 | 37 |
| expr_75 | ExprNode | (unique, 0x51400, 4) (unique, 0x10000337, 4), (const, 0xa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38ede4 | 38 |
| expr_77 | ExprNode | (register, 0x4078, 4) (unique, 0x10000333, 4), (const, 0xa, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38ede4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000333, 4) (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38ede4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000337, 4) (register, 0x4018, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38ede8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38edf0 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38edf4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x10, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38edf8 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38edfc | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38ee00 | 46 |
| expr_93 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000144, 1), (const, 0x30, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x38ee04 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x10000150, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x38ee04 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000287, 4), (unique, 0x1000028b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38ee04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000150, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38ee04 | 50 |
| expr_101 | ExprNode | (unique, 0x10000287, 4) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38ee04 | 51 |
| expr_103 | ExprNode | (unique, 0x1000028b, 4) (register, 0x40a8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38ee0c | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38ee14 | 53 |
| expr_107 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x38ee14 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x38ee14 | 55 |
| expr_111 | ExprNode | (unique, 0x10000144, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38ee14 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38ee14 | 57 |
| expr_115 | ExprNode | (unique, 0x10000173, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38ee14 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x38ee18 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x1000033b, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x38ee18 | 60 |
| expr_121 | ExprNode | None (ram, 0x38eddc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x38ee18 | 61 |
| expr_123 | ExprNode | (unique, 0x100002e3, 4) (register, 0x4078, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38ee18 | 62 |
| expr_125 | ExprNode | (unique, 0x100002eb, 4) (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38ee18 | 63 |
| expr_127 | ExprNode | (unique, 0x100002f7, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38ee18 | 64 |
| expr_129 | ExprNode | (unique, 0x10000303, 4) (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38ee18 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033b, 4) (register, 0x4018, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38ee1c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x38ee20 | 67 |
| expr_135 | ExprNode | None (ram, 0x38ee5c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x38ee24 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x38ee28 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x38ee28 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x38ee28 | 71 |
| expr_143 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0xd1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x38ee30 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x38ee30 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000258, 8), (register, 0x4098, 8), (regist... | — | — |
| stmt_148 | StmtNode | assignment | 0x38ee30 | 74 |
| expr_149 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0xd6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38ee30 | 75 |
| expr_151 | ExprNode | (ram, 0x814640, 16) (unique, 0x10000264, 16), (ram, 0x814640, 16), (ram, 0x81... | — | — |
| stmt_152 | StmtNode | assignment | 0x38ee30 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x38ee34 | 77 |
| expr_155 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | load | 0x38ee34 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38ee34 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38ee3c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x38ee40 | 81 |
| expr_163 | ExprNode | None (ram, 0x38efac, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | return | 0x38ee58 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38ee58 | 83 |
| expr_167 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16) | — | — |
| stmt_168 | StmtNode | assignment | 0x38ee5c | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38ee60 | 85 |
| expr_171 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x38ee64 | 86 |
| expr_173 | ExprNode | None (ram, 0x38eeec, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x38ee64 | 87 |
| expr_175 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38ee68 | 88 |
| expr_177 | ExprNode | (register, 0x4070, 8) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38ee6c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38ee70 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38ee74 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x38ee78 | 92 |
| expr_185 | ExprNode | None (ram, 0x38eec0, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x38ee78 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4098, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38ee7c | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x22, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38ee80 | 95 |
| expr_191 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38ee80 | 96 |
| expr_193 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38ee84 | 97 |
| expr_195 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38ee88 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x38ee88 | 99 |
| expr_199 | ExprNode | None (ram, 0x38eec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x38ee8c | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38ee90 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38ee9c | 102 |
| expr_205 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38ee9c | 103 |
| expr_207 | ExprNode | (unique, 0x10000213, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38ee9c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000213, 8), (unique, 0x1000020b, 8), (const... | — | — |
| stmt_210 | StmtNode | assignment | 0x38eea0 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x38eea4 | 106 |
| expr_213 | ExprNode | None (ram, 0x38ef48, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x38eeac | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4070, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x38eeb0 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (unique, 0x10000193, 8), (const, ... | — | — |
| stmt_218 | StmtNode | assignment | 0x38eeb0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000193, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x38eeb4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a3, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x38eeb4 | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a3, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_224 | StmtNode | assignment | 0x38eeb8 | 112 |
| expr_225 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x38eebc | 113 |
| expr_227 | ExprNode | None (ram, 0x38ef48, 1), (register, 0x105, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x38eec4 | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38eec4 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38eec4 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x38eec4 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x38eec4 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (uniq... | — | — |
| stmt_238 | StmtNode | assignment | 0x38eec4 | 119 |
| expr_239 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640,... | — | — |
| stmt_240 | StmtNode | assignment | 0x38eecc | 120 |
| expr_241 | ExprNode | (unique, 0x100001c3, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38eecc | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c3, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x38eecc | 122 |
| expr_245 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x38eecc | 123 |
| expr_247 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4058, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38eed0 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_250 | StmtNode | load | 0x38eed0 | 125 |
| expr_251 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38eed0 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38eed0 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x38eed0 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x38eed0 | 129 |
| expr_259 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_260 | StmtNode | assignment | 0x38eed4 | 130 |
| expr_261 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38eed4 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38eed4 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38eedc | 133 |
| expr_267 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | store | 0x38eedc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49f00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x38eedc | 135 |
| expr_271 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x1a6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38eee0 | 136 |
| expr_273 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x38eee0 | 137 |
| expr_275 | ExprNode | None (ram, 0x38eed0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x38eee0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000297, 8) (register, 0x4050, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38eee0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4058, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x38eee4 | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x38eee4 | 141 |
| expr_283 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_284 | StmtNode | assignment | 0x38eee8 | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 4) (const, 0x5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38eeec | 143 |
| expr_287 | ExprNode | (register, 0x4098, 8) (unique, 0x100002cf, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38eeec | 144 |
| expr_289 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38eeec | 145 |
| expr_291 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_292 | StmtNode | assignment | 0x38eef0 | 146 |
| expr_293 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0x6, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x38eef0 | 147 |
| expr_295 | ExprNode | None (ram, 0x38ee2c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x38ef00 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | store | 0x38ef00 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x2e, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x38ef00 | 150 |
| expr_301 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x1ce, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x38ef04 | 151 |
| expr_303 | ExprNode | (unique, 0x1d00, 1) (register, 0x40b0, 4), (const, 0x5, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x38ef04 | 152 |
| expr_305 | ExprNode | None (ram, 0x38ef24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x38ef04 | 153 |
| expr_307 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x38ef0c | 154 |
| expr_309 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (register, 0x40b0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38ef0c | 155 |
| expr_311 | ExprNode | (register, 0x40b8, 8) (unique, 0x79a00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x38ef10 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | call | 0x38ef18 | 157 |
| expr_315 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x30, 4), (unique, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x38ef18 | 158 |
| expr_317 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x1e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38ef18 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38ef20 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (unique, 0x100001d3, 8), (const, ... | — | — |
| stmt_322 | StmtNode | assignment | 0x38ef20 | 161 |
| expr_323 | ExprNode | (unique, 0x100001d3, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38ef20 | 162 |
| expr_325 | ExprNode | (unique, 0x10000317, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x38ef24 | 163 |
| expr_327 | ExprNode | (unique, 0x10000257, 1) (unique, 0x3b200, 4), (unique, 0x10000260, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x38ef28 | 164 |
| expr_329 | ExprNode | None (ram, 0x38ee30, 1), (unique, 0x10000257, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x38ef28 | 165 |
| expr_331 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000307, 8), (unique, 0x1000030f, 8), (un... | — | — |
| stmt_332 | StmtNode | assignment | 0x38ef28 | 166 |
| expr_333 | ExprNode | (unique, 0x10000260, 4) (unique, 0x78c00, 4), (register, 0x40b0, 4), (registe... | — | — |
| stmt_334 | StmtNode | assignment | 0x38ef28 | 167 |
| expr_335 | ExprNode | (unique, 0x10000264, 16) (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x81... | — | — |
| stmt_336 | StmtNode | assignment | 0x38ef28 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x38ef28 | 169 |
| expr_339 | ExprNode | (unique, 0x10000258, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38ef30 | 170 |
| expr_341 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000260, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x38ef34 | 171 |
| expr_343 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_344 | StmtNode | load | 0x38ef34 | 172 |
| expr_345 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x38ef34 | 173 |
| expr_347 | ExprNode | (unique, 0x100001eb, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x38ef34 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001eb, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x38ef3c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (unique, 0x10000258, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | store | 0x38ef3c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x4a300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x38ef3c | 177 |
| expr_355 | ExprNode | (ram, 0x814640, 16) (unique, 0x10000264, 16), (const, 0x215, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x38ef40 | 178 |
| expr_357 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x38ef54 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x38ef58 | 180 |
| expr_361 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0x1f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38ef58 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x38ef5c | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4078, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x38ef60 | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x38ef64 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x38ef68 | 185 |
| expr_371 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x38ef68 | 186 |
| expr_373 | ExprNode | (unique, 0x22800, 8) (unique, 0xab00, 8), (const, 0xffffffff, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x38ef6c | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x38ef70 | 188 |
| expr_377 | ExprNode | (unique, 0xab00, 8) (register, 0x4080, 8), (const, 0xffffffff, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x38ef70 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x38ef70 | 190 |
| expr_381 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x38ef70 | 191 |
| expr_383 | ExprNode | (register, 0x4080, 8) (unique, 0x22800, 8), (register, 0x4080, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38ef70 | 192 |
| expr_385 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_386 | StmtNode | load | 0x38ef74 | 193 |
| expr_387 | ExprNode | (unique, 0x100000cf, 16) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x38ef74 | 194 |
| expr_389 | ExprNode | (unique, 0x1000022b, 8) (register, 0x8, 8), (const, 0xffffffffffffff9d, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x38ef74 | 195 |
| expr_391 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000022b, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_392 | StmtNode | assignment | 0x38ef74 | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_394 | StmtNode | load | 0x38ef78 | 197 |
| expr_395 | ExprNode | (unique, 0x100000df, 16) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x38ef78 | 198 |
| expr_397 | ExprNode | (unique, 0x10000243, 8) (register, 0x8, 8), (const, 0xffffffffffffff8d, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x38ef78 | 199 |
| expr_399 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000243, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x38ef78 | 200 |
| expr_401 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000347, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x38ef7c | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x38ef80 | 202 |
| expr_405 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x38ef84 | 203 |
| expr_407 | ExprNode | (unique, 0x28ea00, 16) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | call | 0x38ef84 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 16) (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10... | — | — |
| stmt_410 | StmtNode | assignment | 0x38ef88 | 205 |
| expr_411 | ExprNode | (unique, 0x28ea00, 16) (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | call | 0x38ef88 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 16) (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10... | — | — |
| stmt_414 | StmtNode | assignment | 0x38ef8c | 207 |
| expr_415 | ExprNode | (unique, 0xef00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_416 | StmtNode | store | 0x38ef8c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x5028, 8) | — | — |
| stmt_418 | StmtNode | store | 0x38ef8c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x5020, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x38ef8c | 210 |
| expr_421 | ExprNode | (unique, 0x10000033, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_422 | StmtNode | store | 0x38ef8c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5048, 8) | — | — |
| stmt_424 | StmtNode | store | 0x38ef8c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000367, 8), (register, 0x5040, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x38ef8c | 213 |
| expr_427 | ExprNode | (unique, 0x10000043, 8) (register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x38ef8c | 214 |
| expr_429 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x38ef8c | 215 |
| expr_431 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x38ef8c | 216 |
| expr_433 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x38ef8c | 217 |
| expr_435 | ExprNode | (register, 0x5048, 8) (register, 0x5040, 16), (const, 0x8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x38ef8c | 218 |
| expr_437 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x287, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x38ef8c | 219 |
| expr_439 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x288, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x38ef8c | 220 |
| expr_441 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x28d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x38ef8c | 221 |
| expr_443 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x28e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x38ef8c | 222 |
| expr_445 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000033, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x38ef8c | 223 |
| expr_447 | ExprNode | (unique, 0x10000357, 8) (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x38ef8c | 224 |
| expr_449 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000043, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x38ef8c | 225 |
| expr_451 | ExprNode | (unique, 0x10000367, 8) (register, 0x4078, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x38ef90 | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x38ef94 | 227 |
| expr_455 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x38ef94 | 228 |
| expr_457 | ExprNode | None (ram, 0x38ef70, 1), (unique, 0x31400, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x38ef98 | 229 |
| expr_459 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x38ef98 | 230 |
| expr_461 | ExprNode | None (ram, 0x38eec4, 1), (unique, 0x31300, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x38ef98 | 231 |
| expr_463 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x24100, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x38efa0 | 232 |
| expr_465 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_466 | StmtNode | call | 0x38efa8 | 233 |
| expr_467 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_468 | StmtNode | return | 0x38efa8 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ed88 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x38ed8c | (unique, 0x10000327, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000327, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x38ed8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x38ed8c | (unique, 0xc200, 8) = cast((unique, 0x10000327, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8) | inferred |
| 4 | 0x38ed94 | (register, 0x105, 1) = int_less((register, 0x4010, 8), (const, 0xd, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (const, 0xd, 8) | inferred |
| 5 | 0x38ed98 | (stack, 0xffffffffffffffb8, 8) = copy((register, 0x4040, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x38ed9c | if ((register, 0x105, 1)) goto (ram, 0x38efa0, 1) |  | (ram, 0x38efa0, 1), (register, 0x105, 1) | inferred |
| 7 | 0x38eda0 | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 8 | 0x38eda0 | if ((unique, 0x30c00, 1)) goto (ram, 0x38edbc, 1) |  | (ram, 0x38edbc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x38eda0 | (unique, 0x100002d7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002d7, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x38eda8 | (unique, 0x56900, 4) = int_2comp((register, 0x4018, 4)) | (unique, 0x56900, 4) | (register, 0x4018, 4) | inferred |
| 11 | 0x38edb4 | (register, 0x4098, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 12 | 0x38edb4 | *((register, 0x4008, 8)) = (const, 0x2d, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1) | exact |
| 13 | 0x38edb4 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x43, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x43, 4) | inferred |
| 14 | 0x38edb8 | (unique, 0x1d00, 1) = int_less((const, 0x80000000, 4), (unique, 0x1000032f, 4)) | (unique, 0x1d00, 1) | (const, 0x80000000, 4), (unique, 0x1000032f, 4) | inferred |
| 15 | 0x38edb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x38efa0, 1) |  | (ram, 0x38efa0, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x38edb8 | (unique, 0x1000032f, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000032f, 4) | (unique, 0x56900, 4) | inferred |
| 17 | 0x38edbc | (unique, 0x31500, 1) = int_notequal((unique, 0x10000077, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000077, 4), (const, 0x0, 4) | inferred |
| 18 | 0x38edbc | if ((unique, 0x31500, 1)) goto (ram, 0x38ee24, 1) |  | (ram, 0x38ee24, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x38edbc | (register, 0x4098, 8) = phi((unique, 0x100002d7, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100002d7, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x38edbc | (unique, 0x10000077, 4) = phi((register, 0x4018, 4), (unique, 0x56900, 4)) | (unique, 0x10000077, 4) | (register, 0x4018, 4), (unique, 0x56900, 4) | inferred |
| 21 | 0x38edbc | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 22 | 0x38edbc | (unique, 0x10000277, 16) = copy((ram, 0x814640, 16)) | (unique, 0x10000277, 16) | (ram, 0x814640, 16) | inferred |
| 23 | 0x38edc4 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 24 | 0x38edc8 | (register, 0x4068, 4) = copy((const, 0x1c, 4)) | (register, 0x4068, 4) | (const, 0x1c, 4) | inferred |
| 25 | 0x38edcc | (register, 0x4058, 4) = copy((const, 0xfffffffa, 4)) | (register, 0x4058, 4) | (const, 0xfffffffa, 4) | inferred |
| 26 | 0x38edd8 | (unique, 0x100002df, 4) = copy((unique, 0x10000077, 4)) | (unique, 0x100002df, 4) | (unique, 0x10000077, 4) | inferred |
| 27 | 0x38edd8 | (unique, 0x100002e7, 4) = copy((register, 0x4068, 4)) | (unique, 0x100002e7, 4) | (register, 0x4068, 4) | inferred |
| 28 | 0x38edd8 | (unique, 0x100002f3, 4) = copy((register, 0x4058, 4)) | (unique, 0x100002f3, 4) | (register, 0x4058, 4) | inferred |
| 29 | 0x38edd8 | (unique, 0x100002ff, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100002ff, 4) | (register, 0x40a8, 4) | inferred |
| 30 | 0x38eddc | (register, 0x4018, 4) = phi((unique, 0x100002df, 4), (unique, 0x100002e3, 4)) | (register, 0x4018, 4) | (unique, 0x100002df, 4), (unique, 0x100002e3, 4) | inferred |
| 31 | 0x38eddc | (unique, 0x100002ef, 4) = phi((unique, 0x100002e7, 4), (unique, 0x100002eb, 4)) | (unique, 0x100002ef, 4) | (unique, 0x100002e7, 4), (unique, 0x100002eb, 4) | inferred |
| 32 | 0x38eddc | (unique, 0x100002fb, 4) = phi((unique, 0x100002f3, 4), (unique, 0x100002f7, 4)) | (unique, 0x100002fb, 4) | (unique, 0x100002f3, 4), (unique, 0x100002f7, 4) | inferred |
| 33 | 0x38eddc | (register, 0x40a8, 4) = phi((unique, 0x100002ff, 4), (unique, 0x10000303, 4)) | (register, 0x40a8, 4) | (unique, 0x100002ff, 4), (unique, 0x10000303, 4) | inferred |
| 34 | 0x38eddc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 35 | 0x38eddc | (register, 0x4068, 4) = copy((unique, 0x100002ef, 4)) | (register, 0x4068, 4) | (unique, 0x100002ef, 4) | inferred |
| 36 | 0x38eddc | (register, 0x4058, 4) = copy((unique, 0x100002fb, 4)) | (register, 0x4058, 4) | (unique, 0x100002fb, 4) | inferred |
| 37 | 0x38ede4 | (unique, 0x51400, 4) = int_rem((unique, 0x10000337, 4), (const, 0xa, 4)) | (unique, 0x51400, 4) | (unique, 0x10000337, 4), (const, 0xa, 4) | inferred |
| 38 | 0x38ede4 | (register, 0x4078, 4) = int_div((unique, 0x10000333, 4), (const, 0xa, 4)) | (register, 0x4078, 4) | (unique, 0x10000333, 4), (const, 0xa, 4) | inferred |
| 39 | 0x38ede4 | (unique, 0x10000333, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000333, 4) | (register, 0x4018, 4) | inferred |
| 40 | 0x38ede4 | (unique, 0x10000337, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000337, 4) | (register, 0x4018, 4) | inferred |
| 41 | 0x38ede8 | (register, 0x108, 1) = int_equal((unique, 0x51400, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 42 | 0x38edf0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x7, 4) | exact |
| 43 | 0x38edf4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x10, 4) | inferred |
| 44 | 0x38edf8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x6, 4) | exact |
| 45 | 0x38edfc | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 46 | 0x38ee00 | (unique, 0x74900, 1) = (unique, 0x10000144, 1) + (const, 0x30, 1) | (unique, 0x74900, 1) | (unique, 0x10000144, 1), (const, 0x30, 1) | exact |
| 47 | 0x38ee04 | if ((unique, 0x10000150, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000150, 1) | inferred |
| 48 | 0x38ee04 | (unique, 0x3b200, 4) = phi((unique, 0x10000287, 4), (unique, 0x1000028b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000287, 4), (unique, 0x1000028b, 4) | inferred |
| 49 | 0x38ee04 | (unique, 0x10000150, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000150, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 50 | 0x38ee04 | (unique, 0x10000287, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000287, 4) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x38ee04 | (unique, 0x1000028b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000028b, 4) | (register, 0x40a8, 4) | inferred |
| 52 | 0x38ee0c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 53 | 0x38ee14 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 54 | 0x38ee14 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 55 | 0x38ee14 | (unique, 0x10000144, 1) = subpiece((unique, 0x51400, 4), (const, 0x0, 4)) | (unique, 0x10000144, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 56 | 0x38ee14 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | inferred |
| 57 | 0x38ee14 | (unique, 0x10000173, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x10000173, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 58 | 0x38ee14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 59 | 0x38ee18 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x1000033b, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x1000033b, 4) | inferred |
| 60 | 0x38ee18 | if ((unique, 0x1d00, 1)) goto (ram, 0x38eddc, 1) |  | (ram, 0x38eddc, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x38ee18 | (unique, 0x100002e3, 4) = copy((register, 0x4078, 4)) | (unique, 0x100002e3, 4) | (register, 0x4078, 4) | inferred |
| 62 | 0x38ee18 | (unique, 0x100002eb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002eb, 4) | (unique, 0x22f00, 4) | inferred |
| 63 | 0x38ee18 | (unique, 0x100002f7, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002f7, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x38ee18 | (unique, 0x10000303, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000303, 4) | (unique, 0x3b200, 4) | inferred |
| 65 | 0x38ee18 | (unique, 0x1000033b, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000033b, 4) | (register, 0x4018, 4) | inferred |
| 66 | 0x38ee1c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xfffffffa, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xfffffffa, 4) | inferred |
| 67 | 0x38ee20 | if ((register, 0x108, 1)) goto (ram, 0x38ee5c, 1) |  | (ram, 0x38ee5c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x38ee24 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x38ee28 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x38ee28 | *((register, 0x4098, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1) | exact |
| 71 | 0x38ee28 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0xd1, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0xd1, 4) | inferred |
| 72 | 0x38ee30 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 73 | 0x38ee30 | (register, 0x4000, 8) = phi((unique, 0x10000258, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (unique, 0x10000258, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 74 | 0x38ee30 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0xd6, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0xd6, 4) | inferred |
| 75 | 0x38ee30 | (ram, 0x814640, 16) = phi((unique, 0x10000264, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (unique, 0x10000264, 16), (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 76 | 0x38ee30 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 77 | 0x38ee34 | (unique, 0x1000036f, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000036f, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 78 | 0x38ee34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x38ee34 | (unique, 0xc200, 8) = cast((unique, 0x1000036f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8) | inferred |
| 80 | 0x38ee3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 81 | 0x38ee40 | if ((register, 0x108, 1)) goto (ram, 0x38efac, 1) |  | (ram, 0x38efac, 1), (register, 0x108, 1) | inferred |
| 82 | 0x38ee58 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x38ee58 | (ram, 0x814640, 16) = copy((ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16) | inferred |
| 84 | 0x38ee5c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x7, 4) | exact |
| 85 | 0x38ee60 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x22f00, 4) | inferred |
| 86 | 0x38ee64 | if ((register, 0x105, 1)) goto (ram, 0x38eeec, 1) |  | (ram, 0x38eeec, 1), (register, 0x105, 1) | inferred |
| 87 | 0x38ee64 | (unique, 0x100002cf, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002cf, 8) | (register, 0x4098, 8) | inferred |
| 88 | 0x38ee68 | (register, 0x4070, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4070, 8) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x38ee6c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 90 | 0x38ee70 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 91 | 0x38ee74 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 92 | 0x38ee78 | if ((register, 0x105, 1)) goto (ram, 0x38eec0, 1) |  | (ram, 0x38eec0, 1), (register, 0x105, 1) | inferred |
| 93 | 0x38ee78 | (unique, 0x100002a7, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002a7, 8) | (register, 0x4098, 8) | inferred |
| 94 | 0x38ee7c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x22, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x22, 4) | exact |
| 95 | 0x38ee80 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 96 | 0x38ee80 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 97 | 0x38ee84 | (register, 0x4078, 8) = (unique, 0x23700, 8) - (register, 0x4060, 8) | (register, 0x4078, 8) | (unique, 0x23700, 8), (register, 0x4060, 8) | exact |
| 98 | 0x38ee88 | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 99 | 0x38ee88 | if ((unique, 0x31600, 1)) goto (ram, 0x38eec0, 1) |  | (ram, 0x38eec0, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x38ee8c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x6, 4) | exact |
| 101 | 0x38ee90 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 102 | 0x38ee9c | (unique, 0x1000020b, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x1000020b, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 103 | 0x38ee9c | (unique, 0x10000213, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x10000213, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 104 | 0x38ee9c | (unique, 0x23700, 8) = ptradd((unique, 0x10000213, 8), (unique, 0x1000020b, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000213, 8), (unique, 0x1000020b, 8), (const, 0x1, 8) | inferred |
| 105 | 0x38eea0 | (register, 0x105, 1) = int_less((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x38eea4 | if ((register, 0x105, 1)) goto (ram, 0x38ef48, 1) |  | (ram, 0x38ef48, 1), (register, 0x105, 1) | inferred |
| 107 | 0x38eeac | (register, 0x4058, 8) = (register, 0x4058, 8) - (register, 0x4070, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4070, 8) | exact |
| 108 | 0x38eeb0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (unique, 0x10000193, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (unique, 0x10000193, 8), (const, 0x1, 8) | inferred |
| 109 | 0x38eeb0 | (unique, 0x10000193, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x10000193, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 110 | 0x38eeb4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x100001a3, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 111 | 0x38eeb4 | (unique, 0x24100, 8) = ptradd((unique, 0x100001a3, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a3, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 112 | 0x38eeb8 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x38eebc | if ((register, 0x105, 1)) goto (ram, 0x38ef48, 1) |  | (ram, 0x38ef48, 1), (register, 0x105, 1) | inferred |
| 114 | 0x38eec4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 115 | 0x38eec4 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 116 | 0x38eec4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 117 | 0x38eec4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 118 | 0x38eec4 | (register, 0x4058, 8) = phi((unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002a7, 8), (unique, 0x100002a7, 8)) | (register, 0x4058, 8) | (unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002... | inferred |
| 119 | 0x38eec4 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16), (ram... | inferred |
| 120 | 0x38eecc | (unique, 0x100001c3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x100001c3, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 121 | 0x38eecc | (unique, 0x24100, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 122 | 0x38eecc | (unique, 0x1000028f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000028f, 8) | (unique, 0x24100, 8) | inferred |
| 123 | 0x38eecc | (unique, 0x100002bf, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002bf, 8) | (register, 0x4058, 8) | inferred |
| 124 | 0x38eed0 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 125 | 0x38eed0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 126 | 0x38eed0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 127 | 0x38eed0 | (register, 0x4050, 8) = phi((unique, 0x1000028f, 8), (unique, 0x10000297, 8)) | (register, 0x4050, 8) | (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | inferred |
| 128 | 0x38eed0 | (register, 0x4058, 8) = phi((unique, 0x100002bf, 8), (unique, 0x100002c7, 8)) | (register, 0x4058, 8) | (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | inferred |
| 129 | 0x38eed0 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 130 | 0x38eed4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 131 | 0x38eed4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 132 | 0x38eed4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 133 | 0x38eedc | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 134 | 0x38eedc | *((register, 0x4058, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49f00, 1) | exact |
| 135 | 0x38eedc | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x1a6, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x1a6, 4) | inferred |
| 136 | 0x38eee0 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 137 | 0x38eee0 | if ((unique, 0x1d00, 1)) goto (ram, 0x38eed0, 1) |  | (ram, 0x38eed0, 1), (unique, 0x1d00, 1) | inferred |
| 138 | 0x38eee0 | (unique, 0x10000297, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000297, 8) | (register, 0x4050, 8) | inferred |
| 139 | 0x38eee0 | (unique, 0x100002c7, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002c7, 8) | (register, 0x4058, 8) | inferred |
| 140 | 0x38eee4 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 141 | 0x38eee4 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 142 | 0x38eee8 | (register, 0x40b0, 4) = copy((const, 0x5, 4)) | (register, 0x40b0, 4) | (const, 0x5, 4) | inferred |
| 143 | 0x38eeec | (register, 0x4098, 8) = phi((unique, 0x100002cf, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (unique, 0x100002cf, 8), (unique, 0x24100, 8) | inferred |
| 144 | 0x38eeec | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 145 | 0x38eeec | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 146 | 0x38eef0 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x6, 4) | inferred |
| 147 | 0x38eef0 | if ((unique, 0x1d00, 1)) goto (ram, 0x38ee2c, 1) |  | (ram, 0x38ee2c, 1), (unique, 0x1d00, 1) | inferred |
| 148 | 0x38ef00 | (register, 0x4000, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 149 | 0x38ef00 | *((register, 0x4098, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x2e, 1) | exact |
| 150 | 0x38ef00 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x1ce, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x1ce, 4) | inferred |
| 151 | 0x38ef04 | (unique, 0x1d00, 1) = int_less((register, 0x40b0, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (register, 0x40b0, 4), (const, 0x5, 4) | inferred |
| 152 | 0x38ef04 | if ((unique, 0x1d00, 1)) goto (ram, 0x38ef24, 1) |  | (ram, 0x38ef24, 1), (unique, 0x1d00, 1) | inferred |
| 153 | 0x38ef04 | (unique, 0x1000030f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x38ef0c | (unique, 0x79a00, 4) = (const, 0x4, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (register, 0x40b0, 4) | exact |
| 155 | 0x38ef0c | (register, 0x40b8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b8, 8) | (unique, 0x79a00, 4) | inferred |
| 156 | 0x38ef10 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 157 | 0x38ef18 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x30, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x30, 4), (uniqu... | inferred |
| 158 | 0x38ef18 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x1e0, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x1e0, 4) | inferred |
| 159 | 0x38ef18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e0, 4) | inferred |
| 160 | 0x38ef20 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (unique, 0x100001d3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (unique, 0x100001d3, 8), (const, 0x1, 8) | inferred |
| 161 | 0x38ef20 | (unique, 0x100001d3, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x100001d3, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 162 | 0x38ef20 | (unique, 0x10000317, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000317, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x38ef24 | (unique, 0x10000257, 1) = int_lessequal((unique, 0x3b200, 4), (unique, 0x10000260, 4)) | (unique, 0x10000257, 1) | (unique, 0x3b200, 4), (unique, 0x10000260, 4) | inferred |
| 164 | 0x38ef28 | if ((unique, 0x10000257, 1)) goto (ram, 0x38ee30, 1) |  | (ram, 0x38ee30, 1), (unique, 0x10000257, 1) | inferred |
| 165 | 0x38ef28 | (unique, 0x1000031f, 8) = phi((unique, 0x10000307, 8), (unique, 0x1000030f, 8), (unique, 0x10000317, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000307, 8), (unique, 0x1000030f, 8), (unique, 0x100003... | inferred |
| 166 | 0x38ef28 | (unique, 0x10000260, 4) = phi((unique, 0x78c00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x10000260, 4) | (unique, 0x78c00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 167 | 0x38ef28 | (unique, 0x10000264, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (unique, 0x10000264, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 168 | 0x38ef28 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 169 | 0x38ef28 | (unique, 0x10000258, 8) = copy((unique, 0x1000031f, 8)) | (unique, 0x10000258, 8) | (unique, 0x1000031f, 8) | inferred |
| 170 | 0x38ef30 | (unique, 0x78c00, 4) = (unique, 0x10000260, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000260, 4), (const, 0x1, 4) | exact |
| 171 | 0x38ef34 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 172 | 0x38ef34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x38ef34 | (unique, 0x100001eb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x100001eb, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 174 | 0x38ef34 | (unique, 0xe300, 8) = ptradd((unique, 0x100001eb, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001eb, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 175 | 0x38ef3c | (register, 0x4000, 8) = ptradd((unique, 0x10000258, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x10000258, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 176 | 0x38ef3c | *((unique, 0x10000258, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x4a300, 1) | exact |
| 177 | 0x38ef3c | (ram, 0x814640, 16) = indirect((unique, 0x10000264, 16), (const, 0x215, 4)) | (ram, 0x814640, 16) | (unique, 0x10000264, 16), (const, 0x215, 4) | inferred |
| 178 | 0x38ef40 | (unique, 0x10000307, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x38ef54 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 180 | 0x38ef58 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0x1f, 4) | inferred |
| 181 | 0x38ef58 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 182 | 0x38ef5c | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4078, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4078, 8) | exact |
| 183 | 0x38ef60 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 184 | 0x38ef64 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 185 | 0x38ef68 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 186 | 0x38ef68 | (unique, 0x22800, 8) = (unique, 0xab00, 8) + (const, 0xffffffff, 8) | (unique, 0x22800, 8) | (unique, 0xab00, 8), (const, 0xffffffff, 8) | exact |
| 187 | 0x38ef6c | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 188 | 0x38ef70 | (unique, 0xab00, 8) = int_and((register, 0x4080, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4080, 8), (const, 0xffffffff, 8) | inferred |
| 189 | 0x38ef70 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 190 | 0x38ef70 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x38ef70 | (register, 0x4080, 8) = phi((unique, 0x22800, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x22800, 8), (register, 0x4080, 8) | inferred |
| 192 | 0x38ef70 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 193 | 0x38ef74 | (unique, 0x100000cf, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000cf, 16) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 194 | 0x38ef74 | (unique, 0x1000022b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9d, 8)) | (unique, 0x1000022b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9d, 8) | inferred |
| 195 | 0x38ef74 | (unique, 0x1000033f, 8) = ptradd((unique, 0x1000022b, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000022b, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 196 | 0x38ef74 | (unique, 0xcb00, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000033f, 8) | inferred |
| 197 | 0x38ef78 | (unique, 0x100000df, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 16) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 198 | 0x38ef78 | (unique, 0x10000243, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8d, 8)) | (unique, 0x10000243, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8d, 8) | inferred |
| 199 | 0x38ef78 | (unique, 0x10000347, 8) = ptradd((unique, 0x10000243, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000243, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 200 | 0x38ef78 | (unique, 0xcb00, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000347, 8) | inferred |
| 201 | 0x38ef7c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 202 | 0x38ef80 | (register, 0x4080, 8) = (register, 0x4080, 8) - (const, 0x20, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x20, 8) | exact |
| 203 | 0x38ef84 | (unique, 0x28ea00, 16) = int_zext((const, 0x0, 8)) | (unique, 0x28ea00, 16) | (const, 0x0, 8) | inferred |
| 204 | 0x38ef84 | (register, 0x5020, 16) = (const, 0x4, 4)((unique, 0x28ea00, 16), (unique, 0x100000cf, 16), (unique, 0x10000277, 16)) | (register, 0x5020, 16) | (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x100000cf, 16), ... | inferred |
| 205 | 0x38ef88 | (unique, 0x28ea00, 16) = int_zext((const, 0x0, 8)) | (unique, 0x28ea00, 16) | (const, 0x0, 8) | inferred |
| 206 | 0x38ef88 | (register, 0x5040, 16) = (const, 0x4, 4)((unique, 0x28ea00, 16), (unique, 0x100000df, 16), (unique, 0x10000277, 16)) | (register, 0x5040, 16) | (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x100000df, 16), ... | inferred |
| 207 | 0x38ef8c | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 208 | 0x38ef8c | *((unique, 0x1000034f, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x5028, 8) | exact |
| 209 | 0x38ef8c | *((unique, 0x10000357, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x5020, 8) | exact |
| 210 | 0x38ef8c | (unique, 0x10000033, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000033, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 211 | 0x38ef8c | *((unique, 0x1000035f, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5048, 8) | exact |
| 212 | 0x38ef8c | *((unique, 0x10000367, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000367, 8), (register, 0x5040, 8) | exact |
| 213 | 0x38ef8c | (unique, 0x10000043, 8) = ptradd((register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000043, 8) | (register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 214 | 0x38ef8c | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 215 | 0x38ef8c | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 216 | 0x38ef8c | (register, 0x5040, 8) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 8) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 217 | 0x38ef8c | (register, 0x5048, 8) = subpiece((register, 0x5040, 16), (const, 0x8, 4)) | (register, 0x5048, 8) | (register, 0x5040, 16), (const, 0x8, 4) | inferred |
| 218 | 0x38ef8c | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x287, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x287, 4) | inferred |
| 219 | 0x38ef8c | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x288, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x288, 4) | inferred |
| 220 | 0x38ef8c | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x28d, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x28d, 4) | inferred |
| 221 | 0x38ef8c | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x28e, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x28e, 4) | inferred |
| 222 | 0x38ef8c | (unique, 0x1000034f, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000033, 8) | inferred |
| 223 | 0x38ef8c | (unique, 0x10000357, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000357, 8) | (unique, 0xef00, 8) | inferred |
| 224 | 0x38ef8c | (unique, 0x1000035f, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000043, 8) | inferred |
| 225 | 0x38ef8c | (unique, 0x10000367, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000367, 8) | (register, 0x4078, 8) | inferred |
| 226 | 0x38ef90 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 227 | 0x38ef94 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 228 | 0x38ef94 | if ((unique, 0x31400, 1)) goto (ram, 0x38ef70, 1) |  | (ram, 0x38ef70, 1), (unique, 0x31400, 1) | inferred |
| 229 | 0x38ef98 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 230 | 0x38ef98 | if ((unique, 0x31300, 1)) goto (ram, 0x38eec4, 1) |  | (ram, 0x38eec4, 1), (unique, 0x31300, 1) | inferred |
| 231 | 0x38ef98 | (unique, 0x1000029f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000029f, 8) | (unique, 0x24100, 8) | inferred |
| 232 | 0x38efa0 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 233 | 0x38efa8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000015b, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000015b, 8) | inferred |
| 234 | 0x38efa8 | return  |  | (const, 0x1, 4) | inferred |
| 235 | 0x38efa8 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x276, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x276, 4) | inferred |
| 236 | 0x38efa8 | (ram, 0x814640, 16) = copy((ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16) | inferred |
| 237 | 0x38efa8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x276, 4) | inferred |
| 238 | 0x38efa8 | (unique, 0x1000015b, 8) = copy((const, 0x815ab7, 8)) | (unique, 0x1000015b, 8) | (const, 0x815ab7, 8) | inferred |
| 239 | 0x38efac | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 240 | 0x38efac | return  |  | (const, 0x1, 4) | inferred |
| 241 | 0x38efac | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x104, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x104, 4) | inferred |
| 242 | 0x38efac | (ram, 0x814640, 16) = copy((ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16) | inferred |
| 243 | 0x38efac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x104, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -115 | local_73 | undefined1[16] | local | 0 | 0 | 0 |
| -99 | local_63 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x38ed70\n0x38ed9c"]
    BB1["Block 1\n0x38eda0\n0x38eda0"]
    BB2["Block 2\n0x38eda4\n0x38edb8"]
    BB3["Block 3\n0x38efa0\n0x38efa8"]
    BB4["Block 4\n0x38edbc\n0x38edbc"]
    BB5["Block 5\n0x38edc0\n0x38edd8"]
    BB6["Block 6\n0x38eddc\n0x38ee04"]
    BB7["Block 7\n0x38ee04\n0x38ee04"]
    BB8["Block 8\n0x38ee04\n0x38ee18"]
    BB9["Block 9\n0x38ee1c\n0x38ee20"]
    BB10["Block 10\n0x38ee5c\n0x38ee64"]
    BB11["Block 11\n0x38ee68\n0x38ee78"]
    BB12["Block 12\n0x38ee7c\n0x38ee88"]
    BB13["Block 13\n0x38ee8c\n0x38eea4"]
    BB14["Block 14\n0x38eea8\n0x38eebc"]
    BB15["Block 15\n0x38ef48\n0x38ef6c"]
    BB16["Block 16\n0x38ef70\n0x38ef94"]
    BB17["Block 17\n0x38ef98\n0x38ef98"]
    BB18["Block 18\n0x38eec4\n0x38eecc"]
    BB19["Block 19\n0x38eed0\n0x38eee0"]
    BB20["Block 20\n0x38eee4\n0x38eee8"]
    BB21["Block 21\n0x38eeec\n0x38eef0"]
    BB22["Block 22\n0x38eef4\n0x38ef04"]
    BB23["Block 23\n0x38ef08\n0x38ef20"]
    BB24["Block 24\n0x38ef28\n0x38ef28"]
    BB25["Block 25\n0x38ef30\n0x38ef40"]
    BB26["Block 26\n0x38ee24\n0x38ee28"]
    BB27["Block 27\n0x38ee30\n0x38ee40"]
    BB28["Block 28\n0x38ee44\n0x38ee58"]
    BB29["Block 29\n0x38efac\n0x38efac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ed70 | 0x38ed9c | 0 | 2 |
| 1 | 0x38eda0 | 0x38eda0 | 1 | 2 |
| 2 | 0x38eda4 | 0x38edb8 | 1 | 2 |
| 3 | 0x38efa0 | 0x38efa8 | 2 | 0 |
| 4 | 0x38edbc | 0x38edbc | 2 | 2 |
| 5 | 0x38edc0 | 0x38edd8 | 1 | 1 |
| 6 | 0x38eddc | 0x38ee04 | 2 | 2 |
| 7 | 0x38ee04 | 0x38ee04 | 1 | 1 |
| 8 | 0x38ee04 | 0x38ee18 | 2 | 2 |
| 9 | 0x38ee1c | 0x38ee20 | 1 | 2 |
| 10 | 0x38ee5c | 0x38ee64 | 1 | 2 |
| 11 | 0x38ee68 | 0x38ee78 | 1 | 2 |
| 12 | 0x38ee7c | 0x38ee88 | 1 | 2 |
| 13 | 0x38ee8c | 0x38eea4 | 1 | 2 |
| 14 | 0x38eea8 | 0x38eebc | 1 | 2 |
| 15 | 0x38ef48 | 0x38ef6c | 2 | 1 |
| 16 | 0x38ef70 | 0x38ef94 | 2 | 2 |
| 17 | 0x38ef98 | 0x38ef98 | 1 | 2 |
| 18 | 0x38eec4 | 0x38eecc | 4 | 1 |
| 19 | 0x38eed0 | 0x38eee0 | 2 | 2 |
| 20 | 0x38eee4 | 0x38eee8 | 2 | 1 |
| 21 | 0x38eeec | 0x38eef0 | 2 | 2 |
| 22 | 0x38eef4 | 0x38ef04 | 1 | 2 |
| 23 | 0x38ef08 | 0x38ef20 | 1 | 1 |
| 24 | 0x38ef28 | 0x38ef28 | 3 | 2 |
| 25 | 0x38ef30 | 0x38ef40 | 1 | 1 |
| 26 | 0x38ee24 | 0x38ee28 | 2 | 1 |
| 27 | 0x38ee30 | 0x38ee40 | 3 | 2 |
| 28 | 0x38ee44 | 0x38ee58 | 1 | 0 |
| 29 | 0x38efac | 0x38efac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x38ed70\n0x38ed9f"]
    BB1["Block 1\n0x38eda0\n0x38eda3"]
    BB2["Block 2\n0x38eda4\n0x38edbb"]
    BB3["Block 3\n0x38edbc\n0x38edbf"]
    BB4["Block 4\n0x38edc0\n0x38eddb"]
    BB5["Block 5\n0x38eddc\n0x38ee1b"]
    BB6["Block 6\n0x38ee1c\n0x38ee23"]
    BB7["Block 7\n0x38ee24\n0x38ee2b"]
    BB8["Block 8\n0x38ee2c\n0x38ee2f"]
    BB9["Block 9\n0x38ee30\n0x38ee43"]
    BB10["Block 10\n0x38ee44\n0x38ee5b"]
    BB11["Block 11\n0x38ee5c\n0x38ee67"]
    BB12["Block 12\n0x38ee68\n0x38ee7b"]
    BB13["Block 13\n0x38ee7c\n0x38ee8b"]
    BB14["Block 14\n0x38ee8c\n0x38eea7"]
    BB15["Block 15\n0x38eea8\n0x38eebf"]
    BB16["Block 16\n0x38eec0\n0x38eec3"]
    BB17["Block 17\n0x38eec4\n0x38eecf"]
    BB18["Block 18\n0x38eed0\n0x38eee3"]
    BB19["Block 19\n0x38eee4\n0x38eeeb"]
    BB20["Block 20\n0x38eeec\n0x38eef3"]
    BB21["Block 21\n0x38eef4\n0x38ef07"]
    BB22["Block 22\n0x38ef08\n0x38ef23"]
    BB23["Block 23\n0x38ef24\n0x38ef2b"]
    BB24["Block 24\n0x38ef2c\n0x38ef2f"]
    BB25["Block 25\n0x38ef30\n0x38ef43"]
    BB26["Block 26\n0x38ef44\n0x38ef47"]
    BB27["Block 27\n0x38ef48\n0x38ef6f"]
    BB28["Block 28\n0x38ef70\n0x38ef97"]
    BB29["Block 29\n0x38ef98\n0x38ef9b"]
    BB30["Block 30\n0x38ef9c\n0x38ef9f"]
    BB31["Block 31\n0x38efa0\n0x38efab"]
    BB32["Block 32\n0x38efac\n0x38efaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB9
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB17
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ed70 | 0x38ed9f | 12 |
| 1 | 0x38eda0 | 0x38eda3 | 1 |
| 2 | 0x38eda4 | 0x38edbb | 6 |
| 3 | 0x38edbc | 0x38edbf | 1 |
| 4 | 0x38edc0 | 0x38eddb | 7 |
| 5 | 0x38eddc | 0x38ee1b | 16 |
| 6 | 0x38ee1c | 0x38ee23 | 2 |
| 7 | 0x38ee24 | 0x38ee2b | 2 |
| 8 | 0x38ee2c | 0x38ee2f | 1 |
| 9 | 0x38ee30 | 0x38ee43 | 5 |
| 10 | 0x38ee44 | 0x38ee5b | 6 |
| 11 | 0x38ee5c | 0x38ee67 | 3 |
| 12 | 0x38ee68 | 0x38ee7b | 5 |
| 13 | 0x38ee7c | 0x38ee8b | 4 |
| 14 | 0x38ee8c | 0x38eea7 | 7 |
| 15 | 0x38eea8 | 0x38eebf | 6 |
| 16 | 0x38eec0 | 0x38eec3 | 1 |
| 17 | 0x38eec4 | 0x38eecf | 3 |
| 18 | 0x38eed0 | 0x38eee3 | 5 |
| 19 | 0x38eee4 | 0x38eeeb | 2 |
| 20 | 0x38eeec | 0x38eef3 | 2 |
| 21 | 0x38eef4 | 0x38ef07 | 5 |
| 22 | 0x38ef08 | 0x38ef23 | 7 |
| 23 | 0x38ef24 | 0x38ef2b | 2 |
| 24 | 0x38ef2c | 0x38ef2f | 1 |
| 25 | 0x38ef30 | 0x38ef43 | 5 |
| 26 | 0x38ef44 | 0x38ef47 | 1 |
| 27 | 0x38ef48 | 0x38ef6f | 10 |
| 28 | 0x38ef70 | 0x38ef97 | 10 |
| 29 | 0x38ef98 | 0x38ef9b | 1 |
| 30 | 0x38ef9c | 0x38ef9f | 1 |
| 31 | 0x38efa0 | 0x38efab | 3 |
| 32 | 0x38efac | 0x38efaf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 4 | 5 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 11 | 18 |
| 18 | 19 |
| 11 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ascii | typedef png_charp char * |
| parameter | size | typedef png_size_t size_t |
| parameter | fp | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| call_arg | callee: (const, 0x4, 4) |
| call_arg | callee: (const, 0x4, 4) |
| global_write | addr: (unique, 0x1000034f, 8) |
| global_write | addr: (unique, 0x10000357, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0x10000367, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_ascii_from_fixed["png_ascii_from_fixed"]
    png_ascii_from_fixed_caller["png_ascii_from_fixed"]
    png_ascii_from_fixed_caller --> png_ascii_from_fixed
    None_callee[""]
    png_ascii_from_fixed -->|"call"| None_callee
    memset_callee["memset"]
    png_ascii_from_fixed -->|"call"| memset_callee
    None_callee[""]
    png_ascii_from_fixed -->|"call"| None_callee
    None_callee[""]
    png_ascii_from_fixed -->|"call"| None_callee
    png_error_callee["png_error"]
    png_ascii_from_fixed -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_ascii_from_fixed -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_ascii_from_fixed` | `—` | `0x32b210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x38ed88` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x38ef18` | No | Yes | memset |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x38ef84` | No | No |  |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x38ef88` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x38efa8` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x38efac` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469b8` | — | — | DATA | No | Yes |
| `0x32b21c` | png_ascii_from_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x869ce0` | — | — | INDIRECTION | No | Yes |
| `0x893da0` | — | — | DATA | No | Yes |
