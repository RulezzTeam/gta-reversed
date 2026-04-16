# Function: `Find`

> **Qualified Name:** `ZIPFile::Find`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426a30` |
| **Signature** | `int Find(ZIPFile * this, char * filename)` |
| **Return Type** | `int` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x426a30` .. `0x426b63` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:268
DWARF DIE: 243d09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int Find(ZIPFile * this, char * filename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426a30
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: int Find(ZIPFile * this, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* LIBZipFile.cpp:268
   DWARF DIE: 243d09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int Find(ZIPFile * this, char * filename) */

int __thiscall ZIPFile::Find(ZIPFile *this,char *filename)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char local_c8 [128];
  long local_48;
  
                    /* Unresolved local var: char[128] normalizedFile@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uint length@[???]
                       Unresolved local var: int lower@[???]
                       Unresolved local var: int upper@[???] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*filename == '.') && ((filename[1] == '\\' || (filename[1] == '/')))) {
    filename = filename + 2;
  }
  sVar6 = strlen(filename);
  uVar7 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
    uVar1 = uVar7 + 1;
    cVar2 = '/';
    if (filename[uVar7] != '\\') {
      cVar2 = filename[uVar7];
    }
    uVar4 = (uint)sVar6;
    local_c8[uVar7] = cVar2;
    uVar7 = uVar1;
  } while (uVar1 <= uVar4);
  if (uVar4 != 0) {
    uVar7 = uVar4 - 1;
    do {
      if (local_c8[uVar7] != ' ') break;
      uVar1 = uVar7 - 1;
      local_c8[uVar7] = '\0';
      uVar7 = uVar1;
    } while (uVar1 != 0xffffffff);
  }
                    /* Begin: inline uint n(OSArray<ZIPFile::ZipEntry> * this) */
  iVar8 = 0;
  iVar9 = (this->entries).numEntries - 1;
  do {
    while( true ) {
      iVar5 = iVar9 - iVar8;
      if (iVar9 < iVar8) {
        uVar7 = 0xffffffff;
        goto LAB_00426b34;
      }
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      uVar7 = iVar8 + (iVar5 >> 1);
      iVar5 = strcasecmp(local_c8,(this->entries).dataPtr[uVar7].filename);
      if (iVar5 < 1) break;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int result@[???]
                       Unresolved local var: int mid@[???] */
      iVar8 = uVar7 + 1;
    }
    iVar9 = uVar7 - 1;
  } while (iVar5 != 0);
LAB_00426b34:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426a48` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x426a4c` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x426a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x426a4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 4 | `0x426a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 5 | `0x426a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| 6 | `0x426a64` | **CBRANCH** | `` | `(ram, 0x426a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x426a68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x426a68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x426a6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 10 | `0x426a70` | **CBRANCH** | `` | `(ram, 0x426a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x426a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 12 | `0x426a78` | **CBRANCH** | `` | `(ram, 0x426a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x426a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x426a80` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x426a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x426a84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x426a88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x426a90` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 19 | `0x426a94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x426a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x426a94` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x426a94` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x426a98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x426a98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x426a9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x426aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 27 | `0x426aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x426aa4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2f, 1)` | Direct copy/assignment of a value |
| 29 | `0x426aa4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000012f, 1), (unique, 0x10000130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x426aa4` | **COPY** | `(unique, 0x1000012f, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 31 | `0x426aa4` | **COPY** | `(unique, 0x10000130, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |
| 32 | `0x426aa8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x426aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 34 | `0x426aac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x426aac` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x426aac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x426ab0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x426ab0` | **CBRANCH** | `` | `(ram, 0x426a94, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x426ab0` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 40 | `0x426ab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x426ab4` | **CBRANCH** | `` | `(ram, 0x426ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x426ab8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x426abc` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 44 | `0x426ac0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x426ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x426ac0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x426ac0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x426ac4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x426ac4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x426ac4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x426ac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 52 | `0x426acc` | **CBRANCH** | `` | `(ram, 0x426ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x426ad0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x426ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 55 | `0x426ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x426ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x426ad8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x426ad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000be, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x426adc` | **CBRANCH** | `` | `(ram, 0x426ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x426adc` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 61 | `0x426ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x426ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x426ae0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x426ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x426ae4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x426ae8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 67 | `0x426aec` | **BRANCH** | `` | `(ram, 0x426af4, 1)` | Unconditional jump to target address |
| 68 | `0x426af0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x426af4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x40b8, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 70 | `0x426af4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x426af4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x426af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x426af8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 74 | `0x426af8` | **CBRANCH** | `` | `(ram, 0x426b30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x426afc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x426afc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x426afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x426b00` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 79 | `0x426b04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 80 | `0x426b04` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x7b600, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x426b04` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x7b600, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x426b08` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 83 | `0x426b08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x8100, 4)` | Integer addition |
| 84 | `0x426b0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x426b10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x426b10` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x426b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x426b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x426b18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x426b18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x426b20` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 92 | `0x426b20` | **CBRANCH** | `` | `(ram, 0x426af0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x426b24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x426b28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x426b28` | **CBRANCH** | `` | `(ram, 0x426af4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x426b30` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 97 | `0x426b34` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 98 | `0x426b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x426b34` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x426b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x426b34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 102 | `0x426b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 103 | `0x426b40` | **CBRANCH** | `` | `(ram, 0x426b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x426b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x426b5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 106 | `0x426b60` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 107 | `0x426b60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 108 | `0x426b60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 782 | 784 | 2 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 674 | 644 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 674 | 684 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 677 | 684 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 677 | 684 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 678 | 683 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 678 | 683 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 680 | 682 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 675 | 681 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 675 | 681 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 287 | 681 | 394 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 676 | 676 | 0 |
| filename | (unique, 0x23700, 8) | ? | — | 80 | 624 | 544 |
| filename | (register, 0x4008, 8) | ? | — | 37 | 624 | 587 |
| filename | (register, 0x40a0, 8) | ? | — | 86 | 624 | 538 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 107 | 798 | 691 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 173 | 800 | 627 |
| uVar4 | (register, 0x4000, 4) | ? | — | 141 | 523 | 382 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 233 | 397 | 164 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 231 | 397 | 166 |
| iVar5 | (unique, 0x7b600, 4) | ? | — | 205 | 397 | 192 |
| iVar5 | (register, 0x4000, 4) | ? | — | 261 | 276 | 15 |
| cVar2 | (unique, 0x3b200, 1) | ? | — | 139 | 673 | 534 |
| cVar2 | (unique, 0x1000012f, 1) | ? | — | 673 | 801 | 128 |
| cVar2 | (unique, 0x10000130, 1) | ? | — | 673 | 802 | 129 |
| lVar3 | (unique, 0x1000001b, 8) | ? | — | 29 | 343 | 314 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 331 | 655 | 324 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 205 | 655 | 450 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 654 | 655 | 1 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 199 | 659 | 460 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 274 | 659 | 385 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 205 | 659 | 454 |
| sVar6 | (register, 0x4000, 8) | ? | — | 86 | 523 | 437 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 237 | 666 | 429 |
| uVar7 | (unique, 0x1000011f, 4) | ? | — | 642 | 797 | 155 |
| uVar7 | (unique, 0x10000123, 4) | ? | — | 642 | 798 | 156 |
| uVar7 | (unique, 0x10000127, 4) | ? | — | 649 | 799 | 150 |
| uVar7 | (unique, 0x1000012b, 4) | ? | — | 649 | 800 | 151 |
| uVar7 | (register, 0x4040, 4) | ? | — | 107 | 794 | 687 |
| uVar7 | (register, 0x4048, 4) | ? | — | 173 | 796 | 623 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 532 | 666 | 134 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 666 | 667 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ZIPFile * | 1 |
| filename | char * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar4 | uint | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426a94 | INDIRECT@0x426aac |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426ac0 | INDIRECT@0x426ad8, MULTIEQUAL@0x426ae0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426ae0 | MULTIEQUAL@0x426af4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426af4 | INDIRECT@0x426b18, MULTIEQUAL@0x426b34 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426b34 | INT_NOTEQUAL@0x426b3c, INDIRECT@0x426b60 |
| filename | (register, 0x40a0, 8) | 0x426a80 | CALL@0x426a84, PTRADD@0x426a98 |
| iVar5 | (unique, 0x34700, 4) | 0x426b04 | INT_SRIGHT@0x426b08 |
| cVar2 | (unique, 0x3b200, 1) | 0x426aa4 | STORE@0x426aac |
| iVar8 | (register, 0x40b0, 4) | 0x426af4 | MULTIEQUAL@0x426af4, INT_SUB@0x426af4, INT_SLESS@0x426af8, INT_ADD@0x426b08 |
| iVar9 | (register, 0x40b8, 4) | 0x426af4 | MULTIEQUAL@0x426af4, INT_SUB@0x426af4, INT_SLESS@0x426af8 |
| uVar7 | (register, 0x4040, 4) | 0x426a94 | INT_ZEXT@0x426a94, INT_ADD@0x426a9c, INT_ZEXT@0x426a94 |
| uVar7 | (register, 0x4048, 4) | 0x426ac0 | INT_ZEXT@0x426ac0, INT_SUB@0x426ad0, INT_ZEXT@0x426ac0 |
| uVar7 | (register, 0x40a0, 4) | 0x426b34 | COPY@0x426b5c |

### SSA Def-Use Graph

Nodes: 42 | Edges: 115

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426a30 | — |
| block_1 | BlockNode | B1 | 0x426a68 | — |
| block_2 | BlockNode | B2 | 0x426a74 | — |
| block_3 | BlockNode | B3 | 0x426a7c | — |
| block_4 | BlockNode | B4 | 0x426a80 | — |
| block_5 | BlockNode | B5 | 0x426a94 | — |
| block_6 | BlockNode | B6 | 0x426aa4 | — |
| block_7 | BlockNode | B7 | 0x426aa4 | — |
| block_8 | BlockNode | B8 | 0x426ab4 | — |
| block_9 | BlockNode | B9 | 0x426ab8 | — |
| block_10 | BlockNode | B10 | 0x426ac0 | — |
| block_11 | BlockNode | B11 | 0x426ad0 | — |
| block_12 | BlockNode | B12 | 0x426ae0 | — |
| block_13 | BlockNode | B13 | 0x426af4 | — |
| block_14 | BlockNode | B14 | 0x426b30 | — |
| block_15 | BlockNode | B15 | 0x426afc | — |
| block_16 | BlockNode | B16 | 0x426b04 | — |
| block_17 | BlockNode | B17 | 0x426b04 | — |
| block_18 | BlockNode | B18 | 0x426b24 | — |
| block_19 | BlockNode | B19 | 0x426b34 | — |
| block_20 | BlockNode | B20 | 0x426b44 | — |
| block_21 | BlockNode | B21 | 0x426b60 | — |
| block_22 | BlockNode | B22 | 0x426af0 | — |
| stmt_0 | StmtNode | call | 0x426a48 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x426a4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000131, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x426a4c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x426a4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8) | — | — |
| stmt_8 | StmtNode | load | 0x426a5c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x426a60 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x426a64 | 6 |
| expr_13 | ExprNode | None (ram, 0x426a80, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x426a68 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x426a68 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x426a6c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5c, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x426a70 | 10 |
| expr_21 | ExprNode | None (ram, 0x426a7c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x426a74 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2f, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x426a78 | 12 |
| expr_25 | ExprNode | None (ram, 0x426a80, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x426a7c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x426a80 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_30 | StmtNode | call | 0x426a84 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x426a84 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x426a88 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x426a90 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011f, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x426a94 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x1000011f, 4), (unique, 0x10000123, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x426a94 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x426a94 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x426a94 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x426a98 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | load | 0x426a98 | 24 |
| expr_49 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x426a9c | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x426aa0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5c, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x426aa4 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x426aa4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 1) (const, 0x2f, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x426aa4 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000012f, 1), (unique, 0x10000130, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x426aa4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012f, 1) (register, 0x4048, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x426aa4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000130, 1) (unique, 0x4a300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x426aa8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x426aac | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x426aac | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x426aac | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x426aac | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x426ab0 | 37 |
| expr_75 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x426ab0 | 38 |
| expr_77 | ExprNode | None (ram, 0x426a94, 1), (unique, 0x2000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x426ab0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000123, 4) (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x426ab4 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x426ab4 | 41 |
| expr_83 | ExprNode | None (ram, 0x426ae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x426ab8 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x426abc | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 4) (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x426ac0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (unique, 0x10000127, 4), (unique, 0x1000012b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x426ac0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x426ac0 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x426ac0 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | load | 0x426ac4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x426ac4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a6, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x426ac4 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x426ac8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x20, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x426acc | 52 |
| expr_105 | ExprNode | None (ram, 0x426ae0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x426ad0 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x426ad4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | store | 0x426ad8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x426ad8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x426ad8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000be, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x426ad8 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000be, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | branch | 0x426adc | 59 |
| expr_119 | ExprNode | None (ram, 0x426ac0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x426adc | 60 |
| expr_121 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | load | 0x426ae0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x426ae0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x426ae0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x426ae0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x426ae4 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x426ae8 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x426aec | 67 |
| expr_135 | ExprNode | None (ram, 0x426af4, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x426af0 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x426af4 | 69 |
| expr_139 | ExprNode | (unique, 0x7b600, 4) (register, 0x40b8, 4), (register, 0x40b0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x426af4 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, ... | — | — |
| stmt_142 | StmtNode | assignment | 0x426af4 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4), (register, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x426af4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x426af8 | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (register, 0x40b8, 4), (register, 0x40b0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x426af8 | 74 |
| expr_149 | ExprNode | None (ram, 0x426b30, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | load | 0x426afc | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x426afc | 76 |
| expr_153 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x426afc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x426b00 | 78 |
| expr_157 | ExprNode | (register, 0x107, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x426b04 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x426b04 | 80 |
| expr_161 | ExprNode | (unique, 0x34700, 4) (unique, 0x7b600, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x426b04 | 81 |
| expr_163 | ExprNode | (unique, 0x34700, 4) (unique, 0x7b600, 4), (unique, 0x34700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x426b08 | 82 |
| expr_165 | ExprNode | (unique, 0x8100, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x426b08 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (unique, 0x8100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x426b0c | 84 |
| expr_169 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x426b10 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x426b10 | 86 |
| expr_173 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x426b10 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x426b14 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_178 | StmtNode | call | 0x426b18 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x426b18 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x426b20 | 91 |
| expr_183 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x426b20 | 92 |
| expr_185 | ExprNode | None (ram, 0x426af0, 1), (unique, 0x2200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x426b24 | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x426b28 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x426b28 | 95 |
| expr_191 | ExprNode | None (ram, 0x426af4, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x426b30 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x426b34 | 97 |
| expr_195 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | load | 0x426b34 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x426b34 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x426b34 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x426b34 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x426b3c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x426b40 | 103 |
| expr_207 | ExprNode | None (ram, 0x426b60, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | return | 0x426b5c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x426b5c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x426b60 | 106 |
| expr_213 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_214 | StmtNode | return | 0x426b60 | 107 |
| expr_215 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x426b60 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x145, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426a48 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x426a4c | (unique, 0x10000131, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000131, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x426a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x426a4c | (unique, 0xc200, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8) | inferred |
| 4 | 0x426a5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 5 | 0x426a60 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 6 | 0x426a64 | if ((register, 0x108, 1)) goto (ram, 0x426a80, 1) |  | (ram, 0x426a80, 1), (register, 0x108, 1) | inferred |
| 7 | 0x426a68 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 8 | 0x426a68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x426a6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5c, 1) | inferred |
| 10 | 0x426a70 | if ((register, 0x108, 1)) goto (ram, 0x426a7c, 1) |  | (ram, 0x426a7c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x426a74 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2f, 1) | inferred |
| 12 | 0x426a78 | if ((register, 0x108, 1)) goto (ram, 0x426a80, 1) |  | (ram, 0x426a80, 1), (register, 0x108, 1) | inferred |
| 13 | 0x426a7c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 14 | 0x426a80 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x426a84 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x426a84 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x56, 4) | inferred |
| 17 | 0x426a88 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x426a90 | (unique, 0x1000011f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000011f, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x426a94 | (register, 0x4040, 4) = phi((unique, 0x1000011f, 4), (unique, 0x10000123, 4)) | (register, 0x4040, 4) | (unique, 0x1000011f, 4), (unique, 0x10000123, 4) | inferred |
| 20 | 0x426a94 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 21 | 0x426a94 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 22 | 0x426a94 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 23 | 0x426a98 | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 24 | 0x426a98 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x426a9c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 26 | 0x426aa0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x5c, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5c, 1) | inferred |
| 27 | 0x426aa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x426aa4 | (register, 0x4048, 1) = copy((const, 0x2f, 1)) | (register, 0x4048, 1) | (const, 0x2f, 1) | inferred |
| 29 | 0x426aa4 | (unique, 0x3b200, 1) = phi((unique, 0x1000012f, 1), (unique, 0x10000130, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000012f, 1), (unique, 0x10000130, 1) | inferred |
| 30 | 0x426aa4 | (unique, 0x1000012f, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000012f, 1) | (register, 0x4048, 1) | inferred |
| 31 | 0x426aa4 | (unique, 0x10000130, 1) = copy((unique, 0x4a300, 1)) | (unique, 0x10000130, 1) | (unique, 0x4a300, 1) | inferred |
| 32 | 0x426aa8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x426aac | *((unique, 0xe300, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1) | exact |
| 34 | 0x426aac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4) | inferred |
| 35 | 0x426aac | (unique, 0x1000007e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x1000007e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 36 | 0x426aac | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 37 | 0x426ab0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x426ab0 | if ((unique, 0x2000, 1)) goto (ram, 0x426a94, 1) |  | (ram, 0x426a94, 1), (unique, 0x2000, 1) | inferred |
| 39 | 0x426ab0 | (unique, 0x10000123, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000123, 4) | (unique, 0x22f00, 4) | inferred |
| 40 | 0x426ab4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x426ab4 | if ((unique, 0x31500, 1)) goto (ram, 0x426ae0, 1) |  | (ram, 0x426ae0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x426ab8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 43 | 0x426abc | (unique, 0x10000127, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000127, 4) | (unique, 0x78c00, 4) | inferred |
| 44 | 0x426ac0 | (register, 0x4048, 4) = phi((unique, 0x10000127, 4), (unique, 0x1000012b, 4)) | (register, 0x4048, 4) | (unique, 0x10000127, 4), (unique, 0x1000012b, 4) | inferred |
| 45 | 0x426ac0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 46 | 0x426ac0 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 47 | 0x426ac0 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 48 | 0x426ac4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x426ac4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x100000a6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 50 | 0x426ac4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a6, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 51 | 0x426ac8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x20, 1) | inferred |
| 52 | 0x426acc | if ((register, 0x108, 1)) goto (ram, 0x426ae0, 1) |  | (ram, 0x426ae0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x426ad0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 54 | 0x426ad4 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0xffffffff, 4) | inferred |
| 55 | 0x426ad8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 56 | 0x426ad8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4) | inferred |
| 57 | 0x426ad8 | (unique, 0x100000be, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x100000be, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 58 | 0x426ad8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000be, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 59 | 0x426adc | if ((register, 0x108, 1)) goto (ram, 0x426ac0, 1) |  | (ram, 0x426ac0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x426adc | (unique, 0x1000012b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000012b, 4) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x426ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x426ae0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 63 | 0x426ae0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x426ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 65 | 0x426ae4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x426ae8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 67 | 0x426aec | branch((ram, 0x426af4, 1)) |  | (ram, 0x426af4, 1) | inferred |
| 68 | 0x426af0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 69 | 0x426af4 | (unique, 0x7b600, 4) = (register, 0x40b8, 4) - (register, 0x40b0, 4) | (unique, 0x7b600, 4) | (register, 0x40b8, 4), (register, 0x40b0, 4) | exact |
| 70 | 0x426af4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 71 | 0x426af4 | (register, 0x40b8, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4) | inferred |
| 72 | 0x426af4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 73 | 0x426af8 | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (register, 0x40b8, 4), (register, 0x40b0, 4) | inferred |
| 74 | 0x426af8 | if ((unique, 0x2400, 1)) goto (ram, 0x426b30, 1) |  | (ram, 0x426b30, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x426afc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x426afc | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x426afc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 78 | 0x426b00 | (register, 0x107, 1) = int_sless((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 79 | 0x426b04 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 80 | 0x426b04 | (unique, 0x34700, 4) = (unique, 0x7b600, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x7b600, 4), (const, 0x1, 4) | exact |
| 81 | 0x426b04 | (unique, 0x34700, 4) = phi((unique, 0x7b600, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x7b600, 4), (unique, 0x34700, 4) | inferred |
| 82 | 0x426b08 | (unique, 0x8100, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 83 | 0x426b08 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x8100, 4) | exact |
| 84 | 0x426b0c | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x426b10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x426b10 | (unique, 0x100000f6, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x100000f6, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 87 | 0x426b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 88 | 0x426b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 89 | 0x426b18 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x426b18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | inferred |
| 91 | 0x426b20 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 92 | 0x426b20 | if ((unique, 0x2200, 1)) goto (ram, 0x426af0, 1) |  | (ram, 0x426af0, 1), (unique, 0x2200, 1) | inferred |
| 93 | 0x426b24 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 94 | 0x426b28 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x426b28 | if ((unique, 0x31300, 1)) goto (ram, 0x426af4, 1) |  | (ram, 0x426af4, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x426b30 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 97 | 0x426b34 | (unique, 0x10000139, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000139, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 98 | 0x426b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x426b34 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 100 | 0x426b34 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 101 | 0x426b34 | (unique, 0xc200, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8) | inferred |
| 102 | 0x426b3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 103 | 0x426b40 | if ((register, 0x108, 1)) goto (ram, 0x426b60, 1) |  | (ram, 0x426b60, 1), (register, 0x108, 1) | inferred |
| 104 | 0x426b5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x426b5c | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 106 | 0x426b60 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 107 | 0x426b60 | return  |  | (const, 0x1, 4) | inferred |
| 108 | 0x426b60 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x145, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x426a30\n0x426a64"]
    BB1["Block 1\n0x426a68\n0x426a70"]
    BB2["Block 2\n0x426a74\n0x426a78"]
    BB3["Block 3\n0x426a7c\n0x426a7c"]
    BB4["Block 4\n0x426a80\n0x426a90"]
    BB5["Block 5\n0x426a94\n0x426aa4"]
    BB6["Block 6\n0x426aa4\n0x426aa4"]
    BB7["Block 7\n0x426aa4\n0x426ab0"]
    BB8["Block 8\n0x426ab4\n0x426ab4"]
    BB9["Block 9\n0x426ab8\n0x426abc"]
    BB10["Block 10\n0x426ac0\n0x426acc"]
    BB11["Block 11\n0x426ad0\n0x426adc"]
    BB12["Block 12\n0x426ae0\n0x426aec"]
    BB13["Block 13\n0x426af4\n0x426af8"]
    BB14["Block 14\n0x426b30\n0x426b30"]
    BB15["Block 15\n0x426afc\n0x426b04"]
    BB16["Block 16\n0x426b04\n0x426b04"]
    BB17["Block 17\n0x426b04\n0x426b20"]
    BB18["Block 18\n0x426b24\n0x426b28"]
    BB19["Block 19\n0x426b34\n0x426b40"]
    BB20["Block 20\n0x426b44\n0x426b5c"]
    BB21["Block 21\n0x426b60\n0x426b60"]
    BB22["Block 22\n0x426af0\n0x426af0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426a30 | 0x426a64 | 0 | 2 |
| 1 | 0x426a68 | 0x426a70 | 1 | 2 |
| 2 | 0x426a74 | 0x426a78 | 1 | 2 |
| 3 | 0x426a7c | 0x426a7c | 2 | 1 |
| 4 | 0x426a80 | 0x426a90 | 3 | 1 |
| 5 | 0x426a94 | 0x426aa4 | 2 | 2 |
| 6 | 0x426aa4 | 0x426aa4 | 1 | 1 |
| 7 | 0x426aa4 | 0x426ab0 | 2 | 2 |
| 8 | 0x426ab4 | 0x426ab4 | 1 | 2 |
| 9 | 0x426ab8 | 0x426abc | 1 | 1 |
| 10 | 0x426ac0 | 0x426acc | 2 | 2 |
| 11 | 0x426ad0 | 0x426adc | 1 | 2 |
| 12 | 0x426ae0 | 0x426aec | 3 | 1 |
| 13 | 0x426af4 | 0x426af8 | 3 | 2 |
| 14 | 0x426b30 | 0x426b30 | 1 | 1 |
| 15 | 0x426afc | 0x426b04 | 1 | 2 |
| 16 | 0x426b04 | 0x426b04 | 1 | 1 |
| 17 | 0x426b04 | 0x426b20 | 2 | 2 |
| 18 | 0x426b24 | 0x426b28 | 1 | 2 |
| 19 | 0x426b34 | 0x426b40 | 2 | 2 |
| 20 | 0x426b44 | 0x426b5c | 1 | 0 |
| 21 | 0x426b60 | 0x426b60 | 1 | 0 |
| 22 | 0x426af0 | 0x426af0 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x426a30\n0x426a67"]
    BB1["Block 1\n0x426a68\n0x426a73"]
    BB2["Block 2\n0x426a74\n0x426a7b"]
    BB3["Block 3\n0x426a7c\n0x426a7f"]
    BB4["Block 4\n0x426a80\n0x426a93"]
    BB5["Block 5\n0x426a94\n0x426ab3"]
    BB6["Block 6\n0x426ab4\n0x426ab7"]
    BB7["Block 7\n0x426ab8\n0x426abf"]
    BB8["Block 8\n0x426ac0\n0x426acf"]
    BB9["Block 9\n0x426ad0\n0x426adf"]
    BB10["Block 10\n0x426ae0\n0x426aef"]
    BB11["Block 11\n0x426af0\n0x426af3"]
    BB12["Block 12\n0x426af4\n0x426afb"]
    BB13["Block 13\n0x426afc\n0x426b23"]
    BB14["Block 14\n0x426b24\n0x426b2b"]
    BB15["Block 15\n0x426b2c\n0x426b2f"]
    BB16["Block 16\n0x426b30\n0x426b33"]
    BB17["Block 17\n0x426b34\n0x426b43"]
    BB18["Block 18\n0x426b44\n0x426b5f"]
    BB19["Block 19\n0x426b60\n0x426b63"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426a30 | 0x426a67 | 14 |
| 1 | 0x426a68 | 0x426a73 | 3 |
| 2 | 0x426a74 | 0x426a7b | 2 |
| 3 | 0x426a7c | 0x426a7f | 1 |
| 4 | 0x426a80 | 0x426a93 | 5 |
| 5 | 0x426a94 | 0x426ab3 | 8 |
| 6 | 0x426ab4 | 0x426ab7 | 1 |
| 7 | 0x426ab8 | 0x426abf | 2 |
| 8 | 0x426ac0 | 0x426acf | 4 |
| 9 | 0x426ad0 | 0x426adf | 4 |
| 10 | 0x426ae0 | 0x426aef | 4 |
| 11 | 0x426af0 | 0x426af3 | 1 |
| 12 | 0x426af4 | 0x426afb | 2 |
| 13 | 0x426afc | 0x426b23 | 10 |
| 14 | 0x426b24 | 0x426b2b | 2 |
| 15 | 0x426b2c | 0x426b2f | 1 |
| 16 | 0x426b30 | 0x426b33 | 1 |
| 17 | 0x426b34 | 0x426b43 | 4 |
| 18 | 0x426b44 | 0x426b5f | 7 |
| 19 | 0x426b60 | 0x426b63 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ZIPFile * |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Find["Find"]
    Find_caller["Find"]
    Find_caller --> Find
    None_callee[""]
    Find -->|"call"| None_callee
    strlen_callee["strlen"]
    Find -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Find -->|"call"| strcasecmp_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Find -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Find` | `ZIPFile` | `0x31e720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x426a48` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x426a84` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x426b18` | No | Yes | strcasecmp |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x426b60` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940440` | — | — | DATA | No | Yes |
| `0x31e72c` | ZIPFile::Find | ZIPFile | COMPUTED_CALL | Yes | Yes |
| `0x86d6d8` | — | — | INDIRECTION | No | Yes |
| `0x8a2c88` | — | — | DATA | No | Yes |
| `0x924be0` | — | — | DATA | No | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
