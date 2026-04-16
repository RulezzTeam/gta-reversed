# Function: `ReadConfigData`

> **Qualified Name:** `CBugstarPC::ReadConfigData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e758` |
| **Signature** | `void ReadConfigData(CBugstarPC * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarPC` |
| **Class** | `CBugstarPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x59e758` .. `0x59e8db` |

## Function Metadata

**Comment:**

BugstarPC.cpp:20
DWARF DIE: 94640f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReadConfigData(CBugstarPC * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e758
 * Qualified namespace: CBugstarPC
 * Class / struct (namespace): CBugstarPC
 * Signature: void ReadConfigData(CBugstarPC * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: fgetc @ 0x31f730 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: FILE * | FILE
 * TYPE: long | long
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: CBugstarPC * | CBugstarPC
 */

/* BugstarPC.cpp:20
   DWARF DIE: 94640f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReadConfigData(CBugstarPC * this) */

void __thiscall CBugstarPC::ReadConfigData(CBugstarPC *this)

{
  uint uVar1;
  undefined1 *puVar2;
  FILE *__stream;
  long lVar3;
  undefined1 *puVar4;
  
                    /* Unresolved local var: char * buff@[???]
                       Unresolved local var: FILE * file@[???]
                       Unresolved local var: char * dir@[???]
                       Unresolved local var: char c@[???] */
  puVar2 = operator_new__(100);
  __stream = fopen("bugstar.cnf","r");
  if (__stream != (FILE *)0x0) {
    lVar3 = 0;
    puVar4 = puVar2;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int count@[???] */
      uVar1 = fgetc(__stream);
      *puVar4 = (char)uVar1;
      lVar3 = lVar3 + 0x100000000;
      puVar4 = puVar4 + 1;
    } while ((uVar1 & 0xff) != 10);
    puVar2[lVar3 >> 0x20] = 0;
    (*(this->super_CBugstarInterface)._vptr_CBugstarInterface[5])(this,puVar2);
    lVar3 = 0;
    puVar4 = puVar2;
    do {
      uVar1 = fgetc(__stream);
      *puVar4 = (char)uVar1;
      lVar3 = lVar3 + 0x100000000;
      puVar4 = puVar4 + 1;
    } while ((uVar1 & 0xff) != 10);
    puVar2[lVar3 >> 0x20] = 0;
    (*(this->super_CBugstarInterface)._vptr_CBugstarInterface[5])(this,puVar2);
    lVar3 = 0;
    puVar4 = puVar2;
    do {
      uVar1 = fgetc(__stream);
      *puVar4 = (char)uVar1;
      lVar3 = lVar3 + 0x100000000;
      puVar4 = puVar4 + 1;
    } while ((uVar1 & 0xff) != 10);
    puVar2[lVar3 >> 0x20] = 0;
    (*(this->super_CBugstarInterface)._vptr_CBugstarInterface[5])(this,puVar2);
    lVar3 = 0;
    puVar4 = puVar2;
    do {
      uVar1 = fgetc(__stream);
      *puVar4 = (char)uVar1;
      lVar3 = lVar3 + 0x100000000;
      puVar4 = puVar4 + 1;
    } while ((uVar1 & 0xff) != 10);
    puVar2[lVar3 >> 0x20] = 0;
    (*(this->super_CBugstarInterface)._vptr_CBugstarInterface[5])(this,puVar2);
    fclose(__stream);
    operator_delete__(puVar2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x64, 8)` | Direct function call |
| 1 | `0x59e78c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x10000085, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 2 | `0x59e78c` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 3 | `0x59e78c` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x84ed09, 8)` | Direct copy/assignment of a value |
| 4 | `0x59e794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x59e794` | **CBRANCH** | `` | `(ram, 0x59e8c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x59e798` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x59e7a0` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x59e7a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x59e7a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x59e7a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x59e7ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 12 | `0x59e7b0` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x59e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 14 | `0x59e7b0` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x59e7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 16 | `0x59e7b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (const, 0x100000000, 8)` | Integer addition |
| 17 | `0x59e7bc` | **CBRANCH** | `` | `(ram, 0x59e7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x59e7bc` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 19 | `0x59e7c0` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 20 | `0x59e7c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x59e7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x59e7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 23 | `0x59e7c8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59e7c8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59e7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x59e7d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x59e7d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x59e7dc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x59e7e4` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x59e7e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x59e7e8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x59e7ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x59e7f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 34 | `0x59e7f4` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x59e7f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 36 | `0x59e7f4` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x59e7f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 38 | `0x59e7fc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (const, 0x100000000, 8)` | Integer addition |
| 39 | `0x59e800` | **CBRANCH** | `` | `(ram, 0x59e7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x59e800` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 41 | `0x59e804` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 42 | `0x59e808` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x59e808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x59e80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 45 | `0x59e80c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59e80c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x59e818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x59e818` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x59e81c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x59e820` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x59e828` | **COPY** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x59e82c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x59e82c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000fd, 8), (unique, 0x10000105, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x59e830` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x59e834` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 56 | `0x59e838` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x59e838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 58 | `0x59e838` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x59e83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 60 | `0x59e840` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (const, 0x100000000, 8)` | Integer addition |
| 61 | `0x59e844` | **CBRANCH** | `` | `(ram, 0x59e82c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x59e844` | **COPY** | `(unique, 0x10000105, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 63 | `0x59e848` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 64 | `0x59e84c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x59e84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x59e850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 67 | `0x59e850` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x59e850` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59e85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x59e85c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x59e860` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x59e864` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x59e86c` | **COPY** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x59e870` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x59e870` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000ed, 8), (unique, 0x100000f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x59e874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x59e878` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 78 | `0x59e87c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x59e87c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 80 | `0x59e87c` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x59e880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 82 | `0x59e884` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (const, 0x100000000, 8)` | Integer addition |
| 83 | `0x59e888` | **CBRANCH** | `` | `(ram, 0x59e870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x59e888` | **COPY** | `(unique, 0x100000f5, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 85 | `0x59e88c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 86 | `0x59e890` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x59e890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x59e894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 89 | `0x59e894` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x59e894` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x59e8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x59e8a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x59e8a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x59e8ac` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x59e8c4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x59e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x59e8d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __stream | (register, 0x4000, 8) | ? | — | 53 | 255 | 202 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 83 | 624 | 541 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 132 | 623 | 491 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 181 | 622 | 441 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 230 | 621 | 391 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 83 | 624 | 541 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 57 | 624 | 567 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 132 | 623 | 491 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 106 | 623 | 517 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 181 | 622 | 441 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 155 | 622 | 467 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 230 | 621 | 391 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 204 | 621 | 417 |
| puVar4 | (unique, 0x100000ed, 8) | ? | — | 625 | 792 | 167 |
| puVar4 | (unique, 0x100000f5, 8) | ? | — | 625 | 793 | 168 |
| puVar4 | (unique, 0x100000fd, 8) | ? | — | 626 | 794 | 168 |
| puVar4 | (unique, 0x10000105, 8) | ? | — | 626 | 795 | 169 |
| puVar4 | (unique, 0x1000010d, 8) | ? | — | 627 | 796 | 169 |
| puVar4 | (unique, 0x10000115, 8) | ? | — | 627 | 797 | 170 |
| puVar4 | (unique, 0x1000011d, 8) | ? | — | 628 | 798 | 170 |
| puVar4 | (unique, 0x10000125, 8) | ? | — | 628 | 799 | 171 |
| puVar4 | (register, 0x40c0, 8) | ? | — | 68 | 628 | 560 |
| puVar4 | (register, 0x40c0, 8) | ? | — | 117 | 627 | 510 |
| puVar4 | (register, 0x40c0, 8) | ? | — | 166 | 626 | 460 |
| puVar4 | (register, 0x40c0, 8) | ? | — | 215 | 625 | 410 |
| uVar1 | (register, 0x4000, 4) | ? | — | 63 | 372 | 309 |
| uVar1 | (register, 0x4000, 4) | ? | — | 112 | 373 | 261 |
| uVar1 | (register, 0x4000, 4) | ? | — | 161 | 374 | 213 |
| uVar1 | (register, 0x4000, 4) | ? | — | 210 | 375 | 165 |
| puVar2 | (register, 0x4000, 8) | ? | — | 34 | 798 | 764 |
| this | (register, 0x4000, 8) | ? | — | 105 | 783 | 678 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarPC * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x59e7a4 | INT_ADD@0x59e7b8 |
| lVar3 | (register, 0x40b0, 8) | 0x59e7e8 | INT_ADD@0x59e7fc |
| lVar3 | (register, 0x40b0, 8) | 0x59e82c | INT_ADD@0x59e840 |
| lVar3 | (register, 0x40b0, 8) | 0x59e870 | INT_ADD@0x59e884 |
| puVar4 | (register, 0x40c0, 8) | 0x59e7a4 | PTRADD@0x59e7b0, STORE@0x59e7b0 |
| puVar4 | (register, 0x40c0, 8) | 0x59e7e8 | PTRADD@0x59e7f4, STORE@0x59e7f4 |
| puVar4 | (register, 0x40c0, 8) | 0x59e82c | PTRADD@0x59e838, STORE@0x59e838 |
| puVar4 | (register, 0x40c0, 8) | 0x59e870 | PTRADD@0x59e87c, STORE@0x59e87c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 97

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e758 | — |
| block_1 | BlockNode | B1 | 0x59e8c8 | — |
| block_2 | BlockNode | B2 | 0x59e798 | — |
| block_3 | BlockNode | B3 | 0x59e7a4 | — |
| block_4 | BlockNode | B4 | 0x59e7c0 | — |
| block_5 | BlockNode | B5 | 0x59e7e8 | — |
| block_6 | BlockNode | B6 | 0x59e804 | — |
| block_7 | BlockNode | B7 | 0x59e82c | — |
| block_8 | BlockNode | B8 | 0x59e848 | — |
| block_9 | BlockNode | B9 | 0x59e870 | — |
| block_10 | BlockNode | B10 | 0x59e88c | — |
| stmt_0 | StmtNode | call | 0x59e774 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x64, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59e78c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (unique, 0x10000085, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x59e78c | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 8) (const, 0x845fd1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59e78c | 3 |
| expr_7 | ExprNode | (unique, 0x10000085, 8) (const, 0x84ed09, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59e794 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x59e794 | 5 |
| expr_11 | ExprNode | None (ram, 0x59e8c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x59e798 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59e7a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59e7a4 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59e7a4 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_20 | StmtNode | call | 0x59e7a8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59e7ac | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59e7b0 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | store | 0x59e7b0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x59e7b0 | 14 |
| expr_29 | ExprNode | (unique, 0x74800, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59e7b4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59e7b8 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (const, 0x100000000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x59e7bc | 17 |
| expr_35 | ExprNode | None (ram, 0x59e7a4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x59e7bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000125, 8) (register, 0x40c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59e7c0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59e7c4 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | store | 0x59e7c4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x59e7c8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59e7c8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59e7c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x59e7d4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59e7d4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x59e7d8 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59e7dc | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59e7e4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59e7e8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59e7e8 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_64 | StmtNode | call | 0x59e7ec | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59e7f0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59e7f4 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x59e7f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x59e7f4 | 36 |
| expr_73 | ExprNode | (unique, 0x74800, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x59e7f8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59e7fc | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (const, 0x100000000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x59e800 | 39 |
| expr_79 | ExprNode | None (ram, 0x59e7e8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x59e800 | 40 |
| expr_81 | ExprNode | (unique, 0x10000115, 8) (register, 0x40c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59e804 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59e808 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | store | 0x59e808 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | load | 0x59e80c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59e80c | 45 |
| expr_91 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59e80c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x59e818 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59e818 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x59e81c | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59e820 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x59e828 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59e82c | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59e82c | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | — | — |
| stmt_108 | StmtNode | call | 0x59e830 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59e834 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59e838 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x59e838 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x59e838 | 58 |
| expr_117 | ExprNode | (unique, 0x74800, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x59e83c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x59e840 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (const, 0x100000000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x59e844 | 61 |
| expr_123 | ExprNode | None (ram, 0x59e82c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x59e844 | 62 |
| expr_125 | ExprNode | (unique, 0x10000105, 8) (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59e848 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59e84c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | store | 0x59e84c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | load | 0x59e850 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59e850 | 67 |
| expr_135 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59e850 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x59e85c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x59e85c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x59e860 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59e864 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59e86c | 73 |
| expr_147 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59e870 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x59e870 | 75 |
| expr_151 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_152 | StmtNode | call | 0x59e874 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59e878 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x59e87c | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x59e87c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x59e87c | 80 |
| expr_161 | ExprNode | (unique, 0x74800, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59e880 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x59e884 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (const, 0x100000000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x59e888 | 83 |
| expr_167 | ExprNode | None (ram, 0x59e870, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x59e888 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f5, 8) (register, 0x40c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59e88c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59e890 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | store | 0x59e890 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | load | 0x59e894 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59e894 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x59e894 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x59e8a0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59e8a0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x59e8a4 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | call | 0x59e8ac | 94 |
| expr_189 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | call | 0x59e8c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x59e8c4 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | return | 0x59e8d8 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e774 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x64, 8) | inferred |
| 1 | 0x59e78c | (register, 0x4000, 8) = (ram, 0x327d50, 8)((unique, 0x10000085, 8), (unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (unique, 0x10000085, 8), (unique, 0x1000007d, 8) | inferred |
| 2 | 0x59e78c | (unique, 0x1000007d, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000007d, 8) | (const, 0x845fd1, 8) | inferred |
| 3 | 0x59e78c | (unique, 0x10000085, 8) = copy((const, 0x84ed09, 8)) | (unique, 0x10000085, 8) | (const, 0x84ed09, 8) | inferred |
| 4 | 0x59e794 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x59e794 | if ((unique, 0x31600, 1)) goto (ram, 0x59e8c8, 1) |  | (ram, 0x59e8c8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x59e798 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x59e7a0 | (unique, 0x1000011d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x59e7a4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x59e7a4 | (register, 0x40c0, 8) = phi((unique, 0x1000011d, 8), (unique, 0x10000125, 8)) | (register, 0x40c0, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | inferred |
| 10 | 0x59e7a8 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x59e7ac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 12 | 0x59e7b0 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x59e7b0 | *((register, 0x40c0, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | exact |
| 14 | 0x59e7b0 | (unique, 0x74800, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x59e7b4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 16 | 0x59e7b8 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (const, 0x100000000, 8) | exact |
| 17 | 0x59e7bc | if ((register, 0x108, 1)) goto (ram, 0x59e7a4, 1) |  | (ram, 0x59e7a4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x59e7bc | (unique, 0x10000125, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000125, 8) | (register, 0x40c0, 8) | inferred |
| 19 | 0x59e7c0 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 20 | 0x59e7c4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 21 | 0x59e7c4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 22 | 0x59e7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 23 | 0x59e7c8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59e7c8 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x59e7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x59e7d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x59e7d8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x59e7dc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x59e7e4 | (unique, 0x1000010d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x59e7e8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x59e7e8 | (register, 0x40c0, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (register, 0x40c0, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 32 | 0x59e7ec | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x59e7f0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 34 | 0x59e7f4 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x59e7f4 | *((register, 0x40c0, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | exact |
| 36 | 0x59e7f4 | (unique, 0x74800, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x59e7f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 38 | 0x59e7fc | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (const, 0x100000000, 8) | exact |
| 39 | 0x59e800 | if ((register, 0x108, 1)) goto (ram, 0x59e7e8, 1) |  | (ram, 0x59e7e8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x59e800 | (unique, 0x10000115, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000115, 8) | (register, 0x40c0, 8) | inferred |
| 41 | 0x59e804 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 42 | 0x59e808 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 43 | 0x59e808 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 44 | 0x59e80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 45 | 0x59e80c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x59e80c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 47 | 0x59e818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x59e818 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x59e81c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x59e820 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x59e828 | (unique, 0x100000fd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x59e82c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 53 | 0x59e82c | (register, 0x40c0, 8) = phi((unique, 0x100000fd, 8), (unique, 0x10000105, 8)) | (register, 0x40c0, 8) | (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | inferred |
| 54 | 0x59e830 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x59e834 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 56 | 0x59e838 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 57 | 0x59e838 | *((register, 0x40c0, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | exact |
| 58 | 0x59e838 | (unique, 0x74800, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x59e83c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 60 | 0x59e840 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (const, 0x100000000, 8) | exact |
| 61 | 0x59e844 | if ((register, 0x108, 1)) goto (ram, 0x59e82c, 1) |  | (ram, 0x59e82c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x59e844 | (unique, 0x10000105, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000105, 8) | (register, 0x40c0, 8) | inferred |
| 63 | 0x59e848 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 64 | 0x59e84c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 65 | 0x59e84c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 66 | 0x59e850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 67 | 0x59e850 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x59e850 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 69 | 0x59e85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x59e85c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 71 | 0x59e860 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x59e864 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x59e86c | (unique, 0x100000ed, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x59e870 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 75 | 0x59e870 | (register, 0x40c0, 8) = phi((unique, 0x100000ed, 8), (unique, 0x100000f5, 8)) | (register, 0x40c0, 8) | (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | inferred |
| 76 | 0x59e874 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x59e878 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 78 | 0x59e87c | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 79 | 0x59e87c | *((register, 0x40c0, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74800, 1) | exact |
| 80 | 0x59e87c | (unique, 0x74800, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x59e880 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 82 | 0x59e884 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (const, 0x100000000, 8) | exact |
| 83 | 0x59e888 | if ((register, 0x108, 1)) goto (ram, 0x59e870, 1) |  | (ram, 0x59e870, 1), (register, 0x108, 1) | inferred |
| 84 | 0x59e888 | (unique, 0x100000f5, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000f5, 8) | (register, 0x40c0, 8) | inferred |
| 85 | 0x59e88c | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 86 | 0x59e890 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 87 | 0x59e890 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 88 | 0x59e894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 89 | 0x59e894 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x59e894 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x59e8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x59e8a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 93 | 0x59e8a4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x59e8ac | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x59e8c4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x59e8c4 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x59e8d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x59e758\n0x59e794"]
    BB1["Block 1\n0x59e8c8\n0x59e8d8"]
    BB2["Block 2\n0x59e798\n0x59e7a0"]
    BB3["Block 3\n0x59e7a4\n0x59e7bc"]
    BB4["Block 4\n0x59e7c0\n0x59e7e4"]
    BB5["Block 5\n0x59e7e8\n0x59e800"]
    BB6["Block 6\n0x59e804\n0x59e828"]
    BB7["Block 7\n0x59e82c\n0x59e844"]
    BB8["Block 8\n0x59e848\n0x59e86c"]
    BB9["Block 9\n0x59e870\n0x59e888"]
    BB10["Block 10\n0x59e88c\n0x59e8c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e758 | 0x59e794 | 0 | 2 |
| 1 | 0x59e8c8 | 0x59e8d8 | 1 | 0 |
| 2 | 0x59e798 | 0x59e7a0 | 1 | 1 |
| 3 | 0x59e7a4 | 0x59e7bc | 2 | 2 |
| 4 | 0x59e7c0 | 0x59e7e4 | 1 | 1 |
| 5 | 0x59e7e8 | 0x59e800 | 2 | 2 |
| 6 | 0x59e804 | 0x59e828 | 1 | 1 |
| 7 | 0x59e82c | 0x59e844 | 2 | 2 |
| 8 | 0x59e848 | 0x59e86c | 1 | 1 |
| 9 | 0x59e870 | 0x59e888 | 2 | 2 |
| 10 | 0x59e88c | 0x59e8c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x59e758\n0x59e797"]
    BB1["Block 1\n0x59e798\n0x59e7a3"]
    BB2["Block 2\n0x59e7a4\n0x59e7bf"]
    BB3["Block 3\n0x59e7c0\n0x59e7e7"]
    BB4["Block 4\n0x59e7e8\n0x59e803"]
    BB5["Block 5\n0x59e804\n0x59e82b"]
    BB6["Block 6\n0x59e82c\n0x59e847"]
    BB7["Block 7\n0x59e848\n0x59e86f"]
    BB8["Block 8\n0x59e870\n0x59e88b"]
    BB9["Block 9\n0x59e88c\n0x59e8c7"]
    BB10["Block 10\n0x59e8c8\n0x59e8db"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e758 | 0x59e797 | 16 |
| 1 | 0x59e798 | 0x59e7a3 | 3 |
| 2 | 0x59e7a4 | 0x59e7bf | 7 |
| 3 | 0x59e7c0 | 0x59e7e7 | 10 |
| 4 | 0x59e7e8 | 0x59e803 | 7 |
| 5 | 0x59e804 | 0x59e82b | 10 |
| 6 | 0x59e82c | 0x59e847 | 7 |
| 7 | 0x59e848 | 0x59e86f | 10 |
| 8 | 0x59e870 | 0x59e88b | 7 |
| 9 | 0x59e88c | 0x59e8c7 | 15 |
| 10 | 0x59e8c8 | 0x59e8db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadConfigData["ReadConfigData"]
    operator_new___callee["operator.new[]"]
    ReadConfigData -->|"call"| operator_new___callee
    fopen_callee["fopen"]
    ReadConfigData -->|"call"| fopen_callee
    fgetc_callee["fgetc"]
    ReadConfigData -->|"call"| fgetc_callee
    None_callee[""]
    ReadConfigData --->|"indirect"| None_callee
    fgetc_callee["fgetc"]
    ReadConfigData -->|"call"| fgetc_callee
    None_callee[""]
    ReadConfigData --->|"indirect"| None_callee
    fgetc_callee["fgetc"]
    ReadConfigData -->|"call"| fgetc_callee
    None_callee[""]
    ReadConfigData --->|"indirect"| None_callee
    fgetc_callee["fgetc"]
    ReadConfigData -->|"call"| fgetc_callee
    None_callee[""]
    ReadConfigData --->|"indirect"| None_callee
    fclose_callee["fclose"]
    ReadConfigData -->|"call"| fclose_callee
    operator_delete___callee["operator.delete[]"]
    ReadConfigData -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e774` | No | Yes | operator.new[] |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x59e78c` | No | Yes | fopen |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x59e7a8` | No | Yes | fgetc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59e7d8` | Yes | No |  |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x59e7ec` | No | Yes | fgetc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59e81c` | Yes | No |  |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x59e830` | No | Yes | fgetc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59e860` | Yes | No |  |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x59e874` | No | Yes | fgetc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59e8a4` | Yes | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x59e8ac` | No | Yes | fclose |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e8c4` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877890` | — | — | INDIRECTION | No | Yes |
| `0x8cbfe8` | — | — | DATA | No | Yes |
| `0x92f978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CBugstarPC::ReadConfigData | CBugstarPC | WRITE | Yes | Yes |

## Class Context: `CBugstarPC`

```mermaid
classDiagram
    class CBugstarPC {
        CBugstarInterface super_CBugstarInterface
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual ReadConfigData()
        virtual ~CBugstarPC()
        virtual 0x0()
        virtual ~CBugstarInterface()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f948`
