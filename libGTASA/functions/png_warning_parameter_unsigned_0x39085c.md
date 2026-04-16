# Function: `png_warning_parameter_unsigned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39085c` |
| **Signature** | `void png_warning_parameter_unsigned(char[32] * p, int number, int format, png_alloc_size_t value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x39085c` .. `0x390a0f` |

## Function Metadata

**Comment:**

pngerror.c:255
DWARF DIE: 16df4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39085c
 * Signature: void png_warning_parameter_unsigned(char[32] * p, int number, int format, png_alloc_size_t value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: char[32] * | char[32
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* pngerror.c:255
   DWARF DIE: 16df4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_warning_parameter_unsigned(char (*p) [32],int number,int format,png_alloc_size_t value)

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
  
                    /* Unresolved local var: char[24] buffer@[DW_OP_breg31(sp): 0] */
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  cVar8 = '\0';
  iVar7 = 0;
  iVar11 = 1;
                    /* Begin: inline png_charp png_format_number(png_const_charp start, png_charp
                       end, int format, png_alloc_size_t number)
                       Unresolved local var: int output@[???]
                       Unresolved local var: int mincount@[???]
                       Unresolved local var: int count@[???] */
  pcVar9 = &local_19;
  local_19 = '\0';
  bVar4 = false;
LAB_003908c0:
  if ((iVar11 <= iVar7) && (value == 0)) goto LAB_00390998;
  switch(format) {
  case 2:
    iVar11 = 2;
  case 1:
    uVar6 = value / 10;
    cVar8 = "0123456789ABCDEF"[value % 10];
    break;
  case 4:
    iVar11 = 2;
  case 3:
    cVar8 = "0123456789ABCDEF"[value & 0xf];
    uVar6 = value >> 4;
    break;
  case 5:
    uVar6 = value / 10;
    if ((bVar4) || (value % 10 != 0)) {
      cVar8 = "0123456789ABCDEF"[value % 10];
      bVar4 = true;
      pcVar9 = pcVar9 + -1;
      *pcVar9 = cVar8;
    }
    else {
      bVar4 = false;
    }
    iVar11 = 5;
    goto LAB_00390958;
  default:
    uVar6 = 0;
LAB_00390958:
    iVar1 = iVar7 + 1;
    bVar5 = bVar4;
    if (((format == 5) && (iVar7 == 4)) && (acStack_30 < pcVar9)) {
      if (bVar4) {
        cVar8 = '.';
LAB_0039097c:
        pcVar9 = pcVar9 + -1;
        *pcVar9 = cVar8;
        bVar5 = bVar4;
      }
      else {
        bVar4 = false;
        bVar5 = false;
        if (uVar6 == 0) {
          cVar8 = '0';
          goto LAB_0039097c;
        }
      }
      iVar1 = 5;
    }
    iVar7 = iVar1;
    value = uVar6;
    bVar4 = bVar5;
    if (pcVar9 <= acStack_30) goto LAB_00390998;
    goto LAB_003908c0;
  }
  pcVar9 = pcVar9 + -1;
  *pcVar9 = cVar8;
  iVar7 = iVar7 + 1;
  value = uVar6;
  if (pcVar9 <= acStack_30) goto LAB_00390998;
  goto LAB_003908c0;
LAB_00390998:
                    /* Begin: inline void png_warning_parameter(char[32] * p, int number,
                       png_const_charp string) */
  uVar2 = number - 1;
  if ((uVar2 < 8) && (p + (int)uVar2 != (char (*) [32])0x0)) {
    uVar6 = 0;
    if ((pcVar9 != (char *)0x0) && (cVar8 != '\0')) {
                    /* Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
      uVar10 = 0;
      do {
        uVar6 = uVar10 + 1;
        p[(int)uVar2][uVar10] = cVar8;
        if (0x1e < uVar6) break;
        cVar8 = pcVar9[uVar10 + 1];
        uVar10 = uVar6;
      } while (cVar8 != '\0');
    }
    p[(int)uVar2][uVar6] = '\0';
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
| 0 | `0x39085c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x39085c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39085c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x390868` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x39086c` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000009, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x39086c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x39086c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 7 | `0x39087c` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 8 | `0x390884` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x390888` | **COPY** | `(unique, 0x1000007a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x39088c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x390890` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x3908a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe7, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3908ac` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x3908b0` | **BRANCH** | `` | `(ram, 0x3908bc, 1)` | Unconditional jump to target address |
| 15 | `0x3908b0` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 16 | `0x3908b0` | **COPY** | `(unique, 0x1000014e, 1)` | `(unique, 0x1000007a, 1)` | Direct copy/assignment of a value |
| 17 | `0x3908b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| 18 | `0x3908b8` | **BRANCH** | `` | `(ram, 0x39097c, 1)` | Unconditional jump to target address |
| 19 | `0x3908c0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8), (unique, 0x1000011d...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3908c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3908c0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3908c0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x22f00, 4), (register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3908c0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a300, 1), (register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3908c0` | **MULTIEQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014e, 1), (unique, 0x1000014f...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3908c4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4090, 4), (register, 0x4020, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x3908c4` | **CBRANCH** | `` | `(ram, 0x3908cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3908c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x3908c8` | **CBRANCH** | `` | `(ram, 0x390998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3908dc` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x3908e0` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 31 | `0x3908e4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3908e8` | **INT_DIV** | `(register, 0x4028, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer division |
| 33 | `0x3908ec` | **INT_REM** | `(register, 0x4048, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| 34 | `0x3908f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3908f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3908f0` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 37 | `0x3908f8` | **BRANCH** | `` | `(ram, 0x39090c, 1)` | Unconditional jump to target address |
| 38 | `0x3908fc` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 39 | `0x390900` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4018, 8), (const, 0xf, 8)` | Bitwise AND |
| 40 | `0x390900` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x390904` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x390904` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x390904` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 44 | `0x390908` | **INT_RIGHT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 45 | `0x39090c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x39090c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 47 | `0x39090c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x39090c` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x39090c` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x390914` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x390918` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (register, 0x8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 52 | `0x390918` | **CBRANCH** | `` | `(ram, 0x3908c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x390918` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 54 | `0x390918` | **COPY** | `(unique, 0x1000014d, 1)` | `(unique, 0x1000006f, 1)` | Direct copy/assignment of a value |
| 55 | `0x390920` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x390924` | **BRANCH** | `` | `(ram, 0x390958, 1)` | Unconditional jump to target address |
| 57 | `0x39092c` | **INT_DIV** | `(register, 0x4028, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer division |
| 58 | `0x390930` | **INT_REM** | `(register, 0x4090, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| 59 | `0x390934` | **CBRANCH** | `` | `(ram, 0x390944, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 60 | `0x390938` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x390938` | **CBRANCH** | `` | `(ram, 0x390944, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x39093c` | **COPY** | `(unique, 0x10000078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x390940` | **BRANCH** | `` | `(ram, 0x390950, 1)` | Unconditional jump to target address |
| 64 | `0x390944` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x390944` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x390944` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 67 | `0x390948` | **COPY** | `(unique, 0x10000077, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x39094c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x39094c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 70 | `0x390950` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x390950` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 72 | `0x390950` | **MULTIEQUAL** | `(unique, 0x10000076, 1)` | `(unique, 0x10000078, 1), (unique, 0x10000077, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x390950` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x390958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 75 | `0x390958` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x390958` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x390958` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x390958` | **MULTIEQUAL** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006f, 1), (unique, 0x10000076, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x390958` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x39095c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x390960` | **CBRANCH** | `` | `(ram, 0x390990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x390960` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 83 | `0x390960` | **COPY** | `(unique, 0x1000014a, 1)` | `(unique, 0x10000070, 1)` | Direct copy/assignment of a value |
| 84 | `0x390964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 85 | `0x390968` | **CBRANCH** | `` | `(ram, 0x390990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x390968` | **COPY** | `(unique, 0x10000139, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 87 | `0x390970` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x8, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 88 | `0x390970` | **CBRANCH** | `` | `(ram, 0x390990, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 89 | `0x390970` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 90 | `0x390974` | **CBRANCH** | `` | `(ram, 0x390984, 1), (unique, 0x10000070, 1)` | Conditional branch based on boolean condition |
| 91 | `0x390978` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2e, 1)` | Direct copy/assignment of a value |
| 92 | `0x39097c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x39097c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 1)` | Store value to memory address |
| 94 | `0x39097c` | **MULTIEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000075, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x39097c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x390980` | **BRANCH** | `` | `(ram, 0x39098c, 1)` | Unconditional jump to target address |
| 97 | `0x390980` | **COPY** | `(unique, 0x10000149, 1)` | `(unique, 0x10000071, 1)` | Direct copy/assignment of a value |
| 98 | `0x390984` | **COPY** | `(unique, 0x10000074, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x390984` | **COPY** | `(unique, 0x10000075, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x390988` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x390988` | **CBRANCH** | `` | `(ram, 0x3908b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x39098c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x39098c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 104 | `0x39098c` | **MULTIEQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x10000149, 1), (unique, 0x10000074, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x39098c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x39098c` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 107 | `0x390990` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x390990` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000139, 4), (unique, 0x1000013d...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x390990` | **MULTIEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x1000014a...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x390990` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x390990` | **COPY** | `(register, 0x4028, 4)` | `(unique, 0x10000145, 4)` | Direct copy/assignment of a value |
| 112 | `0x390994` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (register, 0x8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 113 | `0x390994` | **CBRANCH** | `` | `(ram, 0x3908bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x390994` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 115 | `0x390994` | **COPY** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000079, 1)` | Direct copy/assignment of a value |
| 116 | `0x390998` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 117 | `0x390998` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x390998` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3909a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 120 | `0x3909a0` | **CBRANCH** | `` | `(ram, 0x3909f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3909a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000158, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x3909a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000015c, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x3909a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000160, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x3909a4` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 125 | `0x3909a4` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 126 | `0x3909a4` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 127 | `0x3909a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3909ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x3909ac` | **CBRANCH** | `` | `(ram, 0x3909f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3909b0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x3909b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x3909b4` | **CBRANCH** | `` | `(ram, 0x3909e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3909bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x3909bc` | **CBRANCH** | `` | `(ram, 0x3909e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3909c0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x3909c8` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 137 | `0x3909cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 138 | `0x3909cc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000125, 8), (unique, 0x1000012d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3909cc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3909d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1)` | Store value to memory address |
| 141 | `0x3909d4` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3909d4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3909d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3909d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1e, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 145 | `0x3909d8` | **CBRANCH** | `` | `(ram, 0x3909e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3909dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3909dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x3909dc` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x3909e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x3909e4` | **CBRANCH** | `` | `(ram, 0x3909cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3909e4` | **COPY** | `(unique, 0x1000012d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x3909e8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3909ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x3909ec` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3909ec` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3909ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f9, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3909f0` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x10000009, 8), (const, 0x28, 8)` | Integer addition |
| 158 | `0x3909f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x3909f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 160 | `0x3909f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4080, 8)` | Integer inequality comparison (!=) |
| 161 | `0x3909fc` | **CBRANCH** | `` | `(ram, 0x390a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x390a08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x390a0c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 164 | `0x390a0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 165 | `0x390a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x390a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar11 | (register, 0x4090, 4) | ? | — | 800 | 804 | 4 |
| iVar11 | (register, 0x4090, 4) | ? | — | 799 | 804 | 5 |
| iVar11 | (register, 0x4090, 4) | ? | — | 73 | 800 | 727 |
| iVar11 | (register, 0x4090, 4) | ? | — | 797 | 804 | 7 |
| iVar11 | (register, 0x4090, 4) | ? | — | 797 | 806 | 9 |
| iVar11 | (register, 0x4090, 4) | ? | — | 797 | 798 | 1 |
| iVar11 | (register, 0x4090, 4) | ? | — | 798 | 803 | 5 |
| iVar11 | (register, 0x4090, 4) | ? | — | 799 | 802 | 3 |
| iVar11 | (register, 0x4090, 4) | ? | — | 800 | 801 | 1 |
| uVar10 | (unique, 0x10000125, 8) | ? | — | 738 | 942 | 204 |
| uVar10 | (unique, 0x1000012d, 8) | ? | — | 738 | 943 | 205 |
| uVar10 | (register, 0x4068, 8) | ? | — | 222 | 927 | 705 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 721 | 921 | 200 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 197 | 720 | 523 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 168 | 721 | 553 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 713 | 714 | 1 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 154 | 713 | 559 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 148 | 718 | 570 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 717 | 718 | 1 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 335 | 721 | 386 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 335 | 717 | 382 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 347 | 721 | 374 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 348 | 901 | 553 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 343 | 809 | 466 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 381 | 809 | 428 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 249 | 902 | 653 |
| cVar8 | (unique, 0x4a300, 1) | ? | — | 331 | 912 | 581 |
| cVar8 | (register, 0x4048, 1) | ? | — | 241 | 902 | 661 |
| cVar8 | (register, 0x4048, 1) | ? | — | 201 | 902 | 701 |
| cVar8 | (register, 0x4048, 1) | ? | — | 900 | 912 | 12 |
| cVar8 | (register, 0x4048, 1) | ? | — | 900 | 906 | 6 |
| cVar8 | (register, 0x4048, 1) | ? | — | 900 | 904 | 4 |
| cVar8 | (register, 0x4048, 1) | ? | — | 904 | 911 | 7 |
| cVar8 | (register, 0x4048, 1) | ? | — | 904 | 907 | 3 |
| cVar8 | (register, 0x4048, 1) | ? | — | 155 | 908 | 753 |
| cVar8 | (register, 0x4048, 1) | ? | — | 908 | 910 | 2 |
| cVar8 | (register, 0x4048, 1) | ? | — | 908 | 909 | 1 |
| cVar8 | (register, 0x4048, 1) | ? | — | 911 | 912 | 1 |
| p | (register, 0x4000, 8) | ? | — | 922 | 929 | 7 |
| number | (register, 0x4008, 4) | ? | — | 170 | 170 | 0 |
| format | (register, 0x4010, 4) | ? | — | 104 | 112 | 8 |
| value | (unique, 0x1000010d, 8) | ? | — | 665 | 939 | 274 |
| value | (unique, 0x10000115, 8) | ? | — | 665 | 940 | 275 |
| value | (unique, 0x1000011d, 8) | ? | — | 665 | 941 | 276 |
| value | (register, 0x4018, 8) | ? | — | 75 | 665 | 590 |
| value | (register, 0x4018, 8) | ? | — | 940 | 940 | 0 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 361 | 872 | 511 |
| iVar7 | (register, 0x4020, 4) | ? | — | 73 | 872 | 799 |
| iVar7 | (register, 0x4028, 4) | ? | — | 872 | 878 | 6 |
| iVar7 | (register, 0x4028, 4) | ? | — | 872 | 948 | 76 |
| local_19 | (stack, 0xffffffffffffffe7, 1) | ? | — | 61 | 821 | 760 |
| local_19 | (stack, 0xffffffffffffffe7, 1) | ? | — | 821 | 821 | 0 |
| local_18 | (register, 0x4080, 8) | ? | — | 16 | 277 | 261 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 23 | 833 | 810 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 833 | 833 | 0 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 222 | 943 | 721 |
| uVar6 | (register, 0x4018, 8) | ? | — | 305 | 941 | 636 |
| uVar6 | (register, 0x4018, 8) | ? | — | 105 | 663 | 558 |
| uVar6 | (register, 0x4018, 8) | ? | — | 664 | 939 | 275 |
| uVar6 | (register, 0x4018, 8) | ? | — | 345 | 664 | 319 |
| uVar6 | (register, 0x4028, 8) | ? | — | 315 | 663 | 348 |
| uVar6 | (register, 0x4028, 8) | ? | — | 374 | 664 | 290 |
| uVar6 | (register, 0x4060, 8) | ? | — | 732 | 931 | 199 |
| uVar6 | (register, 0x4060, 8) | ? | — | 196 | 732 | 536 |
| bVar5 | (unique, 0x10000073, 1) | ? | — | 885 | 891 | 6 |
| bVar5 | (unique, 0x10000074, 1) | ? | — | 885 | 886 | 1 |
| bVar5 | (unique, 0x10000079, 1) | ? | — | 891 | 955 | 64 |
| bVar5 | (unique, 0x10000149, 1) | ? | — | 885 | 949 | 64 |
| bVar5 | (unique, 0x1000014a, 1) | ? | — | 891 | 950 | 59 |
| bVar4 | (unique, 0x1000006f, 1) | ? | — | 319 | 953 | 634 |
| bVar4 | (unique, 0x10000070, 1) | ? | — | 151 | 950 | 799 |
| bVar4 | (unique, 0x10000071, 1) | ? | — | 883 | 949 | 66 |
| bVar4 | (unique, 0x10000075, 1) | ? | — | 883 | 887 | 4 |
| bVar4 | (unique, 0x10000076, 1) | ? | — | 882 | 888 | 6 |
| bVar4 | (unique, 0x10000077, 1) | ? | — | 888 | 889 | 1 |
| bVar4 | (unique, 0x10000078, 1) | ? | — | 888 | 890 | 2 |
| bVar4 | (unique, 0x1000014d, 1) | ? | — | 914 | 953 | 39 |
| bVar4 | (unique, 0x1000014e, 1) | ? | — | 914 | 954 | 40 |
| bVar4 | (unique, 0x1000014f, 1) | ? | — | 914 | 955 | 41 |
| lVar3 | (unique, 0x10000009, 8) | ? | — | 15 | 389 | 374 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 170 | 959 | 789 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 120 | 946 | 826 |
| iVar1 | (unique, 0x10000135, 4) | ? | — | 875 | 944 | 69 |
| iVar1 | (unique, 0x10000139, 4) | ? | — | 875 | 945 | 70 |
| iVar1 | (unique, 0x1000013d, 4) | ? | — | 875 | 946 | 71 |
| iVar1 | (unique, 0x10000141, 4) | ? | — | 875 | 947 | 72 |
| iVar1 | (unique, 0x10000145, 4) | ? | — | 875 | 948 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | char[32] * | 1 |
| number | int | 1 |
| format | int | 1 |
| value | typedef png_alloc_size_t png_size_t | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x4090, 4) | 0x390900 | MULTIEQUAL@0x39090c |
| iVar11 | (register, 0x4090, 4) | 0x3908e4 | MULTIEQUAL@0x39090c |
| iVar11 | (register, 0x4090, 4) | 0x3908c0 | INT_SLESSEQUAL@0x3908c4, MULTIEQUAL@0x390958, MULTIEQUAL@0x390900, MULTIEQUAL@0x3908e4 |
| iVar11 | (register, 0x4090, 4) | 0x39090c | MULTIEQUAL@0x3908c0 |
| iVar11 | (register, 0x4090, 4) | 0x390958 | MULTIEQUAL@0x3908c0 |
| uVar10 | (register, 0x4068, 8) | 0x3909cc | INT_ADD@0x3909cc, PTRADD@0x3909d4, INT_ADD@0x3909dc |
| pcVar9 | (register, 0x4050, 8) | 0x390998 | INT_NOTEQUAL@0x3909b4, PTRADD@0x3909dc |
| pcVar9 | (register, 0x4050, 8) | 0x390990 | MULTIEQUAL@0x3908c0, INT_LESSEQUAL@0x390994, MULTIEQUAL@0x390998 |
| pcVar9 | (register, 0x4050, 8) | 0x39098c | MULTIEQUAL@0x390990 |
| pcVar9 | (register, 0x4050, 8) | 0x390958 | INT_LESS@0x390970, PTRADD@0x39097c, MULTIEQUAL@0x39098c, MULTIEQUAL@0x390990, MULTIEQUA... |
| pcVar9 | (register, 0x4050, 8) | 0x390950 | MULTIEQUAL@0x390958 |
| pcVar9 | (register, 0x4050, 8) | 0x3908c0 | PTRADD@0x39094c, MULTIEQUAL@0x390950, MULTIEQUAL@0x390958, PTRADD@0x39090c, MULTIEQUAL@... |
| cVar8 | (unique, 0x4a300, 1) | 0x39090c | MULTIEQUAL@0x3908c0, STORE@0x39090c, MULTIEQUAL@0x390998 |
| cVar8 | (register, 0x4048, 1) | 0x3909cc | STORE@0x3909d4 |
| cVar8 | (register, 0x4048, 1) | 0x390998 | INT_NOTEQUAL@0x3909bc, MULTIEQUAL@0x3909cc |
| cVar8 | (register, 0x4048, 1) | 0x3908c0 | MULTIEQUAL@0x390950, MULTIEQUAL@0x390958, MULTIEQUAL@0x390998 |
| cVar8 | (register, 0x4048, 1) | 0x390990 | MULTIEQUAL@0x3908c0, MULTIEQUAL@0x390998 |
| cVar8 | (register, 0x4048, 1) | 0x390958 | MULTIEQUAL@0x39098c, MULTIEQUAL@0x390990, MULTIEQUAL@0x390990, MULTIEQUAL@0x390990 |
| cVar8 | (register, 0x4048, 1) | 0x39098c | MULTIEQUAL@0x390990 |
| cVar8 | (register, 0x4048, 1) | 0x39097c | STORE@0x39097c, MULTIEQUAL@0x39098c |
| cVar8 | (register, 0x4048, 1) | 0x390950 | MULTIEQUAL@0x390958 |
| value | (register, 0x4018, 8) | 0x3908c0 | INT_EQUAL@0x3908c8, INT_DIV@0x39092c, INT_REM@0x390930, INT_AND@0x390900, INT_RIGHT@0x3... |
| iVar7 | (register, 0x4020, 4) | 0x3908c0 | INT_SLESSEQUAL@0x3908c4, INT_ADD@0x39095c, INT_EQUAL@0x390964, INT_ADD@0x390914 |
| uVar6 | (register, 0x4018, 8) | 0x390958 | INT_EQUAL@0x390988, COPY@0x390994 |
| uVar6 | (register, 0x4018, 8) | 0x39090c | COPY@0x390918 |
| uVar6 | (register, 0x4060, 8) | 0x3909e8 | PTRADD@0x3909ec |
| bVar5 | (unique, 0x10000073, 1) | 0x39098c | MULTIEQUAL@0x390990 |
| bVar5 | (unique, 0x10000079, 1) | 0x390990 | COPY@0x390994 |
| bVar4 | (unique, 0x1000006f, 1) | 0x3908c0 | CBRANCH@0x390934, MULTIEQUAL@0x390958, COPY@0x390918 |
| bVar4 | (unique, 0x10000070, 1) | 0x390958 | COPY@0x390960, CBRANCH@0x390974, MULTIEQUAL@0x39097c |
| bVar4 | (unique, 0x10000071, 1) | 0x39097c | COPY@0x390980 |
| bVar4 | (unique, 0x10000076, 1) | 0x390950 | MULTIEQUAL@0x390958 |
| iVar1 | (unique, 0x10000145, 4) | 0x390990 | COPY@0x390990 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 232

## Decompiler AST

Nodes: 371 | Edges: 370

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39085c | — |
| block_1 | BlockNode | B1 | 0x3908c0 | — |
| block_2 | BlockNode | B2 | 0x3908c8 | — |
| block_3 | BlockNode | B3 | 0x3908cc | — |
| block_4 | BlockNode | B4 | 0x390920 | — |
| block_5 | BlockNode | B5 | 0x390928 | — |
| block_6 | BlockNode | B6 | 0x390938 | — |
| block_7 | BlockNode | B7 | 0x390944 | — |
| block_8 | BlockNode | B8 | 0x39093c | — |
| block_9 | BlockNode | B9 | 0x390950 | — |
| block_10 | BlockNode | B10 | 0x390958 | — |
| block_11 | BlockNode | B11 | 0x390964 | — |
| block_12 | BlockNode | B12 | 0x39096c | — |
| block_13 | BlockNode | B13 | 0x390974 | — |
| block_14 | BlockNode | B14 | 0x390984 | — |
| block_15 | BlockNode | B15 | 0x3908b4 | — |
| block_16 | BlockNode | B16 | 0x390978 | — |
| block_17 | BlockNode | B17 | 0x39097c | — |
| block_18 | BlockNode | B18 | 0x39098c | — |
| block_19 | BlockNode | B19 | 0x390990 | — |
| block_20 | BlockNode | B20 | 0x3908fc | — |
| block_21 | BlockNode | B21 | 0x390900 | — |
| block_22 | BlockNode | B22 | 0x3908e0 | — |
| block_23 | BlockNode | B23 | 0x3908e4 | — |
| block_24 | BlockNode | B24 | 0x39090c | — |
| block_25 | BlockNode | B25 | 0x390998 | — |
| block_26 | BlockNode | B26 | 0x3909a4 | — |
| block_27 | BlockNode | B27 | 0x3909b0 | — |
| block_28 | BlockNode | B28 | 0x3909b8 | — |
| block_29 | BlockNode | B29 | 0x3909c0 | — |
| block_30 | BlockNode | B30 | 0x3909cc | — |
| block_31 | BlockNode | B31 | 0x3909dc | — |
| block_32 | BlockNode | B32 | 0x3909e8 | — |
| block_33 | BlockNode | B33 | 0x3909f0 | — |
| block_34 | BlockNode | B34 | 0x390a00 | — |
| block_35 | BlockNode | B35 | 0x390a0c | — |
| stmt_0 | StmtNode | assignment | 0x39085c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39085c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39085c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x390868 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x39086c | 4 |
| expr_9 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000009, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x39086c | 5 |
| expr_11 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39086c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39087c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (register, 0x4080, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x390884 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x390888 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007a, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39088c | 10 |
| expr_21 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x390890 | 11 |
| expr_23 | ExprNode | (register, 0x4090, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3908a4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3908ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe7, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3908b0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3908bc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3908b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000115, 8) (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3908b0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014e, 1) (unique, 0x1000007a, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3908b4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0x30, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3908b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x39097c, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3908c0 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8), (uniq... | — | — |
| stmt_40 | StmtNode | assignment | 0x3908c0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x3908c0 | 21 |
| expr_43 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x3908c0 | 22 |
| expr_45 | ExprNode | (register, 0x4020, 4) (unique, 0x22f00, 4), (register, 0x4028, 4), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x3908c0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 1) (unique, 0x4a300, 1), (register, 0x4048, 1), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x3908c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x1000014d, 1), (unique, 0x1000014e, 1), (un... | — | — |
| stmt_50 | StmtNode | assignment | 0x3908c4 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (register, 0x4090, 4), (register, 0x4020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3908c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3908cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3908c8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3908c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x390998, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3908dc | 29 |
| expr_59 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3908e0 | 30 |
| expr_61 | ExprNode | (register, 0x4090, 4) (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3908e4 | 31 |
| expr_63 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3908e8 | 32 |
| expr_65 | ExprNode | (register, 0x4028, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3908ec | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3908f0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x3908f0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3908f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000081, 8) (const, 0x815c6c, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3908f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x39090c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3908fc | 38 |
| expr_77 | ExprNode | (register, 0x4090, 4) (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x390900 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 8), (const, 0xf, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x390900 | 40 |
| expr_81 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x390904 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x390904 | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x390904 | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (const, 0x815c6c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x390908 | 44 |
| expr_89 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x39090c | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_92 | StmtNode | store | 0x39090c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x39090c | 47 |
| expr_95 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4028, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39090c | 48 |
| expr_97 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39090c | 49 |
| expr_99 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x390914 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x390918 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (register, 0x8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x390918 | 52 |
| expr_105 | ExprNode | None (ram, 0x3908c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x390918 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4018, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x390918 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x1000006f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x390920 | 55 |
| expr_111 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x390924 | 56 |
| expr_113 | ExprNode | None (ram, 0x390958, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x39092c | 57 |
| expr_115 | ExprNode | (register, 0x4028, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x390930 | 58 |
| expr_117 | ExprNode | (register, 0x4090, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x390934 | 59 |
| expr_119 | ExprNode | None (ram, 0x390944, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x390938 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x390938 | 61 |
| expr_123 | ExprNode | None (ram, 0x390944, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x39093c | 62 |
| expr_125 | ExprNode | (unique, 0x10000078, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x390940 | 63 |
| expr_127 | ExprNode | None (ram, 0x390950, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x390944 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | load | 0x390944 | 65 |
| expr_131 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x390944 | 66 |
| expr_133 | ExprNode | (unique, 0x10000091, 8) (const, 0x815c6c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x390948 | 67 |
| expr_135 | ExprNode | (unique, 0x10000077, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x39094c | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_138 | StmtNode | store | 0x39094c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x390950 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x390950 | 71 |
| expr_143 | ExprNode | (register, 0x4090, 4) (const, 0x5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x390950 | 72 |
| expr_145 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000078, 1), (unique, 0x10000077, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x390950 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x390958 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x390958 | 75 |
| expr_151 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4028, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x390958 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x390958 | 77 |
| expr_155 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x390958 | 78 |
| expr_157 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006f, 1), (unique, 0x10000076, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x390958 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x39095c | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x390960 | 81 |
| expr_163 | ExprNode | None (ram, 0x390990, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x390960 | 82 |
| expr_165 | ExprNode | (unique, 0x10000135, 4) (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x390960 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x10000070, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x390964 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x390968 | 85 |
| expr_171 | ExprNode | None (ram, 0x390990, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x390968 | 86 |
| expr_173 | ExprNode | (unique, 0x10000139, 4) (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x390970 | 87 |
| expr_175 | ExprNode | (unique, 0x2000, 1) (register, 0x8, 8), (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x390970 | 88 |
| expr_177 | ExprNode | None (ram, 0x390990, 1), (unique, 0x2000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x390970 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x390974 | 90 |
| expr_181 | ExprNode | None (ram, 0x390984, 1), (unique, 0x10000070, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x390978 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 1) (const, 0x2e, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x39097c | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_186 | StmtNode | store | 0x39097c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39097c | 94 |
| expr_189 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000070, 1), (unique, 0x10000075, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39097c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x390980 | 96 |
| expr_193 | ExprNode | None (ram, 0x39098c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x390980 | 97 |
| expr_195 | ExprNode | (unique, 0x10000149, 1) (unique, 0x10000071, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x390984 | 98 |
| expr_197 | ExprNode | (unique, 0x10000074, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x390984 | 99 |
| expr_199 | ExprNode | (unique, 0x10000075, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x390988 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x390988 | 101 |
| expr_203 | ExprNode | None (ram, 0x3908b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x39098c | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39098c | 103 |
| expr_207 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x39098c | 104 |
| expr_209 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000149, 1), (unique, 0x10000074, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x39098c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x39098c | 106 |
| expr_213 | ExprNode | (unique, 0x10000141, 4) (register, 0x4028, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x390990 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x390990 | 108 |
| expr_217 | ExprNode | (unique, 0x10000145, 4) (unique, 0x10000135, 4), (unique, 0x10000139, 4), (un... | — | — |
| stmt_218 | StmtNode | assignment | 0x390990 | 109 |
| expr_219 | ExprNode | (unique, 0x10000079, 1) (unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (un... | — | — |
| stmt_220 | StmtNode | assignment | 0x390990 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x390990 | 111 |
| expr_223 | ExprNode | (register, 0x4028, 4) (unique, 0x10000145, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x390994 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (register, 0x8, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x390994 | 113 |
| expr_227 | ExprNode | None (ram, 0x3908bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x390994 | 114 |
| expr_229 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4018, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x390994 | 115 |
| expr_231 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000079, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x390998 | 116 |
| expr_233 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x390998 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x390998 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_238 | StmtNode | assignment | 0x3909a0 | 119 |
| expr_239 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x3909a0 | 120 |
| expr_241 | ExprNode | None (ram, 0x3909f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3909a4 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (unique, 0x10000158, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3909a4 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 8) (unique, 0x1000015c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3909a4 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (unique, 0x10000160, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3909a4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000158, 4) (unique, 0x78c00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3909a4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3909a4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000160, 4) (unique, 0x78c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3909a8 | 127 |
| expr_255 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x3909ac | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3909ac | 129 |
| expr_259 | ExprNode | None (ram, 0x3909f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3909b0 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3909b4 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3909b4 | 132 |
| expr_265 | ExprNode | None (ram, 0x3909e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3909bc | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x3909bc | 134 |
| expr_269 | ExprNode | None (ram, 0x3909e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3909c0 | 135 |
| expr_271 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3909c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000125, 8) (register, 0x4068, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3909cc | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3909cc | 138 |
| expr_277 | ExprNode | (register, 0x4068, 8) (unique, 0x10000125, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3909cc | 139 |
| expr_279 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a300, 1) | — | — |
| stmt_280 | StmtNode | store | 0x3909d4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3909d4 | 141 |
| expr_283 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x3909d4 | 142 |
| expr_285 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3909d4 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x3909d8 | 144 |
| expr_289 | ExprNode | (unique, 0x1d00, 1) (const, 0x1e, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3909d8 | 145 |
| expr_291 | ExprNode | None (ram, 0x3909e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3909dc | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | load | 0x3909dc | 147 |
| expr_295 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3909dc | 148 |
| expr_297 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3909e4 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x3909e4 | 150 |
| expr_301 | ExprNode | None (ram, 0x3909cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3909e4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3909e8 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8), (unique, ... | — | — |
| stmt_306 | StmtNode | store | 0x3909ec | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3909ec | 154 |
| expr_309 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_310 | StmtNode | assignment | 0x3909ec | 155 |
| expr_311 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3909ec | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f9, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x3909f0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000009, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3909f0 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3909f0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3909f8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4080, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3909fc | 161 |
| expr_323 | ExprNode | None (ram, 0x390a0c, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | return | 0x390a08 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x390a0c | 163 |
| expr_327 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_328 | StmtNode | return | 0x390a0c | 164 |
| expr_329 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x390a0c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffe7, 1) (stack, 0xffffffffffffffe7, 1), (const, 0x12c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x390a0c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x12c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39085c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x39085c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x39085c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x390868 | (unique, 0x10000009, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000009, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 4 | 0x39086c | (unique, 0x10000150, 8) = (unique, 0x10000009, 8) + (const, 0x28, 8) | (unique, 0x10000150, 8) | (unique, 0x10000009, 8), (const, 0x28, 8) | exact |
| 5 | 0x39086c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x39086c | (unique, 0xc200, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8) | inferred |
| 7 | 0x39087c | (stack, 0xffffffffffffffe8, 8) = copy((register, 0x4080, 8)) | (stack, 0xffffffffffffffe8, 8) | (register, 0x4080, 8) | inferred |
| 8 | 0x390884 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x390888 | (unique, 0x1000007a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000007a, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x39088c | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x390890 | (register, 0x4090, 4) = copy((const, 0x1, 4)) | (register, 0x4090, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x3908a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe7, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe7, 8) | inferred |
| 13 | 0x3908ac | (stack, 0xffffffffffffffe7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffe7, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x3908b0 | branch((ram, 0x3908bc, 1)) |  | (ram, 0x3908bc, 1) | inferred |
| 15 | 0x3908b0 | (unique, 0x10000115, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000115, 8) | (register, 0x4018, 8) | inferred |
| 16 | 0x3908b0 | (unique, 0x1000014e, 1) = copy((unique, 0x1000007a, 1)) | (unique, 0x1000014e, 1) | (unique, 0x1000007a, 1) | inferred |
| 17 | 0x3908b4 | (register, 0x4048, 1) = copy((const, 0x30, 1)) | (register, 0x4048, 1) | (const, 0x30, 1) | inferred |
| 18 | 0x3908b8 | branch((ram, 0x39097c, 1)) |  | (ram, 0x39097c, 1) | inferred |
| 19 | 0x3908c0 | (register, 0x4018, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8), (unique, 0x1000011d, 8)) | (register, 0x4018, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8), (unique, 0x100001... | inferred |
| 20 | 0x3908c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 21 | 0x3908c0 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 22 | 0x3908c0 | (register, 0x4020, 4) = phi((unique, 0x22f00, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4020, 4) | (unique, 0x22f00, 4), (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 23 | 0x3908c0 | (register, 0x4048, 1) = phi((unique, 0x4a300, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4a300, 1), (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 24 | 0x3908c0 | (unique, 0x1000006f, 1) = phi((unique, 0x1000014d, 1), (unique, 0x1000014e, 1), (unique, 0x1000014f, 1)) | (unique, 0x1000006f, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014e, 1), (unique, 0x100001... | inferred |
| 25 | 0x3908c4 | (unique, 0x2400, 1) = int_slessequal((register, 0x4090, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (register, 0x4090, 4), (register, 0x4020, 4) | inferred |
| 26 | 0x3908c4 | if ((unique, 0x2400, 1)) goto (ram, 0x3908cc, 1) |  | (ram, 0x3908cc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x3908c8 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3908c8 | if ((unique, 0x31600, 1)) goto (ram, 0x390998, 1) |  | (ram, 0x390998, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3908dc | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 30 | 0x3908e0 | (register, 0x4090, 4) = copy((const, 0x2, 4)) | (register, 0x4090, 4) | (const, 0x2, 4) | inferred |
| 31 | 0x3908e4 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 32 | 0x3908e8 | (register, 0x4028, 8) = int_div((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4028, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 33 | 0x3908ec | (register, 0x4048, 8) = int_rem((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 34 | 0x3908f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3908f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3908f0 | (unique, 0x10000081, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x10000081, 8) | (const, 0x815c6c, 8) | inferred |
| 37 | 0x3908f8 | branch((ram, 0x39090c, 1)) |  | (ram, 0x39090c, 1) | inferred |
| 38 | 0x3908fc | (register, 0x4090, 4) = copy((const, 0x2, 4)) | (register, 0x4090, 4) | (const, 0x2, 4) | inferred |
| 39 | 0x390900 | (register, 0x4048, 8) = int_and((register, 0x4018, 8), (const, 0xf, 8)) | (register, 0x4048, 8) | (register, 0x4018, 8), (const, 0xf, 8) | inferred |
| 40 | 0x390900 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 41 | 0x390904 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 42 | 0x390904 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x390904 | (unique, 0x10000089, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x10000089, 8) | (const, 0x815c6c, 8) | inferred |
| 44 | 0x390908 | (register, 0x4018, 8) = int_right((register, 0x4018, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 45 | 0x39090c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 46 | 0x39090c | *((register, 0x4050, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | exact |
| 47 | 0x39090c | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4028, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4028, 8) | inferred |
| 48 | 0x39090c | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 49 | 0x39090c | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 50 | 0x390914 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 51 | 0x390918 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4050, 8), (register, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (register, 0x8, 8) | inferred |
| 52 | 0x390918 | if ((unique, 0x1d00, 1)) goto (ram, 0x3908c0, 1) |  | (ram, 0x3908c0, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x390918 | (unique, 0x1000010d, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000010d, 8) | (register, 0x4018, 8) | inferred |
| 54 | 0x390918 | (unique, 0x1000014d, 1) = copy((unique, 0x1000006f, 1)) | (unique, 0x1000014d, 1) | (unique, 0x1000006f, 1) | inferred |
| 55 | 0x390920 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x390924 | branch((ram, 0x390958, 1)) |  | (ram, 0x390958, 1) | inferred |
| 57 | 0x39092c | (register, 0x4028, 8) = int_div((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4028, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 58 | 0x390930 | (register, 0x4090, 8) = int_rem((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4090, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 59 | 0x390934 | if ((unique, 0x1000006f, 1)) goto (ram, 0x390944, 1) |  | (ram, 0x390944, 1), (unique, 0x1000006f, 1) | inferred |
| 60 | 0x390938 | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 61 | 0x390938 | if ((unique, 0x31400, 1)) goto (ram, 0x390944, 1) |  | (ram, 0x390944, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x39093c | (unique, 0x10000078, 1) = copy((const, 0x0, 1)) | (unique, 0x10000078, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x390940 | branch((ram, 0x390950, 1)) |  | (ram, 0x390950, 1) | inferred |
| 64 | 0x390944 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 65 | 0x390944 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x390944 | (unique, 0x10000091, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x10000091, 8) | (const, 0x815c6c, 8) | inferred |
| 67 | 0x390948 | (unique, 0x10000077, 1) = copy((const, 0x1, 1)) | (unique, 0x10000077, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x39094c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 69 | 0x39094c | *((register, 0x4050, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1) | exact |
| 70 | 0x390950 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 71 | 0x390950 | (register, 0x4090, 4) = copy((const, 0x5, 4)) | (register, 0x4090, 4) | (const, 0x5, 4) | inferred |
| 72 | 0x390950 | (unique, 0x10000076, 1) = phi((unique, 0x10000078, 1), (unique, 0x10000077, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000078, 1), (unique, 0x10000077, 1) | inferred |
| 73 | 0x390950 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a300, 1) | inferred |
| 74 | 0x390958 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 75 | 0x390958 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4028, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4028, 8) | inferred |
| 76 | 0x390958 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 77 | 0x390958 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 78 | 0x390958 | (unique, 0x10000070, 1) = phi((unique, 0x1000006f, 1), (unique, 0x10000076, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006f, 1), (unique, 0x10000076, 1) | inferred |
| 79 | 0x390958 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 80 | 0x39095c | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 81 | 0x390960 | if ((register, 0x108, 1)) goto (ram, 0x390990, 1) |  | (ram, 0x390990, 1), (register, 0x108, 1) | inferred |
| 82 | 0x390960 | (unique, 0x10000135, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000135, 4) | (unique, 0x22f00, 4) | inferred |
| 83 | 0x390960 | (unique, 0x1000014a, 1) = copy((unique, 0x10000070, 1)) | (unique, 0x1000014a, 1) | (unique, 0x10000070, 1) | inferred |
| 84 | 0x390964 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 85 | 0x390968 | if ((register, 0x108, 1)) goto (ram, 0x390990, 1) |  | (ram, 0x390990, 1), (register, 0x108, 1) | inferred |
| 86 | 0x390968 | (unique, 0x10000139, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000139, 4) | (unique, 0x22f00, 4) | inferred |
| 87 | 0x390970 | (unique, 0x2000, 1) = int_less((register, 0x8, 8), (register, 0x4050, 8)) | (unique, 0x2000, 1) | (register, 0x8, 8), (register, 0x4050, 8) | inferred |
| 88 | 0x390970 | if ((unique, 0x2000, 1)) goto (ram, 0x390990, 1) |  | (ram, 0x390990, 1), (unique, 0x2000, 1) | inferred |
| 89 | 0x390970 | (unique, 0x1000013d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000013d, 4) | (unique, 0x22f00, 4) | inferred |
| 90 | 0x390974 | if ((unique, 0x10000070, 1)) goto (ram, 0x390984, 1) |  | (ram, 0x390984, 1), (unique, 0x10000070, 1) | inferred |
| 91 | 0x390978 | (register, 0x4048, 1) = copy((const, 0x2e, 1)) | (register, 0x4048, 1) | (const, 0x2e, 1) | inferred |
| 92 | 0x39097c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 93 | 0x39097c | *((register, 0x4050, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4048, 1) | exact |
| 94 | 0x39097c | (unique, 0x10000071, 1) = phi((unique, 0x10000070, 1), (unique, 0x10000075, 1)) | (unique, 0x10000071, 1) | (unique, 0x10000070, 1), (unique, 0x10000075, 1) | inferred |
| 95 | 0x39097c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 96 | 0x390980 | branch((ram, 0x39098c, 1)) |  | (ram, 0x39098c, 1) | inferred |
| 97 | 0x390980 | (unique, 0x10000149, 1) = copy((unique, 0x10000071, 1)) | (unique, 0x10000149, 1) | (unique, 0x10000071, 1) | inferred |
| 98 | 0x390984 | (unique, 0x10000074, 1) = copy((const, 0x0, 1)) | (unique, 0x10000074, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x390984 | (unique, 0x10000075, 1) = copy((const, 0x0, 1)) | (unique, 0x10000075, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x390988 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 101 | 0x390988 | if ((unique, 0x31600, 1)) goto (ram, 0x3908b4, 1) |  | (ram, 0x3908b4, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x39098c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 103 | 0x39098c | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 104 | 0x39098c | (unique, 0x10000073, 1) = phi((unique, 0x10000149, 1), (unique, 0x10000074, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000149, 1), (unique, 0x10000074, 1) | inferred |
| 105 | 0x39098c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 106 | 0x39098c | (unique, 0x10000141, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000141, 4) | (register, 0x4028, 4) | inferred |
| 107 | 0x390990 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 108 | 0x390990 | (unique, 0x10000145, 4) = phi((unique, 0x10000135, 4), (unique, 0x10000139, 4), (unique, 0x1000013d, 4), (unique, 0x10000141, 4)) | (unique, 0x10000145, 4) | (unique, 0x10000135, 4), (unique, 0x10000139, 4), (unique, 0x100001... | inferred |
| 109 | 0x390990 | (unique, 0x10000079, 1) = phi((unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x10000073, 1)) | (unique, 0x10000079, 1) | (unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x100001... | inferred |
| 110 | 0x390990 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 111 | 0x390990 | (register, 0x4028, 4) = copy((unique, 0x10000145, 4)) | (register, 0x4028, 4) | (unique, 0x10000145, 4) | inferred |
| 112 | 0x390994 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4050, 8), (register, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (register, 0x8, 8) | inferred |
| 113 | 0x390994 | if ((unique, 0x1d00, 1)) goto (ram, 0x3908bc, 1) |  | (ram, 0x3908bc, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x390994 | (unique, 0x1000011d, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000011d, 8) | (register, 0x4018, 8) | inferred |
| 115 | 0x390994 | (unique, 0x1000014f, 1) = copy((unique, 0x10000079, 1)) | (unique, 0x1000014f, 1) | (unique, 0x10000079, 1) | inferred |
| 116 | 0x390998 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 117 | 0x390998 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 118 | 0x390998 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x4a300, 1) | inferred |
| 119 | 0x3909a0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 120 | 0x3909a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3909f0, 1) |  | (ram, 0x3909f0, 1), (unique, 0x1d00, 1) | inferred |
| 121 | 0x3909a4 | (register, 0x4058, 8) = int_sext((unique, 0x10000158, 4)) | (register, 0x4058, 8) | (unique, 0x10000158, 4) | inferred |
| 122 | 0x3909a4 | (register, 0x4058, 8) = int_sext((unique, 0x1000015c, 4)) | (register, 0x4058, 8) | (unique, 0x1000015c, 4) | inferred |
| 123 | 0x3909a4 | (register, 0x4058, 8) = int_sext((unique, 0x10000160, 4)) | (register, 0x4058, 8) | (unique, 0x10000160, 4) | inferred |
| 124 | 0x3909a4 | (unique, 0x10000158, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000158, 4) | (unique, 0x78c00, 4) | inferred |
| 125 | 0x3909a4 | (unique, 0x1000015c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000015c, 4) | (unique, 0x78c00, 4) | inferred |
| 126 | 0x3909a4 | (unique, 0x10000160, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000160, 4) | (unique, 0x78c00, 4) | inferred |
| 127 | 0x3909a8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 128 | 0x3909ac | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3909ac | if ((unique, 0x31600, 1)) goto (ram, 0x3909f0, 1) |  | (ram, 0x3909f0, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x3909b0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x3909b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3909b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3909e8, 1) |  | (ram, 0x3909e8, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x3909bc | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 134 | 0x3909bc | if ((unique, 0x31500, 1)) goto (ram, 0x3909e8, 1) |  | (ram, 0x3909e8, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x3909c0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x3909c8 | (unique, 0x10000125, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000125, 8) | (register, 0x4068, 8) | inferred |
| 137 | 0x3909cc | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 138 | 0x3909cc | (register, 0x4068, 8) = phi((unique, 0x10000125, 8), (unique, 0x1000012d, 8)) | (register, 0x4068, 8) | (unique, 0x10000125, 8), (unique, 0x1000012d, 8) | inferred |
| 139 | 0x3909cc | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a300, 1) | inferred |
| 140 | 0x3909d4 | *((unique, 0xe300, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | exact |
| 141 | 0x3909d4 | (unique, 0x100000d1, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 142 | 0x3909d4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3909d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3909d8 | (unique, 0x1d00, 1) = int_less((const, 0x1e, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x1e, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3909d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3909e8, 1) |  | (ram, 0x3909e8, 1), (unique, 0x1d00, 1) | inferred |
| 146 | 0x3909dc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3909dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x3909dc | (unique, 0x100000c1, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x100000c1, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 149 | 0x3909e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 150 | 0x3909e4 | if ((unique, 0x31300, 1)) goto (ram, 0x3909cc, 1) |  | (ram, 0x3909cc, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x3909e4 | (unique, 0x1000012d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012d, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x3909e8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8),... | inferred |
| 153 | 0x3909ec | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 154 | 0x3909ec | (unique, 0x100000f1, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 155 | 0x3909ec | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3909ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f9, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3909f0 | (unique, 0x10000164, 8) = (unique, 0x10000009, 8) + (const, 0x28, 8) | (unique, 0x10000164, 8) | (unique, 0x10000009, 8), (const, 0x28, 8) | exact |
| 158 | 0x3909f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x3909f0 | (unique, 0xc200, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8) | inferred |
| 160 | 0x3909f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4080, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4080, 8) | inferred |
| 161 | 0x3909fc | if ((register, 0x108, 1)) goto (ram, 0x390a0c, 1) |  | (ram, 0x390a0c, 1), (register, 0x108, 1) | inferred |
| 162 | 0x390a08 | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x390a0c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 164 | 0x390a0c | return  |  | (const, 0x1, 4) | inferred |
| 165 | 0x390a0c | (stack, 0xffffffffffffffe7, 1) = indirect((stack, 0xffffffffffffffe7, 1), (const, 0x12c, 4)) | (stack, 0xffffffffffffffe7, 1) | (stack, 0xffffffffffffffe7, 1), (const, 0x12c, 4) | inferred |
| 166 | 0x390a0c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x12c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -27 | local_1b | undefined1 | local | 0 | 0 | 0 |
| -26 | local_1a | undefined1 | local | 0 | 0 | 0 |
| -25 | local_19 | undefined1 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x39085c\n0x3908b0"]
    BB1["Block 1\n0x3908c0\n0x3908c4"]
    BB2["Block 2\n0x3908c8\n0x3908c8"]
    BB3["Block 3\n0x3908cc\n0x3908dc"]
    BB4["Block 4\n0x390920\n0x390924"]
    BB5["Block 5\n0x390928\n0x390934"]
    BB6["Block 6\n0x390938\n0x390938"]
    BB7["Block 7\n0x390944\n0x39094c"]
    BB8["Block 8\n0x39093c\n0x390940"]
    BB9["Block 9\n0x390950\n0x390954"]
    BB10["Block 10\n0x390958\n0x390960"]
    BB11["Block 11\n0x390964\n0x390968"]
    BB12["Block 12\n0x39096c\n0x390970"]
    BB13["Block 13\n0x390974\n0x390974"]
    BB14["Block 14\n0x390984\n0x390988"]
    BB15["Block 15\n0x3908b4\n0x3908b8"]
    BB16["Block 16\n0x390978\n0x390978"]
    BB17["Block 17\n0x39097c\n0x390980"]
    BB18["Block 18\n0x39098c\n0x39098c"]
    BB19["Block 19\n0x390990\n0x390994"]
    BB20["Block 20\n0x3908fc\n0x3908fc"]
    BB21["Block 21\n0x390900\n0x390908"]
    BB22["Block 22\n0x3908e0\n0x3908e0"]
    BB23["Block 23\n0x3908e4\n0x3908f8"]
    BB24["Block 24\n0x39090c\n0x390918"]
    BB25["Block 25\n0x390998\n0x3909a0"]
    BB26["Block 26\n0x3909a4\n0x3909ac"]
    BB27["Block 27\n0x3909b0\n0x3909b4"]
    BB28["Block 28\n0x3909b8\n0x3909bc"]
    BB29["Block 29\n0x3909c0\n0x3909c8"]
    BB30["Block 30\n0x3909cc\n0x3909d8"]
    BB31["Block 31\n0x3909dc\n0x3909e4"]
    BB32["Block 32\n0x3909e8\n0x3909ec"]
    BB33["Block 33\n0x3909f0\n0x3909fc"]
    BB34["Block 34\n0x390a00\n0x390a08"]
    BB35["Block 35\n0x390a0c\n0x390a0c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"switch case"| BB23
    BB3 -->|"switch case"| BB22
    BB3 -->|"switch case"| BB21
    BB3 -->|"switch case"| BB20
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB25
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB1
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB30
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39085c | 0x3908b0 | 0 | 1 |
| 1 | 0x3908c0 | 0x3908c4 | 3 | 2 |
| 2 | 0x3908c8 | 0x3908c8 | 1 | 2 |
| 3 | 0x3908cc | 0x3908dc | 2 | 6 |
| 4 | 0x390920 | 0x390924 | 1 | 1 |
| 5 | 0x390928 | 0x390934 | 1 | 2 |
| 6 | 0x390938 | 0x390938 | 1 | 2 |
| 7 | 0x390944 | 0x39094c | 2 | 1 |
| 8 | 0x39093c | 0x390940 | 1 | 1 |
| 9 | 0x390950 | 0x390954 | 2 | 1 |
| 10 | 0x390958 | 0x390960 | 2 | 2 |
| 11 | 0x390964 | 0x390968 | 1 | 2 |
| 12 | 0x39096c | 0x390970 | 1 | 2 |
| 13 | 0x390974 | 0x390974 | 1 | 2 |
| 14 | 0x390984 | 0x390988 | 1 | 2 |
| 15 | 0x3908b4 | 0x3908b8 | 1 | 1 |
| 16 | 0x390978 | 0x390978 | 1 | 1 |
| 17 | 0x39097c | 0x390980 | 2 | 1 |
| 18 | 0x39098c | 0x39098c | 2 | 1 |
| 19 | 0x390990 | 0x390994 | 4 | 2 |
| 20 | 0x3908fc | 0x3908fc | 1 | 1 |
| 21 | 0x390900 | 0x390908 | 2 | 1 |
| 22 | 0x3908e0 | 0x3908e0 | 1 | 1 |
| 23 | 0x3908e4 | 0x3908f8 | 2 | 1 |
| 24 | 0x39090c | 0x390918 | 2 | 2 |
| 25 | 0x390998 | 0x3909a0 | 3 | 2 |
| 26 | 0x3909a4 | 0x3909ac | 1 | 2 |
| 27 | 0x3909b0 | 0x3909b4 | 1 | 2 |
| 28 | 0x3909b8 | 0x3909bc | 1 | 2 |
| 29 | 0x3909c0 | 0x3909c8 | 1 | 1 |
| 30 | 0x3909cc | 0x3909d8 | 2 | 2 |
| 31 | 0x3909dc | 0x3909e4 | 1 | 2 |
| 32 | 0x3909e8 | 0x3909ec | 4 | 1 |
| 33 | 0x3909f0 | 0x3909fc | 3 | 2 |
| 34 | 0x390a00 | 0x390a08 | 1 | 0 |
| 35 | 0x390a0c | 0x390a0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x39085c\n0x3908b3"]
    BB1["Block 1\n0x3908b4\n0x3908bb"]
    BB2["Block 2\n0x3908bc\n0x3908bf"]
    BB3["Block 3\n0x3908c0\n0x3908c7"]
    BB4["Block 4\n0x3908c8\n0x3908cb"]
    BB5["Block 5\n0x3908cc\n0x3908d3"]
    BB6["Block 6\n0x3908d4\n0x3908db"]
    BB7["Block 7\n0x3908dc\n0x3908df"]
    BB8["Block 8\n0x3908e0\n0x3908e3"]
    BB9["Block 9\n0x3908e4\n0x3908fb"]
    BB10["Block 10\n0x3908fc\n0x3908ff"]
    BB11["Block 11\n0x390900\n0x39090b"]
    BB12["Block 12\n0x39090c\n0x39091b"]
    BB13["Block 13\n0x39091c\n0x39091f"]
    BB14["Block 14\n0x390920\n0x390927"]
    BB15["Block 15\n0x390928\n0x390937"]
    BB16["Block 16\n0x390938\n0x39093b"]
    BB17["Block 17\n0x39093c\n0x390943"]
    BB18["Block 18\n0x390944\n0x39094f"]
    BB19["Block 19\n0x390950\n0x390957"]
    BB20["Block 20\n0x390958\n0x390963"]
    BB21["Block 21\n0x390964\n0x39096b"]
    BB22["Block 22\n0x39096c\n0x390973"]
    BB23["Block 23\n0x390974\n0x390977"]
    BB24["Block 24\n0x390978\n0x39097b"]
    BB25["Block 25\n0x39097c\n0x390983"]
    BB26["Block 26\n0x390984\n0x39098b"]
    BB27["Block 27\n0x39098c\n0x39098f"]
    BB28["Block 28\n0x390990\n0x390997"]
    BB29["Block 29\n0x390998\n0x3909a3"]
    BB30["Block 30\n0x3909a4\n0x3909af"]
    BB31["Block 31\n0x3909b0\n0x3909b7"]
    BB32["Block 32\n0x3909b8\n0x3909bf"]
    BB33["Block 33\n0x3909c0\n0x3909cb"]
    BB34["Block 34\n0x3909cc\n0x3909db"]
    BB35["Block 35\n0x3909dc\n0x3909e7"]
    BB36["Block 36\n0x3909e8\n0x3909ef"]
    BB37["Block 37\n0x3909f0\n0x3909ff"]
    BB38["Block 38\n0x390a00\n0x390a0b"]
    BB39["Block 39\n0x390a0c\n0x390a0f"]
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
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39085c | 0x3908b3 | 22 |
| 1 | 0x3908b4 | 0x3908bb | 2 |
| 2 | 0x3908bc | 0x3908bf | 1 |
| 3 | 0x3908c0 | 0x3908c7 | 2 |
| 4 | 0x3908c8 | 0x3908cb | 1 |
| 5 | 0x3908cc | 0x3908d3 | 2 |
| 6 | 0x3908d4 | 0x3908db | 2 |
| 7 | 0x3908dc | 0x3908df | 1 |
| 8 | 0x3908e0 | 0x3908e3 | 1 |
| 9 | 0x3908e4 | 0x3908fb | 6 |
| 10 | 0x3908fc | 0x3908ff | 1 |
| 11 | 0x390900 | 0x39090b | 3 |
| 12 | 0x39090c | 0x39091b | 4 |
| 13 | 0x39091c | 0x39091f | 1 |
| 14 | 0x390920 | 0x390927 | 2 |
| 15 | 0x390928 | 0x390937 | 4 |
| 16 | 0x390938 | 0x39093b | 1 |
| 17 | 0x39093c | 0x390943 | 2 |
| 18 | 0x390944 | 0x39094f | 3 |
| 19 | 0x390950 | 0x390957 | 2 |
| 20 | 0x390958 | 0x390963 | 3 |
| 21 | 0x390964 | 0x39096b | 2 |
| 22 | 0x39096c | 0x390973 | 2 |
| 23 | 0x390974 | 0x390977 | 1 |
| 24 | 0x390978 | 0x39097b | 1 |
| 25 | 0x39097c | 0x390983 | 2 |
| 26 | 0x390984 | 0x39098b | 2 |
| 27 | 0x39098c | 0x39098f | 1 |
| 28 | 0x390990 | 0x390997 | 2 |
| 29 | 0x390998 | 0x3909a3 | 3 |
| 30 | 0x3909a4 | 0x3909af | 3 |
| 31 | 0x3909b0 | 0x3909b7 | 2 |
| 32 | 0x3909b8 | 0x3909bf | 2 |
| 33 | 0x3909c0 | 0x3909cb | 3 |
| 34 | 0x3909cc | 0x3909db | 4 |
| 35 | 0x3909dc | 0x3909e7 | 3 |
| 36 | 0x3909e8 | 0x3909ef | 2 |
| 37 | 0x3909f0 | 0x3909ff | 4 |
| 38 | 0x390a00 | 0x390a0b | 3 |
| 39 | 0x390a0c | 0x390a0f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 13 | 17 |
| 13 | 18 |
| 10 | 19 |
| 3 | 20 |
| 3 | 21 |
| 3 | 22 |
| 3 | 23 |
| 3 | 24 |
| 1 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 27 | 32 |
| 25 | 33 |
| 33 | 34 |
| 33 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 23, 22, 21, 20, 5, 4 | out_edges=6 |
| indirect_branch | 3 | 0x3908dc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | char[32] * |
| parameter | number | int |
| parameter | format | int |
| parameter | value | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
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
    png_warning_parameter_unsigned["png_warning_parameter_unsigned"]
    None_callee[""]
    png_warning_parameter_unsigned -->|"call"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_warning_parameter_unsigned -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x390868` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x390a0c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869d90` | — | — | INDIRECTION | No | Yes |
| `0x894060` | — | — | DATA | No | Yes |
