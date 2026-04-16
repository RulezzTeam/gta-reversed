# Function: `png_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x390610` |
| **Signature** | `void png_warning(png_const_structrp png_ptr, png_const_charp warning_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x390610` .. `0x3907fb` |

## Function Metadata

**Comment:**

pngerror.c:216
DWARF DIE: 16ddd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x390610
 * Signature: void png_warning(png_const_structrp png_ptr, png_const_charp warning_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: fputc @ 0x31ea30 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* pngerror.c:216
   DWARF DIE: 16ddd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_warning(png_const_structrp png_ptr,png_const_charp warning_message)

{
  png_error_ptr UNRECOVERED_JUMPTABLE;
  uint uVar1;
  ulong uVar2;
  
                    /* Unresolved local var: int offset@[DW_OP_consts: 0; DW_OP_stack_value] */
  if (png_ptr == (png_const_structrp)0x0) {
    uVar2 = 0;
  }
  else {
    if (*warning_message == '#') {
      if (warning_message[1] == ' ') {
        uVar2 = 1;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[2] == ' ') {
        uVar2 = 2;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[3] == ' ') {
        uVar2 = 3;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[4] == ' ') {
        uVar2 = 4;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[5] == ' ') {
        uVar2 = 5;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[6] == ' ') {
        uVar2 = 6;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[7] == ' ') {
        uVar2 = 7;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[8] == ' ') {
        uVar2 = 8;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[9] == ' ') {
        uVar2 = 9;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[10] == ' ') {
        uVar2 = 10;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[0xb] == ' ') {
        uVar2 = 0xb;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else if (warning_message[0xc] == ' ') {
        uVar2 = 0xc;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
      else {
        if (warning_message[0xd] == ' ') {
          uVar2 = 0xd;
          UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
          if (UNRECOVERED_JUMPTABLE == (png_error_ptr)0x0) goto LAB_00390654;
          goto LAB_00390638;
        }
        uVar1 = 0xe;
        if (warning_message[0xe] != ' ') {
          uVar1 = 0xf;
        }
        uVar2 = (ulong)uVar1;
        UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
      }
    }
    else {
      uVar2 = 0;
      UNRECOVERED_JUMPTABLE = png_ptr->warning_fn;
    }
    if (UNRECOVERED_JUMPTABLE != (png_error_ptr)0x0) {
LAB_00390638:
                    /* WARNING: Could not recover jumptable at 0x0039063c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(png_ptr,warning_message + uVar2);
      return;
    }
  }
LAB_00390654:
                    /* Begin: inline void png_default_warning(png_const_structrp png_ptr,
                       png_const_charp warning_message) */
  fprintf(_stderr,"libpng warning: %s",warning_message + (int)uVar2);
  fputc(10,_stderr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x390610` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x390610` | **CBRANCH** | `` | `(ram, 0x390640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x390614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 3 | `0x390618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 4 | `0x39061c` | **CBRANCH** | `` | `(ram, 0x390648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x390620` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x390620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x390624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 8 | `0x390628` | **CBRANCH** | `` | `(ram, 0x390690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39062c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 10 | `0x390630` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x390630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x390638` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x390638` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100001e0, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x390638` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001d8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x39063c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x22800, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x39063c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 17 | `0x39063c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x39063c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 19 | `0x390640` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x390644` | **BRANCH** | `` | `(ram, 0x390654, 1)` | Unconditional jump to target address |
| 21 | `0x390648` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x39064c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x39064c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x390654` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001d8, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x390668` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x390668` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x390668` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x390678` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000090, 8), (uni...` | Direct function call |
| 29 | `0x390678` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x390678` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x815cfb, 8)` | Direct copy/assignment of a value |
| 31 | `0x39068c` | **CALL** | `` | `(ram, 0x31ea30, 8), (const, 0xa, 4), (ram, 0xe3e340, 8)` | Direct function call |
| 32 | `0x39068c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x39068c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x39068c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 35 | `0x390690` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x390690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x390694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 38 | `0x390698` | **CBRANCH** | `` | `(ram, 0x3906ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x39069c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 40 | `0x3906a0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3906a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3906ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3906ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x3906b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 45 | `0x3906b4` | **CBRANCH** | `` | `(ram, 0x3906c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3906b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 47 | `0x3906bc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3906bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3906c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3906c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x3906cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 52 | `0x3906d0` | **CBRANCH** | `` | `(ram, 0x3906e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3906d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 54 | `0x3906d8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3906d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3906e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3906e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x3906e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 59 | `0x3906ec` | **CBRANCH** | `` | `(ram, 0x390700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3906f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 61 | `0x3906f4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3906f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x390700` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x390700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x390704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 66 | `0x390708` | **CBRANCH** | `` | `(ram, 0x39071c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x39070c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 68 | `0x390710` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x390710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x39071c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x39071c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x390720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 73 | `0x390724` | **CBRANCH** | `` | `(ram, 0x390738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x390728` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 75 | `0x39072c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x39072c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x390738` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x390738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x39073c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 80 | `0x390740` | **CBRANCH** | `` | `(ram, 0x390754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x390744` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 82 | `0x390748` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x390748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x390754` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x390754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x390758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 87 | `0x39075c` | **CBRANCH** | `` | `(ram, 0x390770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x390760` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 89 | `0x390764` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x390764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x390770` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x390770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x390774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 94 | `0x390778` | **CBRANCH** | `` | `(ram, 0x39078c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x39077c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 96 | `0x390780` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x390780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x39078c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x39078c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x390790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 101 | `0x390794` | **CBRANCH** | `` | `(ram, 0x3907a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x390798` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 103 | `0x39079c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x39079c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3907a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3907a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x3907ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 108 | `0x3907b0` | **CBRANCH** | `` | `(ram, 0x3907c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3907b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 110 | `0x3907b8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3907b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3907c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3907c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x3907c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 115 | `0x3907cc` | **CBRANCH** | `` | `(ram, 0x3907e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3907d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 117 | `0x3907d4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x3907d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3907d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x3907d8` | **CBRANCH** | `` | `(ram, 0x390638, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3907e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3907e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x3907e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 124 | `0x3907e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 125 | `0x3907ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3907ec` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 127 | `0x3907ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3907ec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3907f0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x3907f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3907f4` | **INT_NOTEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x3907f4` | **CBRANCH** | `` | `(ram, 0x390638, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3907f4` | **MULTIEQUAL** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3907f4` | **MULTIEQUAL** | `(unique, 0x100001e0, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x100001d8, 8) | ? | — | 552 | 689 | 137 |
| uVar2 | (register, 0x4040, 8) | ? | — | 507 | 553 | 46 |
| uVar2 | (register, 0x4040, 8) | ? | — | 43 | 552 | 509 |
| uVar2 | (register, 0x4040, 8) | ? | — | 358 | 553 | 195 |
| uVar2 | (register, 0x4040, 8) | ? | — | 398 | 553 | 155 |
| uVar2 | (register, 0x4040, 8) | ? | — | 142 | 689 | 547 |
| uVar2 | (register, 0x4040, 8) | ? | — | 392 | 689 | 297 |
| uVar2 | (register, 0x4040, 8) | ? | — | 32 | 689 | 657 |
| uVar2 | (register, 0x4040, 8) | ? | — | 184 | 689 | 505 |
| uVar2 | (register, 0x4040, 8) | ? | — | 207 | 689 | 482 |
| uVar2 | (register, 0x4040, 8) | ? | — | 272 | 689 | 417 |
| uVar2 | (register, 0x4040, 8) | ? | — | 293 | 689 | 396 |
| uVar2 | (register, 0x4040, 8) | ? | — | 230 | 689 | 459 |
| uVar2 | (register, 0x4040, 8) | ? | — | 251 | 689 | 438 |
| uVar2 | (register, 0x4040, 8) | ? | — | 314 | 689 | 375 |
| uVar2 | (register, 0x4040, 8) | ? | — | 337 | 689 | 352 |
| uVar2 | (register, 0x4040, 8) | ? | — | 385 | 689 | 304 |
| uVar2 | (register, 0x4040, 8) | ? | — | 163 | 689 | 526 |
| uVar2 | (register, 0x4040, 8) | ? | — | 119 | 689 | 570 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 385 | 426 | 41 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 384 | 426 | 42 |
| uVar1 | (register, 0x4040, 4) | ? | — | 426 | 569 | 143 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 642 | 642 |
| warning_message | (register, 0x4008, 8) | ? | — | 3 | 364 | 361 |
| UNRECOVERED_JUMPTABLE | (unique, 0x100001e0, 8) | ? | — | 388 | 690 | 302 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 48 | 498 | 450 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 360 | 498 | 138 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 144 | 690 | 546 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 394 | 690 | 296 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 34 | 690 | 656 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 186 | 690 | 504 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 209 | 690 | 481 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 274 | 690 | 416 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 295 | 690 | 395 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 232 | 690 | 458 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 253 | 690 | 437 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 316 | 690 | 374 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 339 | 690 | 351 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 387 | 690 | 303 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 165 | 690 | 525 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 121 | 690 | 569 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| warning_message | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100001d8, 8) | 0x3907f4 | MULTIEQUAL@0x390638, MULTIEQUAL@0x390654 |
| uVar2 | (register, 0x4040, 8) | 0x390654 | SUBPIECE@0x390668 |
| uVar2 | (register, 0x4040, 8) | 0x390638 | PTRADD@0x390638 |
| uVar1 | (unique, 0x34700, 4) | 0x3907ec | INT_ZEXT@0x3907ec |
| UNRECOVERED_JUMPTABLE | (unique, 0x100001e0, 8) | 0x3907f4 | INT_NOTEQUAL@0x3907f4, MULTIEQUAL@0x390638 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | 0x390638 | CALLIND@0x39063c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 116

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x390610 | — |
| block_1 | BlockNode | B1 | 0x390640 | — |
| block_2 | BlockNode | B2 | 0x390614 | — |
| block_3 | BlockNode | B3 | 0x390648 | — |
| block_4 | BlockNode | B4 | 0x390620 | — |
| block_5 | BlockNode | B5 | 0x39062c | — |
| block_6 | BlockNode | B6 | 0x390690 | — |
| block_7 | BlockNode | B7 | 0x3906ac | — |
| block_8 | BlockNode | B8 | 0x3906b8 | — |
| block_9 | BlockNode | B9 | 0x3906c8 | — |
| block_10 | BlockNode | B10 | 0x3906d4 | — |
| block_11 | BlockNode | B11 | 0x3906e4 | — |
| block_12 | BlockNode | B12 | 0x3906f0 | — |
| block_13 | BlockNode | B13 | 0x390700 | — |
| block_14 | BlockNode | B14 | 0x39070c | — |
| block_15 | BlockNode | B15 | 0x39071c | — |
| block_16 | BlockNode | B16 | 0x390728 | — |
| block_17 | BlockNode | B17 | 0x390738 | — |
| block_18 | BlockNode | B18 | 0x390744 | — |
| block_19 | BlockNode | B19 | 0x390754 | — |
| block_20 | BlockNode | B20 | 0x390770 | — |
| block_21 | BlockNode | B21 | 0x39077c | — |
| block_22 | BlockNode | B22 | 0x39078c | — |
| block_23 | BlockNode | B23 | 0x390798 | — |
| block_24 | BlockNode | B24 | 0x3907a8 | — |
| block_25 | BlockNode | B25 | 0x3907c4 | — |
| block_26 | BlockNode | B26 | 0x3907d0 | — |
| block_27 | BlockNode | B27 | 0x3907e0 | — |
| block_28 | BlockNode | B28 | 0x3907ec | — |
| block_29 | BlockNode | B29 | 0x3907ec | — |
| block_30 | BlockNode | B30 | 0x3907b4 | — |
| block_31 | BlockNode | B31 | 0x390760 | — |
| block_32 | BlockNode | B32 | 0x39069c | — |
| block_33 | BlockNode | B33 | 0x3907f4 | — |
| block_34 | BlockNode | B34 | 0x390638 | — |
| block_35 | BlockNode | B35 | 0x390654 | — |
| stmt_0 | StmtNode | assignment | 0x390610 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x390610 | 1 |
| expr_3 | ExprNode | None (ram, 0x390640, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x390614 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x390618 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x39061c | 4 |
| expr_9 | ExprNode | None (ram, 0x390648, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x390620 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x390620 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x390624 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x390628 | 8 |
| expr_17 | ExprNode | None (ram, 0x390690, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39062c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x390630 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x390630 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x390638 | 12 |
| expr_25 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x390638 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (unique, 0x100001e0, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x390638 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d8, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | call | 0x39063c | 15 |
| expr_31 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_32 | StmtNode | return | 0x39063c | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39063c | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39063c | 18 |
| expr_37 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x390640 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x390644 | 20 |
| expr_41 | ExprNode | None (ram, 0x390654, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x390648 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x39064c | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39064c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x390654 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d8, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x390668 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x390668 | 26 |
| expr_53 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x390668 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x390678 | 28 |
| expr_57 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000090, 8), (unique... | — | — |
| stmt_58 | StmtNode | assignment | 0x390678 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x390678 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (const, 0x815cfb, 8) | — | — |
| stmt_62 | StmtNode | call | 0x39068c | 31 |
| expr_63 | ExprNode | None (ram, 0x31ea30, 8), (const, 0xa, 4), (ram, 0xe3e340, 8) | — | — |
| stmt_64 | StmtNode | return | 0x39068c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39068c | 33 |
| expr_67 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39068c | 34 |
| expr_69 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x390690 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x390690 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x390694 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x390698 | 38 |
| expr_77 | ExprNode | None (ram, 0x3906ac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x39069c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3906a0 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3906a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3906ac | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3906ac | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3906b0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3906b4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3906c8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3906b8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3906bc | 47 |
| expr_95 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3906bc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3906c8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3906c8 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3906cc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3906d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3906e4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3906d4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3906d8 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3906d8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3906e4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3906e4 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3906e8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3906ec | 59 |
| expr_119 | ExprNode | None (ram, 0x390700, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3906f0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3906f4 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3906f4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x390700 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x390700 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x390704 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x390708 | 66 |
| expr_133 | ExprNode | None (ram, 0x39071c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x39070c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_136 | StmtNode | load | 0x390710 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x390710 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x39071c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x39071c | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x390720 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x390724 | 73 |
| expr_147 | ExprNode | None (ram, 0x390738, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x390728 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_150 | StmtNode | load | 0x39072c | 75 |
| expr_151 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x39072c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x390738 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x390738 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x39073c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x390740 | 80 |
| expr_161 | ExprNode | None (ram, 0x390754, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x390744 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x390748 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x390748 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x390754 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x390754 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x390758 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x39075c | 87 |
| expr_175 | ExprNode | None (ram, 0x390770, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x390760 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_178 | StmtNode | load | 0x390764 | 89 |
| expr_179 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x390764 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x390770 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x390770 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x390774 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x390778 | 94 |
| expr_189 | ExprNode | None (ram, 0x39078c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39077c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_192 | StmtNode | load | 0x390780 | 96 |
| expr_193 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x390780 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x39078c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x39078c | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x390790 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x390794 | 101 |
| expr_203 | ExprNode | None (ram, 0x3907a8, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x390798 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_206 | StmtNode | load | 0x39079c | 103 |
| expr_207 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x39079c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3907a8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3907a8 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3907ac | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x3907b0 | 108 |
| expr_217 | ExprNode | None (ram, 0x3907c4, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3907b4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3907b8 | 110 |
| expr_221 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3907b8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3907c4 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3907c4 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3907c8 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3907cc | 115 |
| expr_231 | ExprNode | None (ram, 0x3907e0, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3907d0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3907d4 | 117 |
| expr_235 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3907d4 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3907d8 | 119 |
| expr_239 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3907d8 | 120 |
| expr_241 | ExprNode | None (ram, 0x390638, 1), (unique, 0x31400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3907e0 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3907e0 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3907e4 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3907e8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (const, 0xe, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3907ec | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3907ec | 126 |
| expr_253 | ExprNode | (unique, 0x34700, 4) (const, 0xf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3907ec | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3907ec | 128 |
| expr_257 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_258 | StmtNode | load | 0x3907f0 | 129 |
| expr_259 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3907f0 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3907f4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e8, 1) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3907f4 | 132 |
| expr_265 | ExprNode | None (ram, 0x390638, 1), (unique, 0x100001e8, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3907f4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_268 | StmtNode | assignment | 0x3907f4 | 134 |
| expr_269 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4010, 8), (register, 0x4010, 8), (regist... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x390610 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x390610 | if ((unique, 0x31600, 1)) goto (ram, 0x390640, 1) |  | (ram, 0x390640, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x390614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 3 | 0x390618 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 4 | 0x39061c | if ((register, 0x108, 1)) goto (ram, 0x390648, 1) |  | (ram, 0x390648, 1), (register, 0x108, 1) | inferred |
| 5 | 0x390620 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x390620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x390624 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 8 | 0x390628 | if ((register, 0x108, 1)) goto (ram, 0x390690, 1) |  | (ram, 0x390690, 1), (register, 0x108, 1) | inferred |
| 9 | 0x39062c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 10 | 0x390630 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x390630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 12 | 0x390638 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x390638 | (register, 0x4010, 8) = phi((unique, 0x100001e0, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x100001e0, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x390638 | (register, 0x4040, 8) = phi((unique, 0x100001d8, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100001d8, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x39063c | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x22800, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 16 | 0x39063c | return  |  | (const, 0x1, 4) | inferred |
| 17 | 0x39063c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x30, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x30, 4) | inferred |
| 18 | 0x39063c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 19 | 0x390640 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x390644 | branch((ram, 0x390654, 1)) |  | (ram, 0x390654, 1) | inferred |
| 21 | 0x390648 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x39064c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x39064c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 24 | 0x390654 | (register, 0x4040, 8) = phi((unique, 0x100001d8, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100001d8, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x390668 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 26 | 0x390668 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 27 | 0x390668 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 28 | 0x390678 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000090, 8), (unique, 0x22800, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000090, 8), (u... | inferred |
| 29 | 0x390678 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x59, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x59, 4) | inferred |
| 30 | 0x390678 | (unique, 0x10000090, 8) = copy((const, 0x815cfb, 8)) | (unique, 0x10000090, 8) | (const, 0x815cfb, 8) | inferred |
| 31 | 0x39068c | (ram, 0x31ea30, 8)((const, 0xa, 4), (ram, 0xe3e340, 8)) |  | (ram, 0x31ea30, 8), (const, 0xa, 4), (ram, 0xe3e340, 8) | inferred |
| 32 | 0x39068c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x39068c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x66, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x66, 4) | inferred |
| 34 | 0x39068c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 35 | 0x390690 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 36 | 0x390690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x390694 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 38 | 0x390698 | if ((register, 0x108, 1)) goto (ram, 0x3906ac, 1) |  | (ram, 0x3906ac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x39069c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 40 | 0x3906a0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3906a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 42 | 0x3906ac | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3906ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x3906b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 45 | 0x3906b4 | if ((register, 0x108, 1)) goto (ram, 0x3906c8, 1) |  | (ram, 0x3906c8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3906b8 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 47 | 0x3906bc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3906bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 49 | 0x3906c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3906c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x3906cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 52 | 0x3906d0 | if ((register, 0x108, 1)) goto (ram, 0x3906e4, 1) |  | (ram, 0x3906e4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3906d4 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 54 | 0x3906d8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3906d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 56 | 0x3906e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3906e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x3906e8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 59 | 0x3906ec | if ((register, 0x108, 1)) goto (ram, 0x390700, 1) |  | (ram, 0x390700, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3906f0 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 61 | 0x3906f4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3906f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 63 | 0x390700 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 64 | 0x390700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x390704 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 66 | 0x390708 | if ((register, 0x108, 1)) goto (ram, 0x39071c, 1) |  | (ram, 0x39071c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x39070c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 68 | 0x390710 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x390710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 70 | 0x39071c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 71 | 0x39071c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x390720 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 73 | 0x390724 | if ((register, 0x108, 1)) goto (ram, 0x390738, 1) |  | (ram, 0x390738, 1), (register, 0x108, 1) | inferred |
| 74 | 0x390728 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 75 | 0x39072c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x39072c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 77 | 0x390738 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 78 | 0x390738 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x39073c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 80 | 0x390740 | if ((register, 0x108, 1)) goto (ram, 0x390754, 1) |  | (ram, 0x390754, 1), (register, 0x108, 1) | inferred |
| 81 | 0x390744 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 82 | 0x390748 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x390748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 84 | 0x390754 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 85 | 0x390754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x390758 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 87 | 0x39075c | if ((register, 0x108, 1)) goto (ram, 0x390770, 1) |  | (ram, 0x390770, 1), (register, 0x108, 1) | inferred |
| 88 | 0x390760 | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 89 | 0x390764 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x390764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 91 | 0x390770 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 92 | 0x390770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x390774 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 94 | 0x390778 | if ((register, 0x108, 1)) goto (ram, 0x39078c, 1) |  | (ram, 0x39078c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x39077c | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 96 | 0x390780 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x390780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 98 | 0x39078c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 99 | 0x39078c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x390790 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 101 | 0x390794 | if ((register, 0x108, 1)) goto (ram, 0x3907a8, 1) |  | (ram, 0x3907a8, 1), (register, 0x108, 1) | inferred |
| 102 | 0x390798 | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 103 | 0x39079c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x39079c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 105 | 0x3907a8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3907a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x3907ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 108 | 0x3907b0 | if ((register, 0x108, 1)) goto (ram, 0x3907c4, 1) |  | (ram, 0x3907c4, 1), (register, 0x108, 1) | inferred |
| 109 | 0x3907b4 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 110 | 0x3907b8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3907b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 112 | 0x3907c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3907c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x3907c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 115 | 0x3907cc | if ((register, 0x108, 1)) goto (ram, 0x3907e0, 1) |  | (ram, 0x3907e0, 1), (register, 0x108, 1) | inferred |
| 116 | 0x3907d0 | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 117 | 0x3907d4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x3907d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 119 | 0x3907d8 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3907d8 | if ((unique, 0x31400, 1)) goto (ram, 0x390638, 1) |  | (ram, 0x390638, 1), (unique, 0x31400, 1) | inferred |
| 121 | 0x3907e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3907e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x3907e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 124 | 0x3907e8 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 125 | 0x3907ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x3907ec | (unique, 0x34700, 4) = copy((const, 0xf, 4)) | (unique, 0x34700, 4) | (const, 0xf, 4) | inferred |
| 127 | 0x3907ec | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 128 | 0x3907ec | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 129 | 0x3907f0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x3907f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 131 | 0x3907f4 | (unique, 0x100001e8, 1) = int_notequal((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 1) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3907f4 | if ((unique, 0x100001e8, 1)) goto (ram, 0x390638, 1) |  | (ram, 0x390638, 1), (unique, 0x100001e8, 1) | inferred |
| 133 | 0x3907f4 | (unique, 0x100001d8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 134 | 0x3907f4 | (unique, 0x100001e0, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (unique, 0x100001e0, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x390610\n0x390610"]
    BB1["Block 1\n0x390640\n0x390644"]
    BB2["Block 2\n0x390614\n0x39061c"]
    BB3["Block 3\n0x390648\n0x390650"]
    BB4["Block 4\n0x390620\n0x390628"]
    BB5["Block 5\n0x39062c\n0x390634"]
    BB6["Block 6\n0x390690\n0x390698"]
    BB7["Block 7\n0x3906ac\n0x3906b4"]
    BB8["Block 8\n0x3906b8\n0x3906c0"]
    BB9["Block 9\n0x3906c8\n0x3906d0"]
    BB10["Block 10\n0x3906d4\n0x3906dc"]
    BB11["Block 11\n0x3906e4\n0x3906ec"]
    BB12["Block 12\n0x3906f0\n0x3906f8"]
    BB13["Block 13\n0x390700\n0x390708"]
    BB14["Block 14\n0x39070c\n0x390714"]
    BB15["Block 15\n0x39071c\n0x390724"]
    BB16["Block 16\n0x390728\n0x390730"]
    BB17["Block 17\n0x390738\n0x390740"]
    BB18["Block 18\n0x390744\n0x39074c"]
    BB19["Block 19\n0x390754\n0x39075c"]
    BB20["Block 20\n0x390770\n0x390778"]
    BB21["Block 21\n0x39077c\n0x390784"]
    BB22["Block 22\n0x39078c\n0x390794"]
    BB23["Block 23\n0x390798\n0x3907a0"]
    BB24["Block 24\n0x3907a8\n0x3907b0"]
    BB25["Block 25\n0x3907c4\n0x3907cc"]
    BB26["Block 26\n0x3907d0\n0x3907d8"]
    BB27["Block 27\n0x3907e0\n0x3907ec"]
    BB28["Block 28\n0x3907ec\n0x3907ec"]
    BB29["Block 29\n0x3907ec\n0x3907f4"]
    BB30["Block 30\n0x3907b4\n0x3907bc"]
    BB31["Block 31\n0x390760\n0x390768"]
    BB32["Block 32\n0x39069c\n0x3906a4"]
    BB33["Block 33\n0x3907f4\n0x3907f4"]
    BB34["Block 34\n0x390638\n0x39063c"]
    BB35["Block 35\n0x390654\n0x39068c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB35
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB33
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB33
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB32
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB33
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB33
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB33
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB33
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB31
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x390610 | 0x390610 | 0 | 2 |
| 1 | 0x390640 | 0x390644 | 1 | 1 |
| 2 | 0x390614 | 0x39061c | 1 | 2 |
| 3 | 0x390648 | 0x390650 | 1 | 1 |
| 4 | 0x390620 | 0x390628 | 1 | 2 |
| 5 | 0x39062c | 0x390634 | 1 | 1 |
| 6 | 0x390690 | 0x390698 | 1 | 2 |
| 7 | 0x3906ac | 0x3906b4 | 1 | 2 |
| 8 | 0x3906b8 | 0x3906c0 | 1 | 1 |
| 9 | 0x3906c8 | 0x3906d0 | 1 | 2 |
| 10 | 0x3906d4 | 0x3906dc | 1 | 1 |
| 11 | 0x3906e4 | 0x3906ec | 1 | 2 |
| 12 | 0x3906f0 | 0x3906f8 | 1 | 1 |
| 13 | 0x390700 | 0x390708 | 1 | 2 |
| 14 | 0x39070c | 0x390714 | 1 | 1 |
| 15 | 0x39071c | 0x390724 | 1 | 2 |
| 16 | 0x390728 | 0x390730 | 1 | 1 |
| 17 | 0x390738 | 0x390740 | 1 | 2 |
| 18 | 0x390744 | 0x39074c | 1 | 1 |
| 19 | 0x390754 | 0x39075c | 1 | 2 |
| 20 | 0x390770 | 0x390778 | 1 | 2 |
| 21 | 0x39077c | 0x390784 | 1 | 1 |
| 22 | 0x39078c | 0x390794 | 1 | 2 |
| 23 | 0x390798 | 0x3907a0 | 1 | 1 |
| 24 | 0x3907a8 | 0x3907b0 | 1 | 2 |
| 25 | 0x3907c4 | 0x3907cc | 1 | 2 |
| 26 | 0x3907d0 | 0x3907d8 | 1 | 2 |
| 27 | 0x3907e0 | 0x3907ec | 1 | 2 |
| 28 | 0x3907ec | 0x3907ec | 1 | 1 |
| 29 | 0x3907ec | 0x3907f4 | 2 | 1 |
| 30 | 0x3907b4 | 0x3907bc | 1 | 1 |
| 31 | 0x390760 | 0x390768 | 1 | 1 |
| 32 | 0x39069c | 0x3906a4 | 1 | 1 |
| 33 | 0x3907f4 | 0x3907f4 | 14 | 2 |
| 34 | 0x390638 | 0x39063c | 2 | 0 |
| 35 | 0x390654 | 0x39068c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x390610\n0x390613"]
    BB1["Block 1\n0x390614\n0x39061f"]
    BB2["Block 2\n0x390620\n0x39062b"]
    BB3["Block 3\n0x39062c\n0x390637"]
    BB4["Block 4\n0x390638\n0x39063f"]
    BB5["Block 5\n0x390640\n0x390647"]
    BB6["Block 6\n0x390648\n0x390653"]
    BB7["Block 7\n0x390654\n0x390677"]
    BB8["Block 8\n0x390678\n0x39068f"]
    BB9["Block 9\n0x390690\n0x39069b"]
    BB10["Block 10\n0x39069c\n0x3906a7"]
    BB11["Block 11\n0x3906a8\n0x3906ab"]
    BB12["Block 12\n0x3906ac\n0x3906b7"]
    BB13["Block 13\n0x3906b8\n0x3906c3"]
    BB14["Block 14\n0x3906c4\n0x3906c7"]
    BB15["Block 15\n0x3906c8\n0x3906d3"]
    BB16["Block 16\n0x3906d4\n0x3906df"]
    BB17["Block 17\n0x3906e0\n0x3906e3"]
    BB18["Block 18\n0x3906e4\n0x3906ef"]
    BB19["Block 19\n0x3906f0\n0x3906fb"]
    BB20["Block 20\n0x3906fc\n0x3906ff"]
    BB21["Block 21\n0x390700\n0x39070b"]
    BB22["Block 22\n0x39070c\n0x390717"]
    BB23["Block 23\n0x390718\n0x39071b"]
    BB24["Block 24\n0x39071c\n0x390727"]
    BB25["Block 25\n0x390728\n0x390733"]
    BB26["Block 26\n0x390734\n0x390737"]
    BB27["Block 27\n0x390738\n0x390743"]
    BB28["Block 28\n0x390744\n0x39074f"]
    BB29["Block 29\n0x390750\n0x390753"]
    BB30["Block 30\n0x390754\n0x39075f"]
    BB31["Block 31\n0x390760\n0x39076b"]
    BB32["Block 32\n0x39076c\n0x39076f"]
    BB33["Block 33\n0x390770\n0x39077b"]
    BB34["Block 34\n0x39077c\n0x390787"]
    BB35["Block 35\n0x390788\n0x39078b"]
    BB36["Block 36\n0x39078c\n0x390797"]
    BB37["Block 37\n0x390798\n0x3907a3"]
    BB38["Block 38\n0x3907a4\n0x3907a7"]
    BB39["Block 39\n0x3907a8\n0x3907b3"]
    BB40["Block 40\n0x3907b4\n0x3907bf"]
    BB41["Block 41\n0x3907c0\n0x3907c3"]
    BB42["Block 42\n0x3907c4\n0x3907cf"]
    BB43["Block 43\n0x3907d0\n0x3907db"]
    BB44["Block 44\n0x3907dc\n0x3907df"]
    BB45["Block 45\n0x3907e0\n0x3907f7"]
    BB46["Block 46\n0x3907f8\n0x3907fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB7
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB7
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB7
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB7
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB7
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB4
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB7
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB4
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB7
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB4
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB7
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB4
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB7
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB4
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB7
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB4
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB7
    BB45 -->|"CONDITIONAL JUMP"| BB4
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x390610 | 0x390613 | 1 |
| 1 | 0x390614 | 0x39061f | 3 |
| 2 | 0x390620 | 0x39062b | 3 |
| 3 | 0x39062c | 0x390637 | 3 |
| 4 | 0x390638 | 0x39063f | 2 |
| 5 | 0x390640 | 0x390647 | 2 |
| 6 | 0x390648 | 0x390653 | 3 |
| 7 | 0x390654 | 0x390677 | 9 |
| 8 | 0x390678 | 0x39068f | 6 |
| 9 | 0x390690 | 0x39069b | 3 |
| 10 | 0x39069c | 0x3906a7 | 3 |
| 11 | 0x3906a8 | 0x3906ab | 1 |
| 12 | 0x3906ac | 0x3906b7 | 3 |
| 13 | 0x3906b8 | 0x3906c3 | 3 |
| 14 | 0x3906c4 | 0x3906c7 | 1 |
| 15 | 0x3906c8 | 0x3906d3 | 3 |
| 16 | 0x3906d4 | 0x3906df | 3 |
| 17 | 0x3906e0 | 0x3906e3 | 1 |
| 18 | 0x3906e4 | 0x3906ef | 3 |
| 19 | 0x3906f0 | 0x3906fb | 3 |
| 20 | 0x3906fc | 0x3906ff | 1 |
| 21 | 0x390700 | 0x39070b | 3 |
| 22 | 0x39070c | 0x390717 | 3 |
| 23 | 0x390718 | 0x39071b | 1 |
| 24 | 0x39071c | 0x390727 | 3 |
| 25 | 0x390728 | 0x390733 | 3 |
| 26 | 0x390734 | 0x390737 | 1 |
| 27 | 0x390738 | 0x390743 | 3 |
| 28 | 0x390744 | 0x39074f | 3 |
| 29 | 0x390750 | 0x390753 | 1 |
| 30 | 0x390754 | 0x39075f | 3 |
| 31 | 0x390760 | 0x39076b | 3 |
| 32 | 0x39076c | 0x39076f | 1 |
| 33 | 0x390770 | 0x39077b | 3 |
| 34 | 0x39077c | 0x390787 | 3 |
| 35 | 0x390788 | 0x39078b | 1 |
| 36 | 0x39078c | 0x390797 | 3 |
| 37 | 0x390798 | 0x3907a3 | 3 |
| 38 | 0x3907a4 | 0x3907a7 | 1 |
| 39 | 0x3907a8 | 0x3907b3 | 3 |
| 40 | 0x3907b4 | 0x3907bf | 3 |
| 41 | 0x3907c0 | 0x3907c3 | 1 |
| 42 | 0x3907c4 | 0x3907cf | 3 |
| 43 | 0x3907d0 | 0x3907db | 3 |
| 44 | 0x3907dc | 0x3907df | 1 |
| 45 | 0x3907e0 | 0x3907f7 | 6 |
| 46 | 0x3907f8 | 0x3907fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 30 |
| 19 | 31 |
| 6 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | warning_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_warning["png_warning"]
    png_chunk_warning_caller["png_chunk_warning"]
    png_chunk_warning_caller --> png_warning
    png_app_warning_caller["png_app_warning"]
    png_app_warning_caller --> png_warning
    png_app_error_caller["png_app_error"]
    png_app_error_caller --> png_warning
    png_set_longjmp_fn_caller["png_set_longjmp_fn"]
    png_set_longjmp_fn_caller --> png_warning
    png_formatted_warning_caller["png_formatted_warning"]
    png_formatted_warning_caller --> png_warning
    png_benign_error_caller["png_benign_error"]
    png_benign_error_caller --> png_warning
    png_chunk_benign_error_caller["png_chunk_benign_error"]
    png_chunk_benign_error_caller --> png_warning
    png_chunk_report_caller["png_chunk_report"]
    png_chunk_report_caller --> png_warning
    png_warning_caller["png_warning"]
    png_warning_caller --> png_warning
    None_callee[""]
    png_warning --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    png_warning -->|"call"| fprintf_callee
    fputc_callee["fputc"]
    png_warning -->|"call"| fputc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_chunk_warning` | `—` | `0x390dd0` |
| `png_app_warning` | `—` | `0x390e88` |
| `png_app_error` | `—` | `0x390ea0` |
| `png_set_longjmp_fn` | `—` | `0x391238` |
| `png_formatted_warning` | `—` | `0x390be8` |
| `png_benign_error` | `—` | `0x390d1c` |
| `png_chunk_benign_error` | `—` | `0x391094` |
| `png_chunk_report` | `—` | `0x391114` |
| `png_warning` | `—` | `0x323ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x39063c` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x390678` | No | Yes | fprintf |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x39068c` | No | Yes | fputc |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943020` | — | — | DATA | No | Yes |
| `0x323eec` | png_warning | — | COMPUTED_CALL | Yes | Yes |
| `0x869d80` | — | — | INDIRECTION | No | Yes |
| `0x894028` | — | — | DATA | No | Yes |
| `0x390cf4` | png_formatted_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390d80` | png_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e1c` | png_chunk_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3910dc` | png_chunk_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391188` | png_chunk_report | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3912ac` | png_set_longjmp_fn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e90` | png_app_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390ea8` | png_app_error | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x390640` | png_warning | png_warning | — | CONDITIONAL_JUMP | No | Yes |
