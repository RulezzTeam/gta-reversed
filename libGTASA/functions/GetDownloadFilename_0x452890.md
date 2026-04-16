# Function: `GetDownloadFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452890` |
| **Signature** | `char * GetDownloadFilename(int index)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x452890` .. `0x452a0f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:243
DWARF DIE: 2c9fa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452890
 * Signature: char * GetDownloadFilename(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint * | uint
 */

/* MobileMenu.cpp:243
   DWARF DIE: 2c9fa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * GetDownloadFilename(int index)

{
  int iVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  char cVar6;
  long lVar7;
  uint *puVar8;
  bool *pbVar9;
  long lVar10;
  char acStack_a8 [64];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar3 = DownloadFileCount;
  if (DownloadFileCount == 0) {
                    /* Begin: inline void SetupDataDownload(void)
                       Unresolved local var: char[64] arg@[DW_OP_breg31(sp): +24] */
    lVar10 = 0;
    pbVar9 = &AmazonDownloadFilenames[0].isDownloaded;
    DownloadFileCount = 0xc;
    TotalDownloadSizeMB = 0;
    TotalDownloadPayloadMB = 0;
    TotalSizeDownloadedMB = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
      sprintf(acStack_a8,"%s;%d",((downloadFileSt *)(pbVar9 + -0xc))->name,*(uint *)(pbVar9 + -4));
      bVar4 = OS_ServiceAppCommand("IsDownloaded",acStack_a8);
      if (bVar4) {
        cVar6 = '\x01';
        *pbVar9 = true;
      }
      else {
        cVar6 = *pbVar9;
      }
      iVar3 = DownloadFileCount;
      iVar1 = (*(uint *)(pbVar9 + -4) >> 0x14) + 1;
      TotalDownloadPayloadMB = iVar1 + TotalDownloadPayloadMB;
      puVar8 = &TotalSizeDownloadedMB;
      if (cVar6 == '\0') {
        needsAmazonDownload = true;
        puVar8 = &TotalDownloadSizeMB;
      }
      lVar7 = (long)DownloadFileCount;
      lVar10 = lVar10 + 1;
      pbVar9 = pbVar9 + 0x18;
      *puVar8 = *puVar8 + iVar1;
    } while (lVar10 < lVar7);
  }
  if (index < iVar3) {
    pcVar5 = AmazonDownloadFilenames[index].name;
  }
  else {
    pcVar5 = (char *)0x0;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return pcVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4528b0` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4528b4` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4528b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4528b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 4 | `0x4528c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be760, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4528c8` | **CBRANCH** | `` | `(ram, 0x4528ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4528c8` | **COPY** | `(unique, 0x100000bd, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 7 | `0x4528e0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4528e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 9 | `0x4528e4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4528e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4528e4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4528e8` | **BRANCH** | `` | `(ram, 0x4529dc, 1)` | Unconditional jump to target address |
| 13 | `0x452904` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x9be764, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45290c` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0x9be76c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x452924` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x452934` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x452934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45293c` | **COPY** | `(ram, 0x9be760, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 19 | `0x452940` | **COPY** | `(ram, 0x9be764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x452944` | **COPY** | `(ram, 0x9be768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x452948` | **COPY** | `(ram, 0x9be76c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x45294c` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x45294c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 24 | `0x45294c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x45294c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x45294c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x45294c` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x45294c` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x45294c` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x45294c` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x45294c` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x45294c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x45294c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 34 | `0x452950` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x452950` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 36 | `0x452950` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x452954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45295c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (r...` | Direct function call |
| 39 | `0x45295c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45295c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45295c` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45295c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x45295c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x45295c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x45295c` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x83ad9e, 8)` | Direct copy/assignment of a value |
| 46 | `0x452960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x452968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000005c, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x452968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x452968` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x452968` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x452968` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x452968` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x452968` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x452968` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x83ada4, 8)` | Direct copy/assignment of a value |
| 55 | `0x45296c` | **CBRANCH** | `` | `(ram, 0x45297c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x452970` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x452974` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x452974` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x452974` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x452974` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x452974` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x452974` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x452978` | **BRANCH** | `` | `(ram, 0x452980, 1)` | Unconditional jump to target address |
| 64 | `0x45297c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 65 | `0x452980` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x452980` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 67 | `0x452980` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x452980` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x452980` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x452980` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x452980` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x452980` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x452980` | **COPY** | `(unique, 0x100000a5, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 74 | `0x452980` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 75 | `0x452988` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x45298c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x452990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9be768, 4)` | Integer addition |
| 78 | `0x45299c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x45299c` | **CBRANCH** | `` | `(ram, 0x4529a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x45299c` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 81 | `0x4529a4` | **COPY** | `(ram, 0x9be771, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x4529a4` | **COPY** | `(unique, 0x100000b1, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 83 | `0x4529a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 84 | `0x4529a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000a9, 8), (unique, 0x100000b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4529a8` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4529ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be760, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4529b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x4529b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4529b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 90 | `0x4529c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 91 | `0x4529c0` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4529c0` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4529c0` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(unique, 0x23d00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4529c0` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4529c0` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4529c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 97 | `0x4529c4` | **CBRANCH** | `` | `(ram, 0x45294c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4529c4` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000a5, 4)` | Direct copy/assignment of a value |
| 99 | `0x4529d4` | **INT_SLESS** | `(unique, 0x10000046, 1)` | `(register, 0x4000, 4), (unique, 0x1000004f, 4)` | Signed integer less-than (<) |
| 100 | `0x4529d4` | **CBRANCH** | `` | `(ram, 0x4528d4, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4529d4` | **MULTIEQUAL** | `(unique, 0x10000047, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4529d4` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4529d4` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4529d4` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4529d4` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4529d4` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4529d4` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4529d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x4529dc` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 110 | `0x4529dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x4529dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4529dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 113 | `0x4529e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000047, 8)` | Integer equality comparison (==) |
| 114 | `0x4529e8` | **CBRANCH** | `` | `(ram, 0x452a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x452a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x452a08` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 117 | `0x452a08` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 118 | `0x452a08` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 119 | `0x452a08` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 120 | `0x452a08` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 121 | `0x452a0c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 122 | `0x452a0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 123 | `0x452a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000047, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x452a0c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x452a0c` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 126 | `0x452a0c` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x452a0c` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 128 | `0x452a0c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x452a0c` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 130 | `0x452a0c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x452a0c` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 132 | `0x452a0c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x452a0c` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x1000004f, 4) | ? | — | 329 | 863 | 534 |
| iVar3 | (unique, 0x100000a5, 4) | ? | — | 876 | 879 | 3 |
| iVar3 | (unique, 0x100000b9, 4) | ? | — | 863 | 879 | 16 |
| iVar3 | (unique, 0x100000bd, 4) | ? | — | 863 | 880 | 17 |
| lVar2 | (unique, 0x1000001b, 8) | ? | — | 45 | 343 | 298 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 143 | 562 | 419 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 82 | 562 | 480 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 148 | 562 | 414 |
| bVar4 | (register, 0x4000, 1) | ? | — | 231 | 236 | 5 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 253 | 296 | 43 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 282 | 654 | 372 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 282 | 654 | 372 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 170 | 654 | 484 |
| lVar7 | (register, 0x4048, 8) | ? | — | 278 | 311 | 33 |
| local_68 | (unique, 0x10000047, 8) | ? | — | 92 | 808 | 716 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 808 | 762 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 713 | 718 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 713 | 714 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 714 | 808 | 94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 715 | 715 | 0 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 332 | 861 | 529 |
| cVar6 | (register, 0x4048, 1) | ? | — | 267 | 861 | 594 |
| cVar6 | (register, 0x4048, 1) | ? | — | 861 | 862 | 1 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 640 | 870 | 230 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 289 | 640 | 351 |
| pbVar9 | (register, 0x4098, 8) | ? | — | 207 | 640 | 433 |
| puVar8 | (unique, 0x100000a9, 8) | ? | — | 627 | 877 | 250 |
| puVar8 | (unique, 0x100000b1, 8) | ? | — | 627 | 878 | 251 |
| puVar8 | (register, 0x4050, 8) | ? | — | 274 | 627 | 353 |
| index | (register, 0x4000, 4) | ? | — | 75 | 329 | 254 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar5 | char * | (register, 0x4000, 8) |
| pcVar5 | char * | (register, 0x4000, 8) |
| pcVar5 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x1000004f, 4) | 0x4529d4 | INT_SLESS@0x4529d4 |
| pcVar5 | (register, 0x4000, 8) | 0x4529dc | RETURN@0x452a08 |
| lVar10 | (register, 0x40c0, 8) | 0x45294c | INT_ADD@0x4529b0 |
| local_68 | (unique, 0x10000047, 8) | 0x4529d4 | INT_EQUAL@0x4529e4, INDIRECT@0x452a0c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x45294c | INDIRECT@0x45295c |
| cVar6 | (register, 0x4048, 1) | 0x452980 | INT_EQUAL@0x45299c |
| pbVar9 | (register, 0x4098, 8) | 0x45294c | PTRADD@0x45294c, PTRADD@0x452950, LOAD@0x45297c, STORE@0x452974, PTRADD@0x452980, PTRAD... |
| puVar8 | (register, 0x4050, 8) | 0x4529a8 | LOAD@0x4529a8, STORE@0x4529c0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 71

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452890 | — |
| block_1 | BlockNode | B1 | 0x4528ec | — |
| block_2 | BlockNode | B2 | 0x45294c | — |
| block_3 | BlockNode | B3 | 0x45297c | — |
| block_4 | BlockNode | B4 | 0x452970 | — |
| block_5 | BlockNode | B5 | 0x452980 | — |
| block_6 | BlockNode | B6 | 0x4529a0 | — |
| block_7 | BlockNode | B7 | 0x4529a8 | — |
| block_8 | BlockNode | B8 | 0x4529d4 | — |
| block_9 | BlockNode | B9 | 0x4529d8 | — |
| block_10 | BlockNode | B10 | 0x4528d4 | — |
| block_11 | BlockNode | B11 | 0x4529dc | — |
| block_12 | BlockNode | B12 | 0x452a0c | — |
| block_13 | BlockNode | B13 | 0x4529ec | — |
| stmt_0 | StmtNode | call | 0x4528b0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4528b4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4528b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4528b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4528c8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be760, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4528c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4528ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4528c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bd, 4) (ram, 0x9be760, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4528e0 | 7 |
| expr_15 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4528e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4528e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4528e4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x4528e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000095, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4528e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4529dc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x452904 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x9be764, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45290c | 14 |
| expr_29 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8), (const, 0x9be76c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x452924 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x452934 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x452934 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45293c | 18 |
| expr_37 | ExprNode | (ram, 0x9be760, 4) (const, 0xc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x452940 | 19 |
| expr_39 | ExprNode | (ram, 0x9be764, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x452944 | 20 |
| expr_41 | ExprNode | (ram, 0x9be768, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x452948 | 21 |
| expr_43 | ExprNode | (ram, 0x9be76c, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45294c | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff4, 8)... | — | — |
| stmt_46 | StmtNode | load | 0x45294c | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45294c | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45294c | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45294c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x45294c | 27 |
| expr_55 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45294c | 28 |
| expr_57 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45294c | 29 |
| expr_59 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45294c | 30 |
| expr_61 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45294c | 31 |
| expr_63 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x45294c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45294c | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x452950 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x452950 | 35 |
| expr_71 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x452950 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x452954 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_76 | StmtNode | call | 0x45295c | 38 |
| expr_77 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (regi... | — | — |
| stmt_78 | StmtNode | assignment | 0x45295c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45295c | 40 |
| expr_81 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xdd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45295c | 41 |
| expr_83 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xdd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45295c | 42 |
| expr_85 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xdd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45295c | 43 |
| expr_87 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xdd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45295c | 44 |
| expr_89 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xdd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45295c | 45 |
| expr_91 | ExprNode | (unique, 0x10000054, 8) (const, 0x83ad9e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x452960 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_94 | StmtNode | call | 0x452968 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000005c, 8), (unique, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x452968 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x452968 | 49 |
| expr_99 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xe7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x452968 | 50 |
| expr_101 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xe7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x452968 | 51 |
| expr_103 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xe7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x452968 | 52 |
| expr_105 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xe7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x452968 | 53 |
| expr_107 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xe7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x452968 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005c, 8) (const, 0x83ada4, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x45296c | 55 |
| expr_111 | ExprNode | None (ram, 0x45297c, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x452970 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | store | 0x452974 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x452974 | 58 |
| expr_117 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xf0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x452974 | 59 |
| expr_119 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xf0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x452974 | 60 |
| expr_121 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xf0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x452974 | 61 |
| expr_123 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xf0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x452974 | 62 |
| expr_125 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xf0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x452978 | 63 |
| expr_127 | ExprNode | None (ram, 0x452980, 1) | — | — |
| stmt_128 | StmtNode | load | 0x45297c | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x452980 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_132 | StmtNode | load | 0x452980 | 66 |
| expr_133 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x452980 | 67 |
| expr_135 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x452980 | 68 |
| expr_137 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x452980 | 69 |
| expr_139 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x452980 | 70 |
| expr_141 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x452980 | 71 |
| expr_143 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x452980 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x452980 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a5, 4) (ram, 0x9be760, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x452980 | 74 |
| expr_149 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x452988 | 75 |
| expr_151 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x14, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45298c | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x452990 | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0x9be768, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45299c | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x45299c | 79 |
| expr_159 | ExprNode | None (ram, 0x4529a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x45299c | 80 |
| expr_161 | ExprNode | (unique, 0x100000a9, 8) (register, 0x40d8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4529a4 | 81 |
| expr_163 | ExprNode | (ram, 0x9be771, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4529a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40c8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4529a8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4529a8 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4529a8 | 85 |
| expr_171 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4529ac | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (ram, 0x9be760, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4529b0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4529b4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4529b8 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | store | 0x4529c0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4529c0 | 91 |
| expr_183 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x136, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4529c0 | 92 |
| expr_185 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x136, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4529c0 | 93 |
| expr_187 | ExprNode | (ram, 0x9be768, 4) (unique, 0x23d00, 4), (const, 0x136, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4529c0 | 94 |
| expr_189 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x136, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4529c0 | 95 |
| expr_191 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x136, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4529c4 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x4529c4 | 97 |
| expr_195 | ExprNode | None (ram, 0x45294c, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4529c4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x100000a5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4529d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000046, 1) (register, 0x4000, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4529d4 | 100 |
| expr_201 | ExprNode | None (ram, 0x4528d4, 1), (unique, 0x10000046, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4529d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000047, 8) (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4529d4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4529d4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4529d4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4529d4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4529d4 | 106 |
| expr_213 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4529d4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x100000b9, 4), (unique, 0x100000bd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4529d8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4529dc | 109 |
| expr_219 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4529dc | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4529dc | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4529dc | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4529e4 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000047, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x4529e8 | 114 |
| expr_229 | ExprNode | None (ram, 0x452a0c, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | return | 0x452a08 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x452a08 | 116 |
| expr_233 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x452a08 | 117 |
| expr_235 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x452a08 | 118 |
| expr_237 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x452a08 | 119 |
| expr_239 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x452a08 | 120 |
| expr_241 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_242 | StmtNode | call | 0x452a0c | 121 |
| expr_243 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_244 | StmtNode | return | 0x452a0c | 122 |
| expr_245 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x452a0c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000047, 8), (const, 0x91, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x452a0c | 124 |
| expr_249 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x91, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x452a0c | 125 |
| expr_251 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x452a0c | 126 |
| expr_253 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x91, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x452a0c | 127 |
| expr_255 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x452a0c | 128 |
| expr_257 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x91, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x452a0c | 129 |
| expr_259 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x452a0c | 130 |
| expr_261 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x91, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x452a0c | 131 |
| expr_263 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x452a0c | 132 |
| expr_265 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x91, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x452a0c | 133 |
| expr_267 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4528b0 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4528b4 | (unique, 0x100000c1, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000c1, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x4528b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4528b4 | (unique, 0xc200, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8) | inferred |
| 4 | 0x4528c8 | (unique, 0x31500, 1) = int_equal((ram, 0x9be760, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be760, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4528c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4528ec, 1) |  | (ram, 0x4528ec, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4528c8 | (unique, 0x100000bd, 4) = copy((ram, 0x9be760, 4)) | (unique, 0x100000bd, 4) | (ram, 0x9be760, 4) | inferred |
| 7 | 0x4528e0 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x4528e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 9 | 0x4528e4 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 10 | 0x4528e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4528e4 | (unique, 0x10000095, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4528e8 | branch((ram, 0x4529dc, 1)) |  | (ram, 0x4529dc, 1) | inferred |
| 13 | 0x452904 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x9be764, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x9be764, 8) | inferred |
| 14 | 0x45290c | (register, 0x40d8, 8) = ptrsub((const, 0x0, 8), (const, 0x9be76c, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8), (const, 0x9be76c, 8) | inferred |
| 15 | 0x452924 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x452934 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 17 | 0x452934 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0xc, 8) | inferred |
| 18 | 0x45293c | (ram, 0x9be760, 4) = copy((const, 0xc, 4)) | (ram, 0x9be760, 4) | (const, 0xc, 4) | inferred |
| 19 | 0x452940 | (ram, 0x9be764, 4) = copy((const, 0x0, 4)) | (ram, 0x9be764, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x452944 | (ram, 0x9be768, 4) = copy((const, 0x0, 4)) | (ram, 0x9be768, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x452948 | (ram, 0x9be76c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be76c, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x45294c | (unique, 0x100000c9, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0x100000c9, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 23 | 0x45294c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 24 | 0x45294c | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x45294c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x45294c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 27 | 0x45294c | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 28 | 0x45294c | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 29 | 0x45294c | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 30 | 0x45294c | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 31 | 0x45294c | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 32 | 0x45294c | (unique, 0x1000009d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x45294c | (unique, 0xcb00, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c9, 8) | inferred |
| 34 | 0x452950 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 35 | 0x452950 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 36 | 0x452950 | (unique, 0x100000d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000d1, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x452954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 38 | 0x45295c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000054, 8), (register, 0x4010, 8), (unique, 0x49100, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), ... | inferred |
| 39 | 0x45295c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |
| 40 | 0x45295c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xdd, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xdd, 4) | inferred |
| 41 | 0x45295c | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xdd, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xdd, 4) | inferred |
| 42 | 0x45295c | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xdd, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xdd, 4) | inferred |
| 43 | 0x45295c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xdd, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xdd, 4) | inferred |
| 44 | 0x45295c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xdd, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xdd, 4) | inferred |
| 45 | 0x45295c | (unique, 0x10000054, 8) = copy((const, 0x83ad9e, 8)) | (unique, 0x10000054, 8) | (const, 0x83ad9e, 8) | inferred |
| 46 | 0x452960 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 47 | 0x452968 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000005c, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000005c, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x452968 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe7, 4) | inferred |
| 49 | 0x452968 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xe7, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xe7, 4) | inferred |
| 50 | 0x452968 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xe7, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xe7, 4) | inferred |
| 51 | 0x452968 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xe7, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xe7, 4) | inferred |
| 52 | 0x452968 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xe7, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xe7, 4) | inferred |
| 53 | 0x452968 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xe7, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xe7, 4) | inferred |
| 54 | 0x452968 | (unique, 0x1000005c, 8) = copy((const, 0x83ada4, 8)) | (unique, 0x1000005c, 8) | (const, 0x83ada4, 8) | inferred |
| 55 | 0x45296c | if ((register, 0x4000, 1)) goto (ram, 0x45297c, 1) |  | (ram, 0x45297c, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x452970 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x452974 | *((register, 0x4098, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1) | exact |
| 58 | 0x452974 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xf0, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xf0, 4) | inferred |
| 59 | 0x452974 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xf0, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xf0, 4) | inferred |
| 60 | 0x452974 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xf0, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xf0, 4) | inferred |
| 61 | 0x452974 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xf0, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xf0, 4) | inferred |
| 62 | 0x452974 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xf0, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xf0, 4) | inferred |
| 63 | 0x452978 | branch((ram, 0x452980, 1)) |  | (ram, 0x452980, 1) | inferred |
| 64 | 0x45297c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 65 | 0x452980 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 66 | 0x452980 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 67 | 0x452980 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 68 | 0x452980 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 69 | 0x452980 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 70 | 0x452980 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 71 | 0x452980 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 72 | 0x452980 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x452980 | (unique, 0x100000a5, 4) = copy((ram, 0x9be760, 4)) | (unique, 0x100000a5, 4) | (ram, 0x9be760, 4) | inferred |
| 74 | 0x452980 | (unique, 0x100000d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000d9, 8) | (unique, 0xcb00, 8) | inferred |
| 75 | 0x452988 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x14, 4) | inferred |
| 76 | 0x45298c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 77 | 0x452990 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0x9be768, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0x9be768, 4) | exact |
| 78 | 0x45299c | (unique, 0x31300, 1) = int_equal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 79 | 0x45299c | if ((unique, 0x31300, 1)) goto (ram, 0x4529a8, 1) |  | (ram, 0x4529a8, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x45299c | (unique, 0x100000a9, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100000a9, 8) | (register, 0x40d8, 8) | inferred |
| 81 | 0x4529a4 | (ram, 0x9be771, 1) = copy((const, 0x1, 1)) | (ram, 0x9be771, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x4529a4 | (unique, 0x100000b1, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000b1, 8) | (register, 0x40c8, 8) | inferred |
| 83 | 0x4529a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 84 | 0x4529a8 | (register, 0x4050, 8) = phi((unique, 0x100000a9, 8), (unique, 0x100000b1, 8)) | (register, 0x4050, 8) | (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | inferred |
| 85 | 0x4529a8 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 86 | 0x4529ac | (register, 0x4048, 8) = int_sext((ram, 0x9be760, 4)) | (register, 0x4048, 8) | (ram, 0x9be760, 4) | inferred |
| 87 | 0x4529b0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 88 | 0x4529b4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4529b8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 90 | 0x4529c0 | *((register, 0x4050, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | exact |
| 91 | 0x4529c0 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x136, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x136, 4) | inferred |
| 92 | 0x4529c0 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x136, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x136, 4) | inferred |
| 93 | 0x4529c0 | (ram, 0x9be768, 4) = indirect((unique, 0x23d00, 4), (const, 0x136, 4)) | (ram, 0x9be768, 4) | (unique, 0x23d00, 4), (const, 0x136, 4) | inferred |
| 94 | 0x4529c0 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x136, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x136, 4) | inferred |
| 95 | 0x4529c0 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x136, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x136, 4) | inferred |
| 96 | 0x4529c4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 97 | 0x4529c4 | if ((unique, 0x2400, 1)) goto (ram, 0x45294c, 1) |  | (ram, 0x45294c, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x4529c4 | (unique, 0x100000b9, 4) = copy((unique, 0x100000a5, 4)) | (unique, 0x100000b9, 4) | (unique, 0x100000a5, 4) | inferred |
| 99 | 0x4529d4 | (unique, 0x10000046, 1) = int_sless((register, 0x4000, 4), (unique, 0x1000004f, 4)) | (unique, 0x10000046, 1) | (register, 0x4000, 4), (unique, 0x1000004f, 4) | inferred |
| 100 | 0x4529d4 | if ((unique, 0x10000046, 1)) goto (ram, 0x4528d4, 1) |  | (ram, 0x4528d4, 1), (unique, 0x10000046, 1) | inferred |
| 101 | 0x4529d4 | (unique, 0x10000047, 8) = phi((stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)) | (unique, 0x10000047, 8) | (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x4529d4 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 103 | 0x4529d4 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 104 | 0x4529d4 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 105 | 0x4529d4 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 106 | 0x4529d4 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 107 | 0x4529d4 | (unique, 0x1000004f, 4) = phi((unique, 0x100000b9, 4), (unique, 0x100000bd, 4)) | (unique, 0x1000004f, 4) | (unique, 0x100000b9, 4), (unique, 0x100000bd, 4) | inferred |
| 108 | 0x4529d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x4529dc | (unique, 0x100000e1, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000e1, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 110 | 0x4529dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x4529dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x4529dc | (unique, 0xc200, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8) | inferred |
| 113 | 0x4529e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000047, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000047, 8) | inferred |
| 114 | 0x4529e8 | if ((register, 0x108, 1)) goto (ram, 0x452a0c, 1) |  | (ram, 0x452a0c, 1), (register, 0x108, 1) | inferred |
| 115 | 0x452a08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x452a08 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 117 | 0x452a08 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 118 | 0x452a08 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 119 | 0x452a08 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 120 | 0x452a08 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 121 | 0x452a0c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 122 | 0x452a0c | return  |  | (const, 0x1, 4) | inferred |
| 123 | 0x452a0c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000047, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000047, 8), (const, 0x91, 4) | inferred |
| 124 | 0x452a0c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x91, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x91, 4) | inferred |
| 125 | 0x452a0c | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 126 | 0x452a0c | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x91, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x91, 4) | inferred |
| 127 | 0x452a0c | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 128 | 0x452a0c | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x91, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x91, 4) | inferred |
| 129 | 0x452a0c | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 130 | 0x452a0c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x91, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x91, 4) | inferred |
| 131 | 0x452a0c | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 132 | 0x452a0c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x91, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x91, 4) | inferred |
| 133 | 0x452a0c | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x452890\n0x4528c8"]
    BB1["Block 1\n0x4528ec\n0x452948"]
    BB2["Block 2\n0x45294c\n0x45296c"]
    BB3["Block 3\n0x45297c\n0x45297c"]
    BB4["Block 4\n0x452970\n0x452978"]
    BB5["Block 5\n0x452980\n0x45299c"]
    BB6["Block 6\n0x4529a0\n0x4529a4"]
    BB7["Block 7\n0x4529a8\n0x4529c4"]
    BB8["Block 8\n0x4529d4\n0x4529d4"]
    BB9["Block 9\n0x4529d8\n0x4529d8"]
    BB10["Block 10\n0x4528d4\n0x4528e8"]
    BB11["Block 11\n0x4529dc\n0x4529e8"]
    BB12["Block 12\n0x452a0c\n0x452a0c"]
    BB13["Block 13\n0x4529ec\n0x452a08"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452890 | 0x4528c8 | 0 | 2 |
| 1 | 0x4528ec | 0x452948 | 1 | 1 |
| 2 | 0x45294c | 0x45296c | 2 | 2 |
| 3 | 0x45297c | 0x45297c | 1 | 1 |
| 4 | 0x452970 | 0x452978 | 1 | 1 |
| 5 | 0x452980 | 0x45299c | 2 | 2 |
| 6 | 0x4529a0 | 0x4529a4 | 1 | 1 |
| 7 | 0x4529a8 | 0x4529c4 | 2 | 2 |
| 8 | 0x4529d4 | 0x4529d4 | 2 | 2 |
| 9 | 0x4529d8 | 0x4529d8 | 1 | 1 |
| 10 | 0x4528d4 | 0x4528e8 | 1 | 1 |
| 11 | 0x4529dc | 0x4529e8 | 2 | 2 |
| 12 | 0x452a0c | 0x452a0c | 1 | 0 |
| 13 | 0x4529ec | 0x452a08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x452890\n0x4528cb"]
    BB1["Block 1\n0x4528cc\n0x4528d3"]
    BB2["Block 2\n0x4528d4\n0x4528eb"]
    BB3["Block 3\n0x4528ec\n0x45294b"]
    BB4["Block 4\n0x45294c\n0x45295b"]
    BB5["Block 5\n0x45295c\n0x45296f"]
    BB6["Block 6\n0x452970\n0x45297b"]
    BB7["Block 7\n0x45297c\n0x45297f"]
    BB8["Block 8\n0x452980\n0x45299f"]
    BB9["Block 9\n0x4529a0\n0x4529a7"]
    BB10["Block 10\n0x4529a8\n0x4529c7"]
    BB11["Block 11\n0x4529c8\n0x4529d7"]
    BB12["Block 12\n0x4529d8\n0x4529db"]
    BB13["Block 13\n0x4529dc\n0x4529eb"]
    BB14["Block 14\n0x4529ec\n0x452a0b"]
    BB15["Block 15\n0x452a0c\n0x452a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452890 | 0x4528cb | 15 |
| 1 | 0x4528cc | 0x4528d3 | 2 |
| 2 | 0x4528d4 | 0x4528eb | 6 |
| 3 | 0x4528ec | 0x45294b | 24 |
| 4 | 0x45294c | 0x45295b | 4 |
| 5 | 0x45295c | 0x45296f | 5 |
| 6 | 0x452970 | 0x45297b | 3 |
| 7 | 0x45297c | 0x45297f | 1 |
| 8 | 0x452980 | 0x45299f | 8 |
| 9 | 0x4529a0 | 0x4529a7 | 2 |
| 10 | 0x4529a8 | 0x4529c7 | 8 |
| 11 | 0x4529c8 | 0x4529d7 | 4 |
| 12 | 0x4529d8 | 0x4529db | 1 |
| 13 | 0x4529dc | 0x4529eb | 4 |
| 14 | 0x4529ec | 0x452a0b | 8 |
| 15 | 0x452a0c | 0x452a0f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GetDownloadFilename["GetDownloadFilename"]
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> GetDownloadFilename
    None_callee[""]
    GetDownloadFilename -->|"call"| None_callee
    sprintf_callee["sprintf"]
    GetDownloadFilename -->|"call"| sprintf_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    GetDownloadFilename -->|"call"| OS_ServiceAppCommand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GetDownloadFilename -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAmazonFiles` | `—` | `0x452a18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4528b0` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x45295c` | No | Yes | sprintf |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452968` | No | Yes | OS_ServiceAppCommand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x452a0c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e6d8` | — | — | INDIRECTION | No | Yes |
| `0x8a6de0` | — | — | DATA | No | Yes |
| `0x452b64` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
