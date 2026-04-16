# Function: `jpeg_resync_to_restart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e880` |
| **Signature** | `boolean jpeg_resync_to_restart(j_decompress_ptr cinfo, int desired)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x66e880` .. `0x66e9eb` |

## Function Metadata

**Comment:**

JDMARKER.C:1192
DWARF DIE: c8c567
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66e880
 * Signature: boolean jpeg_resync_to_restart(j_decompress_ptr cinfo, int desired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: next_marker @ 0x66e9ec | (global)
 * TYPE: bool | bool
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* JDMARKER.C:1192
   DWARF DIE: c8c567
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean jpeg_resync_to_restart(j_decompress_ptr cinfo,int desired)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  boolean bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
                    /* Unresolved local var: int action@[???]
                       Unresolved local var: int marker@[???] */
  uVar6 = cinfo->unread_marker;
  cinfo->err->msg_code = 0x79;
  (cinfo->err->msg_parm).i[0] = uVar6;
  (cinfo->err->msg_parm).i[1] = desired;
  (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
  do {
    bVar1 = 0xbf < (int)uVar6;
    bVar2 = (uVar6 & 0xfffffff8) == 0xd0;
    bVar3 = uVar6 != (desired + 1U & 7 | 0xd0);
    iVar5 = 2;
    if ((bVar1 && bVar2) && bVar3 || bVar1) {
      iVar5 = 3;
    }
    iVar7 = 1;
    if (uVar6 == (desired + 6U & 7 | 0xd0) || uVar6 == (desired + 7U & 7 | 0xd0)) {
      iVar7 = 2;
    }
    if (((bVar1 && bVar2) && bVar3) && uVar6 != (desired + 2U & 7 | 0xd0)) {
      iVar5 = iVar7;
    }
    while( true ) {
      cinfo->err->msg_code = 0x61;
      (cinfo->err->msg_parm).i[0] = uVar6;
      (cinfo->err->msg_parm).i[1] = iVar5;
      (*cinfo->err->emit_message)((j_common_ptr)cinfo,4);
      if (iVar5 == 3) {
        return '\x01';
      }
      if (iVar5 == 2) break;
      if (iVar5 == 1) {
        cinfo->unread_marker = 0;
        return '\x01';
      }
    }
    bVar4 = next_marker(cinfo);
    if (bVar4 == '\0') {
      return '\0';
    }
    uVar6 = cinfo->unread_marker;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66e8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 1 | `0x66e8a0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66e8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x66e8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66e8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x79, 4)` | Store value to memory address |
| 5 | `0x66e8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66e8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 7 | `0x66e8b4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66e8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x66e8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66e8bc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x66e8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 12 | `0x66e8c0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66e8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 14 | `0x66e8c4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x66e8c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x66e8c4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x66e8c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 18 | `0x66e8c8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66e8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x66e8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66e8d0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000015a, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x66e8d0` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x66e8d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x66e8e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer addition |
| 25 | `0x66e8e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer addition |
| 26 | `0x66e8f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer addition |
| 27 | `0x66e8fc` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 28 | `0x66e8fc` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xd0, 4)` | Bitwise OR |
| 29 | `0x66e900` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 30 | `0x66e900` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xd0, 4)` | Bitwise OR |
| 31 | `0x66e904` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 32 | `0x66e904` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xd0, 4)` | Bitwise OR |
| 33 | `0x66e908` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 34 | `0x66e908` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xd0, 4)` | Bitwise OR |
| 35 | `0x66e910` | **BRANCH** | `` | `(ram, 0x66e918, 1)` | Unconditional jump to target address |
| 36 | `0x66e914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x66e914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66e918` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x66e91c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 40 | `0x66e920` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0xbf, 4), (unique, 0x10000162, 4)` | Signed integer less-than (<) |
| 41 | `0x66e920` | **CAST** | `(unique, 0x10000162, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 42 | `0x66e924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 43 | `0x66e92c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x2a700, 4)` | Integer inequality comparison (!=) |
| 44 | `0x66e938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x2a700, 4)` | Integer inequality comparison (!=) |
| 45 | `0x66e948` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 46 | `0x66e948` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 47 | `0x66e948` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x66e948` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 49 | `0x66e948` | **BOOL_OR** | `(unique, 0x10000068, 1)` | `(unique, 0x10000069, 1), (unique, 0x5600, 1)` | Boolean OR |
| 50 | `0x66e948` | **BOOL_AND** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006b, 1), (register, 0x108, 1)` | Boolean AND |
| 51 | `0x66e948` | **BOOL_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x5600, 1), (register, 0x108, 1)` | Boolean AND |
| 52 | `0x66e94c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x2a700, 4)` | Integer equality comparison (==) |
| 53 | `0x66e954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x2a700, 4)` | Integer equality comparison (==) |
| 54 | `0x66e958` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000070, 1)` | Conditional branch based on boolean condition |
| 55 | `0x66e958` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 56 | `0x66e958` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x66e958` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 58 | `0x66e958` | **BOOL_OR** | `(unique, 0x10000070, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 59 | `0x66e960` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 60 | `0x66e960` | **BOOL_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000074, 1), (register, 0x108, 1)` | Boolean AND |
| 61 | `0x66e960` | **BOOL_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x10000076, 1), (register, 0x108, 1)` | Boolean AND |
| 62 | `0x66e960` | **BOOL_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x5600, 1), (register, 0x108, 1)` | Boolean AND |
| 63 | `0x66e960` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 64 | `0x66e960` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 65 | `0x66e964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 66 | `0x66e964` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x66e964` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66e970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x61, 4)` | Store value to memory address |
| 69 | `0x66e970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66e974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 71 | `0x66e974` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66e978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 73 | `0x66e978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66e978` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x66e97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 76 | `0x66e97c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66e980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 78 | `0x66e980` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66e980` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x66e980` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x66e984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 82 | `0x66e984` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66e988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x66e988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66e98c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000176, 8), (const, 0x4, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x66e98c` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x66e994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 88 | `0x66e998` | **CBRANCH** | `` | `(ram, 0x66e9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x66e99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 90 | `0x66e9a0` | **CBRANCH** | `` | `(ram, 0x66e9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x66e9a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 92 | `0x66e9a8` | **CBRANCH** | `` | `(ram, 0x66e964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x66e9a8` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 94 | `0x66e9b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66e9ec, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x66e9bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x66e9bc` | **CBRANCH** | `` | `(ram, 0x66e914, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x66e9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x66e9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x66e9e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 100 | `0x66e9e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x66e9e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x66e9e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 103 | `0x66e9e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x66e9e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x108, 1) | ? | — | 156 | 772 | 616 |
| cinfo | (register, 0x4000, 8) | ? | — | 355 | 823 | 468 |
| bVar1 | (unique, 0x5600, 1) | ? | — | 149 | 772 | 623 |
| bVar4 | (register, 0x4000, 1) | ? | — | 355 | 358 | 3 |
| bVar3 | (register, 0x108, 1) | ? | — | 167 | 770 | 603 |
| desired | (register, 0x4008, 4) | ? | — | 61 | 97 | 36 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 48 | 629 | 581 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 364 | 629 | 265 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 147 | 820 | 673 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 408 | 815 | 407 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 197 | 408 | 211 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 265 | 814 | 549 |
| iVar5 | (unique, 0x1000013e, 4) | ? | — | 782 | 814 | 32 |
| iVar5 | (unique, 0x10000142, 4) | ? | — | 782 | 815 | 33 |
| iVar5 | (unique, 0x10000146, 4) | ? | — | 782 | 816 | 34 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 408 | 581 | 173 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 406 | 816 | 410 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 235 | 406 | 171 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 406 | 618 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| desired | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 4) | 0x66e918 | INT_AND@0x66e91c, CAST@0x66e920, INT_NOTEQUAL@0x66e92c, INT_NOTEQUAL@0x66e938, INT_EQUA... |
| iVar5 | (unique, 0x34700, 4) | 0x66e948 | COPY@0x66e960 |
| iVar5 | (unique, 0x3b200, 4) | 0x66e964 | STORE@0x66e980, INT_EQUAL@0x66e994, INT_EQUAL@0x66e99c, INT_EQUAL@0x66e9a4, COPY@0x66e9a8 |
| iVar7 | (unique, 0x34700, 4) | 0x66e958 | COPY@0x66e960 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 68

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66e880 | — |
| block_1 | BlockNode | B1 | 0x66e918 | — |
| block_2 | BlockNode | B2 | 0x66e948 | — |
| block_3 | BlockNode | B3 | 0x66e948 | — |
| block_4 | BlockNode | B4 | 0x66e958 | — |
| block_5 | BlockNode | B5 | 0x66e958 | — |
| block_6 | BlockNode | B6 | 0x66e960 | — |
| block_7 | BlockNode | B7 | 0x66e964 | — |
| block_8 | BlockNode | B8 | 0x66e9cc | — |
| block_9 | BlockNode | B9 | 0x66e99c | — |
| block_10 | BlockNode | B10 | 0x66e9b0 | — |
| block_11 | BlockNode | B11 | 0x66e9c0 | — |
| block_12 | BlockNode | B12 | 0x66e914 | — |
| block_13 | BlockNode | B13 | 0x66e9a4 | — |
| block_14 | BlockNode | B14 | 0x66e9ac | — |
| stmt_0 | StmtNode | load | 0x66e8a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66e8a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66e8a8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66e8a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x66e8b0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x79, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x66e8b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66e8b4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66e8b4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66e8bc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x66e8bc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66e8bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x66e8c0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66e8c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x66e8c4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x66e8c4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66e8c4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66e8c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000ed, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x66e8c8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66e8c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66e8cc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66e8cc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x66e8d0 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000015a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x66e8d0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66e8d4 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66e8e0 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x66e8e8 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x66e8f0 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66e8fc | 27 |
| expr_55 | ExprNode | (unique, 0x2a400, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66e8fc | 28 |
| expr_57 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0xd0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x66e900 | 29 |
| expr_59 | ExprNode | (unique, 0x2a400, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x66e900 | 30 |
| expr_61 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0xd0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x66e904 | 31 |
| expr_63 | ExprNode | (unique, 0x2a400, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x66e904 | 32 |
| expr_65 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0xd0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x66e908 | 33 |
| expr_67 | ExprNode | (unique, 0x2a400, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x66e908 | 34 |
| expr_69 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0xd0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x66e910 | 35 |
| expr_71 | ExprNode | None (ram, 0x66e918, 1) | — | — |
| stmt_72 | StmtNode | load | 0x66e914 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66e914 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66e918 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x66e91c | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x66e920 | 40 |
| expr_81 | ExprNode | (unique, 0x5600, 1) (const, 0xbf, 4), (unique, 0x10000162, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x66e920 | 41 |
| expr_83 | ExprNode | (unique, 0x10000162, 4) (register, 0x40a8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66e924 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xd0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66e92c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x2a700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66e938 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x2a700, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x66e948 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x10000068, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x66e948 | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66e948 | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (register, 0x40a0, 4), (unique, 0x34700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x66e948 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66e948 | 49 |
| expr_99 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000069, 1), (unique, 0x5600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x66e948 | 50 |
| expr_101 | ExprNode | (unique, 0x10000069, 1) (unique, 0x1000006b, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x66e948 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x5600, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x66e94c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x2a700, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66e954 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x2a700, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x66e958 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x10000070, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x66e958 | 55 |
| expr_111 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66e958 | 56 |
| expr_113 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (unique, 0x34700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66e958 | 57 |
| expr_115 | ExprNode | (register, 0x40d0, 4) (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x66e958 | 58 |
| expr_117 | ExprNode | (unique, 0x10000070, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x66e960 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x10000073, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x66e960 | 60 |
| expr_121 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000074, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x66e960 | 61 |
| expr_123 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000076, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x66e960 | 62 |
| expr_125 | ExprNode | (unique, 0x10000076, 1) (unique, 0x5600, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x66e960 | 63 |
| expr_127 | ExprNode | (unique, 0x10000142, 4) (unique, 0x34700, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x66e960 | 64 |
| expr_129 | ExprNode | (unique, 0x10000146, 4) (unique, 0x34700, 4) | — | — |
| stmt_130 | StmtNode | load | 0x66e964 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66e964 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (uniqu... | — | — |
| stmt_134 | StmtNode | assignment | 0x66e964 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66e970 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x61, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66e970 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | load | 0x66e974 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66e974 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x66e978 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (register, 0x40a8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66e978 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66e978 | 74 |
| expr_149 | ExprNode | (unique, 0x10000166, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x66e97c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66e97c | 76 |
| expr_153 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x66e980 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66e980 | 78 |
| expr_157 | ExprNode | (unique, 0x10000115, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66e980 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66e980 | 80 |
| expr_161 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000115, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x66e984 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66e984 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x66e988 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x66e988 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x66e98c | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000176, 8), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x66e98c | 86 |
| expr_173 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66e994 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x66e998 | 88 |
| expr_177 | ExprNode | None (ram, 0x66e9cc, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x66e99c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x66e9a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x66e9b0, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x66e9a4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x66e9a8 | 92 |
| expr_185 | ExprNode | None (ram, 0x66e964, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x66e9a8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | call | 0x66e9b4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x66e9ec, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66e9bc | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x66e9bc | 96 |
| expr_193 | ExprNode | None (ram, 0x66e914, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | store | 0x66e9c8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66e9c8 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_198 | StmtNode | return | 0x66e9e8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x66e9e8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x66e9e8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | return | 0x66e9e8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x66e9e8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | return | 0x66e9e8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66e8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 1 | 0x66e8a0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x66e8a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x66e8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 4 | 0x66e8b0 | *((unique, 0xc000, 8)) = (const, 0x79, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x79, 4) | exact |
| 5 | 0x66e8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x66e8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 7 | 0x66e8b4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x66e8bc | *((unique, 0x1000014a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x66e8bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x66e8bc | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x66e8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 12 | 0x66e8c0 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66e8c4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 14 | 0x66e8c4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x66e8c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000152, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 16 | 0x66e8c4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (unique, 0x100000ed, 8), (const, 0x0, 4) | inferred |
| 17 | 0x66e8c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 18 | 0x66e8c8 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66e8cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x66e8cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x66e8d0 | (register, 0x4040, 8)((unique, 0x1000015a, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x1000015a, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x66e8d0 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x66e8d4 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 24 | 0x66e8e0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | exact |
| 25 | 0x66e8e8 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 26 | 0x66e8f0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x6, 4) | exact |
| 27 | 0x66e8fc | (unique, 0x2a400, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2a400, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 28 | 0x66e8fc | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xd0, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xd0, 4) | inferred |
| 29 | 0x66e900 | (unique, 0x2a400, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2a400, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 30 | 0x66e900 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xd0, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xd0, 4) | inferred |
| 31 | 0x66e904 | (unique, 0x2a400, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2a400, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 32 | 0x66e904 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xd0, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xd0, 4) | inferred |
| 33 | 0x66e908 | (unique, 0x2a400, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2a400, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 34 | 0x66e908 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xd0, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xd0, 4) | inferred |
| 35 | 0x66e910 | branch((ram, 0x66e918, 1)) |  | (ram, 0x66e918, 1) | inferred |
| 36 | 0x66e914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x66e914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 38 | 0x66e918 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x66e91c | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xfffffff8, 4) | inferred |
| 40 | 0x66e920 | (unique, 0x5600, 1) = int_sless((const, 0xbf, 4), (unique, 0x10000162, 4)) | (unique, 0x5600, 1) | (const, 0xbf, 4), (unique, 0x10000162, 4) | inferred |
| 41 | 0x66e920 | (unique, 0x10000162, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000162, 4) | (register, 0x40a8, 4) | inferred |
| 42 | 0x66e924 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xd0, 4) | inferred |
| 43 | 0x66e92c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (unique, 0x2a700, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x2a700, 4) | inferred |
| 44 | 0x66e938 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (unique, 0x2a700, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x2a700, 4) | inferred |
| 45 | 0x66e948 | if ((unique, 0x10000068, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000068, 1) | inferred |
| 46 | 0x66e948 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 47 | 0x66e948 | (unique, 0x34700, 4) = phi((register, 0x40a0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40a0, 4), (unique, 0x34700, 4) | inferred |
| 48 | 0x66e948 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 49 | 0x66e948 | (unique, 0x10000068, 1) = bool_or((unique, 0x10000069, 1), (unique, 0x5600, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000069, 1), (unique, 0x5600, 1) | inferred |
| 50 | 0x66e948 | (unique, 0x10000069, 1) = bool_and((unique, 0x1000006b, 1), (register, 0x108, 1)) | (unique, 0x10000069, 1) | (unique, 0x1000006b, 1), (register, 0x108, 1) | inferred |
| 51 | 0x66e948 | (unique, 0x1000006b, 1) = bool_and((unique, 0x5600, 1), (register, 0x108, 1)) | (unique, 0x1000006b, 1) | (unique, 0x5600, 1), (register, 0x108, 1) | inferred |
| 52 | 0x66e94c | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x2a700, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x2a700, 4) | inferred |
| 53 | 0x66e954 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x2a700, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x2a700, 4) | inferred |
| 54 | 0x66e958 | if ((unique, 0x10000070, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000070, 1) | inferred |
| 55 | 0x66e958 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 56 | 0x66e958 | (unique, 0x34700, 4) = phi((register, 0x40d0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (unique, 0x34700, 4) | inferred |
| 57 | 0x66e958 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 58 | 0x66e958 | (unique, 0x10000070, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000070, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 59 | 0x66e960 | if ((unique, 0x10000073, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000073, 1) | inferred |
| 60 | 0x66e960 | (unique, 0x10000073, 1) = bool_and((unique, 0x10000074, 1), (register, 0x108, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000074, 1), (register, 0x108, 1) | inferred |
| 61 | 0x66e960 | (unique, 0x10000074, 1) = bool_and((unique, 0x10000076, 1), (register, 0x108, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000076, 1), (register, 0x108, 1) | inferred |
| 62 | 0x66e960 | (unique, 0x10000076, 1) = bool_and((unique, 0x5600, 1), (register, 0x108, 1)) | (unique, 0x10000076, 1) | (unique, 0x5600, 1), (register, 0x108, 1) | inferred |
| 63 | 0x66e960 | (unique, 0x10000142, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000142, 4) | (unique, 0x34700, 4) | inferred |
| 64 | 0x66e960 | (unique, 0x10000146, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000146, 4) | (unique, 0x34700, 4) | inferred |
| 65 | 0x66e964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 66 | 0x66e964 | (unique, 0x3b200, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x10000146, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4), (unique, 0x100001... | inferred |
| 67 | 0x66e964 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x66e970 | *((unique, 0xc000, 8)) = (const, 0x61, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x61, 4) | exact |
| 69 | 0x66e970 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 70 | 0x66e974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 71 | 0x66e974 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x66e978 | *((unique, 0x10000166, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (register, 0x40a8, 4) | exact |
| 73 | 0x66e978 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 74 | 0x66e978 | (unique, 0x10000166, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000166, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x66e97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 76 | 0x66e97c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x66e980 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 78 | 0x66e980 | (unique, 0x10000115, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000115, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 79 | 0x66e980 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x66e980 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 4)) | (unique, 0x1000016e, 8) | (unique, 0x10000115, 8), (const, 0x0, 4) | inferred |
| 81 | 0x66e984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 82 | 0x66e984 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x66e988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x66e988 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 85 | 0x66e98c | (register, 0x4040, 8)((unique, 0x10000176, 8), (const, 0x4, 4)) |  | (register, 0x4040, 8), (unique, 0x10000176, 8), (const, 0x4, 4) | inferred |
| 86 | 0x66e98c | (unique, 0x10000176, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x66e994 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 88 | 0x66e998 | if ((register, 0x108, 1)) goto (ram, 0x66e9cc, 1) |  | (ram, 0x66e9cc, 1), (register, 0x108, 1) | inferred |
| 89 | 0x66e99c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 90 | 0x66e9a0 | if ((register, 0x108, 1)) goto (ram, 0x66e9b0, 1) |  | (ram, 0x66e9b0, 1), (register, 0x108, 1) | inferred |
| 91 | 0x66e9a4 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 92 | 0x66e9a8 | if ((register, 0x108, 1)) goto (ram, 0x66e964, 1) |  | (ram, 0x66e964, 1), (register, 0x108, 1) | inferred |
| 93 | 0x66e9a8 | (unique, 0x1000013e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000013e, 4) | (unique, 0x3b200, 4) | inferred |
| 94 | 0x66e9b4 | (register, 0x4000, 1) = (ram, 0x66e9ec, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x66e9ec, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x66e9bc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 96 | 0x66e9bc | if ((unique, 0x31300, 1)) goto (ram, 0x66e914, 1) |  | (ram, 0x66e914, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x66e9c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 98 | 0x66e9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 99 | 0x66e9e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 100 | 0x66e9e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x66e9e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x66e9e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 103 | 0x66e9e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 104 | 0x66e9e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x66e880\n0x66e910"]
    BB1["Block 1\n0x66e918\n0x66e948"]
    BB2["Block 2\n0x66e948\n0x66e948"]
    BB3["Block 3\n0x66e948\n0x66e958"]
    BB4["Block 4\n0x66e958\n0x66e958"]
    BB5["Block 5\n0x66e958\n0x66e960"]
    BB6["Block 6\n0x66e960\n0x66e960"]
    BB7["Block 7\n0x66e964\n0x66e998"]
    BB8["Block 8\n0x66e9cc\n0x66e9e8"]
    BB9["Block 9\n0x66e99c\n0x66e9a0"]
    BB10["Block 10\n0x66e9b0\n0x66e9bc"]
    BB11["Block 11\n0x66e9c0\n0x66e9e8"]
    BB12["Block 12\n0x66e914\n0x66e914"]
    BB13["Block 13\n0x66e9a4\n0x66e9a8"]
    BB14["Block 14\n0x66e9ac\n0x66e9e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB1
    BB13 -->|"branch false"| BB7
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e880 | 0x66e910 | 0 | 1 |
| 1 | 0x66e918 | 0x66e948 | 2 | 2 |
| 2 | 0x66e948 | 0x66e948 | 1 | 1 |
| 3 | 0x66e948 | 0x66e958 | 2 | 2 |
| 4 | 0x66e958 | 0x66e958 | 1 | 1 |
| 5 | 0x66e958 | 0x66e960 | 2 | 2 |
| 6 | 0x66e960 | 0x66e960 | 1 | 1 |
| 7 | 0x66e964 | 0x66e998 | 3 | 2 |
| 8 | 0x66e9cc | 0x66e9e8 | 1 | 0 |
| 9 | 0x66e99c | 0x66e9a0 | 1 | 2 |
| 10 | 0x66e9b0 | 0x66e9bc | 1 | 2 |
| 11 | 0x66e9c0 | 0x66e9e8 | 1 | 0 |
| 12 | 0x66e914 | 0x66e914 | 1 | 1 |
| 13 | 0x66e9a4 | 0x66e9a8 | 1 | 2 |
| 14 | 0x66e9ac | 0x66e9e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x66e880\n0x66e913"]
    BB1["Block 1\n0x66e914\n0x66e917"]
    BB2["Block 2\n0x66e918\n0x66e963"]
    BB3["Block 3\n0x66e964\n0x66e99b"]
    BB4["Block 4\n0x66e99c\n0x66e9a3"]
    BB5["Block 5\n0x66e9a4\n0x66e9ab"]
    BB6["Block 6\n0x66e9ac\n0x66e9af"]
    BB7["Block 7\n0x66e9b0\n0x66e9bf"]
    BB8["Block 8\n0x66e9c0\n0x66e9c7"]
    BB9["Block 9\n0x66e9c8\n0x66e9cb"]
    BB10["Block 10\n0x66e9cc\n0x66e9cf"]
    BB11["Block 11\n0x66e9d0\n0x66e9eb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66e880 | 0x66e913 | 37 |
| 1 | 0x66e914 | 0x66e917 | 1 |
| 2 | 0x66e918 | 0x66e963 | 19 |
| 3 | 0x66e964 | 0x66e99b | 14 |
| 4 | 0x66e99c | 0x66e9a3 | 2 |
| 5 | 0x66e9a4 | 0x66e9ab | 2 |
| 6 | 0x66e9ac | 0x66e9af | 1 |
| 7 | 0x66e9b0 | 0x66e9bf | 4 |
| 8 | 0x66e9c0 | 0x66e9c7 | 2 |
| 9 | 0x66e9c8 | 0x66e9cb | 1 |
| 10 | 0x66e9cc | 0x66e9cf | 1 |
| 11 | 0x66e9d0 | 0x66e9eb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | desired | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x66e9ec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_resync_to_restart["jpeg_resync_to_restart"]
    None_callee[""]
    jpeg_resync_to_restart --->|"indirect"| None_callee
    None_callee[""]
    jpeg_resync_to_restart --->|"indirect"| None_callee
    next_marker_callee["next_marker"]
    jpeg_resync_to_restart -->|"call"| next_marker_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e8d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66e98c` | Yes | No |  |
| `next_marker` | `—` | `0x66e9ec` | `0x66e9b4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cd20` | — | — | DATA | No | Yes |
| `0x87bb90` | — | — | INDIRECTION | No | Yes |
| `0x8de008` | — | — | DATA | No | Yes |
| `0x673ba0` | JPegDecompressToVramFromBuffer | — | DATA | No | Yes |
| `0x66bcd8` | jpeg_stdio_src | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jpeg_resync_to_restart | — | WRITE | Yes | Yes |
