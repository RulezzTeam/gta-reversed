# Function: `png_warning_parameter_signed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390a10` |
| **Signature** | `void png_warning_parameter_signed(char[32] * p, int number, int format, png_int_32 value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x390a10` .. `0x390be7` |

## Function Metadata

**Comment:**

pngerror.c:263
DWARF DIE: 16e057
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390a10
 * Signature: void png_warning_parameter_signed(char[32] * p, int number, int format, png_int_32 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: char[32] * | char[32
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* pngerror.c:263
   DWARF DIE: 16e057
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_warning_parameter_signed(char (*p) [32],int number,int format,png_int_32 value)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  ulong uVar10;
  int iVar11;
  char acStack_30 [23];
  char local_19;
  long local_18;
  
                    /* Unresolved local var: char[24] buffer@[DW_OP_breg31(sp): 0]
                       Unresolved local var: png_alloc_size_t u@[???]
                       Unresolved local var: png_charp str@[???] */
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  cVar8 = '\0';
  iVar7 = 0;
  iVar11 = 1;
  uVar10 = -(long)value;
  if (-1 < value) {
    uVar10 = (long)value;
  }
                    /* Begin: inline png_charp png_format_number(png_const_charp start, png_charp
                       end, int format, png_alloc_size_t number)
                       Unresolved local var: int output@[???]
                       Unresolved local var: int mincount@[???]
                       Unresolved local var: int count@[???] */
  pcVar9 = &local_19;
  local_19 = '\0';
  bVar4 = false;
LAB_00390a80:
  if ((iVar11 <= iVar7) && (uVar10 == 0)) goto LAB_00390b58;
  switch(format) {
  case 2:
    iVar11 = 2;
  case 1:
    uVar6 = uVar10 / 10;
    cVar8 = "0123456789ABCDEF"[uVar10 % 10];
    break;
  case 4:
    iVar11 = 2;
  case 3:
    cVar8 = "0123456789ABCDEF"[uVar10 & 0xf];
    uVar6 = uVar10 >> 4;
    break;
  case 5:
    uVar6 = uVar10 / 10;
    if ((bVar4) || (uVar10 % 10 != 0)) {
      cVar8 = "0123456789ABCDEF"[uVar10 % 10];
      bVar4 = true;
      pcVar9 = pcVar9 + -1;
      *pcVar9 = cVar8;
    }
    else {
      bVar4 = false;
    }
    iVar11 = 5;
    goto LAB_00390b18;
  default:
    uVar6 = 0;
LAB_00390b18:
    iVar1 = iVar7 + 1;
    bVar5 = bVar4;
    if (((format == 5) && (iVar7 == 4)) && (acStack_30 < pcVar9)) {
      if (bVar4) {
        cVar8 = '.';
LAB_00390b3c:
        pcVar9 = pcVar9 + -1;
        *pcVar9 = cVar8;
        bVar5 = bVar4;
      }
      else {
        bVar4 = false;
        bVar5 = false;
        if (uVar6 == 0) {
          cVar8 = '0';
          goto LAB_00390b3c;
        }
      }
      iVar1 = 5;
    }
    iVar7 = iVar1;
    uVar10 = uVar6;
    bVar4 = bVar5;
    if (pcVar9 <= acStack_30) goto LAB_00390b58;
    goto LAB_00390a80;
  }
  pcVar9 = pcVar9 + -1;
  *pcVar9 = cVar8;
  iVar7 = iVar7 + 1;
  uVar10 = uVar6;
  if (pcVar9 <= acStack_30) goto LAB_00390b58;
  goto LAB_00390a80;
LAB_00390b58:
  if ((value < 0) && (acStack_30 < pcVar9)) {
    cVar8 = '-';
    pcVar9 = pcVar9 + -1;
    *pcVar9 = '-';
  }
                    /* Begin: inline void png_warning_parameter(char[32] * p, int number,
                       png_const_charp string) */
  uVar2 = number - 1;
  if ((uVar2 < 8) && (p + (int)uVar2 != (char (*) [32])0x0)) {
    uVar10 = 0;
    if ((pcVar9 != (char *)0x0) && (cVar8 != '\0')) {
                    /* Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
      uVar6 = 0;
      do {
        uVar10 = uVar6 + 1;
        p[(int)uVar2][uVar6] = cVar8;
        if (0x1e < uVar10) break;
        cVar8 = pcVar9[uVar6 + 1];
        uVar6 = uVar10;
      } while (cVar8 != '\0');
    }
    p[(int)uVar2][uVar10] = '\0';
  }
  if (*(long *)(lVar3 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x390a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x390a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x390a10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x390a1c` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x390a20` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000009, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x390a20` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x390a20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 8 | `0x390a24` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x390a28` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 10 | `0x390a38` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 11 | `0x390a40` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x390a44` | **COPY** | `(unique, 0x1000008b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x390a48` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x390a4c` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x390a60` | **INT_2COMP** | `(unique, 0x3a000, 8)` | `(register, 0x4050, 8)` | Two's complement negation (unary minus) |
| 16 | `0x390a60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 17 | `0x390a60` | **MULTIEQUAL** | `(unique, 0x3a000, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x390a60` | **COPY** | `(unique, 0x10000128, 8)` | `(unique, 0x3a000, 8)` | Direct copy/assignment of a value |
| 19 | `0x390a60` | **COPY** | `(unique, 0x10000130, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 20 | `0x390a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe7, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x390a6c` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x390a70` | **BRANCH** | `` | `(ram, 0x390a7c, 1)` | Unconditional jump to target address |
| 23 | `0x390a70` | **COPY** | `(unique, 0x10000140, 8)` | `(unique, 0x3a000, 8)` | Direct copy/assignment of a value |
| 24 | `0x390a70` | **COPY** | `(unique, 0x10000179, 1)` | `(unique, 0x1000008b, 1)` | Direct copy/assignment of a value |
| 25 | `0x390a74` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| 26 | `0x390a78` | **BRANCH** | `` | `(ram, 0x390b3c, 1)` | Unconditional jump to target address |
| 27 | `0x390a80` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000138, 8), (unique, 0x10000140, 8), (unique, 0x10000148...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x390a80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x390a80` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x390a80` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x22f00, 4), (register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x390a80` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a300, 1), (register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x390a80` | **MULTIEQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000178, 1), (unique, 0x10000179, 1), (unique, 0x1000017a...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x390a84` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4090, 4), (register, 0x4028, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x390a84` | **CBRANCH** | `` | `(ram, 0x390a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x390a88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x390a88` | **CBRANCH** | `` | `(ram, 0x390b58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x390a9c` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 38 | `0x390aa0` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 39 | `0x390aa4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x390aa8` | **INT_DIV** | `(register, 0x4030, 8)` | `(register, 0x4020, 8), (const, 0xa, 8)` | Unsigned integer division |
| 41 | `0x390aac` | **INT_REM** | `(register, 0x4048, 8)` | `(register, 0x4020, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| 42 | `0x390ab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x390ab0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x390ab0` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 45 | `0x390ab8` | **BRANCH** | `` | `(ram, 0x390acc, 1)` | Unconditional jump to target address |
| 46 | `0x390abc` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x390ac0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4020, 8), (const, 0xf, 8)` | Bitwise AND |
| 48 | `0x390ac0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x390ac4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x390ac4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x390ac4` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 52 | `0x390ac8` | **INT_RIGHT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 53 | `0x390acc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x390acc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 55 | `0x390acc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x390acc` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x390acc` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x390ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x390ad8` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (register, 0x8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 60 | `0x390ad8` | **CBRANCH** | `` | `(ram, 0x390a80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x390ad8` | **COPY** | `(unique, 0x10000138, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 62 | `0x390ad8` | **COPY** | `(unique, 0x10000178, 1)` | `(unique, 0x10000080, 1)` | Direct copy/assignment of a value |
| 63 | `0x390ae0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x390ae4` | **BRANCH** | `` | `(ram, 0x390b18, 1)` | Unconditional jump to target address |
| 65 | `0x390aec` | **INT_DIV** | `(register, 0x4030, 8)` | `(register, 0x4020, 8), (const, 0xa, 8)` | Unsigned integer division |
| 66 | `0x390af0` | **INT_REM** | `(register, 0x4090, 8)` | `(register, 0x4020, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| 67 | `0x390af4` | **CBRANCH** | `` | `(ram, 0x390b04, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 68 | `0x390af8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x390af8` | **CBRANCH** | `` | `(ram, 0x390b04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x390afc` | **COPY** | `(unique, 0x10000089, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x390b00` | **BRANCH** | `` | `(ram, 0x390b10, 1)` | Unconditional jump to target address |
| 72 | `0x390b04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a4, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x390b04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x390b04` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 75 | `0x390b08` | **COPY** | `(unique, 0x10000088, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x390b0c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x390b0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 78 | `0x390b10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x390b10` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 80 | `0x390b10` | **MULTIEQUAL** | `(unique, 0x10000087, 1)` | `(unique, 0x10000089, 1), (unique, 0x10000088, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x390b10` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x390b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 83 | `0x390b18` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x390b18` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x390b18` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x390b18` | **MULTIEQUAL** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1), (unique, 0x10000087, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x390b18` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x390b1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x390b20` | **CBRANCH** | `` | `(ram, 0x390b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x390b20` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x390b20` | **COPY** | `(unique, 0x10000175, 1)` | `(unique, 0x10000081, 1)` | Direct copy/assignment of a value |
| 92 | `0x390b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 93 | `0x390b28` | **CBRANCH** | `` | `(ram, 0x390b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x390b28` | **COPY** | `(unique, 0x10000164, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 95 | `0x390b30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x8, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 96 | `0x390b30` | **CBRANCH** | `` | `(ram, 0x390b50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 97 | `0x390b30` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 98 | `0x390b34` | **CBRANCH** | `` | `(ram, 0x390b44, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 99 | `0x390b38` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2e, 1)` | Direct copy/assignment of a value |
| 100 | `0x390b3c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x390b3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 1)` | Store value to memory address |
| 102 | `0x390b3c` | **MULTIEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x10000081, 1), (unique, 0x10000086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x390b3c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x390b40` | **BRANCH** | `` | `(ram, 0x390b4c, 1)` | Unconditional jump to target address |
| 105 | `0x390b40` | **COPY** | `(unique, 0x10000174, 1)` | `(unique, 0x10000082, 1)` | Direct copy/assignment of a value |
| 106 | `0x390b44` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x390b44` | **COPY** | `(unique, 0x10000086, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x390b48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x390b48` | **CBRANCH** | `` | `(ram, 0x390a74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x390b4c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x390b4c` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 112 | `0x390b4c` | **MULTIEQUAL** | `(unique, 0x10000084, 1)` | `(unique, 0x10000174, 1), (unique, 0x10000085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x390b4c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x390b4c` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 115 | `0x390b50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x390b50` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4), (unique, 0x10000168...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x390b50` | **MULTIEQUAL** | `(unique, 0x1000008a, 1)` | `(unique, 0x10000175, 1), (unique, 0x10000175, 1), (unique, 0x10000175...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x390b50` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x390b50` | **COPY** | `(register, 0x4030, 4)` | `(unique, 0x10000170, 4)` | Direct copy/assignment of a value |
| 120 | `0x390b54` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (register, 0x8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 121 | `0x390b54` | **CBRANCH** | `` | `(ram, 0x390a7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x390b54` | **COPY** | `(unique, 0x10000148, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 123 | `0x390b54` | **COPY** | `(unique, 0x1000017a, 1)` | `(unique, 0x1000008a, 1)` | Direct copy/assignment of a value |
| 124 | `0x390b58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 125 | `0x390b58` | **CBRANCH** | `` | `(ram, 0x390b70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x390b58` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x390b58` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x390b64` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x8, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 129 | `0x390b64` | **CBRANCH** | `` | `(ram, 0x390b70, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x390b68` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 131 | `0x390b6c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x390b6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x2d, 1)` | Store value to memory address |
| 133 | `0x390b70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 134 | `0x390b70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x390b70` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x390b78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 137 | `0x390b78` | **CBRANCH** | `` | `(ram, 0x390bc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x390b7c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000183, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x390b7c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000187, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x390b7c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000018b, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x390b7c` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 142 | `0x390b7c` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 143 | `0x390b7c` | **CAST** | `(unique, 0x1000018b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 144 | `0x390b80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x390b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x390b84` | **CBRANCH** | `` | `(ram, 0x390bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x390b88` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x390b8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x390b8c` | **CBRANCH** | `` | `(ram, 0x390bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x390b94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x390b94` | **CBRANCH** | `` | `(ram, 0x390bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x390b98` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x390ba0` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 154 | `0x390ba4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 155 | `0x390ba4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000150, 8), (unique, 0x10000158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x390ba4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x390bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1)` | Store value to memory address |
| 158 | `0x390bac` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x390bac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x390bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x390bb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1e, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 162 | `0x390bb0` | **CBRANCH** | `` | `(ram, 0x390bc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x390bb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x390bb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x390bb4` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x390bbc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x390bbc` | **CBRANCH** | `` | `(ram, 0x390ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x390bbc` | **COPY** | `(unique, 0x10000158, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 169 | `0x390bc0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x390bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x390bc4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x390bc4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x390bc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x390bc8` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000009, 8), (const, 0x28, 8)` | Integer addition |
| 175 | `0x390bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x390bc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 177 | `0x390bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4088, 8)` | Integer inequality comparison (!=) |
| 178 | `0x390bd4` | **CBRANCH** | `` | `(ram, 0x390be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x390be0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x390be4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 181 | `0x390be4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 182 | `0x390be4` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x390be4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_2COMP | Two's complement negation (unary minus) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_DIV | Unsigned integer division |
| INT_REM | Unsigned integer remainder / modulo |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4088, 8) | ? | — | 16 | 315 | 299 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 34 | 904 | 870 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 904 | 904 | 0 |
| iVar11 | (register, 0x4090, 4) | ? | — | 867 | 871 | 4 |
| iVar11 | (register, 0x4090, 4) | ? | — | 866 | 871 | 5 |
| iVar11 | (register, 0x4090, 4) | ? | — | 89 | 867 | 778 |
| iVar11 | (register, 0x4090, 4) | ? | — | 864 | 871 | 7 |
| iVar11 | (register, 0x4090, 4) | ? | — | 864 | 873 | 9 |
| iVar11 | (register, 0x4090, 4) | ? | — | 864 | 865 | 1 |
| iVar11 | (register, 0x4090, 4) | ? | — | 865 | 870 | 5 |
| iVar11 | (register, 0x4090, 4) | ? | — | 866 | 869 | 3 |
| iVar11 | (register, 0x4090, 4) | ? | — | 867 | 868 | 1 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 260 | 1029 | 769 |
| uVar10 | (unique, 0x3a000, 8) | ? | — | 567 | 1026 | 459 |
| uVar10 | (unique, 0x10000128, 8) | ? | — | 567 | 1023 | 456 |
| uVar10 | (unique, 0x10000130, 8) | ? | — | 567 | 1024 | 457 |
| uVar10 | (unique, 0x10000138, 8) | ? | — | 725 | 1025 | 300 |
| uVar10 | (unique, 0x10000140, 8) | ? | — | 725 | 1026 | 301 |
| uVar10 | (unique, 0x10000148, 8) | ? | — | 725 | 1027 | 302 |
| uVar10 | (register, 0x4020, 8) | ? | — | 91 | 725 | 634 |
| uVar10 | (register, 0x4060, 8) | ? | — | 796 | 1015 | 219 |
| uVar10 | (register, 0x4060, 8) | ? | — | 234 | 796 | 562 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 784 | 1005 | 221 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 235 | 783 | 548 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 202 | 783 | 581 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 184 | 784 | 600 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 776 | 777 | 1 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 170 | 776 | 606 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 164 | 780 | 616 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 779 | 780 | 1 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 373 | 784 | 411 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 373 | 779 | 406 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 385 | 784 | 399 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 206 | 783 | 577 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 386 | 982 | 596 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 381 | 876 | 495 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 419 | 876 | 457 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 287 | 984 | 697 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 369 | 995 | 626 |
| cVar8 | (register, 0x4048, 1) | ? | — | 279 | 984 | 705 |
| cVar8 | (register, 0x4048, 1) | ? | — | 239 | 984 | 745 |
| cVar8 | (register, 0x4048, 1) | ? | — | 982 | 983 | 1 |
| cVar8 | (register, 0x4048, 1) | ? | — | 981 | 995 | 14 |
| cVar8 | (register, 0x4048, 1) | ? | — | 981 | 989 | 8 |
| cVar8 | (register, 0x4048, 1) | ? | — | 981 | 987 | 6 |
| cVar8 | (register, 0x4048, 1) | ? | — | 983 | 986 | 3 |
| cVar8 | (register, 0x4048, 1) | ? | — | 987 | 994 | 7 |
| cVar8 | (register, 0x4048, 1) | ? | — | 987 | 990 | 3 |
| cVar8 | (register, 0x4048, 1) | ? | — | 171 | 991 | 820 |
| cVar8 | (register, 0x4048, 1) | ? | — | 991 | 993 | 2 |
| cVar8 | (register, 0x4048, 1) | ? | — | 991 | 992 | 1 |
| cVar8 | (register, 0x4048, 1) | ? | — | 994 | 995 | 1 |
| p | (register, 0x4000, 8) | ? | — | 1006 | 1013 | 7 |
| number | (register, 0x4008, 4) | ? | — | 208 | 208 | 0 |
| format | (register, 0x4010, 4) | ? | — | 120 | 128 | 8 |
| value | (register, 0x4018, 4) | ? | — | 17 | 188 | 171 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 399 | 951 | 552 |
| iVar7 | (register, 0x4028, 4) | ? | — | 89 | 951 | 862 |
| iVar7 | (register, 0x4030, 4) | ? | — | 951 | 957 | 6 |
| iVar7 | (register, 0x4030, 4) | ? | — | 951 | 1034 | 83 |
| uVar6 | (unique, 0x10000150, 8) | ? | — | 802 | 1028 | 226 |
| uVar6 | (unique, 0x10000158, 8) | ? | — | 802 | 1029 | 227 |
| uVar6 | (register, 0x4020, 8) | ? | — | 343 | 1027 | 684 |
| uVar6 | (register, 0x4020, 8) | ? | — | 121 | 723 | 602 |
| uVar6 | (register, 0x4020, 8) | ? | — | 724 | 1025 | 301 |
| uVar6 | (register, 0x4020, 8) | ? | — | 383 | 724 | 341 |
| uVar6 | (register, 0x4030, 8) | ? | — | 353 | 723 | 370 |
| uVar6 | (register, 0x4030, 8) | ? | — | 412 | 724 | 312 |
| uVar6 | (register, 0x4068, 8) | ? | — | 260 | 1011 | 751 |
| bVar5 | (unique, 0x10000084, 1) | ? | — | 964 | 970 | 6 |
| bVar5 | (unique, 0x10000085, 1) | ? | — | 964 | 965 | 1 |
| bVar5 | (unique, 0x1000008a, 1) | ? | — | 970 | 1041 | 71 |
| bVar5 | (unique, 0x10000174, 1) | ? | — | 964 | 1035 | 71 |
| bVar5 | (unique, 0x10000175, 1) | ? | — | 970 | 1036 | 66 |
| bVar4 | (unique, 0x10000080, 1) | ? | — | 357 | 1039 | 682 |
| bVar4 | (unique, 0x10000081, 1) | ? | — | 167 | 1036 | 869 |
| bVar4 | (unique, 0x10000082, 1) | ? | — | 962 | 1035 | 73 |
| bVar4 | (unique, 0x10000086, 1) | ? | — | 962 | 966 | 4 |
| bVar4 | (unique, 0x10000087, 1) | ? | — | 961 | 967 | 6 |
| bVar4 | (unique, 0x10000088, 1) | ? | — | 967 | 968 | 1 |
| bVar4 | (unique, 0x10000089, 1) | ? | — | 967 | 969 | 2 |
| bVar4 | (unique, 0x10000178, 1) | ? | — | 997 | 1039 | 42 |
| bVar4 | (unique, 0x10000179, 1) | ? | — | 997 | 1040 | 43 |
| bVar4 | (unique, 0x1000017a, 1) | ? | — | 997 | 1041 | 44 |
| lVar3 | (unique, 0x10000009, 8) | ? | — | 15 | 428 | 413 |
| local_19 | (stack, 0xffffffffffffffe7, 1) | ? | — | 77 | 890 | 813 |
| local_19 | (stack, 0xffffffffffffffe7, 1) | ? | — | 890 | 890 | 0 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 208 | 1045 | 837 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 136 | 1032 | 896 |
| iVar1 | (unique, 0x10000160, 4) | ? | — | 954 | 1030 | 76 |
| iVar1 | (unique, 0x10000164, 4) | ? | — | 954 | 1031 | 77 |
| iVar1 | (unique, 0x10000168, 4) | ? | — | 954 | 1032 | 78 |
| iVar1 | (unique, 0x1000016c, 4) | ? | — | 954 | 1033 | 79 |
| iVar1 | (unique, 0x10000170, 4) | ? | — | 954 | 1034 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | char[32] * | 1 |
| number | int | 1 |
| format | int | 1 |
| value | typedef png_int_32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x4090, 4) | 0x390ac0 | MULTIEQUAL@0x390acc |
| iVar11 | (register, 0x4090, 4) | 0x390aa4 | MULTIEQUAL@0x390acc |
| iVar11 | (register, 0x4090, 4) | 0x390a80 | INT_SLESSEQUAL@0x390a84, MULTIEQUAL@0x390b18, MULTIEQUAL@0x390ac0, MULTIEQUAL@0x390aa4 |
| iVar11 | (register, 0x4090, 4) | 0x390acc | MULTIEQUAL@0x390a80 |
| iVar11 | (register, 0x4090, 4) | 0x390b18 | MULTIEQUAL@0x390a80 |
| uVar10 | (unique, 0x3a000, 8) | 0x390a60 | COPY@0x390a70 |
| uVar10 | (register, 0x4020, 8) | 0x390a80 | INT_EQUAL@0x390a88, INT_DIV@0x390aec, INT_REM@0x390af0, INT_AND@0x390ac0, INT_RIGHT@0x3... |
| uVar10 | (register, 0x4060, 8) | 0x390bc0 | PTRADD@0x390bc4 |
| pcVar9 | (register, 0x4050, 8) | 0x390b70 | INT_NOTEQUAL@0x390b8c, PTRADD@0x390bb4 |
| pcVar9 | (register, 0x4050, 8) | 0x390b58 | INT_LESS@0x390b64, PTRADD@0x390b6c, MULTIEQUAL@0x390b70, MULTIEQUAL@0x390b70 |
| pcVar9 | (register, 0x4050, 8) | 0x390b50 | MULTIEQUAL@0x390a80, INT_LESSEQUAL@0x390b54, MULTIEQUAL@0x390b58 |
| pcVar9 | (register, 0x4050, 8) | 0x390b4c | MULTIEQUAL@0x390b50 |
| pcVar9 | (register, 0x4050, 8) | 0x390b18 | INT_LESS@0x390b30, PTRADD@0x390b3c, MULTIEQUAL@0x390b4c, MULTIEQUAL@0x390b50, MULTIEQUA... |
| pcVar9 | (register, 0x4050, 8) | 0x390b10 | MULTIEQUAL@0x390b18 |
| pcVar9 | (register, 0x4050, 8) | 0x390a80 | PTRADD@0x390b0c, MULTIEQUAL@0x390b10, MULTIEQUAL@0x390b18, PTRADD@0x390acc, MULTIEQUAL@... |
| cVar8 | (unique, 0x4a300, 1) | 0x390acc | MULTIEQUAL@0x390a80, STORE@0x390acc, MULTIEQUAL@0x390b58 |
| cVar8 | (register, 0x4048, 1) | 0x390ba4 | STORE@0x390bac |
| cVar8 | (register, 0x4048, 1) | 0x390b70 | INT_NOTEQUAL@0x390b94, MULTIEQUAL@0x390ba4 |
| cVar8 | (register, 0x4048, 1) | 0x390b58 | MULTIEQUAL@0x390b70, MULTIEQUAL@0x390b70 |
| cVar8 | (register, 0x4048, 1) | 0x390a80 | MULTIEQUAL@0x390b10, MULTIEQUAL@0x390b18, MULTIEQUAL@0x390b58 |
| cVar8 | (register, 0x4048, 1) | 0x390b50 | MULTIEQUAL@0x390a80, MULTIEQUAL@0x390b58 |
| cVar8 | (register, 0x4048, 1) | 0x390b18 | MULTIEQUAL@0x390b4c, MULTIEQUAL@0x390b50, MULTIEQUAL@0x390b50, MULTIEQUAL@0x390b50 |
| cVar8 | (register, 0x4048, 1) | 0x390b4c | MULTIEQUAL@0x390b50 |
| cVar8 | (register, 0x4048, 1) | 0x390b3c | STORE@0x390b3c, MULTIEQUAL@0x390b4c |
| cVar8 | (register, 0x4048, 1) | 0x390b10 | MULTIEQUAL@0x390b18 |
| iVar7 | (register, 0x4028, 4) | 0x390a80 | INT_SLESSEQUAL@0x390a84, INT_ADD@0x390b1c, INT_EQUAL@0x390b24, INT_ADD@0x390ad4 |
| uVar6 | (register, 0x4020, 8) | 0x390b18 | INT_EQUAL@0x390b48, COPY@0x390b54 |
| uVar6 | (register, 0x4020, 8) | 0x390acc | COPY@0x390ad8 |
| uVar6 | (register, 0x4068, 8) | 0x390ba4 | INT_ADD@0x390ba4, PTRADD@0x390bac, INT_ADD@0x390bb4 |
| bVar5 | (unique, 0x10000084, 1) | 0x390b4c | MULTIEQUAL@0x390b50 |
| bVar5 | (unique, 0x1000008a, 1) | 0x390b50 | COPY@0x390b54 |
| bVar4 | (unique, 0x10000080, 1) | 0x390a80 | CBRANCH@0x390af4, MULTIEQUAL@0x390b18, COPY@0x390ad8 |
| bVar4 | (unique, 0x10000081, 1) | 0x390b18 | COPY@0x390b20, CBRANCH@0x390b34, MULTIEQUAL@0x390b3c |
| bVar4 | (unique, 0x10000082, 1) | 0x390b3c | COPY@0x390b40 |
| bVar4 | (unique, 0x10000087, 1) | 0x390b10 | MULTIEQUAL@0x390b18 |
| iVar1 | (unique, 0x10000170, 4) | 0x390b50 | COPY@0x390b50 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 253

## Decompiler AST

Nodes: 410 | Edges: 409

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390a10 | — |
| block_1 | BlockNode | B1 | 0x390a60 | — |
| block_2 | BlockNode | B2 | 0x390a60 | — |
| block_3 | BlockNode | B3 | 0x390a80 | — |
| block_4 | BlockNode | B4 | 0x390a88 | — |
| block_5 | BlockNode | B5 | 0x390a8c | — |
| block_6 | BlockNode | B6 | 0x390ae0 | — |
| block_7 | BlockNode | B7 | 0x390ae8 | — |
| block_8 | BlockNode | B8 | 0x390af8 | — |
| block_9 | BlockNode | B9 | 0x390b04 | — |
| block_10 | BlockNode | B10 | 0x390afc | — |
| block_11 | BlockNode | B11 | 0x390b10 | — |
| block_12 | BlockNode | B12 | 0x390b18 | — |
| block_13 | BlockNode | B13 | 0x390b24 | — |
| block_14 | BlockNode | B14 | 0x390b2c | — |
| block_15 | BlockNode | B15 | 0x390b34 | — |
| block_16 | BlockNode | B16 | 0x390b44 | — |
| block_17 | BlockNode | B17 | 0x390a74 | — |
| block_18 | BlockNode | B18 | 0x390b38 | — |
| block_19 | BlockNode | B19 | 0x390b3c | — |
| block_20 | BlockNode | B20 | 0x390b4c | — |
| block_21 | BlockNode | B21 | 0x390b50 | — |
| block_22 | BlockNode | B22 | 0x390abc | — |
| block_23 | BlockNode | B23 | 0x390ac0 | — |
| block_24 | BlockNode | B24 | 0x390aa0 | — |
| block_25 | BlockNode | B25 | 0x390aa4 | — |
| block_26 | BlockNode | B26 | 0x390acc | — |
| block_27 | BlockNode | B27 | 0x390b58 | — |
| block_28 | BlockNode | B28 | 0x390b5c | — |
| block_29 | BlockNode | B29 | 0x390b68 | — |
| block_30 | BlockNode | B30 | 0x390b70 | — |
| block_31 | BlockNode | B31 | 0x390b7c | — |
| block_32 | BlockNode | B32 | 0x390b88 | — |
| block_33 | BlockNode | B33 | 0x390b90 | — |
| block_34 | BlockNode | B34 | 0x390b98 | — |
| block_35 | BlockNode | B35 | 0x390ba4 | — |
| block_36 | BlockNode | B36 | 0x390bb4 | — |
| block_37 | BlockNode | B37 | 0x390bc0 | — |
| block_38 | BlockNode | B38 | 0x390bc8 | — |
| block_39 | BlockNode | B39 | 0x390bd8 | — |
| block_40 | BlockNode | B40 | 0x390be4 | — |
| stmt_0 | StmtNode | assignment | 0x390a10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x390a10 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x390a10 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x390a10 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x390a1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x390a20 | 5 |
| expr_11 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000009, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x390a20 | 6 |
| expr_13 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x390a20 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x390a24 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x390a28 | 9 |
| expr_19 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x390a38 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 8) (register, 0x4088, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x390a40 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x390a44 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008b, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x390a48 | 13 |
| expr_27 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x390a4c | 14 |
| expr_29 | ExprNode | (register, 0x4090, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x390a60 | 15 |
| expr_31 | ExprNode | (unique, 0x3a000, 8) (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x390a60 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x390a60 | 17 |
| expr_35 | ExprNode | (unique, 0x3a000, 8) (unique, 0x10000128, 8), (unique, 0x10000130, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x390a60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000128, 8) (unique, 0x3a000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x390a60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000130, 8) (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x390a64 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x390a6c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffe7, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x390a70 | 22 |
| expr_45 | ExprNode | None (ram, 0x390a7c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x390a70 | 23 |
| expr_47 | ExprNode | (unique, 0x10000140, 8) (unique, 0x3a000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x390a70 | 24 |
| expr_49 | ExprNode | (unique, 0x10000179, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x390a74 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 1) (const, 0x30, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x390a78 | 26 |
| expr_53 | ExprNode | None (ram, 0x390b3c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x390a80 | 27 |
| expr_55 | ExprNode | (register, 0x4020, 8) (unique, 0x10000138, 8), (unique, 0x10000140, 8), (uniq... | — | — |
| stmt_56 | StmtNode | assignment | 0x390a80 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x390a80 | 29 |
| expr_59 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x390a80 | 30 |
| expr_61 | ExprNode | (register, 0x4028, 4) (unique, 0x22f00, 4), (register, 0x4030, 4), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x390a80 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 1) (unique, 0x4a300, 1), (register, 0x4048, 1), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x390a80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000178, 1), (unique, 0x10000179, 1), (un... | — | — |
| stmt_66 | StmtNode | assignment | 0x390a84 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (register, 0x4090, 4), (register, 0x4028, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x390a84 | 34 |
| expr_69 | ExprNode | None (ram, 0x390a8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x390a88 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x390a88 | 36 |
| expr_73 | ExprNode | None (ram, 0x390b58, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x390a9c | 37 |
| expr_75 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x390aa0 | 38 |
| expr_77 | ExprNode | (register, 0x4090, 4) (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x390aa4 | 39 |
| expr_79 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x390aa8 | 40 |
| expr_81 | ExprNode | (register, 0x4030, 8) (register, 0x4020, 8), (const, 0xa, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x390aac | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 8), (const, 0xa, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x390ab0 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x390ab0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x390ab0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000094, 8) (const, 0x815c6c, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x390ab8 | 45 |
| expr_91 | ExprNode | None (ram, 0x390acc, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x390abc | 46 |
| expr_93 | ExprNode | (register, 0x4090, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x390ac0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 8), (const, 0xf, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x390ac0 | 48 |
| expr_97 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x390ac4 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x390ac4 | 50 |
| expr_101 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x390ac4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009c, 8) (const, 0x815c6c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x390ac8 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x390acc | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_108 | StmtNode | store | 0x390acc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x390acc | 55 |
| expr_111 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4030, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x390acc | 56 |
| expr_113 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x390acc | 57 |
| expr_115 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x390ad4 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x390ad8 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (register, 0x8, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x390ad8 | 60 |
| expr_121 | ExprNode | None (ram, 0x390a80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x390ad8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000138, 8) (register, 0x4020, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x390ad8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000178, 1) (unique, 0x10000080, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x390ae0 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x390ae4 | 64 |
| expr_129 | ExprNode | None (ram, 0x390b18, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x390aec | 65 |
| expr_131 | ExprNode | (register, 0x4030, 8) (register, 0x4020, 8), (const, 0xa, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x390af0 | 66 |
| expr_133 | ExprNode | (register, 0x4090, 8) (register, 0x4020, 8), (const, 0xa, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x390af4 | 67 |
| expr_135 | ExprNode | None (ram, 0x390b04, 1), (unique, 0x10000080, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x390af8 | 68 |
| expr_137 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x390af8 | 69 |
| expr_139 | ExprNode | None (ram, 0x390b04, 1), (unique, 0x31400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x390afc | 70 |
| expr_141 | ExprNode | (unique, 0x10000089, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x390b00 | 71 |
| expr_143 | ExprNode | None (ram, 0x390b10, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x390b04 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a4, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x390b04 | 73 |
| expr_147 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x390b04 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a4, 8) (const, 0x815c6c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x390b08 | 75 |
| expr_151 | ExprNode | (unique, 0x10000088, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x390b0c | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_154 | StmtNode | store | 0x390b0c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x390b10 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x390b10 | 79 |
| expr_159 | ExprNode | (register, 0x4090, 4) (const, 0x5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x390b10 | 80 |
| expr_161 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000089, 1), (unique, 0x10000088, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x390b10 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x390b18 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x390b18 | 83 |
| expr_167 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4030, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x390b18 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x390b18 | 85 |
| expr_171 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x390b18 | 86 |
| expr_173 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000080, 1), (unique, 0x10000087, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x390b18 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x390b1c | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x390b20 | 89 |
| expr_179 | ExprNode | None (ram, 0x390b50, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x390b20 | 90 |
| expr_181 | ExprNode | (unique, 0x10000160, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x390b20 | 91 |
| expr_183 | ExprNode | (unique, 0x10000175, 1) (unique, 0x10000081, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x390b24 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x390b28 | 93 |
| expr_187 | ExprNode | None (ram, 0x390b50, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x390b28 | 94 |
| expr_189 | ExprNode | (unique, 0x10000164, 4) (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x390b30 | 95 |
| expr_191 | ExprNode | (unique, 0x2000, 1) (register, 0x8, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x390b30 | 96 |
| expr_193 | ExprNode | None (ram, 0x390b50, 1), (unique, 0x2000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x390b30 | 97 |
| expr_195 | ExprNode | (unique, 0x10000168, 4) (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x390b34 | 98 |
| expr_197 | ExprNode | None (ram, 0x390b44, 1), (unique, 0x10000081, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x390b38 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 1) (const, 0x2e, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x390b3c | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_202 | StmtNode | store | 0x390b3c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x390b3c | 102 |
| expr_205 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000081, 1), (unique, 0x10000086, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x390b3c | 103 |
| expr_207 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x390b40 | 104 |
| expr_209 | ExprNode | None (ram, 0x390b4c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x390b40 | 105 |
| expr_211 | ExprNode | (unique, 0x10000174, 1) (unique, 0x10000082, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x390b44 | 106 |
| expr_213 | ExprNode | (unique, 0x10000085, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x390b44 | 107 |
| expr_215 | ExprNode | (unique, 0x10000086, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x390b48 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x390b48 | 109 |
| expr_219 | ExprNode | None (ram, 0x390a74, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x390b4c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x390b4c | 111 |
| expr_223 | ExprNode | (register, 0x4030, 4) (const, 0x5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x390b4c | 112 |
| expr_225 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000174, 1), (unique, 0x10000085, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x390b4c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x390b4c | 114 |
| expr_229 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4030, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x390b50 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x390b50 | 116 |
| expr_233 | ExprNode | (unique, 0x10000170, 4) (unique, 0x10000160, 4), (unique, 0x10000164, 4), (un... | — | — |
| stmt_234 | StmtNode | assignment | 0x390b50 | 117 |
| expr_235 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x10000175, 1), (unique, 0x10000175, 1), (un... | — | — |
| stmt_236 | StmtNode | assignment | 0x390b50 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x390b50 | 119 |
| expr_239 | ExprNode | (register, 0x4030, 4) (unique, 0x10000170, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x390b54 | 120 |
| expr_241 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (register, 0x8, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x390b54 | 121 |
| expr_243 | ExprNode | None (ram, 0x390a7c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x390b54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000148, 8) (register, 0x4020, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x390b54 | 123 |
| expr_247 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x1000008a, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x390b58 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x390b58 | 125 |
| expr_251 | ExprNode | None (ram, 0x390b70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x390b58 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x390b58 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_256 | StmtNode | assignment | 0x390b64 | 128 |
| expr_257 | ExprNode | (unique, 0x2000, 1) (register, 0x8, 8), (register, 0x4050, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x390b64 | 129 |
| expr_259 | ExprNode | None (ram, 0x390b70, 1), (unique, 0x2000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x390b68 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 1) (const, 0x2d, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x390b6c | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_264 | StmtNode | store | 0x390b6c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x2d, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x390b70 | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x390b70 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x390b70 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x390b78 | 136 |
| expr_273 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x390b78 | 137 |
| expr_275 | ExprNode | None (ram, 0x390bc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x390b7c | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (unique, 0x10000183, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x390b7c | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (unique, 0x10000187, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x390b7c | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x1000018b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x390b7c | 141 |
| expr_283 | ExprNode | (unique, 0x10000183, 4) (unique, 0x78c00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x390b7c | 142 |
| expr_285 | ExprNode | (unique, 0x10000187, 4) (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x390b7c | 143 |
| expr_287 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x390b80 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x390b84 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x390b84 | 146 |
| expr_293 | ExprNode | None (ram, 0x390bc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x390b88 | 147 |
| expr_295 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x390b8c | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x390b8c | 149 |
| expr_299 | ExprNode | None (ram, 0x390bc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x390b94 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x390b94 | 151 |
| expr_303 | ExprNode | None (ram, 0x390bc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x390b98 | 152 |
| expr_305 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x390ba0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000150, 8) (register, 0x4068, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x390ba4 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x390ba4 | 155 |
| expr_311 | ExprNode | (register, 0x4068, 8) (unique, 0x10000150, 8), (unique, 0x10000158, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x390ba4 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a300, 1) | — | — |
| stmt_314 | StmtNode | store | 0x390bac | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x390bac | 158 |
| expr_317 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x390bac | 159 |
| expr_319 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x390bac | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x390bb0 | 161 |
| expr_323 | ExprNode | (unique, 0x1d00, 1) (const, 0x1e, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x390bb0 | 162 |
| expr_325 | ExprNode | None (ram, 0x390bc0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x390bb4 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0x100000dc, 8), (const, 0... | — | — |
| stmt_328 | StmtNode | load | 0x390bb4 | 164 |
| expr_329 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x390bb4 | 165 |
| expr_331 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x390bbc | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x390bbc | 167 |
| expr_335 | ExprNode | None (ram, 0x390ba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x390bbc | 168 |
| expr_337 | ExprNode | (unique, 0x10000158, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x390bc0 | 169 |
| expr_339 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8), (unique, ... | — | — |
| stmt_340 | StmtNode | store | 0x390bc4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x390bc4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_344 | StmtNode | assignment | 0x390bc4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x390bc4 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x390bc8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000009, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | load | 0x390bc8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x390bc8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x390bd0 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4088, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x390bd4 | 178 |
| expr_357 | ExprNode | None (ram, 0x390be4, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | return | 0x390be0 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | call | 0x390be4 | 180 |
| expr_361 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_362 | StmtNode | return | 0x390be4 | 181 |
| expr_363 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x390be4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffe7, 1) (stack, 0xffffffffffffffe7, 1), (const, 0x152, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x390be4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x152, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x390a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x390a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x390a10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 4 | 0x390a1c | (unique, 0x10000009, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000009, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x390a20 | (unique, 0x1000017b, 8) = (unique, 0x10000009, 8) + (const, 0x28, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000009, 8), (const, 0x28, 8) | exact |
| 6 | 0x390a20 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x390a20 | (unique, 0xc200, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8) | inferred |
| 8 | 0x390a24 | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x390a28 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4018, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4018, 4) | inferred |
| 10 | 0x390a38 | (stack, 0xffffffffffffffe8, 8) = copy((register, 0x4088, 8)) | (stack, 0xffffffffffffffe8, 8) | (register, 0x4088, 8) | inferred |
| 11 | 0x390a40 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x390a44 | (unique, 0x1000008b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000008b, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x390a48 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x390a4c | (register, 0x4090, 4) = copy((const, 0x1, 4)) | (register, 0x4090, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x390a60 | (unique, 0x3a000, 8) = int_2comp((register, 0x4050, 8)) | (unique, 0x3a000, 8) | (register, 0x4050, 8) | inferred |
| 16 | 0x390a60 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 17 | 0x390a60 | (unique, 0x3a000, 8) = phi((unique, 0x10000128, 8), (unique, 0x10000130, 8)) | (unique, 0x3a000, 8) | (unique, 0x10000128, 8), (unique, 0x10000130, 8) | inferred |
| 18 | 0x390a60 | (unique, 0x10000128, 8) = copy((unique, 0x3a000, 8)) | (unique, 0x10000128, 8) | (unique, 0x3a000, 8) | inferred |
| 19 | 0x390a60 | (unique, 0x10000130, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000130, 8) | (register, 0x4050, 8) | inferred |
| 20 | 0x390a64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe7, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe7, 8) | inferred |
| 21 | 0x390a6c | (stack, 0xffffffffffffffe7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffe7, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x390a70 | branch((ram, 0x390a7c, 1)) |  | (ram, 0x390a7c, 1) | inferred |
| 23 | 0x390a70 | (unique, 0x10000140, 8) = copy((unique, 0x3a000, 8)) | (unique, 0x10000140, 8) | (unique, 0x3a000, 8) | inferred |
| 24 | 0x390a70 | (unique, 0x10000179, 1) = copy((unique, 0x1000008b, 1)) | (unique, 0x10000179, 1) | (unique, 0x1000008b, 1) | inferred |
| 25 | 0x390a74 | (register, 0x4048, 1) = copy((const, 0x30, 1)) | (register, 0x4048, 1) | (const, 0x30, 1) | inferred |
| 26 | 0x390a78 | branch((ram, 0x390b3c, 1)) |  | (ram, 0x390b3c, 1) | inferred |
| 27 | 0x390a80 | (register, 0x4020, 8) = phi((unique, 0x10000138, 8), (unique, 0x10000140, 8), (unique, 0x10000148, 8)) | (register, 0x4020, 8) | (unique, 0x10000138, 8), (unique, 0x10000140, 8), (unique, 0x100001... | inferred |
| 28 | 0x390a80 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 29 | 0x390a80 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 30 | 0x390a80 | (register, 0x4028, 4) = phi((unique, 0x22f00, 4), (register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4028, 4) | (unique, 0x22f00, 4), (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 31 | 0x390a80 | (register, 0x4048, 1) = phi((unique, 0x4a300, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4a300, 1), (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 32 | 0x390a80 | (unique, 0x10000080, 1) = phi((unique, 0x10000178, 1), (unique, 0x10000179, 1), (unique, 0x1000017a, 1)) | (unique, 0x10000080, 1) | (unique, 0x10000178, 1), (unique, 0x10000179, 1), (unique, 0x100001... | inferred |
| 33 | 0x390a84 | (unique, 0x2400, 1) = int_slessequal((register, 0x4090, 4), (register, 0x4028, 4)) | (unique, 0x2400, 1) | (register, 0x4090, 4), (register, 0x4028, 4) | inferred |
| 34 | 0x390a84 | if ((unique, 0x2400, 1)) goto (ram, 0x390a8c, 1) |  | (ram, 0x390a8c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x390a88 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 36 | 0x390a88 | if ((unique, 0x31600, 1)) goto (ram, 0x390b58, 1) |  | (ram, 0x390b58, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x390a9c | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 38 | 0x390aa0 | (register, 0x4090, 4) = copy((const, 0x2, 4)) | (register, 0x4090, 4) | (const, 0x2, 4) | inferred |
| 39 | 0x390aa4 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 40 | 0x390aa8 | (register, 0x4030, 8) = int_div((register, 0x4020, 8), (const, 0xa, 8)) | (register, 0x4030, 8) | (register, 0x4020, 8), (const, 0xa, 8) | inferred |
| 41 | 0x390aac | (register, 0x4048, 8) = int_rem((register, 0x4020, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4020, 8), (const, 0xa, 8) | inferred |
| 42 | 0x390ab0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 43 | 0x390ab0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x390ab0 | (unique, 0x10000094, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x10000094, 8) | (const, 0x815c6c, 8) | inferred |
| 45 | 0x390ab8 | branch((ram, 0x390acc, 1)) |  | (ram, 0x390acc, 1) | inferred |
| 46 | 0x390abc | (register, 0x4090, 4) = copy((const, 0x2, 4)) | (register, 0x4090, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x390ac0 | (register, 0x4048, 8) = int_and((register, 0x4020, 8), (const, 0xf, 8)) | (register, 0x4048, 8) | (register, 0x4020, 8), (const, 0xf, 8) | inferred |
| 48 | 0x390ac0 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 49 | 0x390ac4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 50 | 0x390ac4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x390ac4 | (unique, 0x1000009c, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x1000009c, 8) | (const, 0x815c6c, 8) | inferred |
| 52 | 0x390ac8 | (register, 0x4020, 8) = int_right((register, 0x4020, 8), (const, 0x4, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 53 | 0x390acc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 54 | 0x390acc | *((register, 0x4050, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | exact |
| 55 | 0x390acc | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4030, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4030, 8) | inferred |
| 56 | 0x390acc | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 57 | 0x390acc | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 58 | 0x390ad4 | (unique, 0x22f00, 4) = (register, 0x4028, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4028, 4), (const, 0x1, 4) | exact |
| 59 | 0x390ad8 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4050, 8), (register, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (register, 0x8, 8) | inferred |
| 60 | 0x390ad8 | if ((unique, 0x1d00, 1)) goto (ram, 0x390a80, 1) |  | (ram, 0x390a80, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x390ad8 | (unique, 0x10000138, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000138, 8) | (register, 0x4020, 8) | inferred |
| 62 | 0x390ad8 | (unique, 0x10000178, 1) = copy((unique, 0x10000080, 1)) | (unique, 0x10000178, 1) | (unique, 0x10000080, 1) | inferred |
| 63 | 0x390ae0 | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x390ae4 | branch((ram, 0x390b18, 1)) |  | (ram, 0x390b18, 1) | inferred |
| 65 | 0x390aec | (register, 0x4030, 8) = int_div((register, 0x4020, 8), (const, 0xa, 8)) | (register, 0x4030, 8) | (register, 0x4020, 8), (const, 0xa, 8) | inferred |
| 66 | 0x390af0 | (register, 0x4090, 8) = int_rem((register, 0x4020, 8), (const, 0xa, 8)) | (register, 0x4090, 8) | (register, 0x4020, 8), (const, 0xa, 8) | inferred |
| 67 | 0x390af4 | if ((unique, 0x10000080, 1)) goto (ram, 0x390b04, 1) |  | (ram, 0x390b04, 1), (unique, 0x10000080, 1) | inferred |
| 68 | 0x390af8 | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 69 | 0x390af8 | if ((unique, 0x31400, 1)) goto (ram, 0x390b04, 1) |  | (ram, 0x390b04, 1), (unique, 0x31400, 1) | inferred |
| 70 | 0x390afc | (unique, 0x10000089, 1) = copy((const, 0x0, 1)) | (unique, 0x10000089, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x390b00 | branch((ram, 0x390b10, 1)) |  | (ram, 0x390b10, 1) | inferred |
| 72 | 0x390b04 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a4, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 73 | 0x390b04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x390b04 | (unique, 0x100000a4, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x100000a4, 8) | (const, 0x815c6c, 8) | inferred |
| 75 | 0x390b08 | (unique, 0x10000088, 1) = copy((const, 0x1, 1)) | (unique, 0x10000088, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x390b0c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 77 | 0x390b0c | *((register, 0x4050, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | exact |
| 78 | 0x390b10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 79 | 0x390b10 | (register, 0x4090, 4) = copy((const, 0x5, 4)) | (register, 0x4090, 4) | (const, 0x5, 4) | inferred |
| 80 | 0x390b10 | (unique, 0x10000087, 1) = phi((unique, 0x10000089, 1), (unique, 0x10000088, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000089, 1), (unique, 0x10000088, 1) | inferred |
| 81 | 0x390b10 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a300, 1) | inferred |
| 82 | 0x390b18 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 83 | 0x390b18 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4030, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4030, 8) | inferred |
| 84 | 0x390b18 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 85 | 0x390b18 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 86 | 0x390b18 | (unique, 0x10000081, 1) = phi((unique, 0x10000080, 1), (unique, 0x10000087, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1), (unique, 0x10000087, 1) | inferred |
| 87 | 0x390b18 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 88 | 0x390b1c | (unique, 0x22f00, 4) = (register, 0x4028, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4028, 4), (const, 0x1, 4) | exact |
| 89 | 0x390b20 | if ((register, 0x108, 1)) goto (ram, 0x390b50, 1) |  | (ram, 0x390b50, 1), (register, 0x108, 1) | inferred |
| 90 | 0x390b20 | (unique, 0x10000160, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000160, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x390b20 | (unique, 0x10000175, 1) = copy((unique, 0x10000081, 1)) | (unique, 0x10000175, 1) | (unique, 0x10000081, 1) | inferred |
| 92 | 0x390b24 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x4, 4) | inferred |
| 93 | 0x390b28 | if ((register, 0x108, 1)) goto (ram, 0x390b50, 1) |  | (ram, 0x390b50, 1), (register, 0x108, 1) | inferred |
| 94 | 0x390b28 | (unique, 0x10000164, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000164, 4) | (unique, 0x22f00, 4) | inferred |
| 95 | 0x390b30 | (unique, 0x2000, 1) = int_less((register, 0x8, 8), (register, 0x4050, 8)) | (unique, 0x2000, 1) | (register, 0x8, 8), (register, 0x4050, 8) | inferred |
| 96 | 0x390b30 | if ((unique, 0x2000, 1)) goto (ram, 0x390b50, 1) |  | (ram, 0x390b50, 1), (unique, 0x2000, 1) | inferred |
| 97 | 0x390b30 | (unique, 0x10000168, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000168, 4) | (unique, 0x22f00, 4) | inferred |
| 98 | 0x390b34 | if ((unique, 0x10000081, 1)) goto (ram, 0x390b44, 1) |  | (ram, 0x390b44, 1), (unique, 0x10000081, 1) | inferred |
| 99 | 0x390b38 | (register, 0x4048, 1) = copy((const, 0x2e, 1)) | (register, 0x4048, 1) | (const, 0x2e, 1) | inferred |
| 100 | 0x390b3c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 101 | 0x390b3c | *((register, 0x4050, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 1) | exact |
| 102 | 0x390b3c | (unique, 0x10000082, 1) = phi((unique, 0x10000081, 1), (unique, 0x10000086, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000081, 1), (unique, 0x10000086, 1) | inferred |
| 103 | 0x390b3c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 104 | 0x390b40 | branch((ram, 0x390b4c, 1)) |  | (ram, 0x390b4c, 1) | inferred |
| 105 | 0x390b40 | (unique, 0x10000174, 1) = copy((unique, 0x10000082, 1)) | (unique, 0x10000174, 1) | (unique, 0x10000082, 1) | inferred |
| 106 | 0x390b44 | (unique, 0x10000085, 1) = copy((const, 0x0, 1)) | (unique, 0x10000085, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x390b44 | (unique, 0x10000086, 1) = copy((const, 0x0, 1)) | (unique, 0x10000086, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x390b48 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 109 | 0x390b48 | if ((unique, 0x31600, 1)) goto (ram, 0x390a74, 1) |  | (ram, 0x390a74, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x390b4c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 111 | 0x390b4c | (register, 0x4030, 4) = copy((const, 0x5, 4)) | (register, 0x4030, 4) | (const, 0x5, 4) | inferred |
| 112 | 0x390b4c | (unique, 0x10000084, 1) = phi((unique, 0x10000174, 1), (unique, 0x10000085, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000174, 1), (unique, 0x10000085, 1) | inferred |
| 113 | 0x390b4c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 114 | 0x390b4c | (unique, 0x1000016c, 4) = copy((register, 0x4030, 4)) | (unique, 0x1000016c, 4) | (register, 0x4030, 4) | inferred |
| 115 | 0x390b50 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 116 | 0x390b50 | (unique, 0x10000170, 4) = phi((unique, 0x10000160, 4), (unique, 0x10000164, 4), (unique, 0x10000168, 4), (unique, 0x1000016c, 4)) | (unique, 0x10000170, 4) | (unique, 0x10000160, 4), (unique, 0x10000164, 4), (unique, 0x100001... | inferred |
| 117 | 0x390b50 | (unique, 0x1000008a, 1) = phi((unique, 0x10000175, 1), (unique, 0x10000175, 1), (unique, 0x10000175, 1), (unique, 0x10000084, 1)) | (unique, 0x1000008a, 1) | (unique, 0x10000175, 1), (unique, 0x10000175, 1), (unique, 0x100001... | inferred |
| 118 | 0x390b50 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 119 | 0x390b50 | (register, 0x4030, 4) = copy((unique, 0x10000170, 4)) | (register, 0x4030, 4) | (unique, 0x10000170, 4) | inferred |
| 120 | 0x390b54 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4050, 8), (register, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (register, 0x8, 8) | inferred |
| 121 | 0x390b54 | if ((unique, 0x1d00, 1)) goto (ram, 0x390a7c, 1) |  | (ram, 0x390a7c, 1), (unique, 0x1d00, 1) | inferred |
| 122 | 0x390b54 | (unique, 0x10000148, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000148, 8) | (register, 0x4020, 8) | inferred |
| 123 | 0x390b54 | (unique, 0x1000017a, 1) = copy((unique, 0x1000008a, 1)) | (unique, 0x1000017a, 1) | (unique, 0x1000008a, 1) | inferred |
| 124 | 0x390b58 | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 125 | 0x390b58 | if ((unique, 0x30c00, 1)) goto (ram, 0x390b70, 1) |  | (ram, 0x390b70, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x390b58 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 127 | 0x390b58 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x4a300, 1) | inferred |
| 128 | 0x390b64 | (unique, 0x2000, 1) = int_less((register, 0x8, 8), (register, 0x4050, 8)) | (unique, 0x2000, 1) | (register, 0x8, 8), (register, 0x4050, 8) | inferred |
| 129 | 0x390b64 | if ((unique, 0x2000, 1)) goto (ram, 0x390b70, 1) |  | (ram, 0x390b70, 1), (unique, 0x2000, 1) | inferred |
| 130 | 0x390b68 | (register, 0x4048, 1) = copy((const, 0x2d, 1)) | (register, 0x4048, 1) | (const, 0x2d, 1) | inferred |
| 131 | 0x390b6c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 132 | 0x390b6c | *((register, 0x4050, 8)) = (const, 0x2d, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x2d, 1) | exact |
| 133 | 0x390b70 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 134 | 0x390b70 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 135 | 0x390b70 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 136 | 0x390b78 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 137 | 0x390b78 | if ((unique, 0x1d00, 1)) goto (ram, 0x390bc8, 1) |  | (ram, 0x390bc8, 1), (unique, 0x1d00, 1) | inferred |
| 138 | 0x390b7c | (register, 0x4058, 8) = int_sext((unique, 0x10000183, 4)) | (register, 0x4058, 8) | (unique, 0x10000183, 4) | inferred |
| 139 | 0x390b7c | (register, 0x4058, 8) = int_sext((unique, 0x10000187, 4)) | (register, 0x4058, 8) | (unique, 0x10000187, 4) | inferred |
| 140 | 0x390b7c | (register, 0x4058, 8) = int_sext((unique, 0x1000018b, 4)) | (register, 0x4058, 8) | (unique, 0x1000018b, 4) | inferred |
| 141 | 0x390b7c | (unique, 0x10000183, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000183, 4) | (unique, 0x78c00, 4) | inferred |
| 142 | 0x390b7c | (unique, 0x10000187, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000187, 4) | (unique, 0x78c00, 4) | inferred |
| 143 | 0x390b7c | (unique, 0x1000018b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000018b, 4) | (unique, 0x78c00, 4) | inferred |
| 144 | 0x390b80 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 145 | 0x390b84 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 146 | 0x390b84 | if ((unique, 0x31600, 1)) goto (ram, 0x390bc8, 1) |  | (ram, 0x390bc8, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x390b88 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x390b8c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 149 | 0x390b8c | if ((unique, 0x31600, 1)) goto (ram, 0x390bc0, 1) |  | (ram, 0x390bc0, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x390b94 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 151 | 0x390b94 | if ((unique, 0x31500, 1)) goto (ram, 0x390bc0, 1) |  | (ram, 0x390bc0, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x390b98 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x390ba0 | (unique, 0x10000150, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000150, 8) | (register, 0x4068, 8) | inferred |
| 154 | 0x390ba4 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 155 | 0x390ba4 | (register, 0x4068, 8) = phi((unique, 0x10000150, 8), (unique, 0x10000158, 8)) | (register, 0x4068, 8) | (unique, 0x10000150, 8), (unique, 0x10000158, 8) | inferred |
| 156 | 0x390ba4 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a300, 1) | inferred |
| 157 | 0x390bac | *((unique, 0xe300, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | exact |
| 158 | 0x390bac | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 159 | 0x390bac | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 160 | 0x390bac | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 161 | 0x390bb0 | (unique, 0x1d00, 1) = int_less((const, 0x1e, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x1e, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x390bb0 | if ((unique, 0x1d00, 1)) goto (ram, 0x390bc0, 1) |  | (ram, 0x390bc0, 1), (unique, 0x1d00, 1) | inferred |
| 163 | 0x390bb4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0x100000dc, 8), (const, 0x1, 8) | inferred |
| 164 | 0x390bb4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x390bb4 | (unique, 0x100000dc, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x100000dc, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 166 | 0x390bbc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 167 | 0x390bbc | if ((unique, 0x31300, 1)) goto (ram, 0x390ba4, 1) |  | (ram, 0x390ba4, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x390bbc | (unique, 0x10000158, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000158, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x390bc0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8),... | inferred |
| 170 | 0x390bc4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 171 | 0x390bc4 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 172 | 0x390bc4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x390bc4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 174 | 0x390bc8 | (unique, 0x1000018f, 8) = (unique, 0x10000009, 8) + (const, 0x28, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000009, 8), (const, 0x28, 8) | exact |
| 175 | 0x390bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x390bc8 | (unique, 0xc200, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8) | inferred |
| 177 | 0x390bd0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4088, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4088, 8) | inferred |
| 178 | 0x390bd4 | if ((register, 0x108, 1)) goto (ram, 0x390be4, 1) |  | (ram, 0x390be4, 1), (register, 0x108, 1) | inferred |
| 179 | 0x390be0 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x390be4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 181 | 0x390be4 | return  |  | (const, 0x1, 4) | inferred |
| 182 | 0x390be4 | (stack, 0xffffffffffffffe7, 1) = indirect((stack, 0xffffffffffffffe7, 1), (const, 0x152, 4)) | (stack, 0xffffffffffffffe7, 1) | (stack, 0xffffffffffffffe7, 1), (const, 0x152, 4) | inferred |
| 183 | 0x390be4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x152, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -27 | local_1b | undefined1 | local | 0 | 0 | 0 |
| -26 | local_1a | undefined1 | local | 0 | 0 | 0 |
| -25 | local_19 | undefined1 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x390a10\n0x390a60"]
    BB1["Block 1\n0x390a60\n0x390a60"]
    BB2["Block 2\n0x390a60\n0x390a70"]
    BB3["Block 3\n0x390a80\n0x390a84"]
    BB4["Block 4\n0x390a88\n0x390a88"]
    BB5["Block 5\n0x390a8c\n0x390a9c"]
    BB6["Block 6\n0x390ae0\n0x390ae4"]
    BB7["Block 7\n0x390ae8\n0x390af4"]
    BB8["Block 8\n0x390af8\n0x390af8"]
    BB9["Block 9\n0x390b04\n0x390b0c"]
    BB10["Block 10\n0x390afc\n0x390b00"]
    BB11["Block 11\n0x390b10\n0x390b14"]
    BB12["Block 12\n0x390b18\n0x390b20"]
    BB13["Block 13\n0x390b24\n0x390b28"]
    BB14["Block 14\n0x390b2c\n0x390b30"]
    BB15["Block 15\n0x390b34\n0x390b34"]
    BB16["Block 16\n0x390b44\n0x390b48"]
    BB17["Block 17\n0x390a74\n0x390a78"]
    BB18["Block 18\n0x390b38\n0x390b38"]
    BB19["Block 19\n0x390b3c\n0x390b40"]
    BB20["Block 20\n0x390b4c\n0x390b4c"]
    BB21["Block 21\n0x390b50\n0x390b54"]
    BB22["Block 22\n0x390abc\n0x390abc"]
    BB23["Block 23\n0x390ac0\n0x390ac8"]
    BB24["Block 24\n0x390aa0\n0x390aa0"]
    BB25["Block 25\n0x390aa4\n0x390ab8"]
    BB26["Block 26\n0x390acc\n0x390ad8"]
    BB27["Block 27\n0x390b58\n0x390b58"]
    BB28["Block 28\n0x390b5c\n0x390b64"]
    BB29["Block 29\n0x390b68\n0x390b6c"]
    BB30["Block 30\n0x390b70\n0x390b78"]
    BB31["Block 31\n0x390b7c\n0x390b84"]
    BB32["Block 32\n0x390b88\n0x390b8c"]
    BB33["Block 33\n0x390b90\n0x390b94"]
    BB34["Block 34\n0x390b98\n0x390ba0"]
    BB35["Block 35\n0x390ba4\n0x390bb0"]
    BB36["Block 36\n0x390bb4\n0x390bbc"]
    BB37["Block 37\n0x390bc0\n0x390bc4"]
    BB38["Block 38\n0x390bc8\n0x390bd4"]
    BB39["Block 39\n0x390bd8\n0x390be0"]
    BB40["Block 40\n0x390be4\n0x390be4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB27
    BB5 -->|"switch case"| BB25
    BB5 -->|"switch case"| BB24
    BB5 -->|"switch case"| BB23
    BB5 -->|"switch case"| BB22
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB3
    BB21 -->|"branch true"| BB27
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB3
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB35
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390a10 | 0x390a60 | 0 | 2 |
| 1 | 0x390a60 | 0x390a60 | 1 | 1 |
| 2 | 0x390a60 | 0x390a70 | 2 | 1 |
| 3 | 0x390a80 | 0x390a84 | 3 | 2 |
| 4 | 0x390a88 | 0x390a88 | 1 | 2 |
| 5 | 0x390a8c | 0x390a9c | 2 | 6 |
| 6 | 0x390ae0 | 0x390ae4 | 1 | 1 |
| 7 | 0x390ae8 | 0x390af4 | 1 | 2 |
| 8 | 0x390af8 | 0x390af8 | 1 | 2 |
| 9 | 0x390b04 | 0x390b0c | 2 | 1 |
| 10 | 0x390afc | 0x390b00 | 1 | 1 |
| 11 | 0x390b10 | 0x390b14 | 2 | 1 |
| 12 | 0x390b18 | 0x390b20 | 2 | 2 |
| 13 | 0x390b24 | 0x390b28 | 1 | 2 |
| 14 | 0x390b2c | 0x390b30 | 1 | 2 |
| 15 | 0x390b34 | 0x390b34 | 1 | 2 |
| 16 | 0x390b44 | 0x390b48 | 1 | 2 |
| 17 | 0x390a74 | 0x390a78 | 1 | 1 |
| 18 | 0x390b38 | 0x390b38 | 1 | 1 |
| 19 | 0x390b3c | 0x390b40 | 2 | 1 |
| 20 | 0x390b4c | 0x390b4c | 2 | 1 |
| 21 | 0x390b50 | 0x390b54 | 4 | 2 |
| 22 | 0x390abc | 0x390abc | 1 | 1 |
| 23 | 0x390ac0 | 0x390ac8 | 2 | 1 |
| 24 | 0x390aa0 | 0x390aa0 | 1 | 1 |
| 25 | 0x390aa4 | 0x390ab8 | 2 | 1 |
| 26 | 0x390acc | 0x390ad8 | 2 | 2 |
| 27 | 0x390b58 | 0x390b58 | 3 | 2 |
| 28 | 0x390b5c | 0x390b64 | 1 | 2 |
| 29 | 0x390b68 | 0x390b6c | 1 | 1 |
| 30 | 0x390b70 | 0x390b78 | 3 | 2 |
| 31 | 0x390b7c | 0x390b84 | 1 | 2 |
| 32 | 0x390b88 | 0x390b8c | 1 | 2 |
| 33 | 0x390b90 | 0x390b94 | 1 | 2 |
| 34 | 0x390b98 | 0x390ba0 | 1 | 1 |
| 35 | 0x390ba4 | 0x390bb0 | 2 | 2 |
| 36 | 0x390bb4 | 0x390bbc | 1 | 2 |
| 37 | 0x390bc0 | 0x390bc4 | 4 | 1 |
| 38 | 0x390bc8 | 0x390bd4 | 3 | 2 |
| 39 | 0x390bd8 | 0x390be0 | 1 | 0 |
| 40 | 0x390be4 | 0x390be4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x390a10\n0x390a73"]
    BB1["Block 1\n0x390a74\n0x390a7b"]
    BB2["Block 2\n0x390a7c\n0x390a7f"]
    BB3["Block 3\n0x390a80\n0x390a87"]
    BB4["Block 4\n0x390a88\n0x390a8b"]
    BB5["Block 5\n0x390a8c\n0x390a93"]
    BB6["Block 6\n0x390a94\n0x390a9b"]
    BB7["Block 7\n0x390a9c\n0x390a9f"]
    BB8["Block 8\n0x390aa0\n0x390aa3"]
    BB9["Block 9\n0x390aa4\n0x390abb"]
    BB10["Block 10\n0x390abc\n0x390abf"]
    BB11["Block 11\n0x390ac0\n0x390acb"]
    BB12["Block 12\n0x390acc\n0x390adb"]
    BB13["Block 13\n0x390adc\n0x390adf"]
    BB14["Block 14\n0x390ae0\n0x390ae7"]
    BB15["Block 15\n0x390ae8\n0x390af7"]
    BB16["Block 16\n0x390af8\n0x390afb"]
    BB17["Block 17\n0x390afc\n0x390b03"]
    BB18["Block 18\n0x390b04\n0x390b0f"]
    BB19["Block 19\n0x390b10\n0x390b17"]
    BB20["Block 20\n0x390b18\n0x390b23"]
    BB21["Block 21\n0x390b24\n0x390b2b"]
    BB22["Block 22\n0x390b2c\n0x390b33"]
    BB23["Block 23\n0x390b34\n0x390b37"]
    BB24["Block 24\n0x390b38\n0x390b3b"]
    BB25["Block 25\n0x390b3c\n0x390b43"]
    BB26["Block 26\n0x390b44\n0x390b4b"]
    BB27["Block 27\n0x390b4c\n0x390b4f"]
    BB28["Block 28\n0x390b50\n0x390b57"]
    BB29["Block 29\n0x390b58\n0x390b5b"]
    BB30["Block 30\n0x390b5c\n0x390b67"]
    BB31["Block 31\n0x390b68\n0x390b6f"]
    BB32["Block 32\n0x390b70\n0x390b7b"]
    BB33["Block 33\n0x390b7c\n0x390b87"]
    BB34["Block 34\n0x390b88\n0x390b8f"]
    BB35["Block 35\n0x390b90\n0x390b97"]
    BB36["Block 36\n0x390b98\n0x390ba3"]
    BB37["Block 37\n0x390ba4\n0x390bb3"]
    BB38["Block 38\n0x390bb4\n0x390bbf"]
    BB39["Block 39\n0x390bc0\n0x390bc7"]
    BB40["Block 40\n0x390bc8\n0x390bd7"]
    BB41["Block 41\n0x390bd8\n0x390be3"]
    BB42["Block 42\n0x390be4\n0x390be7"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB29
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390a10 | 0x390a73 | 25 |
| 1 | 0x390a74 | 0x390a7b | 2 |
| 2 | 0x390a7c | 0x390a7f | 1 |
| 3 | 0x390a80 | 0x390a87 | 2 |
| 4 | 0x390a88 | 0x390a8b | 1 |
| 5 | 0x390a8c | 0x390a93 | 2 |
| 6 | 0x390a94 | 0x390a9b | 2 |
| 7 | 0x390a9c | 0x390a9f | 1 |
| 8 | 0x390aa0 | 0x390aa3 | 1 |
| 9 | 0x390aa4 | 0x390abb | 6 |
| 10 | 0x390abc | 0x390abf | 1 |
| 11 | 0x390ac0 | 0x390acb | 3 |
| 12 | 0x390acc | 0x390adb | 4 |
| 13 | 0x390adc | 0x390adf | 1 |
| 14 | 0x390ae0 | 0x390ae7 | 2 |
| 15 | 0x390ae8 | 0x390af7 | 4 |
| 16 | 0x390af8 | 0x390afb | 1 |
| 17 | 0x390afc | 0x390b03 | 2 |
| 18 | 0x390b04 | 0x390b0f | 3 |
| 19 | 0x390b10 | 0x390b17 | 2 |
| 20 | 0x390b18 | 0x390b23 | 3 |
| 21 | 0x390b24 | 0x390b2b | 2 |
| 22 | 0x390b2c | 0x390b33 | 2 |
| 23 | 0x390b34 | 0x390b37 | 1 |
| 24 | 0x390b38 | 0x390b3b | 1 |
| 25 | 0x390b3c | 0x390b43 | 2 |
| 26 | 0x390b44 | 0x390b4b | 2 |
| 27 | 0x390b4c | 0x390b4f | 1 |
| 28 | 0x390b50 | 0x390b57 | 2 |
| 29 | 0x390b58 | 0x390b5b | 1 |
| 30 | 0x390b5c | 0x390b67 | 3 |
| 31 | 0x390b68 | 0x390b6f | 2 |
| 32 | 0x390b70 | 0x390b7b | 3 |
| 33 | 0x390b7c | 0x390b87 | 3 |
| 34 | 0x390b88 | 0x390b8f | 2 |
| 35 | 0x390b90 | 0x390b97 | 2 |
| 36 | 0x390b98 | 0x390ba3 | 3 |
| 37 | 0x390ba4 | 0x390bb3 | 4 |
| 38 | 0x390bb4 | 0x390bbf | 3 |
| 39 | 0x390bc0 | 0x390bc7 | 2 |
| 40 | 0x390bc8 | 0x390bd7 | 4 |
| 41 | 0x390bd8 | 0x390be3 | 3 |
| 42 | 0x390be4 | 0x390be7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 19 |
| 15 | 20 |
| 12 | 21 |
| 5 | 22 |
| 5 | 23 |
| 5 | 24 |
| 5 | 25 |
| 5 | 26 |
| 3 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 32 | 37 |
| 30 | 38 |
| 38 | 39 |
| 38 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 6 | 0..5 | 25, 24, 23, 22, 7, 6 | out_edges=6 |
| indirect_branch | 5 | 0x390a9c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | char[32] * |
| parameter | number | int |
| parameter | format | int |
| parameter | value | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_warning_parameter_signed["png_warning_parameter_signed"]
    png_warning_parameter_signed_caller["png_warning_parameter_signed"]
    png_warning_parameter_signed_caller --> png_warning_parameter_signed
    None_callee[""]
    png_warning_parameter_signed -->|"call"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_warning_parameter_signed -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_warning_parameter_signed` | `—` | `0x32e650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x390a1c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x390be4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483d8` | — | — | DATA | No | Yes |
| `0x32e65c` | png_warning_parameter_signed | — | COMPUTED_CALL | Yes | Yes |
| `0x869d98` | — | — | INDIRECTION | No | Yes |
| `0x894080` | — | — | DATA | No | Yes |
