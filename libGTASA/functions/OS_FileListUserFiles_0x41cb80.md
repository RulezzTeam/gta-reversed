# Function: `OS_FileListUserFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41cb80` |
| **Signature** | `char * * OS_FileListUserFiles(void)` |
| **Return Type** | `char * *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x41cb80` .. `0x41ccaf` |

## Function Metadata

**Comment:**

ANDFile.cpp:646
DWARF DIE: 238f64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41cb80
 * Signature: char * * OS_FileListUserFiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: opendir @ 0x32f4f0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: readdir @ 0x325ff0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: closedir @ 0x31f4a0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: dirent * | dirent
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: DIR * | DIR
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDFile.cpp:646
   DWARF DIE: 238f64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char ** OS_FileListUserFiles(void)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  DIR *__dirp;
  char **__s;
  void *pvVar4;
  dirent *pdVar5;
  size_t sVar6;
  char **__dest;
  char *__s1;
  long lVar7;
  char acStack_258 [512];
  long local_58;
  
                    /* Unresolved local var: char[512] newPath@[DW_OP_breg31(sp): +8]
                       Unresolved local var: DIR * dir@[???]
                       Unresolved local var: int found@[???]
                       Unresolved local var: char * retBuffer@[???]
                       Unresolved local var: char * * ret@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  sprintf(acStack_258,"%s/%s",StorageRootBuffer,BasePath);
  __dirp = opendir(acStack_258);
  __s = malloc(0x10800);
  pvVar4 = memset(__s,0,0x800);
  if (__dirp != (DIR *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: dirent * dp@[???] */
    pdVar5 = readdir(__dirp);
    if (pdVar5 != (dirent *)0x0) {
      lVar7 = 0;
      __dest = __s + 0x100;
      do {
        __s1 = pdVar5->d_name;
        if ((*__s1 != '.') && (iVar2 = strncmp(__s1,"fs_",3), iVar2 != 0)) {
          strcpy((char *)__dest,__s1);
          __s[lVar7] = (char *)__dest;
          sVar6 = strlen((char *)__dest);
          __dest = (char **)((long)__dest + sVar6 + 1);
          lVar7 = lVar7 + 1;
        }
        pdVar5 = readdir(__dirp);
      } while (pdVar5 != (dirent *)0x0);
    }
    uVar3 = closedir(__dirp);
    pvVar4 = (void *)(ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return __s;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41cb9c` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x41cba0` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x41cba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x41cba0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 4 | `0x41cbbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41cbc8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000083, 8), (u...` | Direct function call |
| 6 | `0x41cbc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41cbc8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41cbc8` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x8371f5, 8)` | Direct copy/assignment of a value |
| 9 | `0x41cbc8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x41cbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x41cbd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f4f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x41cbd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41cbd0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41cbe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10800, 8)` | Direct function call |
| 15 | `0x41cbe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41cbe0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41cbf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 18 | `0x41cbf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41cbf0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41cbf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x41cbf4` | **CBRANCH** | `` | `(ram, 0x41cc7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x41cbfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325ff0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x41cbfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41cbfc` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41cc04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x41cc04` | **CBRANCH** | `` | `(ram, 0x41cc74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x41cc0c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x41cc10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x41cc18` | **BRANCH** | `` | `(ram, 0x41cc44, 1)` | Unconditional jump to target address |
| 30 | `0x41cc24` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100000d3, 8), (register, 0x40b8, 8)` | Direct function call |
| 31 | `0x41cc24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41cc24` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41cc24` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 34 | `0x41cc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000db, 8)` | Store value to memory address |
| 35 | `0x41cc2c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41cc2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x41cc2c` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x41cc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100000e3, 8)` | Direct function call |
| 39 | `0x41cc30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41cc30` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41cc30` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 42 | `0x41cc38` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (unique, 0x100000bb, 8)` | Integer addition |
| 43 | `0x41cc38` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x41cc38` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 45 | `0x41cc38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 46 | `0x41cc3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x41cc40` | **BRANCH** | `` | `(ram, 0x41cc64, 1)` | Unconditional jump to target address |
| 48 | `0x41cc44` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 49 | `0x41cc44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x41cc44` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x41cc44` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x41cc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x41cc44` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x41cc44` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x41cc48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 56 | `0x41cc4c` | **CBRANCH** | `` | `(ram, 0x41cc64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x41cc5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x1000008b, 8), (...` | Direct function call |
| 58 | `0x41cc5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41cc5c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41cc5c` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x837203, 8)` | Direct copy/assignment of a value |
| 61 | `0x41cc60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x41cc60` | **CBRANCH** | `` | `(ram, 0x41cc1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x41cc64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x41cc64` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x41cc64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x41cc64` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x41cc68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325ff0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x41cc68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41cc68` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41cc70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x41cc70` | **CBRANCH** | `` | `(ram, 0x41cc44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x41cc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x41cc74` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x41cc78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f4a0, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x41cc78` | **INT_ZEXT** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x41cc78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41cc78` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41cc78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 79 | `0x41cc7c` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 80 | `0x41cc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x41cc7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x41cc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x41cc7c` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x41cc7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 85 | `0x41cc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 86 | `0x41cc88` | **CBRANCH** | `` | `(ram, 0x41ccac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x41cc8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x41cca8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x41cca8` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 90 | `0x41ccac` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x41ccac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 92 | `0x41ccac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41ccac` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41ccac` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 238 | 568 | 330 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 568 | 570 | 2 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 238 | 775 | 537 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 100 | 570 | 470 |
| __s1 | (register, 0x40b8, 8) | ? | — | 117 | 777 | 660 |
| pdVar5 | (register, 0x4000, 8) | ? | — | 95 | 566 | 471 |
| pdVar5 | (register, 0x4000, 8) | ? | — | 141 | 566 | 425 |
| pdVar5 | (register, 0x40b8, 8) | ? | — | 566 | 777 | 211 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 205 | 479 | 274 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 90 | 479 | 389 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 479 | 784 | 305 |
| __dest | (unique, 0x23700, 8) | ? | — | 559 | 783 | 224 |
| __dest | (unique, 0x23700, 8) | ? | — | 561 | 774 | 213 |
| __dest | (register, 0x40a8, 8) | ? | — | 559 | 561 | 2 |
| __dest | (register, 0x40a8, 8) | ? | — | 559 | 782 | 223 |
| sVar6 | (register, 0x4000, 8) | ? | — | 220 | 776 | 556 |
| uVar3 | (register, 0x4000, 4) | ? | — | 147 | 471 | 324 |
| iVar2 | (register, 0x4000, 4) | ? | — | 136 | 137 | 1 |
| __s | (register, 0x4000, 8) | ? | — | 84 | 775 | 691 |
| __dirp | (register, 0x4000, 8) | ? | — | 77 | 147 | 70 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 582 | 542 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 582 | 583 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 583 | 584 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 584 | 585 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 585 | 596 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 586 | 595 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 588 | 589 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 589 | 593 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 587 | 595 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 587 | 593 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 590 | 593 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 590 | 595 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 591 | 594 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 591 | 596 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 156 | 596 | 440 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 592 | 592 | 0 |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 39 | 268 | 229 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pdVar5 | dirent * | (register, 0x4000, 8) |
| pdVar5 | dirent * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| sVar6 | typedef size_t ulong | (register, 0x4000, 8) |
| __s | char * * | (register, 0x4000, 8) |
| __dirp | DIR * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40c8, 8) | 0x41cc64 | MULTIEQUAL@0x41cc44 |
| lVar7 | (register, 0x40c8, 8) | 0x41cc44 | PTRADD@0x41cc2c, INT_ADD@0x41cc3c, MULTIEQUAL@0x41cc64, MULTIEQUAL@0x41cc64 |
| pdVar5 | (register, 0x40b8, 8) | 0x41cc44 | PTRSUB@0x41cc44 |
| pvVar4 | (register, 0x4000, 8) | 0x41cc7c | CALL@0x41ccac |
| __dest | (register, 0x40a8, 8) | 0x41cc64 | MULTIEQUAL@0x41cc44 |
| __dest | (register, 0x40a8, 8) | 0x41cc44 | CAST@0x41cc24, CAST@0x41cc2c, CAST@0x41cc30, CAST@0x41cc38, MULTIEQUAL@0x41cc64, MULTIE... |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41cc44 | INDIRECT@0x41cc5c, MULTIEQUAL@0x41cc64 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41cc64 | INDIRECT@0x41cc68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41cc74 | INDIRECT@0x41cc78 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41cc7c | INT_EQUAL@0x41cc84, INDIRECT@0x41ccac |

### SSA Def-Use Graph

Nodes: 37 | Edges: 98

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41cb80 | — |
| block_1 | BlockNode | B1 | 0x41cbf8 | — |
| block_2 | BlockNode | B2 | 0x41cc08 | — |
| block_3 | BlockNode | B3 | 0x41cc44 | — |
| block_4 | BlockNode | B4 | 0x41cc50 | — |
| block_5 | BlockNode | B5 | 0x41cc1c | — |
| block_6 | BlockNode | B6 | 0x41cc64 | — |
| block_7 | BlockNode | B7 | 0x41cc74 | — |
| block_8 | BlockNode | B8 | 0x41cc7c | — |
| block_9 | BlockNode | B9 | 0x41ccac | — |
| block_10 | BlockNode | B10 | 0x41cc8c | — |
| stmt_0 | StmtNode | call | 0x41cb9c | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x41cba0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41cba0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41cba0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41cbbc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x41cbc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000083, 8), (uniq... | — | — |
| stmt_12 | StmtNode | assignment | 0x41cbc8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41cbc8 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41cbc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (const, 0x8371f5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41cbc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41cbcc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41cbd0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32f4f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41cbd0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41cbd0 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | call | 0x41cbe0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10800, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41cbe0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41cbe0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | call | 0x41cbf0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_36 | StmtNode | assignment | 0x41cbf0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41cbf0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41cbf4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x41cbf4 | 21 |
| expr_43 | ExprNode | None (ram, 0x41cc7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x41cbfc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x325ff0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41cbfc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41cbfc | 24 |
| expr_49 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41cc04 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x41cc04 | 26 |
| expr_53 | ExprNode | None (ram, 0x41cc74, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41cc0c | 27 |
| expr_55 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41cc10 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x41cc18 | 29 |
| expr_59 | ExprNode | None (ram, 0x41cc44, 1) | — | — |
| stmt_60 | StmtNode | call | 0x41cc24 | 30 |
| expr_61 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100000d3, 8), (register, 0x40b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41cc24 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41cc24 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xd3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41cc24 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d3, 8) (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x41cc2c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000db, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41cc2c | 35 |
| expr_71 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xda, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41cc2c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | assignment | 0x41cc2c | 37 |
| expr_75 | ExprNode | (unique, 0x100000db, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x41cc30 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41cc30 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41cc30 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xdc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41cc30 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41cc38 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41cc38 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41cc38 | 44 |
| expr_89 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41cc38 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41cc3c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x41cc40 | 47 |
| expr_95 | ExprNode | None (ram, 0x41cc64, 1) | — | — |
| stmt_96 | StmtNode | load | 0x41cc44 | 48 |
| expr_97 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41cc44 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41cc44 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41cc44 | 51 |
| expr_103 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41cc44 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x41cc44 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41cc44 | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x13, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41cc48 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x2e, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x41cc4c | 56 |
| expr_113 | ExprNode | None (ram, 0x41cc64, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x41cc5c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x41cc5c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41cc5c | 59 |
| expr_119 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41cc5c | 60 |
| expr_121 | ExprNode | (unique, 0x1000008b, 8) (const, 0x837203, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41cc60 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x41cc60 | 62 |
| expr_125 | ExprNode | None (ram, 0x41cc1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x41cc64 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x41cc64 | 64 |
| expr_129 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x41cc64 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x41cc64 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_134 | StmtNode | call | 0x41cc68 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x325ff0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41cc68 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41cc68 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41cc70 | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x41cc70 | 71 |
| expr_143 | ExprNode | None (ram, 0x41cc44, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x41cc74 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x41cc74 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_148 | StmtNode | call | 0x41cc78 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x31f4a0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41cc78 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41cc78 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41cc78 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41cc78 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41cc7c | 79 |
| expr_159 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | load | 0x41cc7c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41cc7c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41cc7c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x41cc7c | 83 |
| expr_167 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x41cc7c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41cc84 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x41cc88 | 86 |
| expr_173 | ExprNode | None (ram, 0x41ccac, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x41cc8c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x41cca8 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x41cca8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8) | — | — |
| stmt_180 | StmtNode | call | 0x41ccac | 90 |
| expr_181 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x41ccac | 91 |
| expr_183 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41ccac | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41ccac | 93 |
| expr_187 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xcd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41ccac | 94 |
| expr_189 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41cb9c | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x41cba0 | (unique, 0x100000cb, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000cb, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x41cba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x41cba0 | (unique, 0xc200, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8) | inferred |
| 4 | 0x41cbbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 5 | 0x41cbc8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000083, 8), (unique, 0x10000093, 8), (ram, 0x9b4690, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000083, 8), ... | inferred |
| 6 | 0x41cbc8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x44, 4) | inferred |
| 7 | 0x41cbc8 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x44, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x44, 4) | inferred |
| 8 | 0x41cbc8 | (unique, 0x10000083, 8) = copy((const, 0x8371f5, 8)) | (unique, 0x10000083, 8) | (const, 0x8371f5, 8) | inferred |
| 9 | 0x41cbc8 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 10 | 0x41cbcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 11 | 0x41cbd0 | (register, 0x4000, 8) = (ram, 0x32f4f0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f4f0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x41cbd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4) | inferred |
| 13 | 0x41cbd0 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x4d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x4d, 4) | inferred |
| 14 | 0x41cbe0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10800, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10800, 8) | inferred |
| 15 | 0x41cbe0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x54, 4) | inferred |
| 16 | 0x41cbe0 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x54, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x54, 4) | inferred |
| 17 | 0x41cbf0 | (register, 0x4000, 8) = (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x800, 8)) | (register, 0x4000, 8) | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 18 | 0x41cbf0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | inferred |
| 19 | 0x41cbf0 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x5a, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x5a, 4) | inferred |
| 20 | 0x41cbf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x41cbf4 | if ((unique, 0x31600, 1)) goto (ram, 0x41cc7c, 1) |  | (ram, 0x41cc7c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x41cbfc | (register, 0x4000, 8) = (ram, 0x325ff0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325ff0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x41cbfc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5f, 4) | inferred |
| 24 | 0x41cbfc | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x5f, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x5f, 4) | inferred |
| 25 | 0x41cc04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x41cc04 | if ((unique, 0x31600, 1)) goto (ram, 0x41cc74, 1) |  | (ram, 0x41cc74, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x41cc0c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x41cc10 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x8, 8) | inferred |
| 29 | 0x41cc18 | branch((ram, 0x41cc44, 1)) |  | (ram, 0x41cc44, 1) | inferred |
| 30 | 0x41cc24 | (ram, 0x32b850, 8)((unique, 0x100000d3, 8), (register, 0x40b8, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100000d3, 8), (register, 0x40b8, 8) | inferred |
| 31 | 0x41cc24 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd3, 4) | inferred |
| 32 | 0x41cc24 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xd3, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xd3, 4) | inferred |
| 33 | 0x41cc24 | (unique, 0x100000d3, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000d3, 8) | (register, 0x40a8, 8) | inferred |
| 34 | 0x41cc2c | *((unique, 0xe300, 8)) = (unique, 0x100000db, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000db, 8) | exact |
| 35 | 0x41cc2c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xda, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xda, 4) | inferred |
| 36 | 0x41cc2c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x41cc2c | (unique, 0x100000db, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000db, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x41cc30 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100000e3, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100000e3, 8) | inferred |
| 39 | 0x41cc30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | inferred |
| 40 | 0x41cc30 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xdc, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xdc, 4) | inferred |
| 41 | 0x41cc30 | (unique, 0x100000e3, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000e3, 8) | (register, 0x40a8, 8) | inferred |
| 42 | 0x41cc38 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (unique, 0x100000bb, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (unique, 0x100000bb, 8) | exact |
| 43 | 0x41cc38 | (unique, 0x100000bb, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 44 | 0x41cc38 | (unique, 0x100000eb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000eb, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x41cc38 | (unique, 0x23700, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f3, 8) | inferred |
| 46 | 0x41cc3c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 47 | 0x41cc40 | branch((ram, 0x41cc64, 1)) |  | (ram, 0x41cc64, 1) | inferred |
| 48 | 0x41cc44 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 49 | 0x41cc44 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 50 | 0x41cc44 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x41cc44 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 52 | 0x41cc44 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 53 | 0x41cc44 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 54 | 0x41cc44 | (register, 0x40b8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x13, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x13, 8) | inferred |
| 55 | 0x41cc48 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2e, 1) | inferred |
| 56 | 0x41cc4c | if ((register, 0x108, 1)) goto (ram, 0x41cc64, 1) |  | (ram, 0x41cc64, 1), (register, 0x108, 1) | inferred |
| 57 | 0x41cc5c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40b8, 8), (unique, 0x1000008b, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x1000008b, 8),... | inferred |
| 58 | 0x41cc5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x88, 4) | inferred |
| 59 | 0x41cc5c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x88, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x88, 4) | inferred |
| 60 | 0x41cc5c | (unique, 0x1000008b, 8) = copy((const, 0x837203, 8)) | (unique, 0x1000008b, 8) | (const, 0x837203, 8) | inferred |
| 61 | 0x41cc60 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x41cc60 | if ((unique, 0x31300, 1)) goto (ram, 0x41cc1c, 1) |  | (ram, 0x41cc1c, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x41cc64 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x41cc64 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x41cc64 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 66 | 0x41cc64 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 67 | 0x41cc68 | (register, 0x4000, 8) = (ram, 0x325ff0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325ff0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x41cc68 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | inferred |
| 69 | 0x41cc68 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x8d, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x8d, 4) | inferred |
| 70 | 0x41cc70 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x41cc70 | if ((unique, 0x31400, 1)) goto (ram, 0x41cc44, 1) |  | (ram, 0x41cc44, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x41cc74 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 73 | 0x41cc74 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 74 | 0x41cc78 | (register, 0x4000, 4) = (ram, 0x31f4a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f4a0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x41cc78 | (unique, 0x100000fb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000fb, 8) | (register, 0x4000, 4) | inferred |
| 76 | 0x41cc78 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x93, 4) | inferred |
| 77 | 0x41cc78 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x93, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x93, 4) | inferred |
| 78 | 0x41cc78 | (register, 0x4000, 8) = cast((unique, 0x100000fb, 8)) | (register, 0x4000, 8) | (unique, 0x100000fb, 8) | inferred |
| 79 | 0x41cc7c | (unique, 0x10000103, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000103, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 80 | 0x41cc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x41cc7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x41cc7c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 83 | 0x41cc7c | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 84 | 0x41cc7c | (unique, 0xc200, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8) | inferred |
| 85 | 0x41cc84 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 86 | 0x41cc88 | if ((register, 0x108, 1)) goto (ram, 0x41ccac, 1) |  | (ram, 0x41ccac, 1), (register, 0x108, 1) | inferred |
| 87 | 0x41cc8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x41cca8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x41cca8 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |
| 90 | 0x41ccac | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x41ccac | return  |  | (const, 0x1, 4) | inferred |
| 92 | 0x41ccac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | inferred |
| 93 | 0x41ccac | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xcd, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xcd, 4) | inferred |
| 94 | 0x41ccac | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x41cb80\n0x41cbf4"]
    BB1["Block 1\n0x41cbf8\n0x41cc04"]
    BB2["Block 2\n0x41cc08\n0x41cc18"]
    BB3["Block 3\n0x41cc44\n0x41cc4c"]
    BB4["Block 4\n0x41cc50\n0x41cc60"]
    BB5["Block 5\n0x41cc1c\n0x41cc40"]
    BB6["Block 6\n0x41cc64\n0x41cc70"]
    BB7["Block 7\n0x41cc74\n0x41cc78"]
    BB8["Block 8\n0x41cc7c\n0x41cc88"]
    BB9["Block 9\n0x41ccac\n0x41ccac"]
    BB10["Block 10\n0x41cc8c\n0x41cca8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41cb80 | 0x41cbf4 | 0 | 2 |
| 1 | 0x41cbf8 | 0x41cc04 | 1 | 2 |
| 2 | 0x41cc08 | 0x41cc18 | 1 | 1 |
| 3 | 0x41cc44 | 0x41cc4c | 2 | 2 |
| 4 | 0x41cc50 | 0x41cc60 | 1 | 2 |
| 5 | 0x41cc1c | 0x41cc40 | 1 | 1 |
| 6 | 0x41cc64 | 0x41cc70 | 3 | 2 |
| 7 | 0x41cc74 | 0x41cc78 | 2 | 1 |
| 8 | 0x41cc7c | 0x41cc88 | 2 | 2 |
| 9 | 0x41ccac | 0x41ccac | 1 | 0 |
| 10 | 0x41cc8c | 0x41cca8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x41cb80\n0x41cbc7"]
    BB1["Block 1\n0x41cbc8\n0x41cbf7"]
    BB2["Block 2\n0x41cbf8\n0x41cc07"]
    BB3["Block 3\n0x41cc08\n0x41cc1b"]
    BB4["Block 4\n0x41cc1c\n0x41cc43"]
    BB5["Block 5\n0x41cc44\n0x41cc4f"]
    BB6["Block 6\n0x41cc50\n0x41cc63"]
    BB7["Block 7\n0x41cc64\n0x41cc73"]
    BB8["Block 8\n0x41cc74\n0x41cc7b"]
    BB9["Block 9\n0x41cc7c\n0x41cc8b"]
    BB10["Block 10\n0x41cc8c\n0x41ccab"]
    BB11["Block 11\n0x41ccac\n0x41ccaf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41cb80 | 0x41cbc7 | 18 |
| 1 | 0x41cbc8 | 0x41cbf7 | 12 |
| 2 | 0x41cbf8 | 0x41cc07 | 4 |
| 3 | 0x41cc08 | 0x41cc1b | 5 |
| 4 | 0x41cc1c | 0x41cc43 | 10 |
| 5 | 0x41cc44 | 0x41cc4f | 3 |
| 6 | 0x41cc50 | 0x41cc63 | 5 |
| 7 | 0x41cc64 | 0x41cc73 | 4 |
| 8 | 0x41cc74 | 0x41cc7b | 2 |
| 9 | 0x41cc7c | 0x41cc8b | 4 |
| 10 | 0x41cc8c | 0x41ccab | 8 |
| 11 | 0x41ccac | 0x41ccaf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32f4f0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x325ff0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x325ff0, 8) |
| call_arg | callee: (ram, 0x31f4a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OS_FileListUserFiles["OS_FileListUserFiles"]
    None_callee[""]
    OS_FileListUserFiles -->|"call"| None_callee
    sprintf_callee["sprintf"]
    OS_FileListUserFiles -->|"call"| sprintf_callee
    opendir_callee["opendir"]
    OS_FileListUserFiles -->|"call"| opendir_callee
    malloc_callee["malloc"]
    OS_FileListUserFiles -->|"call"| malloc_callee
    memset_callee["memset"]
    OS_FileListUserFiles -->|"call"| memset_callee
    readdir_callee["readdir"]
    OS_FileListUserFiles -->|"call"| readdir_callee
    strcpy_callee["strcpy"]
    OS_FileListUserFiles -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    OS_FileListUserFiles -->|"call"| strlen_callee
    strncmp_callee["strncmp"]
    OS_FileListUserFiles -->|"call"| strncmp_callee
    readdir_callee["readdir"]
    OS_FileListUserFiles -->|"call"| readdir_callee
    closedir_callee["closedir"]
    OS_FileListUserFiles -->|"call"| closedir_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    OS_FileListUserFiles -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x41cb9c` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x41cbc8` | No | Yes | sprintf |
| `opendir` | `<EXTERNAL>` | `0x32f4f0` | `0x41cbd0` | No | Yes | opendir |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41cbe0` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x41cbf0` | No | Yes | memset |
| `readdir` | `<EXTERNAL>` | `0x325ff0` | `0x41cbfc` | No | Yes | readdir |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41cc24` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41cc30` | No | Yes | strlen |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x41cc5c` | No | Yes | strncmp |
| `readdir` | `<EXTERNAL>` | `0x325ff0` | `0x41cc68` | No | Yes | readdir |
| `closedir` | `<EXTERNAL>` | `0x31f4a0` | `0x41cc78` | No | Yes | closedir |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x41ccac` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf78` | — | — | INDIRECTION | No | Yes |
| `0x8a0e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OS_FileListUserFiles | — | WRITE | Yes | Yes |
