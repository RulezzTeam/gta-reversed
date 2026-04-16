# Function: `SetupDataDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452698` |
| **Signature** | `void SetupDataDownload(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x452698` .. `0x4527db` |

## Function Metadata

**Comment:**

MobileMenu.cpp:217
DWARF DIE: 2c9efb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452698
 * Signature: void SetupDataDownload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bool * | bool
 * TYPE: uint * | uint
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:217
   DWARF DIE: 2c9efb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetupDataDownload(void)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  bool *pbVar8;
  char acStack_a8 [64];
  long local_68;
  
                    /* Unresolved local var: char[64] arg@[DW_OP_breg31(sp): +8] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = 0;
  pbVar8 = &AmazonDownloadFilenames[0].isDownloaded;
  DownloadFileCount = 0xc;
  TotalDownloadSizeMB = 0;
  TotalDownloadPayloadMB = 0;
  TotalSizeDownloadedMB = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    sprintf(acStack_a8,"%s;%d",((downloadFileSt *)(pbVar8 + -0xc))->name,*(uint *)(pbVar8 + -4));
    bVar3 = OS_ServiceAppCommand("IsDownloaded",acStack_a8);
    if (bVar3) {
      cVar4 = '\x01';
      *pbVar8 = true;
    }
    else {
      cVar4 = *pbVar8;
    }
    iVar1 = (*(uint *)(pbVar8 + -4) >> 0x14) + 1;
    TotalDownloadPayloadMB = iVar1 + TotalDownloadPayloadMB;
    puVar5 = &TotalSizeDownloadedMB;
    if (cVar4 == '\0') {
      needsAmazonDownload = true;
      puVar5 = &TotalDownloadSizeMB;
    }
    lVar6 = (long)DownloadFileCount;
    lVar7 = lVar7 + 1;
    pbVar8 = pbVar8 + 0x18;
    *puVar5 = iVar1 + *puVar5;
  } while (lVar7 < lVar6);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4526b8` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4526d0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(const, 0x0, 8), (const, 0x9be764, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4526d8` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0x9be76c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4526e0` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x4526e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4526e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 6 | `0x452700` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x452710` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x452710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x452718` | **COPY** | `(ram, 0x9be760, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 10 | `0x45271c` | **COPY** | `(ram, 0x9be764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x452720` | **COPY** | `(ram, 0x9be768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x452724` | **COPY** | `(ram, 0x9be76c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x452728` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x452728` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 15 | `0x452728` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x452728` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x452728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x452728` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x452728` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x452728` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x452728` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x452728` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x452728` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x452728` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 25 | `0x45272c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x45272c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 27 | `0x45272c` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x452730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x452738` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000003d, 8), (r...` | Direct function call |
| 30 | `0x452738` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x452738` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x452738` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x452738` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x452738` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x452738` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x452738` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x83ad9e, 8)` | Direct copy/assignment of a value |
| 37 | `0x45273c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x452744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x10000045, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x452744` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x452744` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x452744` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x452744` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x452744` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x452744` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x452744` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x83ada4, 8)` | Direct copy/assignment of a value |
| 46 | `0x452748` | **CBRANCH** | `` | `(ram, 0x452758, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x45274c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x452750` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x452750` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x452750` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x452750` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x452750` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x452750` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x452754` | **BRANCH** | `` | `(ram, 0x45275c, 1)` | Unconditional jump to target address |
| 55 | `0x452758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 56 | `0x45275c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x45275c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 58 | `0x45275c` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x45275c` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x45275c` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x45275c` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x45275c` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x45275c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x45275c` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x452764` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x452768` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x45276c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9be768, 4)` | Integer addition |
| 68 | `0x452778` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x452778` | **CBRANCH** | `` | `(ram, 0x452784, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x452778` | **COPY** | `(unique, 0x10000075, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 71 | `0x452780` | **COPY** | `(ram, 0x9be771, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x452780` | **COPY** | `(unique, 0x1000007d, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 73 | `0x452784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 74 | `0x452784` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000075, 8), (unique, 0x1000007d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x452784` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x452788` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9be760, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x45278c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x452790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x452794` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 80 | `0x45279c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 81 | `0x45279c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x45279c` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x45279c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(unique, 0x23d00, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x45279c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x45279c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4527a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 87 | `0x4527a0` | **CBRANCH** | `` | `(ram, 0x452728, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4527a8` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 89 | `0x4527a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x4527a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 91 | `0x4527b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 92 | `0x4527b4` | **CBRANCH** | `` | `(ram, 0x4527d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4527d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x4527d4` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 95 | `0x4527d4` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 96 | `0x4527d4` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 97 | `0x4527d4` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 98 | `0x4527d4` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 99 | `0x4527d8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 100 | `0x4527d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 101 | `0x4527d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4527d8` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4527d8` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 104 | `0x4527d8` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4527d8` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 106 | `0x4527d8` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4527d8` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 108 | `0x4527d8` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4527d8` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 110 | `0x4527d8` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4527d8` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4048, 8) | ? | — | 60 | 445 | 385 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 442 | 445 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 442 | 443 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 224 | 445 | 221 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 444 | 444 | 0 |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 418 | 548 | 130 |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 190 | 418 | 228 |
| pbVar8 | (register, 0x40e0, 8) | ? | — | 108 | 418 | 310 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 183 | 417 | 234 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 183 | 417 | 234 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 71 | 417 | 346 |
| lVar6 | (register, 0x4058, 8) | ? | — | 179 | 212 | 33 |
| puVar5 | (unique, 0x10000075, 8) | ? | — | 410 | 552 | 142 |
| puVar5 | (unique, 0x1000007d, 8) | ? | — | 410 | 553 | 143 |
| puVar5 | (register, 0x4050, 8) | ? | — | 175 | 410 | 235 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 281 | 543 | 262 |
| cVar4 | (register, 0x4048, 1) | ? | — | 168 | 543 | 375 |
| cVar4 | (register, 0x4048, 1) | ? | — | 543 | 544 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 132 | 137 | 5 |
| lVar2 | (unique, 0x1000001b, 8) | ? | — | 59 | 291 | 232 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 154 | 197 | 43 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452728 | INDIRECT@0x452738 |
| pbVar8 | (register, 0x40e0, 8) | 0x452728 | PTRADD@0x452728, PTRADD@0x45272c, LOAD@0x452758, STORE@0x452750, PTRADD@0x45275c, PTRAD... |
| lVar7 | (register, 0x40b0, 8) | 0x452728 | INT_ADD@0x45278c |
| puVar5 | (register, 0x4050, 8) | 0x452784 | LOAD@0x452784, STORE@0x45279c |
| cVar4 | (register, 0x4048, 1) | 0x45275c | INT_EQUAL@0x452778 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452698 | — |
| block_1 | BlockNode | B1 | 0x452728 | — |
| block_2 | BlockNode | B2 | 0x452758 | — |
| block_3 | BlockNode | B3 | 0x45274c | — |
| block_4 | BlockNode | B4 | 0x45275c | — |
| block_5 | BlockNode | B5 | 0x45277c | — |
| block_6 | BlockNode | B6 | 0x452784 | — |
| block_7 | BlockNode | B7 | 0x4527a4 | — |
| block_8 | BlockNode | B8 | 0x4527d8 | — |
| block_9 | BlockNode | B9 | 0x4527b8 | — |
| stmt_0 | StmtNode | call | 0x4526b8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4526d0 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8), (const, 0x9be764, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4526d8 | 2 |
| expr_5 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8), (const, 0x9be76c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4526e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4526e0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4526e0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x452700 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x452710 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x452710 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004d, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x452718 | 9 |
| expr_19 | ExprNode | (ram, 0x9be760, 4) (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45271c | 10 |
| expr_21 | ExprNode | (ram, 0x9be764, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x452720 | 11 |
| expr_23 | ExprNode | (ram, 0x9be768, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x452724 | 12 |
| expr_25 | ExprNode | (ram, 0x9be76c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x452728 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8)... | — | — |
| stmt_28 | StmtNode | load | 0x452728 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x452728 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x452728 | 16 |
| expr_33 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x452728 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x452728 | 18 |
| expr_37 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x452728 | 19 |
| expr_39 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x452728 | 20 |
| expr_41 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x452728 | 21 |
| expr_43 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x452728 | 22 |
| expr_45 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x452728 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x452728 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45272c | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_52 | StmtNode | load | 0x45272c | 26 |
| expr_53 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45272c | 27 |
| expr_55 | ExprNode | (unique, 0x10000095, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x452730 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_58 | StmtNode | call | 0x452738 | 29 |
| expr_59 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000003d, 8), (regi... | — | — |
| stmt_60 | StmtNode | assignment | 0x452738 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x452738 | 31 |
| expr_63 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x7a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x452738 | 32 |
| expr_65 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x452738 | 33 |
| expr_67 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x7a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x452738 | 34 |
| expr_69 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x7a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x452738 | 35 |
| expr_71 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x7a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x452738 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003d, 8) (const, 0x83ad9e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45273c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_76 | StmtNode | call | 0x452744 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x10000045, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x452744 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x452744 | 40 |
| expr_81 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x84, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x452744 | 41 |
| expr_83 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x84, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x452744 | 42 |
| expr_85 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x452744 | 43 |
| expr_87 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x452744 | 44 |
| expr_89 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x84, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x452744 | 45 |
| expr_91 | ExprNode | (unique, 0x10000045, 8) (const, 0x83ada4, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x452748 | 46 |
| expr_93 | ExprNode | None (ram, 0x452758, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x45274c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | store | 0x452750 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x452750 | 49 |
| expr_99 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x8d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x452750 | 50 |
| expr_101 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x452750 | 51 |
| expr_103 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x452750 | 52 |
| expr_105 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x452750 | 53 |
| expr_107 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x452754 | 54 |
| expr_109 | ExprNode | None (ram, 0x45275c, 1) | — | — |
| stmt_110 | StmtNode | load | 0x452758 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45275c | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_114 | StmtNode | load | 0x45275c | 57 |
| expr_115 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45275c | 58 |
| expr_117 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45275c | 59 |
| expr_119 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x45275c | 60 |
| expr_121 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45275c | 61 |
| expr_123 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x45275c | 62 |
| expr_125 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x45275c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x45275c | 64 |
| expr_129 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x452764 | 65 |
| expr_131 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x14, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x452768 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45276c | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0x9be768, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x452778 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x452778 | 69 |
| expr_139 | ExprNode | None (ram, 0x452784, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x452778 | 70 |
| expr_141 | ExprNode | (unique, 0x10000075, 8) (register, 0x40d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x452780 | 71 |
| expr_143 | ExprNode | (ram, 0x9be771, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x452780 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40c0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x452784 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x452784 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x10000075, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x452784 | 75 |
| expr_151 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x452788 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (ram, 0x9be760, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45278c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x452790 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x452794 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | store | 0x45279c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45279c | 81 |
| expr_163 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xd3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45279c | 82 |
| expr_165 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xd3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45279c | 83 |
| expr_167 | ExprNode | (ram, 0x9be768, 4) (unique, 0x23d00, 4), (const, 0xd3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45279c | 84 |
| expr_169 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xd3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45279c | 85 |
| expr_171 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xd3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4527a0 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4527a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x452728, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4527a8 | 88 |
| expr_177 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4527a8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4527a8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4527b0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4527b4 | 92 |
| expr_185 | ExprNode | None (ram, 0x4527d8, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | return | 0x4527d4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4527d4 | 94 |
| expr_189 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4527d4 | 95 |
| expr_191 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4527d4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4527d4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4527d4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_198 | StmtNode | call | 0x4527d8 | 99 |
| expr_199 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_200 | StmtNode | return | 0x4527d8 | 100 |
| expr_201 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4527d8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4527d8 | 102 |
| expr_205 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x115, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4527d8 | 103 |
| expr_207 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4527d8 | 104 |
| expr_209 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x115, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4527d8 | 105 |
| expr_211 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4527d8 | 106 |
| expr_213 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x115, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4527d8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4527d8 | 108 |
| expr_217 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x115, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4527d8 | 109 |
| expr_219 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4527d8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x115, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4527d8 | 111 |
| expr_223 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4526b8 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4526d0 | (register, 0x40c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be764, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8), (const, 0x9be764, 8) | inferred |
| 2 | 0x4526d8 | (register, 0x40d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be76c, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8), (const, 0x9be76c, 8) | inferred |
| 3 | 0x4526e0 | (unique, 0x10000085, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000085, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 4 | 0x4526e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4526e0 | (unique, 0xc200, 8) = cast((unique, 0x10000085, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8) | inferred |
| 6 | 0x452700 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x452710 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 8 | 0x452710 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004d, 8), (const, 0xc, 8) | inferred |
| 9 | 0x452718 | (ram, 0x9be760, 4) = copy((const, 0xc, 4)) | (ram, 0x9be760, 4) | (const, 0xc, 4) | inferred |
| 10 | 0x45271c | (ram, 0x9be764, 4) = copy((const, 0x0, 4)) | (ram, 0x9be764, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x452720 | (ram, 0x9be768, 4) = copy((const, 0x0, 4)) | (ram, 0x9be768, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x452724 | (ram, 0x9be76c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be76c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x452728 | (unique, 0x1000008d, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0x1000008d, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 14 | 0x452728 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 15 | 0x452728 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x452728 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x452728 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 18 | 0x452728 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 19 | 0x452728 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 20 | 0x452728 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 21 | 0x452728 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 22 | 0x452728 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 23 | 0x452728 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x452728 | (unique, 0xcb00, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000008d, 8) | inferred |
| 25 | 0x45272c | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 26 | 0x45272c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 27 | 0x45272c | (unique, 0x10000095, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000095, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x452730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 29 | 0x452738 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000003d, 8), (register, 0x4010, 8), (unique, 0x49100, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000003d, 8), ... | inferred |
| 30 | 0x452738 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7a, 4) | inferred |
| 31 | 0x452738 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x7a, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x7a, 4) | inferred |
| 32 | 0x452738 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x7a, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x7a, 4) | inferred |
| 33 | 0x452738 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x7a, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x7a, 4) | inferred |
| 34 | 0x452738 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x7a, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x7a, 4) | inferred |
| 35 | 0x452738 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x7a, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x7a, 4) | inferred |
| 36 | 0x452738 | (unique, 0x1000003d, 8) = copy((const, 0x83ad9e, 8)) | (unique, 0x1000003d, 8) | (const, 0x83ad9e, 8) | inferred |
| 37 | 0x45273c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 38 | 0x452744 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x10000045, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x10000045, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x452744 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x84, 4) | inferred |
| 40 | 0x452744 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x84, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x84, 4) | inferred |
| 41 | 0x452744 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x84, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x84, 4) | inferred |
| 42 | 0x452744 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x84, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x84, 4) | inferred |
| 43 | 0x452744 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x84, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x84, 4) | inferred |
| 44 | 0x452744 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x84, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x84, 4) | inferred |
| 45 | 0x452744 | (unique, 0x10000045, 8) = copy((const, 0x83ada4, 8)) | (unique, 0x10000045, 8) | (const, 0x83ada4, 8) | inferred |
| 46 | 0x452748 | if ((register, 0x4000, 1)) goto (ram, 0x452758, 1) |  | (ram, 0x452758, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x45274c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x452750 | *((register, 0x40e0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1) | exact |
| 49 | 0x452750 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x8d, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x8d, 4) | inferred |
| 50 | 0x452750 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x8d, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x8d, 4) | inferred |
| 51 | 0x452750 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x8d, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x8d, 4) | inferred |
| 52 | 0x452750 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x8d, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x8d, 4) | inferred |
| 53 | 0x452750 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x8d, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x8d, 4) | inferred |
| 54 | 0x452754 | branch((ram, 0x45275c, 1)) |  | (ram, 0x45275c, 1) | inferred |
| 55 | 0x452758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 56 | 0x45275c | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 57 | 0x45275c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 58 | 0x45275c | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 59 | 0x45275c | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 60 | 0x45275c | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 61 | 0x45275c | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 62 | 0x45275c | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 63 | 0x45275c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 64 | 0x45275c | (unique, 0x1000009d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009d, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x452764 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x14, 4) | inferred |
| 66 | 0x452768 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 67 | 0x45276c | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0x9be768, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0x9be768, 4) | exact |
| 68 | 0x452778 | (unique, 0x31300, 1) = int_equal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 69 | 0x452778 | if ((unique, 0x31300, 1)) goto (ram, 0x452784, 1) |  | (ram, 0x452784, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x452778 | (unique, 0x10000075, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000075, 8) | (register, 0x40d0, 8) | inferred |
| 71 | 0x452780 | (ram, 0x9be771, 1) = copy((const, 0x1, 1)) | (ram, 0x9be771, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x452780 | (unique, 0x1000007d, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000007d, 8) | (register, 0x40c0, 8) | inferred |
| 73 | 0x452784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 74 | 0x452784 | (register, 0x4050, 8) = phi((unique, 0x10000075, 8), (unique, 0x1000007d, 8)) | (register, 0x4050, 8) | (unique, 0x10000075, 8), (unique, 0x1000007d, 8) | inferred |
| 75 | 0x452784 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 76 | 0x452788 | (register, 0x4058, 8) = int_sext((ram, 0x9be760, 4)) | (register, 0x4058, 8) | (ram, 0x9be760, 4) | inferred |
| 77 | 0x45278c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 78 | 0x452790 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 79 | 0x452794 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | exact |
| 80 | 0x45279c | *((register, 0x4050, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | exact |
| 81 | 0x45279c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xd3, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xd3, 4) | inferred |
| 82 | 0x45279c | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xd3, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xd3, 4) | inferred |
| 83 | 0x45279c | (ram, 0x9be768, 4) = indirect((unique, 0x23d00, 4), (const, 0xd3, 4)) | (ram, 0x9be768, 4) | (unique, 0x23d00, 4), (const, 0xd3, 4) | inferred |
| 84 | 0x45279c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xd3, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xd3, 4) | inferred |
| 85 | 0x45279c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xd3, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xd3, 4) | inferred |
| 86 | 0x4527a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 87 | 0x4527a0 | if ((unique, 0x2400, 1)) goto (ram, 0x452728, 1) |  | (ram, 0x452728, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x4527a8 | (unique, 0x100000a5, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 89 | 0x4527a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x4527a8 | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 91 | 0x4527b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 92 | 0x4527b4 | if ((register, 0x108, 1)) goto (ram, 0x4527d8, 1) |  | (ram, 0x4527d8, 1), (register, 0x108, 1) | inferred |
| 93 | 0x4527d4 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x4527d4 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 95 | 0x4527d4 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 96 | 0x4527d4 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 97 | 0x4527d4 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 98 | 0x4527d4 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 99 | 0x4527d8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 100 | 0x4527d8 | return  |  | (const, 0x1, 4) | inferred |
| 101 | 0x4527d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | inferred |
| 102 | 0x4527d8 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x115, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x115, 4) | inferred |
| 103 | 0x4527d8 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 104 | 0x4527d8 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x115, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x115, 4) | inferred |
| 105 | 0x4527d8 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 106 | 0x4527d8 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x115, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x115, 4) | inferred |
| 107 | 0x4527d8 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 108 | 0x4527d8 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x115, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x115, 4) | inferred |
| 109 | 0x4527d8 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 110 | 0x4527d8 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x115, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x115, 4) | inferred |
| 111 | 0x4527d8 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x452698\n0x452724"]
    BB1["Block 1\n0x452728\n0x452748"]
    BB2["Block 2\n0x452758\n0x452758"]
    BB3["Block 3\n0x45274c\n0x452754"]
    BB4["Block 4\n0x45275c\n0x452778"]
    BB5["Block 5\n0x45277c\n0x452780"]
    BB6["Block 6\n0x452784\n0x4527a0"]
    BB7["Block 7\n0x4527a4\n0x4527b4"]
    BB8["Block 8\n0x4527d8\n0x4527d8"]
    BB9["Block 9\n0x4527b8\n0x4527d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452698 | 0x452724 | 0 | 1 |
| 1 | 0x452728 | 0x452748 | 2 | 2 |
| 2 | 0x452758 | 0x452758 | 1 | 1 |
| 3 | 0x45274c | 0x452754 | 1 | 1 |
| 4 | 0x45275c | 0x452778 | 2 | 2 |
| 5 | 0x45277c | 0x452780 | 1 | 1 |
| 6 | 0x452784 | 0x4527a0 | 2 | 2 |
| 7 | 0x4527a4 | 0x4527b4 | 1 | 2 |
| 8 | 0x4527d8 | 0x4527d8 | 1 | 0 |
| 9 | 0x4527b8 | 0x4527d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x452698\n0x452727"]
    BB1["Block 1\n0x452728\n0x452737"]
    BB2["Block 2\n0x452738\n0x45274b"]
    BB3["Block 3\n0x45274c\n0x452757"]
    BB4["Block 4\n0x452758\n0x45275b"]
    BB5["Block 5\n0x45275c\n0x45277b"]
    BB6["Block 6\n0x45277c\n0x452783"]
    BB7["Block 7\n0x452784\n0x4527a3"]
    BB8["Block 8\n0x4527a4\n0x4527b7"]
    BB9["Block 9\n0x4527b8\n0x4527d7"]
    BB10["Block 10\n0x4527d8\n0x4527db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452698 | 0x452727 | 36 |
| 1 | 0x452728 | 0x452737 | 4 |
| 2 | 0x452738 | 0x45274b | 5 |
| 3 | 0x45274c | 0x452757 | 3 |
| 4 | 0x452758 | 0x45275b | 1 |
| 5 | 0x45275c | 0x45277b | 8 |
| 6 | 0x45277c | 0x452783 | 2 |
| 7 | 0x452784 | 0x4527a3 | 8 |
| 8 | 0x4527a4 | 0x4527b7 | 5 |
| 9 | 0x4527b8 | 0x4527d7 | 8 |
| 10 | 0x4527d8 | 0x4527db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetupDataDownload["SetupDataDownload"]
    SetupDataDownload_caller["SetupDataDownload"]
    SetupDataDownload_caller --> SetupDataDownload
    None_callee[""]
    SetupDataDownload -->|"call"| None_callee
    sprintf_callee["sprintf"]
    SetupDataDownload -->|"call"| sprintf_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    SetupDataDownload -->|"call"| OS_ServiceAppCommand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetupDataDownload -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupDataDownload` | `—` | `0x3310d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4526b8` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x452738` | No | Yes | sprintf |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452744` | No | Yes | OS_ServiceAppCommand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4527d8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949918` | — | — | DATA | No | Yes |
| `0x3310dc` | SetupDataDownload | — | COMPUTED_CALL | Yes | Yes |
| `0x86e6c0` | — | — | INDIRECTION | No | Yes |
| `0x8a6d70` | — | — | DATA | No | Yes |
