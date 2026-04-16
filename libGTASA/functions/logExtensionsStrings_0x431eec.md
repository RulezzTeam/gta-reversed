# Function: `logExtensionsStrings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431eec` |
| **Signature** | `void logExtensionsStrings(char * exts)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x431eec` .. `0x43203f` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:236
DWARF DIE: 24dd3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431eec
 * Signature: void logExtensionsStrings(char * exts)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* nv_syscaps.cpp:236
   DWARF DIE: 24dd3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void logExtensionsStrings(char *exts)

{
  char cVar1;
  long lVar2;
  int iVar3;
  size_t __n;
  char *__src;
  char local_1058 [4096];
  long local_58;
  
                    /* Unresolved local var: char[4096] databuf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int len@[???]
                       Unresolved local var: char * estart@[???]
                       Unresolved local var: char * efinish@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (exts == (char *)0x0) {
LAB_0043200c:
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  do {
    __src = exts;
    __n = 0;
    do {
      cVar1 = __src[__n];
      if (cVar1 == '\0') {
        if (0 < (int)__n) {
          strncpy(local_1058,__src,__n);
          local_1058[__n] = '\0';
          __android_log_print(2,"nv_syscaps","..> %s",local_1058);
        }
        goto LAB_0043200c;
      }
      __n = __n + 1;
    } while ((((separators[0] != cVar1) && (separators[1] != cVar1)) && (separators[2] != cVar1)) &&
            (((separators[3] != cVar1 && (separators[4] != cVar1)) && (separators[5] != cVar1))));
    iVar3 = (int)__n;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char c@[???] */
    exts = __src + __n;
    if (-1 < iVar3 + -1) {
      strncpy(local_1058,__src,(long)iVar3);
      local_1058[iVar3] = '\0';
      __android_log_print(2,"nv_syscaps","..> %s",local_1058);
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431f0c` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x431f10` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x431f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x431f10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 4 | `0x431f1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x431f1c` | **CBRANCH** | `` | `(ram, 0x43200c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x431f1c` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x431f40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x431f40` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x431f44` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x431f48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 11 | `0x431f48` | **CBRANCH** | `` | `(ram, 0x431f74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x431f48` | **COPY** | `(unique, 0x100000fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 13 | `0x431f4c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x431f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x431f58` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg...` | Direct function call |
| 16 | `0x431f58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x431f58` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x431f58` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x431f58` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x431f58` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x431f58` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x431f58` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x431f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x431f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x431f6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x431f6c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x431f6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x431f70` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x10000075, 8), (unique...` | Direct function call |
| 29 | `0x431f70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x431f70` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x431f70` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x431f70` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x431f70` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x431f70` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x431f70` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x431f70` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x837bf5, 8)` | Direct copy/assignment of a value |
| 37 | `0x431f70` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x838ed9, 8)` | Direct copy/assignment of a value |
| 38 | `0x431f74` | **MULTIEQUAL** | `(unique, 0x10000115, 8)` | `(unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (unique, 0x1000010d...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x431f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x431f74` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x431f74` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x431f74` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x431f74` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x431f74` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x431f74` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x431f74` | **COPY** | `(register, 0x40b0, 8)` | `(unique, 0x10000115, 8)` | Direct copy/assignment of a value |
| 47 | `0x431f8c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x431f94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x431f94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x431f94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x431f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x431f98` | **CBRANCH** | `` | `(ram, 0x431fd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x431f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 54 | `0x431fa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x431fa4` | **CBRANCH** | `` | `(ram, 0x431f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x431fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 57 | `0x431fac` | **CBRANCH** | `` | `(ram, 0x431f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x431fb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 59 | `0x431fb4` | **CBRANCH** | `` | `(ram, 0x431f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x431fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 61 | `0x431fbc` | **CBRANCH** | `` | `(ram, 0x431f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x431fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 63 | `0x431fc4` | **CBRANCH** | `` | `(ram, 0x431f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x431fc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 65 | `0x431fcc` | **CBRANCH** | `` | `(ram, 0x431f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x431fd4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x431fd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 68 | `0x431fd8` | **CBRANCH** | `` | `(ram, 0x43200c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x431fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefa8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x431fe8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg...` | Direct function call |
| 71 | `0x431fe8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x431fe8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x431fe8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x431fe8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x431fe8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x431fe8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x431fe8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x432000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefa8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x432004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x432004` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefa8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x432004` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x432008` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x1000007d, 8), (unique...` | Direct function call |
| 83 | `0x432008` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x432008` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x432008` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x432008` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x432008` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x432008` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x432008` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x432008` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x837bf5, 8)` | Direct copy/assignment of a value |
| 91 | `0x432008` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x838ed9, 8)` | Direct copy/assignment of a value |
| 92 | `0x43200c` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 93 | `0x43200c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x43200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x43200c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x43200c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x43200c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x43200c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x43200c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x43200c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x43200c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 102 | `0x432014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 103 | `0x432018` | **CBRANCH** | `` | `(ram, 0x43203c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x432038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x432038` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 106 | `0x432038` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 107 | `0x432038` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 108 | `0x432038` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 109 | `0x432038` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 110 | `0x432038` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 111 | `0x43203c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 112 | `0x43203c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 113 | `0x43203c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x43203c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x43203c` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 116 | `0x43203c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x43203c` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 118 | `0x43203c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43203c` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 120 | `0x43203c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43203c` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 122 | `0x43203c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x43203c` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 124 | `0x43203c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43203c` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4040, 8) | ? | — | 42 | 646 | 604 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 641 | 643 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 642 | 643 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 642 | 645 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 638 | 646 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 638 | 639 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 639 | 646 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 287 | 646 | 359 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 640 | 640 | 0 |
| __src | (register, 0x40b0, 8) | ? | — | 99 | 843 | 744 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 100 | 165 | 65 |
| lVar2 | (unique, 0x1000002d, 8) | ? | — | 41 | 356 | 315 |
| exts | (unique, 0x100000fd, 8) | ? | — | 619 | 840 | 221 |
| exts | (unique, 0x1000010d, 8) | ? | — | 619 | 842 | 223 |
| exts | (unique, 0x10000115, 8) | ? | — | 619 | 843 | 224 |
| exts | (register, 0x4000, 8) | ? | — | 47 | 842 | 795 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 173 | 611 | 438 |
| __n | (unique, 0x23700, 8) | ? | — | 116 | 617 | 501 |
| __n | (register, 0x40a8, 8) | ? | — | 99 | 831 | 732 |
| __n | (register, 0x40a8, 8) | ? | — | 94 | 617 | 523 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| exts | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x431f74 | MULTIEQUAL@0x431f74, INDIRECT@0x431fe8, MULTIEQUAL@0x43200c, INDIRECT@0x431f58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x43200c | INT_EQUAL@0x432014, INDIRECT@0x43203c |
| exts | (unique, 0x10000115, 8) | 0x431f74 | COPY@0x431f74 |
| __n | (register, 0x40a8, 8) | 0x431f94 | PTRADD@0x431f94, SUBPIECE@0x431fd4, CALL@0x431fe8, PTRADD@0x432004, INT_ADD@0x431fa0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 62

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431eec | — |
| block_1 | BlockNode | B1 | 0x431f74 | — |
| block_2 | BlockNode | B2 | 0x431f94 | — |
| block_3 | BlockNode | B3 | 0x431fd4 | — |
| block_4 | BlockNode | B4 | 0x431fdc | — |
| block_5 | BlockNode | B5 | 0x43200c | — |
| block_6 | BlockNode | B6 | 0x43203c | — |
| block_7 | BlockNode | B7 | 0x43201c | — |
| block_8 | BlockNode | B8 | 0x431f9c | — |
| block_9 | BlockNode | B9 | 0x431fa8 | — |
| block_10 | BlockNode | B10 | 0x431fb0 | — |
| block_11 | BlockNode | B11 | 0x431fb8 | — |
| block_12 | BlockNode | B12 | 0x431fc0 | — |
| block_13 | BlockNode | B13 | 0x431fc8 | — |
| block_14 | BlockNode | B14 | 0x431f40 | — |
| block_15 | BlockNode | B15 | 0x431f4c | — |
| stmt_0 | StmtNode | call | 0x431f0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x431f10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x431f10 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431f10 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x431f1c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x431f1c | 5 |
| expr_11 | ExprNode | None (ram, 0x43200c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x431f1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x431f40 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x431f40 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x431f44 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x431f48 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x431f48 | 11 |
| expr_23 | ExprNode | None (ram, 0x431f74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x431f48 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x431f4c | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x431f50 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x431f58 | 15 |
| expr_31 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_32 | StmtNode | assignment | 0x431f58 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x431f58 | 17 |
| expr_35 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0xc5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x431f58 | 18 |
| expr_37 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0xc5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431f58 | 19 |
| expr_39 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0xc5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x431f58 | 20 |
| expr_41 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0xc5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x431f58 | 21 |
| expr_43 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0xc5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x431f58 | 22 |
| expr_45 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0xc5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x431f60 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x431f6c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x431f6c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431f6c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 8) (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x431f6c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | call | 0x431f70 | 28 |
| expr_57 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x10000075, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x431f70 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x431f70 | 30 |
| expr_61 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0xd8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x431f70 | 31 |
| expr_63 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0xd8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x431f70 | 32 |
| expr_65 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0xd8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x431f70 | 33 |
| expr_67 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0xd8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x431f70 | 34 |
| expr_69 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0xd8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x431f70 | 35 |
| expr_71 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0xd8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x431f70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000075, 8) (const, 0x837bf5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x431f70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 8) (const, 0x838ed9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x431f74 | 38 |
| expr_77 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (un... | — | — |
| stmt_78 | StmtNode | assignment | 0x431f74 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x431f74 | 40 |
| expr_81 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x431f74 | 41 |
| expr_83 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x431f74 | 42 |
| expr_85 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x431f74 | 43 |
| expr_87 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x431f74 | 44 |
| expr_89 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x431f74 | 45 |
| expr_91 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x431f74 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000115, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x431f8c | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x431f94 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | load | 0x431f94 | 49 |
| expr_99 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x431f94 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x431f98 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x431f98 | 52 |
| expr_105 | ExprNode | None (ram, 0x431fd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x431f9c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (ram, 0x95dce0, 1), (unique, 0x4a300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x431fa0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x431fa4 | 55 |
| expr_111 | ExprNode | None (ram, 0x431f40, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x431fa8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0x95dce1, 1), (unique, 0x4a300, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x431fac | 57 |
| expr_115 | ExprNode | None (ram, 0x431f40, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x431fb0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0x95dce2, 1), (unique, 0x4a300, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x431fb4 | 59 |
| expr_119 | ExprNode | None (ram, 0x431f40, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x431fb8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0x95dce3, 1), (unique, 0x4a300, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x431fbc | 61 |
| expr_123 | ExprNode | None (ram, 0x431f40, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x431fc0 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (ram, 0x95dce4, 1), (unique, 0x4a300, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x431fc4 | 63 |
| expr_127 | ExprNode | None (ram, 0x431f40, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x431fc8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0x95dce5, 1), (unique, 0x4a300, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x431fcc | 65 |
| expr_131 | ExprNode | None (ram, 0x431f94, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x431fd4 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x431fd8 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x431fd8 | 68 |
| expr_137 | ExprNode | None (ram, 0x43200c, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x431fdc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x431fe8 | 70 |
| expr_141 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_142 | StmtNode | assignment | 0x431fe8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x431fe8 | 72 |
| expr_145 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0xf5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x431fe8 | 73 |
| expr_147 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0xf5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x431fe8 | 74 |
| expr_149 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0xf5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x431fe8 | 75 |
| expr_151 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0xf5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x431fe8 | 76 |
| expr_153 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0xf5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x431fe8 | 77 |
| expr_155 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0xf5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x432000 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x432004 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x432004 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e5, 8) (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x432004 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | call | 0x432008 | 82 |
| expr_165 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x1000007d, 8), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x432008 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x116, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x432008 | 84 |
| expr_169 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x116, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x432008 | 85 |
| expr_171 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x116, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x432008 | 86 |
| expr_173 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x116, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x432008 | 87 |
| expr_175 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x116, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x432008 | 88 |
| expr_177 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x116, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x432008 | 89 |
| expr_179 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x116, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x432008 | 90 |
| expr_181 | ExprNode | (unique, 0x1000007d, 8) (const, 0x837bf5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x432008 | 91 |
| expr_183 | ExprNode | (unique, 0x1000008d, 8) (const, 0x838ed9, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43200c | 92 |
| expr_185 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | load | 0x43200c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43200c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x43200c | 95 |
| expr_191 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x43200c | 96 |
| expr_193 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x43200c | 97 |
| expr_195 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x43200c | 98 |
| expr_197 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x43200c | 99 |
| expr_199 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x43200c | 100 |
| expr_201 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x43200c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x432014 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x432018 | 103 |
| expr_207 | ExprNode | None (ram, 0x43203c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | return | 0x432038 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x432038 | 105 |
| expr_211 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x432038 | 106 |
| expr_213 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x432038 | 107 |
| expr_215 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x432038 | 108 |
| expr_217 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x432038 | 109 |
| expr_219 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x432038 | 110 |
| expr_221 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |
| stmt_222 | StmtNode | call | 0x43203c | 111 |
| expr_223 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_224 | StmtNode | return | 0x43203c | 112 |
| expr_225 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43203c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x157, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x43203c | 114 |
| expr_229 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x157, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x43203c | 115 |
| expr_231 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x43203c | 116 |
| expr_233 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x157, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x43203c | 117 |
| expr_235 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x43203c | 118 |
| expr_237 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x157, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43203c | 119 |
| expr_239 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x43203c | 120 |
| expr_241 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x157, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43203c | 121 |
| expr_243 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x43203c | 122 |
| expr_245 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x157, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x43203c | 123 |
| expr_247 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x43203c | 124 |
| expr_249 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x157, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43203c | 125 |
| expr_251 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431f0c | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x431f10 | (unique, 0x1000011d, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000011d, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x431f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x431f10 | (unique, 0xc200, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8) | inferred |
| 4 | 0x431f1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x431f1c | if ((unique, 0x31600, 1)) goto (ram, 0x43200c, 1) |  | (ram, 0x43200c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x431f1c | (unique, 0x1000010d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x431f40 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 8 | 0x431f40 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x431f44 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 10 | 0x431f48 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x431f48 | if ((unique, 0x30c00, 1)) goto (ram, 0x431f74, 1) |  | (ram, 0x431f74, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x431f48 | (unique, 0x100000fd, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000fd, 8) | (unique, 0x24100, 8) | inferred |
| 13 | 0x431f4c | (register, 0x40a8, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x40a8, 8) | (register, 0x40a8, 4) | inferred |
| 14 | 0x431f50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | inferred |
| 15 | 0x431f58 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (r... | inferred |
| 16 | 0x431f58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4) | inferred |
| 17 | 0x431f58 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xc5, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xc5, 4) | inferred |
| 18 | 0x431f58 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xc5, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xc5, 4) | inferred |
| 19 | 0x431f58 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xc5, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xc5, 4) | inferred |
| 20 | 0x431f58 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xc5, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xc5, 4) | inferred |
| 21 | 0x431f58 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xc5, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xc5, 4) | inferred |
| 22 | 0x431f58 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xc5, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xc5, 4) | inferred |
| 23 | 0x431f60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | inferred |
| 24 | 0x431f6c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 25 | 0x431f6c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | inferred |
| 26 | 0x431f6c | (unique, 0x100000b5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefa8, 8)) | (unique, 0x100000b5, 8) | (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | inferred |
| 27 | 0x431f6c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 28 | 0x431f70 | (ram, 0x31ef90, 8)((const, 0x2, 8), (unique, 0x10000075, 8), (unique, 0x10000085, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x10000075, 8), (uniq... | inferred |
| 29 | 0x431f70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd8, 4) | inferred |
| 30 | 0x431f70 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xd8, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xd8, 4) | inferred |
| 31 | 0x431f70 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xd8, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xd8, 4) | inferred |
| 32 | 0x431f70 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xd8, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xd8, 4) | inferred |
| 33 | 0x431f70 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xd8, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xd8, 4) | inferred |
| 34 | 0x431f70 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xd8, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xd8, 4) | inferred |
| 35 | 0x431f70 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xd8, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xd8, 4) | inferred |
| 36 | 0x431f70 | (unique, 0x10000075, 8) = copy((const, 0x837bf5, 8)) | (unique, 0x10000075, 8) | (const, 0x837bf5, 8) | inferred |
| 37 | 0x431f70 | (unique, 0x10000085, 8) = copy((const, 0x838ed9, 8)) | (unique, 0x10000085, 8) | (const, 0x838ed9, 8) | inferred |
| 38 | 0x431f74 | (unique, 0x10000115, 8) = phi((unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (unique, 0x1000010d, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (unique, 0x100001... | inferred |
| 39 | 0x431f74 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (re... | inferred |
| 40 | 0x431f74 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 41 | 0x431f74 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 42 | 0x431f74 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 43 | 0x431f74 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 44 | 0x431f74 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 45 | 0x431f74 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 46 | 0x431f74 | (register, 0x40b0, 8) = copy((unique, 0x10000115, 8)) | (register, 0x40b0, 8) | (unique, 0x10000115, 8) | inferred |
| 47 | 0x431f8c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x431f94 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 49 | 0x431f94 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x431f94 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x431f98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 52 | 0x431f98 | if ((unique, 0x31500, 1)) goto (ram, 0x431fd4, 1) |  | (ram, 0x431fd4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x431f9c | (register, 0x108, 1) = int_notequal((ram, 0x95dce0, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (unique, 0x4a300, 1) | inferred |
| 54 | 0x431fa0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 55 | 0x431fa4 | if ((register, 0x108, 1)) goto (ram, 0x431f40, 1) |  | (ram, 0x431f40, 1), (register, 0x108, 1) | inferred |
| 56 | 0x431fa8 | (register, 0x108, 1) = int_notequal((ram, 0x95dce1, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (unique, 0x4a300, 1) | inferred |
| 57 | 0x431fac | if ((register, 0x108, 1)) goto (ram, 0x431f40, 1) |  | (ram, 0x431f40, 1), (register, 0x108, 1) | inferred |
| 58 | 0x431fb0 | (register, 0x108, 1) = int_notequal((ram, 0x95dce2, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (unique, 0x4a300, 1) | inferred |
| 59 | 0x431fb4 | if ((register, 0x108, 1)) goto (ram, 0x431f40, 1) |  | (ram, 0x431f40, 1), (register, 0x108, 1) | inferred |
| 60 | 0x431fb8 | (register, 0x108, 1) = int_notequal((ram, 0x95dce3, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (unique, 0x4a300, 1) | inferred |
| 61 | 0x431fbc | if ((register, 0x108, 1)) goto (ram, 0x431f40, 1) |  | (ram, 0x431f40, 1), (register, 0x108, 1) | inferred |
| 62 | 0x431fc0 | (register, 0x108, 1) = int_notequal((ram, 0x95dce4, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (unique, 0x4a300, 1) | inferred |
| 63 | 0x431fc4 | if ((register, 0x108, 1)) goto (ram, 0x431f40, 1) |  | (ram, 0x431f40, 1), (register, 0x108, 1) | inferred |
| 64 | 0x431fc8 | (register, 0x108, 1) = int_notequal((ram, 0x95dce5, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (unique, 0x4a300, 1) | inferred |
| 65 | 0x431fcc | if ((register, 0x108, 1)) goto (ram, 0x431f94, 1) |  | (ram, 0x431f94, 1), (register, 0x108, 1) | inferred |
| 66 | 0x431fd4 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 67 | 0x431fd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a8, 4) | inferred |
| 68 | 0x431fd8 | if ((unique, 0x2400, 1)) goto (ram, 0x43200c, 1) |  | (ram, 0x43200c, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x431fdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | inferred |
| 70 | 0x431fe8 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (r... | inferred |
| 71 | 0x431fe8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4) | inferred |
| 72 | 0x431fe8 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xf5, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xf5, 4) | inferred |
| 73 | 0x431fe8 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xf5, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xf5, 4) | inferred |
| 74 | 0x431fe8 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xf5, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xf5, 4) | inferred |
| 75 | 0x431fe8 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xf5, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xf5, 4) | inferred |
| 76 | 0x431fe8 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xf5, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xf5, 4) | inferred |
| 77 | 0x431fe8 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xf5, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xf5, 4) | inferred |
| 78 | 0x432000 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | inferred |
| 79 | 0x432004 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 80 | 0x432004 | (unique, 0x100000e5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefa8, 8)) | (unique, 0x100000e5, 8) | (register, 0x8, 8), (const, 0xffffffffffffefa8, 8) | inferred |
| 81 | 0x432004 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 82 | 0x432008 | (ram, 0x31ef90, 8)((const, 0x2, 8), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x1000007d, 8), (uniq... | inferred |
| 83 | 0x432008 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x116, 4) | inferred |
| 84 | 0x432008 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x116, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x116, 4) | inferred |
| 85 | 0x432008 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x116, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x116, 4) | inferred |
| 86 | 0x432008 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x116, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x116, 4) | inferred |
| 87 | 0x432008 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x116, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x116, 4) | inferred |
| 88 | 0x432008 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x116, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x116, 4) | inferred |
| 89 | 0x432008 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x116, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x116, 4) | inferred |
| 90 | 0x432008 | (unique, 0x1000007d, 8) = copy((const, 0x837bf5, 8)) | (unique, 0x1000007d, 8) | (const, 0x837bf5, 8) | inferred |
| 91 | 0x432008 | (unique, 0x1000008d, 8) = copy((const, 0x838ed9, 8)) | (unique, 0x1000008d, 8) | (const, 0x838ed9, 8) | inferred |
| 92 | 0x43200c | (unique, 0x10000125, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000125, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 93 | 0x43200c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x43200c | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 95 | 0x43200c | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 96 | 0x43200c | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 97 | 0x43200c | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 98 | 0x43200c | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 99 | 0x43200c | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 100 | 0x43200c | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 101 | 0x43200c | (unique, 0xc200, 8) = cast((unique, 0x10000125, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8) | inferred |
| 102 | 0x432014 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 103 | 0x432018 | if ((register, 0x108, 1)) goto (ram, 0x43203c, 1) |  | (ram, 0x43203c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x432038 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x432038 | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 106 | 0x432038 | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 107 | 0x432038 | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 108 | 0x432038 | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 109 | 0x432038 | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 110 | 0x432038 | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |
| 111 | 0x43203c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 112 | 0x43203c | return  |  | (const, 0x1, 4) | inferred |
| 113 | 0x43203c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x157, 4) | inferred |
| 114 | 0x43203c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x157, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x157, 4) | inferred |
| 115 | 0x43203c | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 116 | 0x43203c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x157, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x157, 4) | inferred |
| 117 | 0x43203c | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 118 | 0x43203c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x157, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x157, 4) | inferred |
| 119 | 0x43203c | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 120 | 0x43203c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x157, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x157, 4) | inferred |
| 121 | 0x43203c | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 122 | 0x43203c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x157, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x157, 4) | inferred |
| 123 | 0x43203c | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 124 | 0x43203c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x157, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x157, 4) | inferred |
| 125 | 0x43203c | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4184 | local_1058 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x431eec\n0x431f1c"]
    BB1["Block 1\n0x431f74\n0x431f90"]
    BB2["Block 2\n0x431f94\n0x431f98"]
    BB3["Block 3\n0x431fd4\n0x431fd8"]
    BB4["Block 4\n0x431fdc\n0x432008"]
    BB5["Block 5\n0x43200c\n0x432018"]
    BB6["Block 6\n0x43203c\n0x43203c"]
    BB7["Block 7\n0x43201c\n0x432038"]
    BB8["Block 8\n0x431f9c\n0x431fa4"]
    BB9["Block 9\n0x431fa8\n0x431fac"]
    BB10["Block 10\n0x431fb0\n0x431fb4"]
    BB11["Block 11\n0x431fb8\n0x431fbc"]
    BB12["Block 12\n0x431fc0\n0x431fc4"]
    BB13["Block 13\n0x431fc8\n0x431fcc"]
    BB14["Block 14\n0x431f40\n0x431f48"]
    BB15["Block 15\n0x431f4c\n0x431f70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB1
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431eec | 0x431f1c | 0 | 2 |
| 1 | 0x431f74 | 0x431f90 | 3 | 1 |
| 2 | 0x431f94 | 0x431f98 | 2 | 2 |
| 3 | 0x431fd4 | 0x431fd8 | 1 | 2 |
| 4 | 0x431fdc | 0x432008 | 1 | 1 |
| 5 | 0x43200c | 0x432018 | 3 | 2 |
| 6 | 0x43203c | 0x43203c | 1 | 0 |
| 7 | 0x43201c | 0x432038 | 1 | 0 |
| 8 | 0x431f9c | 0x431fa4 | 1 | 2 |
| 9 | 0x431fa8 | 0x431fac | 1 | 2 |
| 10 | 0x431fb0 | 0x431fb4 | 1 | 2 |
| 11 | 0x431fb8 | 0x431fbc | 1 | 2 |
| 12 | 0x431fc0 | 0x431fc4 | 1 | 2 |
| 13 | 0x431fc8 | 0x431fcc | 1 | 2 |
| 14 | 0x431f40 | 0x431f48 | 6 | 2 |
| 15 | 0x431f4c | 0x431f70 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x431eec\n0x431f1f"]
    BB1["Block 1\n0x431f20\n0x431f3f"]
    BB2["Block 2\n0x431f40\n0x431f4b"]
    BB3["Block 3\n0x431f4c\n0x431f73"]
    BB4["Block 4\n0x431f74\n0x431f93"]
    BB5["Block 5\n0x431f94\n0x431f9b"]
    BB6["Block 6\n0x431f9c\n0x431fa7"]
    BB7["Block 7\n0x431fa8\n0x431faf"]
    BB8["Block 8\n0x431fb0\n0x431fb7"]
    BB9["Block 9\n0x431fb8\n0x431fbf"]
    BB10["Block 10\n0x431fc0\n0x431fc7"]
    BB11["Block 11\n0x431fc8\n0x431fcf"]
    BB12["Block 12\n0x431fd0\n0x431fd3"]
    BB13["Block 13\n0x431fd4\n0x431fdb"]
    BB14["Block 14\n0x431fdc\n0x43200b"]
    BB15["Block 15\n0x43200c\n0x43201b"]
    BB16["Block 16\n0x43201c\n0x43203b"]
    BB17["Block 17\n0x43203c\n0x43203f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB2
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431eec | 0x431f1f | 13 |
| 1 | 0x431f20 | 0x431f3f | 8 |
| 2 | 0x431f40 | 0x431f4b | 3 |
| 3 | 0x431f4c | 0x431f73 | 10 |
| 4 | 0x431f74 | 0x431f93 | 8 |
| 5 | 0x431f94 | 0x431f9b | 2 |
| 6 | 0x431f9c | 0x431fa7 | 3 |
| 7 | 0x431fa8 | 0x431faf | 2 |
| 8 | 0x431fb0 | 0x431fb7 | 2 |
| 9 | 0x431fb8 | 0x431fbf | 2 |
| 10 | 0x431fc0 | 0x431fc7 | 2 |
| 11 | 0x431fc8 | 0x431fcf | 2 |
| 12 | 0x431fd0 | 0x431fd3 | 1 |
| 13 | 0x431fd4 | 0x431fdb | 2 |
| 14 | 0x431fdc | 0x43200b | 12 |
| 15 | 0x43200c | 0x43201b | 4 |
| 16 | 0x43201c | 0x43203b | 8 |
| 17 | 0x43203c | 0x43203f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | exts | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    logExtensionsStrings["logExtensionsStrings"]
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> logExtensionsStrings
    None_callee[""]
    logExtensionsStrings -->|"call"| None_callee
    strncpy_callee["strncpy"]
    logExtensionsStrings -->|"call"| strncpy_callee
    __android_log_print_callee["__android_log_print"]
    logExtensionsStrings -->|"call"| __android_log_print_callee
    strncpy_callee["strncpy"]
    logExtensionsStrings -->|"call"| strncpy_callee
    __android_log_print_callee["__android_log_print"]
    logExtensionsStrings -->|"call"| __android_log_print_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    logExtensionsStrings -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nvGetSystemCapabilities` | `—` | `0x420860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x431f0c` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x431f58` | No | Yes | strncpy |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x431f70` | No | Yes | __android_log_print |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x431fe8` | No | Yes | strncpy |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x432008` | No | Yes | __android_log_print |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x43203c` | No | Yes | __stack_chk_fail |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95dce0` |  	  | utf-8 | 17 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86db80` | — | — | INDIRECTION | No | Yes |
| `0x8a40c0` | — | — | DATA | No | Yes |
| `0x4208e4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420908` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | logExtensionsStrings | — | WRITE | Yes | Yes |
