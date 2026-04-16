# Function: `format_message`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671b84` |
| **Signature** | `void format_message(j_common_ptr cinfo, char * buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x671b84` .. `0x671c53` |

## Function Metadata

**Comment:**

JERROR.C:161
DWARF DIE: c9d73a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x671b84
 * Signature: void format_message(j_common_ptr cinfo, char * buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: jpeg_error_mgr * | jpeg_error_mgr
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JERROR.C:161
   DWARF DIE: c9d73a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void format_message(j_common_ptr cinfo,char *buffer)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *__format;
  jpeg_error_mgr *pjVar4;
  char *pcVar5;
  
                    /* Unresolved local var: jpeg_error_mgr * err@[???]
                       Unresolved local var: int msg_code@[???]
                       Unresolved local var: char * msgtext@[???]
                       Unresolved local var: boolean isstring@[???]
                       Unresolved local var: char * msgptr@[???]
                       Unresolved local var: char ch@[???] */
  pjVar4 = cinfo->err;
  iVar1 = pjVar4->msg_code;
  if ((iVar1 < 1) || (pjVar4->last_jpeg_message < iVar1)) {
    if ((pjVar4->addon_message_table != (char **)0x0) &&
       ((pjVar4->first_addon_message <= iVar1 && (iVar1 <= pjVar4->last_addon_message)))) {
      pcVar3 = pjVar4->addon_message_table[iVar1 - pjVar4->first_addon_message];
      goto joined_r0x00671bc4;
    }
  }
  else {
    pcVar3 = pjVar4->jpeg_message_table[iVar1];
joined_r0x00671bc4:
    __format = pcVar3;
    if (pcVar3 != (char *)0x0) goto LAB_00671bd8;
  }
  (pjVar4->msg_parm).i[0] = iVar1;
  pcVar3 = *pjVar4->jpeg_message_table;
  __format = pcVar3;
LAB_00671bd8:
  do {
    pcVar5 = pcVar3 + 1;
    cVar2 = *pcVar3;
    if (cVar2 == '\0') goto LAB_00671c04;
    pcVar3 = pcVar5;
  } while (cVar2 != '%');
  if (*pcVar5 == 's') {
    sprintf(buffer,__format,&pjVar4->msg_parm);
    return;
  }
LAB_00671c04:
  sprintf(buffer,__format,(ulong)(uint)(pjVar4->msg_parm).i[0],(ulong)(uint)(pjVar4->msg_parm).i[1],
          (ulong)(uint)(pjVar4->msg_parm).i[2],(ulong)(uint)(pjVar4->msg_parm).i[3],
          (ulong)(uint)(pjVar4->msg_parm).i[4],(ulong)(uint)(pjVar4->msg_parm).i[5],
          (pjVar4->msg_parm).i[6],(pjVar4->msg_parm).i[7]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671b84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 1 | `0x671b84` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x671b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x671b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x671b90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x671b90` | **CBRANCH** | `` | `(ram, 0x671ba0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x671b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x671b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x671b9c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x671b9c` | **CBRANCH** | `` | `(ram, 0x671c40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x671ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x671ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x671ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x671ba4` | **CBRANCH** | `` | `(ram, 0x671bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x671ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x671ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x671bac` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 17 | `0x671bb0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x671bb0` | **CBRANCH** | `` | `(ram, 0x671bc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x671bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x671bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x671bbc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x671bbc` | **CBRANCH** | `` | `(ram, 0x671bc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x671bc0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7b600, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x671bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x671bc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x671bc4` | **INT_NOTEQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x671bc4` | **CBRANCH** | `` | `(ram, 0x671bd4, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 28 | `0x671bc4` | **MULTIEQUAL** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x671bc4` | **COPY** | `(unique, 0x10000160, 8)` | `(unique, 0x1000003f, 8)` | Direct copy/assignment of a value |
| 30 | `0x671bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x671bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x671bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x671bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x671bcc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x671bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 36 | `0x671bd0` | **COPY** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x671bd8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x671bd8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 39 | `0x671bd8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000150, 8), (unique, 0x1000003f, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x671bd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8), (unique, 0x10000168...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x671bdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x671bdc` | **CBRANCH** | `` | `(ram, 0x671c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x671be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x25, 1)` | Integer inequality comparison (!=) |
| 44 | `0x671be4` | **CBRANCH** | `` | `(ram, 0x671bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x671be4` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 46 | `0x671be4` | **COPY** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 47 | `0x671be8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 48 | `0x671bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| 49 | `0x671bf0` | **CBRANCH** | `` | `(ram, 0x671c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x671bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x671c00` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 52 | `0x671c00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x671c10` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 54 | `0x671c10` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x10000180, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x671c10` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 56 | `0x671c10` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x1000018c, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x671c10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x671c10` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x671c10` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x671c10` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x671c10` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 62 | `0x671c10` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x671c10` | **CAST** | `(unique, 0x1000018c, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 64 | `0x671c14` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x671c14` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x10000198, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x671c14` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 67 | `0x671c14` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x100001a4, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x671c14` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x671c14` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x671c14` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x671c14` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000019c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x671c14` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x671c14` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 74 | `0x671c14` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x671c14` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 76 | `0x671c18` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x671c18` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x100001b0, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x671c18` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 79 | `0x671c18` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x100001bc, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x671c18` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x671c18` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x671c18` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x671c18` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100001b4, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x671c18` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x671c18` | **CAST** | `(unique, 0x100001b0, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 86 | `0x671c18` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x671c18` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 88 | `0x671c1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 89 | `0x671c1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 90 | `0x671c1c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x671c1c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x671c1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x671c1c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x671c1c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x671c1c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x671c30` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 97 | `0x671c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x671c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x671c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x671c48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x671c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x671c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar4 | (register, 0x4048, 8) | ? | — | 1 | 453 | 452 |
| buffer | (register, 0x4008, 8) | ? | — | 124 | 179 | 55 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 83 | 462 | 379 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 3 | 198 | 195 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 84 | 93 | 9 |
| cinfo | (register, 0x4000, 8) | ? | — | 426 | 426 | 0 |
| pcVar3 | (unique, 0x1000003f, 8) | ? | — | 73 | 464 | 391 |
| pcVar3 | (unique, 0x10000150, 8) | ? | — | 375 | 462 | 87 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 80 | 465 | 385 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 72 | 427 | 355 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 202 | 427 | 225 |
| pcVar3 | (register, 0x4050, 8) | ? | — | 83 | 375 | 292 |
| __format | (unique, 0x10000158, 8) | ? | — | 425 | 463 | 38 |
| __format | (unique, 0x10000160, 8) | ? | — | 425 | 464 | 39 |
| __format | (unique, 0x10000168, 8) | ? | — | 425 | 465 | 40 |
| __format | (register, 0x4040, 8) | ? | — | 124 | 463 | 339 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | char * | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (unique, 0x1000003f, 8) | 0x671bc4 | INT_NOTEQUAL@0x671bc4, COPY@0x671bc4, MULTIEQUAL@0x671bd8 |
| pcVar3 | (register, 0x4050, 8) | 0x671bd8 | PTRADD@0x671bd8, LOAD@0x671bd8 |
| __format | (register, 0x4040, 8) | 0x671bd8 | COPY@0x671be4, CALL@0x671c00, CALL@0x671c30 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 61

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x671b84 | — |
| block_1 | BlockNode | B1 | 0x671b94 | — |
| block_2 | BlockNode | B2 | 0x671ba0 | — |
| block_3 | BlockNode | B3 | 0x671ba8 | — |
| block_4 | BlockNode | B4 | 0x671bb4 | — |
| block_5 | BlockNode | B5 | 0x671bc0 | — |
| block_6 | BlockNode | B6 | 0x671c40 | — |
| block_7 | BlockNode | B7 | 0x671bc4 | — |
| block_8 | BlockNode | B8 | 0x671bc8 | — |
| block_9 | BlockNode | B9 | 0x671bd8 | — |
| block_10 | BlockNode | B10 | 0x671be0 | — |
| block_11 | BlockNode | B11 | 0x671be8 | — |
| block_12 | BlockNode | B12 | 0x671bf4 | — |
| block_13 | BlockNode | B13 | 0x671c04 | — |
| stmt_0 | StmtNode | load | 0x671b84 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x671b84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x671b88 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x671b88 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x671b90 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x671b90 | 5 |
| expr_11 | ExprNode | None (ram, 0x671ba0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x671b94 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x671b94 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x671b9c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x671b9c | 9 |
| expr_19 | ExprNode | None (ram, 0x671c40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x671ba0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x671ba0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x98, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x671ba4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x671ba4 | 13 |
| expr_27 | ExprNode | None (ram, 0x671bc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x671ba8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x671ba8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x671bac | 16 |
| expr_33 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x671bb0 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x671bb0 | 18 |
| expr_37 | ExprNode | None (ram, 0x671bc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x671bb4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x671bb4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xa4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x671bbc | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x671bbc | 22 |
| expr_45 | ExprNode | None (ram, 0x671bc8, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x671bc0 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (unique, 0x7b600, 4) | — | — |
| stmt_48 | StmtNode | load | 0x671bc0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x671bc0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x671bc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000047, 1) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x671bc4 | 27 |
| expr_55 | ExprNode | None (ram, 0x671bd4, 1), (unique, 0x10000047, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x671bc4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x671bc4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000160, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x671bc8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x671bc8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_64 | StmtNode | store | 0x671bcc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x671bcc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x671bcc | 34 |
| expr_69 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x671bd0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x671bd0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x671bd8 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x671bd8 | 38 |
| expr_77 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x671bd8 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x10000150, 8), (unique, 0x1000003f, 8), (regi... | — | — |
| stmt_80 | StmtNode | assignment | 0x671bd8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x10000158, 8), (unique, 0x10000160, 8), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x671bdc | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x671bdc | 42 |
| expr_85 | ExprNode | None (ram, 0x671c04, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x671be0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x25, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x671be4 | 44 |
| expr_89 | ExprNode | None (ram, 0x671bd8, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x671be4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000150, 8) (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x671be4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x671be8 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x671bec | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x73, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x671bf0 | 49 |
| expr_99 | ExprNode | None (ram, 0x671c04, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x671bf4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_102 | StmtNode | call | 0x671c00 | 51 |
| expr_103 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8), (uniqu... | — | — |
| stmt_104 | StmtNode | return | 0x671c00 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x671c10 | 53 |
| expr_107 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x671c10 | 54 |
| expr_109 | ExprNode | (unique, 0x47e00, 8) (unique, 0x10000180, 4) | — | — |
| stmt_110 | StmtNode | load | 0x671c10 | 55 |
| expr_111 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x671c10 | 56 |
| expr_113 | ExprNode | (unique, 0x48200, 8) (unique, 0x1000018c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x671c10 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x671c10 | 58 |
| expr_117 | ExprNode | (unique, 0x10000098, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x671c10 | 59 |
| expr_119 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x671c10 | 60 |
| expr_121 | ExprNode | (unique, 0x10000178, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x671c10 | 61 |
| expr_123 | ExprNode | (unique, 0x10000180, 4) (unique, 0x47c00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x671c10 | 62 |
| expr_125 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x671c10 | 63 |
| expr_127 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x48000, 4) | — | — |
| stmt_128 | StmtNode | load | 0x671c14 | 64 |
| expr_129 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x671c14 | 65 |
| expr_131 | ExprNode | (unique, 0x47e00, 8) (unique, 0x10000198, 4) | — | — |
| stmt_132 | StmtNode | load | 0x671c14 | 66 |
| expr_133 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x671c14 | 67 |
| expr_135 | ExprNode | (unique, 0x48200, 8) (unique, 0x100001a4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x671c14 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x671c14 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x671c14 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x671c14 | 71 |
| expr_143 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000019c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x671c14 | 72 |
| expr_145 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000a8, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x671c14 | 73 |
| expr_147 | ExprNode | (unique, 0x10000198, 4) (unique, 0x47c00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x671c14 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x671c14 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x48000, 4) | — | — |
| stmt_152 | StmtNode | load | 0x671c18 | 76 |
| expr_153 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x671c18 | 77 |
| expr_155 | ExprNode | (unique, 0x47e00, 8) (unique, 0x100001b0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x671c18 | 78 |
| expr_157 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x671c18 | 79 |
| expr_159 | ExprNode | (unique, 0x48200, 8) (unique, 0x100001bc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x671c18 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x671c18 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x671c18 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x671c18 | 83 |
| expr_167 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001b4, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x671c18 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x671c18 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b0, 4) (unique, 0x47c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x671c18 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x671c18 | 87 |
| expr_175 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x48000, 4) | — | — |
| stmt_176 | StmtNode | load | 0x671c1c | 88 |
| expr_177 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_178 | StmtNode | load | 0x671c1c | 89 |
| expr_179 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x671c1c | 90 |
| expr_181 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x671c1c | 91 |
| expr_183 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x671c1c | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x671c1c | 93 |
| expr_187 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x671c1c | 94 |
| expr_189 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x671c1c | 95 |
| expr_191 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x671c30 | 96 |
| expr_193 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8), (uniqu... | — | — |
| stmt_194 | StmtNode | return | 0x671c3c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x671c40 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x671c40 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x671c48 | 100 |
| expr_201 | ExprNode | (unique, 0xb700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | load | 0x671c48 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x671c48 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x671b84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 1 | 0x671b84 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x671b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x671b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 4 | 0x671b90 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x671b90 | if ((unique, 0x2400, 1)) goto (ram, 0x671ba0, 1) |  | (ram, 0x671ba0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x671b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x671b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x90, 8) | inferred |
| 8 | 0x671b9c | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x671b9c | if ((unique, 0x2b00, 1)) goto (ram, 0x671c40, 1) |  | (ram, 0x671c40, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x671ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x671ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x98, 8) | inferred |
| 12 | 0x671ba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x671ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x671bc8, 1) |  | (ram, 0x671bc8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x671ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x671ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x671bac | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 17 | 0x671bb0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x671bb0 | if ((unique, 0x2400, 1)) goto (ram, 0x671bc8, 1) |  | (ram, 0x671bc8, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x671bb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x671bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xa4, 8) | inferred |
| 21 | 0x671bbc | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x671bbc | if ((unique, 0x2800, 1)) goto (ram, 0x671bc8, 1) |  | (ram, 0x671bc8, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x671bc0 | (unique, 0xb700, 8) = int_sext((unique, 0x7b600, 4)) | (unique, 0xb700, 8) | (unique, 0x7b600, 4) | inferred |
| 24 | 0x671bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x671bc0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 26 | 0x671bc4 | (unique, 0x10000047, 1) = int_notequal((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 1) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x671bc4 | if ((unique, 0x10000047, 1)) goto (ram, 0x671bd4, 1) |  | (ram, 0x671bd4, 1), (unique, 0x10000047, 1) | inferred |
| 28 | 0x671bc4 | (unique, 0x1000003f, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x671bc4 | (unique, 0x10000160, 8) = copy((unique, 0x1000003f, 8)) | (unique, 0x10000160, 8) | (unique, 0x1000003f, 8) | inferred |
| 30 | 0x671bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x671bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 32 | 0x671bcc | *((unique, 0x10000170, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x671bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x671bcc | (unique, 0x10000170, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000170, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x671bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 36 | 0x671bd0 | (unique, 0x10000168, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x671bd8 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x671bd8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 39 | 0x671bd8 | (register, 0x4050, 8) = phi((unique, 0x10000150, 8), (unique, 0x1000003f, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (unique, 0x10000150, 8), (unique, 0x1000003f, 8), (register, 0x4040... | inferred |
| 40 | 0x671bd8 | (register, 0x4040, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8), (unique, 0x10000168, 8)) | (register, 0x4040, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8), (unique, 0x100001... | inferred |
| 41 | 0x671bdc | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x671bdc | if ((unique, 0x31500, 1)) goto (ram, 0x671c04, 1) |  | (ram, 0x671c04, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x671be0 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x25, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x25, 1) | inferred |
| 44 | 0x671be4 | if ((register, 0x108, 1)) goto (ram, 0x671bd8, 1) |  | (ram, 0x671bd8, 1), (register, 0x108, 1) | inferred |
| 45 | 0x671be4 | (unique, 0x10000150, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000150, 8) | (register, 0x4050, 8) | inferred |
| 46 | 0x671be4 | (unique, 0x10000158, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x671be8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 48 | 0x671bec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 49 | 0x671bf0 | if ((register, 0x108, 1)) goto (ram, 0x671c04, 1) |  | (ram, 0x671c04, 1), (register, 0x108, 1) | inferred |
| 50 | 0x671bf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x671c00 | (ram, 0x32ef30, 8)((register, 0x4008, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8), (... | inferred |
| 52 | 0x671c00 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x671c10 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 54 | 0x671c10 | (unique, 0x47e00, 8) = int_zext((unique, 0x10000180, 4)) | (unique, 0x47e00, 8) | (unique, 0x10000180, 4) | inferred |
| 55 | 0x671c10 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 56 | 0x671c10 | (unique, 0x48200, 8) = int_zext((unique, 0x1000018c, 4)) | (unique, 0x48200, 8) | (unique, 0x1000018c, 4) | inferred |
| 57 | 0x671c10 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x671c10 | (unique, 0x10000098, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000098, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 59 | 0x671c10 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000184, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x671c10 | (unique, 0x10000178, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000178, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 61 | 0x671c10 | (unique, 0x10000180, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000180, 4) | (unique, 0x47c00, 4) | inferred |
| 62 | 0x671c10 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 4)) | (unique, 0x10000184, 8) | (unique, 0x10000098, 8), (const, 0x0, 4) | inferred |
| 63 | 0x671c10 | (unique, 0x1000018c, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000018c, 4) | (unique, 0x48000, 4) | inferred |
| 64 | 0x671c14 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x671c14 | (unique, 0x47e00, 8) = int_zext((unique, 0x10000198, 4)) | (unique, 0x47e00, 8) | (unique, 0x10000198, 4) | inferred |
| 66 | 0x671c14 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 67 | 0x671c14 | (unique, 0x48200, 8) = int_zext((unique, 0x100001a4, 4)) | (unique, 0x48200, 8) | (unique, 0x100001a4, 4) | inferred |
| 68 | 0x671c14 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100000a8, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 69 | 0x671c14 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x671c14 | (unique, 0xef00, 8) = ptradd((unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000190, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x671c14 | (unique, 0x47f00, 8) = ptradd((unique, 0x1000019c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000019c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 72 | 0x671c14 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 4)) | (unique, 0x10000190, 8) | (unique, 0x100000a8, 8), (const, 0x0, 4) | inferred |
| 73 | 0x671c14 | (unique, 0x10000198, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000198, 4) | (unique, 0x47c00, 4) | inferred |
| 74 | 0x671c14 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 4)) | (unique, 0x1000019c, 8) | (unique, 0x100000b8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x671c14 | (unique, 0x100001a4, 4) = cast((unique, 0x48000, 4)) | (unique, 0x100001a4, 4) | (unique, 0x48000, 4) | inferred |
| 76 | 0x671c18 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x671c18 | (unique, 0x47e00, 8) = int_zext((unique, 0x100001b0, 4)) | (unique, 0x47e00, 8) | (unique, 0x100001b0, 4) | inferred |
| 78 | 0x671c18 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 79 | 0x671c18 | (unique, 0x48200, 8) = int_zext((unique, 0x100001bc, 4)) | (unique, 0x48200, 8) | (unique, 0x100001bc, 4) | inferred |
| 80 | 0x671c18 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100000c8, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 81 | 0x671c18 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 82 | 0x671c18 | (unique, 0xef00, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 83 | 0x671c18 | (unique, 0x47f00, 8) = ptradd((unique, 0x100001b4, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001b4, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 84 | 0x671c18 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 4)) | (unique, 0x100001a8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 4) | inferred |
| 85 | 0x671c18 | (unique, 0x100001b0, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100001b0, 4) | (unique, 0x47c00, 4) | inferred |
| 86 | 0x671c18 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (unique, 0x100000d8, 8), (const, 0x0, 4) | inferred |
| 87 | 0x671c18 | (unique, 0x100001bc, 4) = cast((unique, 0x48000, 4)) | (unique, 0x100001bc, 4) | (unique, 0x48000, 4) | inferred |
| 88 | 0x671c1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 89 | 0x671c1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 90 | 0x671c1c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 91 | 0x671c1c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x100000f8, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x671c1c | (unique, 0xef00, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 93 | 0x671c1c | (unique, 0x47f00, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001c8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 94 | 0x671c1c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 4)) | (unique, 0x100001c0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 4) | inferred |
| 95 | 0x671c1c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 4)) | (unique, 0x100001c8, 8) | (unique, 0x100000f8, 8), (const, 0x0, 4) | inferred |
| 96 | 0x671c30 | (ram, 0x32ef30, 8)((register, 0x4008, 8), (register, 0x4040, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8), (... | inferred |
| 97 | 0x671c3c | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x671c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x671c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 100 | 0x671c48 | (unique, 0xb700, 8) = int_sext((unique, 0x48f00, 4)) | (unique, 0xb700, 8) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x671c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x671c48 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x671b84\n0x671b90"]
    BB1["Block 1\n0x671b94\n0x671b9c"]
    BB2["Block 2\n0x671ba0\n0x671ba4"]
    BB3["Block 3\n0x671ba8\n0x671bb0"]
    BB4["Block 4\n0x671bb4\n0x671bbc"]
    BB5["Block 5\n0x671bc0\n0x671bc4"]
    BB6["Block 6\n0x671c40\n0x671c4c"]
    BB7["Block 7\n0x671bc4\n0x671bc4"]
    BB8["Block 8\n0x671bc8\n0x671bd0"]
    BB9["Block 9\n0x671bd8\n0x671bdc"]
    BB10["Block 10\n0x671be0\n0x671be4"]
    BB11["Block 11\n0x671be8\n0x671bf0"]
    BB12["Block 12\n0x671bf4\n0x671c00"]
    BB13["Block 13\n0x671c04\n0x671c3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671b84 | 0x671b90 | 0 | 2 |
| 1 | 0x671b94 | 0x671b9c | 1 | 2 |
| 2 | 0x671ba0 | 0x671ba4 | 2 | 2 |
| 3 | 0x671ba8 | 0x671bb0 | 1 | 2 |
| 4 | 0x671bb4 | 0x671bbc | 1 | 2 |
| 5 | 0x671bc0 | 0x671bc4 | 1 | 1 |
| 6 | 0x671c40 | 0x671c4c | 1 | 1 |
| 7 | 0x671bc4 | 0x671bc4 | 2 | 2 |
| 8 | 0x671bc8 | 0x671bd0 | 4 | 1 |
| 9 | 0x671bd8 | 0x671bdc | 3 | 2 |
| 10 | 0x671be0 | 0x671be4 | 1 | 2 |
| 11 | 0x671be8 | 0x671bf0 | 1 | 2 |
| 12 | 0x671bf4 | 0x671c00 | 1 | 0 |
| 13 | 0x671c04 | 0x671c3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x671b84\n0x671b93"]
    BB1["Block 1\n0x671b94\n0x671b9f"]
    BB2["Block 2\n0x671ba0\n0x671ba7"]
    BB3["Block 3\n0x671ba8\n0x671bb3"]
    BB4["Block 4\n0x671bb4\n0x671bbf"]
    BB5["Block 5\n0x671bc0\n0x671bc7"]
    BB6["Block 6\n0x671bc8\n0x671bd3"]
    BB7["Block 7\n0x671bd4\n0x671bd7"]
    BB8["Block 8\n0x671bd8\n0x671bdf"]
    BB9["Block 9\n0x671be0\n0x671be7"]
    BB10["Block 10\n0x671be8\n0x671bf3"]
    BB11["Block 11\n0x671bf4\n0x671c03"]
    BB12["Block 12\n0x671c04\n0x671c3f"]
    BB13["Block 13\n0x671c40\n0x671c4f"]
    BB14["Block 14\n0x671c50\n0x671c53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x671b84 | 0x671b93 | 4 |
| 1 | 0x671b94 | 0x671b9f | 3 |
| 2 | 0x671ba0 | 0x671ba7 | 2 |
| 3 | 0x671ba8 | 0x671bb3 | 3 |
| 4 | 0x671bb4 | 0x671bbf | 3 |
| 5 | 0x671bc0 | 0x671bc7 | 2 |
| 6 | 0x671bc8 | 0x671bd3 | 3 |
| 7 | 0x671bd4 | 0x671bd7 | 1 |
| 8 | 0x671bd8 | 0x671bdf | 2 |
| 9 | 0x671be0 | 0x671be7 | 2 |
| 10 | 0x671be8 | 0x671bf3 | 3 |
| 11 | 0x671bf4 | 0x671c03 | 4 |
| 12 | 0x671c04 | 0x671c3f | 15 |
| 13 | 0x671c40 | 0x671c4f | 4 |
| 14 | 0x671c50 | 0x671c53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | char * |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000170, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    format_message["format_message"]
    sprintf_callee["sprintf"]
    format_message -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    format_message -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x671c00` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x671c30` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bc90` | — | — | INDIRECTION | No | Yes |
| `0x8de448` | — | — | DATA | No | Yes |
| `0x671a54` | jpeg_std_error | — | DATA | No | Yes |
