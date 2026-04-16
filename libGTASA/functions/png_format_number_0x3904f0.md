# Function: `png_format_number`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3904f0` |
| **Signature** | `png_charp png_format_number(png_const_charp start, png_charp end, int format, png_alloc_size_t number)` |
| **Return Type** | `typedef png_charp char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x3904f0` .. `0x39060f` |

## Function Metadata

**Comment:**

pngerror.c:133
DWARF DIE: 16c79c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3904f0
 * Signature: png_charp png_format_number(png_const_charp start, png_charp end, int format, png_alloc_size_t number)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: int | int
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: ulong | ulong
 */

/* pngerror.c:133
   DWARF DIE: 16c79c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_charp png_format_number(png_const_charp start,png_charp end,int format,png_alloc_size_t number)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  
                    /* Unresolved local var: int count@[DW_OP_consts: 0; DW_OP_stack_value]
                       Unresolved local var: int mincount@[DW_OP_consts: +1; DW_OP_stack_value]
                       Unresolved local var: int output@[DW_OP_consts: 0; DW_OP_stack_value] */
  pcVar3 = end + -1;
  *pcVar3 = '\0';
  if (start < pcVar3) {
    bVar2 = false;
    iVar6 = 0;
    iVar5 = 1;
    do {
      if ((number == 0) && (iVar5 <= iVar6)) {
        return pcVar3;
      }
      switch(format) {
      case 2:
        iVar5 = 2;
      case 1:
        uVar4 = number / 10;
        pcVar3[-1] = "0123456789ABCDEF"[number % 10];
        break;
      case 4:
        iVar5 = 2;
      case 3:
        uVar4 = number >> 4;
        pcVar3[-1] = "0123456789ABCDEF"[number & 0xf];
        break;
      case 5:
        uVar4 = number / 10;
        if ((number % 10 != 0) || (bVar2)) {
          pcVar3 = pcVar3 + -1;
          *pcVar3 = "0123456789ABCDEF"[number % 10];
          bVar2 = true;
        }
        iVar5 = 5;
        goto LAB_003905c8;
      default:
        uVar4 = 0;
LAB_003905c8:
        iVar1 = iVar6 + 1;
        number = uVar4;
        if (((format == 5) && (iVar6 == 4)) && (start < pcVar3)) {
          if (bVar2) {
            pcVar3 = pcVar3 + -1;
            *pcVar3 = '.';
          }
          else {
            bVar2 = false;
            if (uVar4 == 0) {
              pcVar3 = pcVar3 + -1;
              *pcVar3 = '0';
            }
          }
          iVar1 = 5;
        }
        goto joined_r0x00390604;
      }
      pcVar3 = pcVar3 + -1;
      number = uVar4;
      iVar1 = iVar6 + 1;
joined_r0x00390604:
      iVar6 = iVar1;
    } while (start < pcVar3);
  }
  return pcVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3904f0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x3904f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x3904f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 3 | `0x3904f8` | **CBRANCH** | `` | `(ram, 0x390608, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x390508` | **COPY** | `(unique, 0x10000053, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x39050c` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x390510` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x390534` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x390534` | **CBRANCH** | `` | `(ram, 0x390540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x390534` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000073, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x390534` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x1000007b, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x390534` | **MULTIEQUAL** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000083, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x390534` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x10000087, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x390534` | **MULTIEQUAL** | `(unique, 0x1000004a, 1)` | `(unique, 0x1000008b, 1), (unique, 0x10000053, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x39053c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4080, 4), (unique, 0x1000000c, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x39053c` | **CBRANCH** | `` | `(ram, 0x390608, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x390550` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 17 | `0x390554` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 18 | `0x390558` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x39055c` | **INT_DIV** | `(register, 0x4090, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer division |
| 20 | `0x390560` | **INT_REM** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| 21 | `0x390564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x390564` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x390564` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 24 | `0x390568` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x390568` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 26 | `0x390570` | **BRANCH** | `` | `(ram, 0x390588, 1)` | Unconditional jump to target address |
| 27 | `0x390574` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x390578` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4018, 8), (const, 0xf, 8)` | Bitwise AND |
| 29 | `0x390578` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x39057c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8), (register, 0x4090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x39057c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x39057c` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 33 | `0x390580` | **INT_RIGHT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 34 | `0x390584` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x390584` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 36 | `0x390588` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x390588` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x390588` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x39058c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000000c, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x390590` | **COPY** | `(unique, 0x1000008e, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 41 | `0x390590` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x390598` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x39059c` | **BRANCH** | `` | `(ram, 0x3905c8, 1)` | Unconditional jump to target address |
| 44 | `0x3905a4` | **INT_DIV** | `(register, 0x4090, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer division |
| 45 | `0x3905a8` | **INT_REM** | `(register, 0x4080, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| 46 | `0x3905ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x3905ac` | **CBRANCH** | `` | `(ram, 0x3905b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3905b0` | **CBRANCH** | `` | `(ram, 0x3905c0, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3905b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3905b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3905b4` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x815c6c, 8)` | Direct copy/assignment of a value |
| 52 | `0x3905b8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3905b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 54 | `0x3905bc` | **COPY** | `(unique, 0x1000004e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x3905c0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3905c0` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 57 | `0x3905c0` | **MULTIEQUAL** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004a, 1), (unique, 0x1000004e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3905c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 59 | `0x3905c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3905c8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3905c8` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3905c8` | **MULTIEQUAL** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (unique, 0x1000004c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3905cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000000c, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x3905d0` | **CBRANCH** | `` | `(ram, 0x390600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3905d0` | **COPY** | `(unique, 0x10000096, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 66 | `0x3905d0` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 67 | `0x3905d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000000c, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 68 | `0x3905d8` | **CBRANCH** | `` | `(ram, 0x390600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3905d8` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 70 | `0x3905e0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 71 | `0x3905e0` | **CBRANCH** | `` | `(ram, 0x390600, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3905e0` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 73 | `0x3905e4` | **CBRANCH** | `` | `(ram, 0x3905f0, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3905e8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3905e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2e, 1)` | Store value to memory address |
| 76 | `0x3905ec` | **BRANCH** | `` | `(ram, 0x3905fc, 1)` | Unconditional jump to target address |
| 77 | `0x3905f0` | **COPY** | `(unique, 0x10000051, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x3905f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x3905f4` | **CBRANCH** | `` | `(ram, 0x3905fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3905f8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3905f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x30, 1)` | Store value to memory address |
| 82 | `0x3905fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3905fc` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 84 | `0x3905fc` | **MULTIEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004b, 1), (unique, 0x10000051, 1), (unique, 0x10000051...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3905fc` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 86 | `0x390604` | **INT_LESS** | `(unique, 0x10000072, 1)` | `(register, 0x4000, 8), (unique, 0x10000073, 8)` | Unsigned integer less-than (<) |
| 87 | `0x390604` | **CBRANCH** | `` | `(ram, 0x390530, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 88 | `0x390604` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x390604` | **MULTIEQUAL** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000008e, 8), (unique, 0x10000096, 8), (unique, 0x10000096...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x390604` | **MULTIEQUAL** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4), (unique, 0x100000be...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x390604` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x390604` | **MULTIEQUAL** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000004a, 1), (unique, 0x1000004b, 1), (unique, 0x1000004b...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x390604` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x100000ca, 4)` | Direct copy/assignment of a value |
| 94 | `0x390608` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 95 | `0x390608` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000073, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x390608` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 97 | `0x39060c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 98 | `0x39060c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_DIV | Unsigned integer division |
| INT_REM | Unsigned integer remainder / modulo |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| start | (register, 0x4000, 8) | ? | — | 14 | 152 | 138 |
| end | (register, 0x4008, 8) | ? | — | 2 | 2 | 0 |
| format | (register, 0x4010, 4) | ? | — | 89 | 97 | 8 |
| number | (unique, 0x1000007b, 8) | ? | — | 436 | 567 | 131 |
| number | (unique, 0x1000008e, 8) | ? | — | 567 | 576 | 9 |
| number | (unique, 0x10000096, 8) | ? | — | 567 | 577 | 10 |
| number | (register, 0x4018, 8) | ? | — | 49 | 436 | 387 |
| number | (register, 0x4018, 8) | ? | — | 436 | 436 | 0 |
| iVar5 | (unique, 0x10000087, 4) | ? | — | 512 | 569 | 57 |
| iVar5 | (register, 0x4080, 4) | ? | — | 519 | 569 | 50 |
| iVar5 | (register, 0x4080, 4) | ? | — | 515 | 519 | 4 |
| iVar5 | (register, 0x4080, 4) | ? | — | 514 | 519 | 5 |
| iVar5 | (register, 0x4080, 4) | ? | — | 513 | 569 | 56 |
| iVar5 | (register, 0x4080, 4) | ? | — | 60 | 515 | 455 |
| iVar5 | (register, 0x4080, 4) | ? | — | 512 | 521 | 9 |
| iVar5 | (register, 0x4080, 4) | ? | — | 513 | 518 | 5 |
| iVar5 | (register, 0x4080, 4) | ? | — | 514 | 517 | 3 |
| iVar5 | (register, 0x4080, 4) | ? | — | 515 | 516 | 1 |
| iVar6 | (unique, 0x1000000c, 4) | ? | — | 60 | 510 | 450 |
| iVar6 | (unique, 0x10000083, 4) | ? | — | 510 | 586 | 76 |
| iVar6 | (register, 0x4090, 4) | ? | — | 503 | 510 | 7 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 105 | 584 | 479 |
| iVar1 | (unique, 0x100000b6, 4) | ? | — | 568 | 581 | 13 |
| iVar1 | (unique, 0x100000ba, 4) | ? | — | 568 | 582 | 14 |
| iVar1 | (unique, 0x100000be, 4) | ? | — | 568 | 583 | 15 |
| iVar1 | (unique, 0x100000c2, 4) | ? | — | 568 | 584 | 16 |
| iVar1 | (unique, 0x100000c6, 4) | ? | — | 568 | 585 | 17 |
| iVar1 | (unique, 0x100000ca, 4) | ? | — | 568 | 586 | 18 |
| bVar2 | (unique, 0x1000004a, 1) | ? | — | 174 | 570 | 396 |
| bVar2 | (unique, 0x1000004b, 1) | ? | — | 136 | 570 | 434 |
| bVar2 | (unique, 0x1000004c, 1) | ? | — | 546 | 547 | 1 |
| bVar2 | (unique, 0x1000004e, 1) | ? | — | 547 | 549 | 2 |
| bVar2 | (unique, 0x1000004f, 1) | ? | — | 550 | 570 | 20 |
| bVar2 | (unique, 0x10000051, 1) | ? | — | 550 | 552 | 2 |
| bVar2 | (unique, 0x10000053, 1) | ? | — | 554 | 561 | 7 |
| bVar2 | (unique, 0x1000008b, 1) | ? | — | 561 | 570 | 9 |
| pcVar3 | (unique, 0x10000073, 8) | ? | — | 152 | 566 | 414 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 420 | 566 | 146 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 138 | 420 | 282 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 133 | 566 | 433 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 162 | 420 | 258 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 422 | 423 | 1 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 182 | 574 | 392 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 182 | 422 | 240 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 154 | 424 | 270 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 2 | 427 | 425 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 426 | 566 | 140 |
| uVar4 | (register, 0x4018, 8) | ? | — | 159 | 577 | 418 |
| uVar4 | (register, 0x4018, 8) | ? | — | 90 | 434 | 344 |
| uVar4 | (register, 0x4018, 8) | ? | — | 435 | 576 | 141 |
| uVar4 | (register, 0x4018, 8) | ? | — | 195 | 435 | 240 |
| uVar4 | (register, 0x4090, 8) | ? | — | 168 | 434 | 266 |
| uVar4 | (register, 0x4090, 8) | ? | — | 224 | 435 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| start | typedef png_const_charp char * | 1 |
| end | typedef png_charp char * | 1 |
| format | int | 1 |
| number | typedef png_alloc_size_t png_size_t | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| start | typedef png_const_charp char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| number | (unique, 0x1000007b, 8) | 0x390604 | MULTIEQUAL@0x390534 |
| number | (register, 0x4018, 8) | 0x390534 | INT_EQUAL@0x390534, INT_DIV@0x3905a4, INT_REM@0x3905a8, INT_AND@0x390578, INT_RIGHT@0x3... |
| iVar5 | (unique, 0x10000087, 4) | 0x390604 | MULTIEQUAL@0x390534 |
| iVar5 | (register, 0x4080, 4) | 0x390588 | MULTIEQUAL@0x390604 |
| iVar5 | (register, 0x4080, 4) | 0x390578 | MULTIEQUAL@0x390588 |
| iVar5 | (register, 0x4080, 4) | 0x390558 | MULTIEQUAL@0x390588 |
| iVar5 | (register, 0x4080, 4) | 0x3905c8 | MULTIEQUAL@0x390604, MULTIEQUAL@0x390604, MULTIEQUAL@0x390604, MULTIEQUAL@0x390604 |
| iVar5 | (register, 0x4080, 4) | 0x390534 | INT_SLESSEQUAL@0x39053c, MULTIEQUAL@0x3905c8, MULTIEQUAL@0x390578, MULTIEQUAL@0x390558 |
| iVar6 | (unique, 0x1000000c, 4) | 0x390534 | INT_SLESSEQUAL@0x39053c, INT_ADD@0x3905cc, INT_EQUAL@0x3905d4, INT_ADD@0x39058c |
| iVar1 | (unique, 0x100000ca, 4) | 0x390604 | COPY@0x390604 |
| bVar2 | (unique, 0x1000004a, 1) | 0x390534 | CBRANCH@0x3905b0, MULTIEQUAL@0x3905c0, MULTIEQUAL@0x3905c8, MULTIEQUAL@0x390604 |
| bVar2 | (unique, 0x1000004b, 1) | 0x3905c8 | CBRANCH@0x3905e4, MULTIEQUAL@0x3905fc, MULTIEQUAL@0x390604, MULTIEQUAL@0x390604, MULTIE... |
| bVar2 | (unique, 0x1000004c, 1) | 0x3905c0 | MULTIEQUAL@0x3905c8 |
| bVar2 | (unique, 0x1000004f, 1) | 0x3905fc | MULTIEQUAL@0x390604 |
| bVar2 | (unique, 0x1000008b, 1) | 0x390604 | MULTIEQUAL@0x390534 |
| pcVar3 | (unique, 0x10000073, 8) | 0x390604 | MULTIEQUAL@0x390534, INT_LESS@0x390604, MULTIEQUAL@0x390608 |
| pcVar3 | (register, 0x4008, 8) | 0x3905fc | MULTIEQUAL@0x390604 |
| pcVar3 | (register, 0x4008, 8) | 0x3905c8 | INT_LESS@0x3905e0, PTRADD@0x3905f8, PTRADD@0x3905e8, MULTIEQUAL@0x3905fc, MULTIEQUAL@0x... |
| pcVar3 | (register, 0x4008, 8) | 0x3905c0 | MULTIEQUAL@0x3905c8 |
| pcVar3 | (register, 0x4008, 8) | 0x390534 | COPY@0x390608, PTRADD@0x3905b8, MULTIEQUAL@0x3905c0, MULTIEQUAL@0x3905c8, PTRADD@0x3905... |
| pcVar3 | (register, 0x4008, 8) | 0x390608 | COPY@0x390608 |
| uVar4 | (register, 0x4018, 8) | 0x3905c8 | COPY@0x3905d0, INT_EQUAL@0x3905f4 |
| uVar4 | (register, 0x4018, 8) | 0x390588 | COPY@0x390590 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 154

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3904f0 | — |
| block_1 | BlockNode | B1 | 0x3904fc | — |
| block_2 | BlockNode | B2 | 0x390534 | — |
| block_3 | BlockNode | B3 | 0x390538 | — |
| block_4 | BlockNode | B4 | 0x390608 | — |
| block_5 | BlockNode | B5 | 0x390540 | — |
| block_6 | BlockNode | B6 | 0x390598 | — |
| block_7 | BlockNode | B7 | 0x3905a0 | — |
| block_8 | BlockNode | B8 | 0x3905b0 | — |
| block_9 | BlockNode | B9 | 0x3905b4 | — |
| block_10 | BlockNode | B10 | 0x3905c0 | — |
| block_11 | BlockNode | B11 | 0x3905c8 | — |
| block_12 | BlockNode | B12 | 0x3905d4 | — |
| block_13 | BlockNode | B13 | 0x3905dc | — |
| block_14 | BlockNode | B14 | 0x3905e4 | — |
| block_15 | BlockNode | B15 | 0x3905f0 | — |
| block_16 | BlockNode | B16 | 0x3905f8 | — |
| block_17 | BlockNode | B17 | 0x3905e8 | — |
| block_18 | BlockNode | B18 | 0x3905fc | — |
| block_19 | BlockNode | B19 | 0x390574 | — |
| block_20 | BlockNode | B20 | 0x390578 | — |
| block_21 | BlockNode | B21 | 0x390554 | — |
| block_22 | BlockNode | B22 | 0x390558 | — |
| block_23 | BlockNode | B23 | 0x390588 | — |
| block_24 | BlockNode | B24 | 0x390604 | — |
| block_25 | BlockNode | B25 | 0x390608 | — |
| stmt_0 | StmtNode | assignment | 0x3904f0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_2 | StmtNode | store | 0x3904f0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3904f8 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3904f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x390608, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x390508 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39050c | 5 |
| expr_11 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x390510 | 6 |
| expr_13 | ExprNode | (register, 0x4080, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x390534 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x390534 | 8 |
| expr_17 | ExprNode | None (ram, 0x390540, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x390534 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x10000073, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x390534 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (unique, 0x1000007b, 8), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x390534 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x10000083, 4), (register, 0x4090, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x390534 | 12 |
| expr_25 | ExprNode | (register, 0x4080, 4) (unique, 0x10000087, 4), (register, 0x4080, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x390534 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x1000008b, 1), (unique, 0x10000053, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x39053c | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (register, 0x4080, 4), (unique, 0x1000000c, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x39053c | 15 |
| expr_31 | ExprNode | None (ram, 0x390608, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x390550 | 16 |
| expr_33 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x390554 | 17 |
| expr_35 | ExprNode | (register, 0x4080, 4) (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x390558 | 18 |
| expr_37 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39055c | 19 |
| expr_39 | ExprNode | (register, 0x4090, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x390560 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x390564 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8), (register, 0x4018, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x390564 | 22 |
| expr_45 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x390564 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (const, 0x815c6c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x390568 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_50 | StmtNode | store | 0x390568 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x390570 | 26 |
| expr_53 | ExprNode | None (ram, 0x390588, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x390574 | 27 |
| expr_55 | ExprNode | (register, 0x4080, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x390578 | 28 |
| expr_57 | ExprNode | (register, 0x4090, 8) (register, 0x4018, 8), (const, 0xf, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x390578 | 29 |
| expr_59 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39057c | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x39057c | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39057c | 32 |
| expr_65 | ExprNode | (unique, 0x10000062, 8) (const, 0x815c6c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x390580 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x390584 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_70 | StmtNode | store | 0x390584 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x390588 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_74 | StmtNode | assignment | 0x390588 | 37 |
| expr_75 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4090, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x390588 | 38 |
| expr_77 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39058c | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000000c, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x390590 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4018, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x390590 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x390598 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x39059c | 43 |
| expr_87 | ExprNode | None (ram, 0x3905c8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3905a4 | 44 |
| expr_89 | ExprNode | (register, 0x4090, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3905a8 | 45 |
| expr_91 | ExprNode | (register, 0x4080, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3905ac | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3905ac | 47 |
| expr_95 | ExprNode | None (ram, 0x3905b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x3905b0 | 48 |
| expr_97 | ExprNode | None (ram, 0x3905c0, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3905b4 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x3905b4 | 50 |
| expr_101 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3905b4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006a, 8) (const, 0x815c6c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3905b8 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_106 | StmtNode | store | 0x3905b8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3905bc | 54 |
| expr_109 | ExprNode | (unique, 0x1000004e, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3905c0 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3905c0 | 56 |
| expr_113 | ExprNode | (register, 0x4080, 4) (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3905c0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004a, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3905c8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3905c8 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3905c8 | 60 |
| expr_121 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4090, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3905c8 | 61 |
| expr_123 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3905c8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3905cc | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000000c, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3905d0 | 64 |
| expr_129 | ExprNode | None (ram, 0x390600, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3905d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000096, 8) (register, 0x4018, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3905d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3905d4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x1000000c, 4), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3905d8 | 68 |
| expr_137 | ExprNode | None (ram, 0x390600, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3905d8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000be, 4) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3905e0 | 70 |
| expr_141 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3905e0 | 71 |
| expr_143 | ExprNode | None (ram, 0x390600, 1), (unique, 0x2000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3905e0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3905e4 | 73 |
| expr_147 | ExprNode | None (ram, 0x3905f0, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3905e8 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_150 | StmtNode | store | 0x3905e8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2e, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x3905ec | 76 |
| expr_153 | ExprNode | None (ram, 0x3905fc, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3905f0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000051, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3905f4 | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3905f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3905fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3905f8 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_162 | StmtNode | store | 0x3905f8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x30, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3905fc | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x3905fc | 83 |
| expr_167 | ExprNode | (register, 0x4090, 4) (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3905fc | 84 |
| expr_169 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004b, 1), (unique, 0x10000051, 1), (un... | — | — |
| stmt_170 | StmtNode | assignment | 0x3905fc | 85 |
| expr_171 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4090, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x390604 | 86 |
| expr_173 | ExprNode | (unique, 0x10000072, 1) (register, 0x4000, 8), (unique, 0x10000073, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x390604 | 87 |
| expr_175 | ExprNode | None (ram, 0x390530, 1), (unique, 0x10000072, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x390604 | 88 |
| expr_177 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_178 | StmtNode | assignment | 0x390604 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000008e, 8), (unique, 0x10000096, 8), (un... | — | — |
| stmt_180 | StmtNode | assignment | 0x390604 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x100000b6, 4), (unique, 0x100000ba, 4), (un... | — | — |
| stmt_182 | StmtNode | assignment | 0x390604 | 91 |
| expr_183 | ExprNode | (unique, 0x10000087, 4) (register, 0x4080, 4), (register, 0x4080, 4), (regist... | — | — |
| stmt_184 | StmtNode | assignment | 0x390604 | 92 |
| expr_185 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000004a, 1), (unique, 0x1000004b, 1), (un... | — | — |
| stmt_186 | StmtNode | assignment | 0x390604 | 93 |
| expr_187 | ExprNode | (unique, 0x10000083, 4) (unique, 0x100000ca, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x390608 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x390608 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x10000073, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x390608 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | return | 0x39060c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x39060c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3904f0 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 1 | 0x3904f0 | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 2 | 0x3904f8 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3904f8 | if ((unique, 0x2000, 1)) goto (ram, 0x390608, 1) |  | (ram, 0x390608, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x390508 | (unique, 0x10000053, 1) = copy((const, 0x0, 1)) | (unique, 0x10000053, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x39050c | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x390510 | (register, 0x4080, 4) = copy((const, 0x1, 4)) | (register, 0x4080, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x390534 | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x390534 | if ((unique, 0x31400, 1)) goto (ram, 0x390540, 1) |  | (ram, 0x390540, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x390534 | (register, 0x4008, 8) = phi((unique, 0x10000073, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000073, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x390534 | (register, 0x4018, 8) = phi((unique, 0x1000007b, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x1000007b, 8), (register, 0x4018, 8) | inferred |
| 11 | 0x390534 | (unique, 0x1000000c, 4) = phi((unique, 0x10000083, 4), (register, 0x4090, 4)) | (unique, 0x1000000c, 4) | (unique, 0x10000083, 4), (register, 0x4090, 4) | inferred |
| 12 | 0x390534 | (register, 0x4080, 4) = phi((unique, 0x10000087, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (unique, 0x10000087, 4), (register, 0x4080, 4) | inferred |
| 13 | 0x390534 | (unique, 0x1000004a, 1) = phi((unique, 0x1000008b, 1), (unique, 0x10000053, 1)) | (unique, 0x1000004a, 1) | (unique, 0x1000008b, 1), (unique, 0x10000053, 1) | inferred |
| 14 | 0x39053c | (unique, 0x2200, 1) = int_slessequal((register, 0x4080, 4), (unique, 0x1000000c, 4)) | (unique, 0x2200, 1) | (register, 0x4080, 4), (unique, 0x1000000c, 4) | inferred |
| 15 | 0x39053c | if ((unique, 0x2200, 1)) goto (ram, 0x390608, 1) |  | (ram, 0x390608, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x390550 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 17 | 0x390554 | (register, 0x4080, 4) = copy((const, 0x2, 4)) | (register, 0x4080, 4) | (const, 0x2, 4) | inferred |
| 18 | 0x390558 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 19 | 0x39055c | (register, 0x4090, 8) = int_div((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4090, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 20 | 0x390560 | (register, 0x4018, 8) = int_rem((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 21 | 0x390564 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 22 | 0x390564 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x390564 | (unique, 0x1000005a, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x1000005a, 8) | (const, 0x815c6c, 8) | inferred |
| 24 | 0x390568 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 25 | 0x390568 | *((register, 0x4008, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | exact |
| 26 | 0x390570 | branch((ram, 0x390588, 1)) |  | (ram, 0x390588, 1) | inferred |
| 27 | 0x390574 | (register, 0x4080, 4) = copy((const, 0x2, 4)) | (register, 0x4080, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x390578 | (register, 0x4090, 8) = int_and((register, 0x4018, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (register, 0x4018, 8), (const, 0xf, 8) | inferred |
| 29 | 0x390578 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 30 | 0x39057c | (unique, 0xe300, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4090, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8), (register, 0x4090, 8), (const, 0x1, 8) | inferred |
| 31 | 0x39057c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x39057c | (unique, 0x10000062, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x10000062, 8) | (const, 0x815c6c, 8) | inferred |
| 33 | 0x390580 | (register, 0x4018, 8) = int_right((register, 0x4018, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 34 | 0x390584 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 35 | 0x390584 | *((register, 0x4008, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | exact |
| 36 | 0x390588 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 37 | 0x390588 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4090, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4090, 8) | inferred |
| 38 | 0x390588 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 39 | 0x39058c | (unique, 0x22f00, 4) = (unique, 0x1000000c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000000c, 4), (const, 0x1, 4) | exact |
| 40 | 0x390590 | (unique, 0x1000008e, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000008e, 8) | (register, 0x4018, 8) | inferred |
| 41 | 0x390590 | (unique, 0x100000b6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000b6, 4) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x390598 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x39059c | branch((ram, 0x3905c8, 1)) |  | (ram, 0x3905c8, 1) | inferred |
| 44 | 0x3905a4 | (register, 0x4090, 8) = int_div((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4090, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 45 | 0x3905a8 | (register, 0x4080, 8) = int_rem((register, 0x4018, 8), (const, 0xa, 8)) | (register, 0x4080, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 46 | 0x3905ac | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3905ac | if ((unique, 0x31400, 1)) goto (ram, 0x3905b4, 1) |  | (ram, 0x3905b4, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x3905b0 | if ((unique, 0x1000004a, 1)) goto (ram, 0x3905c0, 1) |  | (ram, 0x3905c0, 1), (unique, 0x1000004a, 1) | inferred |
| 49 | 0x3905b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3905b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3905b4 | (unique, 0x1000006a, 8) = copy((const, 0x815c6c, 8)) | (unique, 0x1000006a, 8) | (const, 0x815c6c, 8) | inferred |
| 52 | 0x3905b8 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3905b8 | *((register, 0x4008, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x4a300, 1) | exact |
| 54 | 0x3905bc | (unique, 0x1000004e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004e, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x3905c0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x3905c0 | (register, 0x4080, 4) = copy((const, 0x5, 4)) | (register, 0x4080, 4) | (const, 0x5, 4) | inferred |
| 57 | 0x3905c0 | (unique, 0x1000004c, 1) = phi((unique, 0x1000004a, 1), (unique, 0x1000004e, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004a, 1), (unique, 0x1000004e, 1) | inferred |
| 58 | 0x3905c8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 59 | 0x3905c8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x3905c8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4090, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4090, 8) | inferred |
| 61 | 0x3905c8 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 62 | 0x3905c8 | (unique, 0x1000004b, 1) = phi((unique, 0x1000004a, 1), (unique, 0x1000004c, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (unique, 0x1000004c, 1) | inferred |
| 63 | 0x3905cc | (unique, 0x22f00, 4) = (unique, 0x1000000c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000000c, 4), (const, 0x1, 4) | exact |
| 64 | 0x3905d0 | if ((register, 0x108, 1)) goto (ram, 0x390600, 1) |  | (ram, 0x390600, 1), (register, 0x108, 1) | inferred |
| 65 | 0x3905d0 | (unique, 0x10000096, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000096, 8) | (register, 0x4018, 8) | inferred |
| 66 | 0x3905d0 | (unique, 0x100000ba, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ba, 4) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x3905d4 | (register, 0x108, 1) = int_equal((unique, 0x1000000c, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x1000000c, 4), (const, 0x4, 4) | inferred |
| 68 | 0x3905d8 | if ((register, 0x108, 1)) goto (ram, 0x390600, 1) |  | (ram, 0x390600, 1), (register, 0x108, 1) | inferred |
| 69 | 0x3905d8 | (unique, 0x100000be, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000be, 4) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x3905e0 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x3905e0 | if ((unique, 0x2000, 1)) goto (ram, 0x390600, 1) |  | (ram, 0x390600, 1), (unique, 0x2000, 1) | inferred |
| 72 | 0x3905e0 | (unique, 0x100000c2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000c2, 4) | (unique, 0x22f00, 4) | inferred |
| 73 | 0x3905e4 | if ((unique, 0x1000004b, 1)) goto (ram, 0x3905f0, 1) |  | (ram, 0x3905f0, 1), (unique, 0x1000004b, 1) | inferred |
| 74 | 0x3905e8 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3905e8 | *((register, 0x4008, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2e, 1) | exact |
| 76 | 0x3905ec | branch((ram, 0x3905fc, 1)) |  | (ram, 0x3905fc, 1) | inferred |
| 77 | 0x3905f0 | (unique, 0x10000051, 1) = copy((const, 0x0, 1)) | (unique, 0x10000051, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x3905f4 | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3905f4 | if ((unique, 0x31400, 1)) goto (ram, 0x3905fc, 1) |  | (ram, 0x3905fc, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x3905f8 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3905f8 | *((register, 0x4008, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x30, 1) | exact |
| 82 | 0x3905fc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x3905fc | (register, 0x4090, 4) = copy((const, 0x5, 4)) | (register, 0x4090, 4) | (const, 0x5, 4) | inferred |
| 84 | 0x3905fc | (unique, 0x1000004f, 1) = phi((unique, 0x1000004b, 1), (unique, 0x10000051, 1), (unique, 0x10000051, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004b, 1), (unique, 0x10000051, 1), (unique, 0x100000... | inferred |
| 85 | 0x3905fc | (unique, 0x100000c6, 4) = copy((register, 0x4090, 4)) | (unique, 0x100000c6, 4) | (register, 0x4090, 4) | inferred |
| 86 | 0x390604 | (unique, 0x10000072, 1) = int_less((register, 0x4000, 8), (unique, 0x10000073, 8)) | (unique, 0x10000072, 1) | (register, 0x4000, 8), (unique, 0x10000073, 8) | inferred |
| 87 | 0x390604 | if ((unique, 0x10000072, 1)) goto (ram, 0x390530, 1) |  | (ram, 0x390530, 1), (unique, 0x10000072, 1) | inferred |
| 88 | 0x390604 | (unique, 0x10000073, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 89 | 0x390604 | (unique, 0x1000007b, 8) = phi((unique, 0x1000008e, 8), (unique, 0x10000096, 8), (unique, 0x10000096, 8), (unique, 0x10000096, 8), (unique, 0x10000096, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000008e, 8), (unique, 0x10000096, 8), (unique, 0x100000... | inferred |
| 90 | 0x390604 | (unique, 0x100000ca, 4) = phi((unique, 0x100000b6, 4), (unique, 0x100000ba, 4), (unique, 0x100000be, 4), (unique, 0x100000c2, 4), (unique, 0x100000c6, 4)) | (unique, 0x100000ca, 4) | (unique, 0x100000b6, 4), (unique, 0x100000ba, 4), (unique, 0x100000... | inferred |
| 91 | 0x390604 | (unique, 0x10000087, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)) | (unique, 0x10000087, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)... | inferred |
| 92 | 0x390604 | (unique, 0x1000008b, 1) = phi((unique, 0x1000004a, 1), (unique, 0x1000004b, 1), (unique, 0x1000004b, 1), (unique, 0x1000004b, 1), (unique, 0x1000004f, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000004a, 1), (unique, 0x1000004b, 1), (unique, 0x100000... | inferred |
| 93 | 0x390604 | (unique, 0x10000083, 4) = copy((unique, 0x100000ca, 4)) | (unique, 0x10000083, 4) | (unique, 0x100000ca, 4) | inferred |
| 94 | 0x390608 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x390608 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x10000073, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x10000073, 8) | inferred |
| 96 | 0x390608 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x39060c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x39060c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3904f0\n0x3904f8"]
    BB1["Block 1\n0x3904fc\n0x39052c"]
    BB2["Block 2\n0x390534\n0x390534"]
    BB3["Block 3\n0x390538\n0x39053c"]
    BB4["Block 4\n0x390608\n0x39060c"]
    BB5["Block 5\n0x390540\n0x390550"]
    BB6["Block 6\n0x390598\n0x39059c"]
    BB7["Block 7\n0x3905a0\n0x3905ac"]
    BB8["Block 8\n0x3905b0\n0x3905b0"]
    BB9["Block 9\n0x3905b4\n0x3905bc"]
    BB10["Block 10\n0x3905c0\n0x3905c4"]
    BB11["Block 11\n0x3905c8\n0x3905d0"]
    BB12["Block 12\n0x3905d4\n0x3905d8"]
    BB13["Block 13\n0x3905dc\n0x3905e0"]
    BB14["Block 14\n0x3905e4\n0x3905e4"]
    BB15["Block 15\n0x3905f0\n0x3905f4"]
    BB16["Block 16\n0x3905f8\n0x3905f8"]
    BB17["Block 17\n0x3905e8\n0x3905ec"]
    BB18["Block 18\n0x3905fc\n0x3905fc"]
    BB19["Block 19\n0x390574\n0x390574"]
    BB20["Block 20\n0x390578\n0x390584"]
    BB21["Block 21\n0x390554\n0x390554"]
    BB22["Block 22\n0x390558\n0x390570"]
    BB23["Block 23\n0x390588\n0x390590"]
    BB24["Block 24\n0x390604\n0x390604"]
    BB25["Block 25\n0x390608\n0x39060c"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB25
    BB5 -->|"switch case"| BB22
    BB5 -->|"switch case"| BB21
    BB5 -->|"switch case"| BB20
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3904f0 | 0x3904f8 | 0 | 2 |
| 1 | 0x3904fc | 0x39052c | 1 | 1 |
| 2 | 0x390534 | 0x390534 | 2 | 2 |
| 3 | 0x390538 | 0x39053c | 1 | 2 |
| 4 | 0x390608 | 0x39060c | 1 | 0 |
| 5 | 0x390540 | 0x390550 | 2 | 6 |
| 6 | 0x390598 | 0x39059c | 1 | 1 |
| 7 | 0x3905a0 | 0x3905ac | 1 | 2 |
| 8 | 0x3905b0 | 0x3905b0 | 1 | 2 |
| 9 | 0x3905b4 | 0x3905bc | 2 | 1 |
| 10 | 0x3905c0 | 0x3905c4 | 2 | 1 |
| 11 | 0x3905c8 | 0x3905d0 | 2 | 2 |
| 12 | 0x3905d4 | 0x3905d8 | 1 | 2 |
| 13 | 0x3905dc | 0x3905e0 | 1 | 2 |
| 14 | 0x3905e4 | 0x3905e4 | 1 | 2 |
| 15 | 0x3905f0 | 0x3905f4 | 1 | 2 |
| 16 | 0x3905f8 | 0x3905f8 | 1 | 1 |
| 17 | 0x3905e8 | 0x3905ec | 1 | 1 |
| 18 | 0x3905fc | 0x3905fc | 3 | 1 |
| 19 | 0x390574 | 0x390574 | 1 | 1 |
| 20 | 0x390578 | 0x390584 | 2 | 1 |
| 21 | 0x390554 | 0x390554 | 1 | 1 |
| 22 | 0x390558 | 0x390570 | 2 | 1 |
| 23 | 0x390588 | 0x390590 | 2 | 1 |
| 24 | 0x390604 | 0x390604 | 5 | 2 |
| 25 | 0x390608 | 0x39060c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3904f0\n0x3904fb"]
    BB1["Block 1\n0x3904fc\n0x39052f"]
    BB2["Block 2\n0x390530\n0x390533"]
    BB3["Block 3\n0x390534\n0x390537"]
    BB4["Block 4\n0x390538\n0x39053f"]
    BB5["Block 5\n0x390540\n0x390547"]
    BB6["Block 6\n0x390548\n0x39054f"]
    BB7["Block 7\n0x390550\n0x390553"]
    BB8["Block 8\n0x390554\n0x390557"]
    BB9["Block 9\n0x390558\n0x390573"]
    BB10["Block 10\n0x390574\n0x390577"]
    BB11["Block 11\n0x390578\n0x390587"]
    BB12["Block 12\n0x390588\n0x390593"]
    BB13["Block 13\n0x390594\n0x390597"]
    BB14["Block 14\n0x390598\n0x39059f"]
    BB15["Block 15\n0x3905a0\n0x3905af"]
    BB16["Block 16\n0x3905b0\n0x3905b3"]
    BB17["Block 17\n0x3905b4\n0x3905bf"]
    BB18["Block 18\n0x3905c0\n0x3905c7"]
    BB19["Block 19\n0x3905c8\n0x3905d3"]
    BB20["Block 20\n0x3905d4\n0x3905db"]
    BB21["Block 21\n0x3905dc\n0x3905e3"]
    BB22["Block 22\n0x3905e4\n0x3905e7"]
    BB23["Block 23\n0x3905e8\n0x3905ef"]
    BB24["Block 24\n0x3905f0\n0x3905f7"]
    BB25["Block 25\n0x3905f8\n0x3905fb"]
    BB26["Block 26\n0x3905fc\n0x3905ff"]
    BB27["Block 27\n0x390600\n0x390607"]
    BB28["Block 28\n0x390608\n0x39060f"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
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
    BB13 -->|"UNCONDITIONAL JUMP"| BB28
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3904f0 | 0x3904fb | 3 |
| 1 | 0x3904fc | 0x39052f | 13 |
| 2 | 0x390530 | 0x390533 | 1 |
| 3 | 0x390534 | 0x390537 | 1 |
| 4 | 0x390538 | 0x39053f | 2 |
| 5 | 0x390540 | 0x390547 | 2 |
| 6 | 0x390548 | 0x39054f | 2 |
| 7 | 0x390550 | 0x390553 | 1 |
| 8 | 0x390554 | 0x390557 | 1 |
| 9 | 0x390558 | 0x390573 | 7 |
| 10 | 0x390574 | 0x390577 | 1 |
| 11 | 0x390578 | 0x390587 | 4 |
| 12 | 0x390588 | 0x390593 | 3 |
| 13 | 0x390594 | 0x390597 | 1 |
| 14 | 0x390598 | 0x39059f | 2 |
| 15 | 0x3905a0 | 0x3905af | 4 |
| 16 | 0x3905b0 | 0x3905b3 | 1 |
| 17 | 0x3905b4 | 0x3905bf | 3 |
| 18 | 0x3905c0 | 0x3905c7 | 2 |
| 19 | 0x3905c8 | 0x3905d3 | 3 |
| 20 | 0x3905d4 | 0x3905db | 2 |
| 21 | 0x3905dc | 0x3905e3 | 2 |
| 22 | 0x3905e4 | 0x3905e7 | 1 |
| 23 | 0x3905e8 | 0x3905ef | 2 |
| 24 | 0x3905f0 | 0x3905f7 | 2 |
| 25 | 0x3905f8 | 0x3905fb | 1 |
| 26 | 0x3905fc | 0x3905ff | 1 |
| 27 | 0x390600 | 0x390607 | 2 |
| 28 | 0x390608 | 0x39060f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 5 | 19 |
| 5 | 20 |
| 5 | 21 |
| 5 | 22 |
| 5 | 23 |
| 5 | 24 |
| 0 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 6 | 0..5 | 22, 21, 20, 19, 7, 6 | out_edges=6 |
| indirect_branch | 5 | 0x390550 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | start | typedef png_const_charp char * |
| parameter | end | typedef png_charp char * |
| parameter | format | int |
| parameter | number | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_format_number["png_format_number"]
    png_format_number_caller["png_format_number"]
    png_format_number_caller --> png_format_number
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_format_number` | `—` | `0x32a050` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460d8` | — | — | DATA | No | Yes |
| `0x32a05c` | png_format_number | — | COMPUTED_CALL | Yes | Yes |
| `0x869d78` | — | — | INDIRECTION | No | Yes |
| `0x894010` | — | — | DATA | No | Yes |
