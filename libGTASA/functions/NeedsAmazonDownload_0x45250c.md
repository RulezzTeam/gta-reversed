# Function: `NeedsAmazonDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45250c` |
| **Signature** | `bool NeedsAmazonDownload(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x45250c` .. `0x452697` |

## Function Metadata

**Comment:**

MobileMenu.cpp:175
DWARF DIE: 2c9eab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45250c
 * Signature: bool NeedsAmazonDownload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: uint * | uint
 * TYPE: bool * | bool
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:175
   DWARF DIE: 2c9eab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool NeedsAmazonDownload(void)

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
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  bVar3 = OS_ServiceAppCommand("IsAmazonBuild","");
  if (bVar3) {
    if (DownloadFileCount == 0) {
                    /* Begin: inline void SetupDataDownload(void)
                       Unresolved local var: char[64] arg@[DW_OP_breg31(sp): +8] */
      lVar7 = 0;
      pbVar8 = &AmazonDownloadFilenames[0].isDownloaded;
      DownloadFileCount = 0xc;
      TotalDownloadSizeMB = 0;
      TotalDownloadPayloadMB = 0;
      TotalSizeDownloadedMB = 0;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
        sprintf(acStack_a8,"%s;%d",((downloadFileSt *)(pbVar8 + -0xc))->name,*(uint *)(pbVar8 + -4))
        ;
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
        *puVar5 = *puVar5 + iVar1;
      } while (lVar7 < lVar6);
    }
    bVar3 = (bool)(TotalDownloadSizeMB != 0 & needsAmazonDownload);
  }
  else {
    bVar3 = false;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45252c` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x452530` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x452530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x452530` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 4 | `0x452548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000004c, 8), (unique, 0x10000064, 8)` | Direct function call |
| 5 | `0x452548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x452548` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x452548` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x452548` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x452548` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x452548` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x452548` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x8393eb, 8)` | Direct copy/assignment of a value |
| 12 | `0x452548` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 13 | `0x45254c` | **CBRANCH** | `` | `(ram, 0x452660, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x45255c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be760, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x45255c` | **CBRANCH** | `` | `(ram, 0x452638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x452570` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9be764, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x452578` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0x9be76c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x452588` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x45259c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45259c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4525a4` | **COPY** | `(ram, 0x9be760, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 22 | `0x4525a8` | **COPY** | `(ram, 0x9be764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x4525ac` | **COPY** | `(ram, 0x9be768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x4525b0` | **COPY** | `(ram, 0x9be76c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x4525b4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4525b4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 27 | `0x4525b4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4525b4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4525b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4525b4` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4525b4` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4525b4` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4525b4` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4525b4` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4525b4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4525b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 37 | `0x4525b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4525b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 39 | `0x4525b8` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x4525bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4525c4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (r...` | Direct function call |
| 42 | `0x4525c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4525c4` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4525c4` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4525c4` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4525c4` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4525c4` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4525c4` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x83ad9e, 8)` | Direct copy/assignment of a value |
| 49 | `0x4525c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4525d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000005c, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x4525d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4525d0` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4525d0` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4525d0` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4525d0` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4525d0` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4525d0` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x83ada4, 8)` | Direct copy/assignment of a value |
| 58 | `0x4525d4` | **CBRANCH** | `` | `(ram, 0x4525e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4525d8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x4525dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x4525dc` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4525dc` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4525dc` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4525dc` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4525dc` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4525e0` | **BRANCH** | `` | `(ram, 0x4525e8, 1)` | Unconditional jump to target address |
| 67 | `0x4525e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 68 | `0x4525e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4525e8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 70 | `0x4525e8` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4525e8` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4525e8` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4525e8` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4525e8` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4525e8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4525e8` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x4525f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x4525f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x4525f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9be768, 4)` | Integer addition |
| 80 | `0x452604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x452604` | **CBRANCH** | `` | `(ram, 0x452618, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x452604` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 83 | `0x452614` | **COPY** | `(ram, 0x9be771, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x452614` | **COPY** | `(unique, 0x1000009c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 85 | `0x452618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 86 | `0x452618` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x452618` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x45261c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9be760, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x452620` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x452624` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x452628` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 92 | `0x452630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 93 | `0x452630` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x452630` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x452630` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(unique, 0x23d00, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x452630` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x452630` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x452634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 99 | `0x452634` | **CBRANCH** | `` | `(ram, 0x4525b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x452638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x452638` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x452638` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x452638` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x452638` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x452638` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x45264c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be764, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x452658` | **INT_AND** | `(unique, 0x100000c4, 1)` | `(register, 0x108, 1), (ram, 0x9be771, 1)` | Bitwise AND |
| 108 | `0x452658` | **CAST** | `(unique, 0x10000048, 1)` | `(unique, 0x100000c4, 1)` | Type cast without changing bit representation |
| 109 | `0x45265c` | **BRANCH** | `` | `(ram, 0x452664, 1)` | Unconditional jump to target address |
| 110 | `0x452660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x452664` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 112 | `0x452664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x452664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x452664` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000048, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x452664` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x452664` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x452664` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x452664` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x452664` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x452664` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 121 | `0x45266c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 122 | `0x452670` | **CBRANCH** | `` | `(ram, 0x452694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x452690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 124 | `0x452690` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 125 | `0x452690` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 126 | `0x452690` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 127 | `0x452690` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 128 | `0x452690` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 129 | `0x452690` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 130 | `0x452694` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 131 | `0x452694` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 132 | `0x452694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x452694` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x452694` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 135 | `0x452694` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x452694` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 137 | `0x452694` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x452694` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 139 | `0x452694` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x452694` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 141 | `0x452694` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x452694` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4058, 8) | ? | — | 206 | 239 | 33 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 210 | 601 | 391 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 210 | 601 | 391 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 94 | 601 | 507 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 333 | 799 | 466 |
| cVar4 | (register, 0x4048, 1) | ? | — | 192 | 799 | 607 |
| cVar4 | (register, 0x4048, 1) | ? | — | 799 | 800 | 1 |
| puVar5 | (unique, 0x10000094, 8) | ? | — | 584 | 810 | 226 |
| puVar5 | (unique, 0x1000009c, 8) | ? | — | 584 | 811 | 227 |
| puVar5 | (register, 0x4050, 8) | ? | — | 202 | 584 | 382 |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 613 | 806 | 193 |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 217 | 613 | 396 |
| pbVar8 | (register, 0x40e0, 8) | ? | — | 132 | 613 | 481 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 640 | 594 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 640 | 646 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 641 | 645 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 641 | 642 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 642 | 645 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 644 | 646 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 276 | 646 | 370 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 643 | 643 | 0 |
| lVar2 | (unique, 0x10000024, 8) | ? | — | 45 | 348 | 303 |
| bVar3 | (unique, 0x10000048, 1) | ? | — | 734 | 816 | 82 |
| bVar3 | (register, 0x4000, 1) | ? | — | 66 | 71 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 500 | 734 | 234 |
| bVar3 | (register, 0x4000, 1) | ? | — | 734 | 735 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 156 | 161 | 5 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 178 | 224 | 46 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b8, 8) | 0x4525b4 | INT_ADD@0x452620 |
| cVar4 | (register, 0x4048, 1) | 0x4525e8 | INT_EQUAL@0x452604 |
| puVar5 | (register, 0x4050, 8) | 0x452618 | LOAD@0x452618, STORE@0x452630 |
| pbVar8 | (register, 0x40e0, 8) | 0x4525b4 | PTRADD@0x4525b4, PTRADD@0x4525b8, LOAD@0x4525e4, STORE@0x4525dc, PTRADD@0x4525e8, PTRAD... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4525b4 | INDIRECT@0x4525c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452638 | MULTIEQUAL@0x452664 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452664 | INT_EQUAL@0x45266c, INDIRECT@0x452694 |
| bVar3 | (register, 0x4000, 1) | 0x452664 | COPY@0x452690 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 68

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45250c | — |
| block_1 | BlockNode | B1 | 0x452660 | — |
| block_2 | BlockNode | B2 | 0x452550 | — |
| block_3 | BlockNode | B3 | 0x452560 | — |
| block_4 | BlockNode | B4 | 0x4525b4 | — |
| block_5 | BlockNode | B5 | 0x4525e4 | — |
| block_6 | BlockNode | B6 | 0x4525d8 | — |
| block_7 | BlockNode | B7 | 0x4525e8 | — |
| block_8 | BlockNode | B8 | 0x452608 | — |
| block_9 | BlockNode | B9 | 0x452618 | — |
| block_10 | BlockNode | B10 | 0x452638 | — |
| block_11 | BlockNode | B11 | 0x452664 | — |
| block_12 | BlockNode | B12 | 0x452694 | — |
| block_13 | BlockNode | B13 | 0x452674 | — |
| stmt_0 | StmtNode | call | 0x45252c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x452530 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x452530 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x452530 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x452548 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000004c, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x452548 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x452548 | 6 |
| expr_13 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x452548 | 7 |
| expr_15 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x452548 | 8 |
| expr_17 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x452548 | 9 |
| expr_19 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x452548 | 10 |
| expr_21 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x452548 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (const, 0x8393eb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x452548 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (const, 0x856ffd, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x45254c | 13 |
| expr_27 | ExprNode | None (ram, 0x452660, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x45255c | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be760, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x45255c | 15 |
| expr_31 | ExprNode | None (ram, 0x452638, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x452570 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9be764, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x452578 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8), (const, 0x9be76c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x452588 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45259c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45259c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4525a4 | 21 |
| expr_43 | ExprNode | (ram, 0x9be760, 4) (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4525a8 | 22 |
| expr_45 | ExprNode | (ram, 0x9be764, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4525ac | 23 |
| expr_47 | ExprNode | (ram, 0x9be768, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4525b0 | 24 |
| expr_49 | ExprNode | (ram, 0x9be76c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4525b4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8)... | — | — |
| stmt_52 | StmtNode | load | 0x4525b4 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4525b4 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4525b4 | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4525b4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x4525b4 | 30 |
| expr_61 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4525b4 | 31 |
| expr_63 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4525b4 | 32 |
| expr_65 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4525b4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4525b4 | 34 |
| expr_69 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4525b4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4525b4 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4525b8 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_76 | StmtNode | load | 0x4525b8 | 38 |
| expr_77 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4525b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4525bc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4525c4 | 41 |
| expr_83 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), (regi... | — | — |
| stmt_84 | StmtNode | assignment | 0x4525c4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4525c4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x92, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4525c4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x92, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4525c4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x92, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4525c4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x92, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4525c4 | 47 |
| expr_95 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x92, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4525c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000054, 8) (const, 0x83ad9e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4525c8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4525d0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000005c, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x4525d0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4525d0 | 52 |
| expr_105 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x9c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4525d0 | 53 |
| expr_107 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x9c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4525d0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x9c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4525d0 | 55 |
| expr_111 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x9c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4525d0 | 56 |
| expr_113 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x9c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4525d0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000005c, 8) (const, 0x83ada4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4525d4 | 58 |
| expr_117 | ExprNode | None (ram, 0x4525e4, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4525d8 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | store | 0x4525dc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4525dc | 61 |
| expr_123 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4525dc | 62 |
| expr_125 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xa5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4525dc | 63 |
| expr_127 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4525dc | 64 |
| expr_129 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4525dc | 65 |
| expr_131 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4525e0 | 66 |
| expr_133 | ExprNode | None (ram, 0x4525e8, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4525e4 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4525e8 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_138 | StmtNode | load | 0x4525e8 | 69 |
| expr_139 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4525e8 | 70 |
| expr_141 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4525e8 | 71 |
| expr_143 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4525e8 | 72 |
| expr_145 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4525e8 | 73 |
| expr_147 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4525e8 | 74 |
| expr_149 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4525e8 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4525e8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4525f0 | 77 |
| expr_155 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x14, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4525f4 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4525f8 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0x9be768, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x452604 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x452604 | 81 |
| expr_163 | ExprNode | None (ram, 0x452618, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x452604 | 82 |
| expr_165 | ExprNode | (unique, 0x10000094, 8) (register, 0x40d0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x452614 | 83 |
| expr_167 | ExprNode | (ram, 0x9be771, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x452614 | 84 |
| expr_169 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | load | 0x452618 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x452618 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x452618 | 87 |
| expr_175 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x45261c | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (ram, 0x9be760, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x452620 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x452624 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x452628 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | store | 0x452630 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x452630 | 93 |
| expr_187 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xee, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x452630 | 94 |
| expr_189 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xee, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x452630 | 95 |
| expr_191 | ExprNode | (ram, 0x9be768, 4) (unique, 0x23d00, 4), (const, 0xee, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x452630 | 96 |
| expr_193 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xee, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x452630 | 97 |
| expr_195 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xee, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x452634 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x452634 | 99 |
| expr_199 | ExprNode | None (ram, 0x4525b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x452638 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x452638 | 101 |
| expr_203 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x452638 | 102 |
| expr_205 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x452638 | 103 |
| expr_207 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x452638 | 104 |
| expr_209 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x452638 | 105 |
| expr_211 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x45264c | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (ram, 0x9be764, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x452658 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c4, 1) (register, 0x108, 1), (ram, 0x9be771, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x452658 | 108 |
| expr_217 | ExprNode | (unique, 0x10000048, 1) (unique, 0x100000c4, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x45265c | 109 |
| expr_219 | ExprNode | None (ram, 0x452664, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x452660 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x452664 | 111 |
| expr_223 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | load | 0x452664 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x452664 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x452664 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (unique, 0x10000048, 1), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x452664 | 115 |
| expr_231 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x452664 | 116 |
| expr_233 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x452664 | 117 |
| expr_235 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x452664 | 118 |
| expr_237 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x452664 | 119 |
| expr_239 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x452664 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x45266c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x452670 | 122 |
| expr_245 | ExprNode | None (ram, 0x452694, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | return | 0x452690 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x452690 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x452690 | 125 |
| expr_251 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x452690 | 126 |
| expr_253 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x452690 | 127 |
| expr_255 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x452690 | 128 |
| expr_257 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x452690 | 129 |
| expr_259 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_260 | StmtNode | call | 0x452694 | 130 |
| expr_261 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_262 | StmtNode | return | 0x452694 | 131 |
| expr_263 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x452694 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x452694 | 133 |
| expr_267 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x149, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x452694 | 134 |
| expr_269 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x452694 | 135 |
| expr_271 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x149, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x452694 | 136 |
| expr_273 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x452694 | 137 |
| expr_275 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x149, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x452694 | 138 |
| expr_277 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x452694 | 139 |
| expr_279 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x149, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x452694 | 140 |
| expr_281 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x452694 | 141 |
| expr_283 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x149, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x452694 | 142 |
| expr_285 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45252c | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x452530 | (unique, 0x100000a4, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000a4, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x452530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x452530 | (unique, 0xc200, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8) | inferred |
| 4 | 0x452548 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000004c, 8), (unique, 0x10000064, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000004c, 8), (unique, 0x10000064, 8) | inferred |
| 5 | 0x452548 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x42, 4) | inferred |
| 6 | 0x452548 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x42, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x42, 4) | inferred |
| 7 | 0x452548 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x42, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x42, 4) | inferred |
| 8 | 0x452548 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x42, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x42, 4) | inferred |
| 9 | 0x452548 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x42, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x42, 4) | inferred |
| 10 | 0x452548 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x42, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x42, 4) | inferred |
| 11 | 0x452548 | (unique, 0x1000004c, 8) = copy((const, 0x8393eb, 8)) | (unique, 0x1000004c, 8) | (const, 0x8393eb, 8) | inferred |
| 12 | 0x452548 | (unique, 0x10000064, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000064, 8) | (const, 0x856ffd, 8) | inferred |
| 13 | 0x45254c | if ((register, 0x4000, 1)) goto (ram, 0x452660, 1) |  | (ram, 0x452660, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x45255c | (unique, 0x31300, 1) = int_equal((ram, 0x9be760, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be760, 4), (const, 0x0, 4) | inferred |
| 15 | 0x45255c | if ((unique, 0x31300, 1)) goto (ram, 0x452638, 1) |  | (ram, 0x452638, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x452570 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9be764, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9be764, 8) | inferred |
| 17 | 0x452578 | (register, 0x40d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be76c, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8), (const, 0x9be76c, 8) | inferred |
| 18 | 0x452588 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x45259c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 20 | 0x45259c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0xc, 8) | inferred |
| 21 | 0x4525a4 | (ram, 0x9be760, 4) = copy((const, 0xc, 4)) | (ram, 0x9be760, 4) | (const, 0xc, 4) | inferred |
| 22 | 0x4525a8 | (ram, 0x9be764, 4) = copy((const, 0x0, 4)) | (ram, 0x9be764, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x4525ac | (ram, 0x9be768, 4) = copy((const, 0x0, 4)) | (ram, 0x9be768, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x4525b0 | (ram, 0x9be76c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be76c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x4525b4 | (unique, 0x100000ac, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0x100000ac, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4525b4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 27 | 0x4525b4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x4525b4 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4525b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 30 | 0x4525b4 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 31 | 0x4525b4 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 32 | 0x4525b4 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 33 | 0x4525b4 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 34 | 0x4525b4 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 35 | 0x4525b4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4525b4 | (unique, 0xcb00, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ac, 8) | inferred |
| 37 | 0x4525b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4525b8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 39 | 0x4525b8 | (unique, 0x100000b4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b4, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x4525bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 41 | 0x4525c4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000054, 8), (register, 0x4010, 8), (unique, 0x49100, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000054, 8), ... | inferred |
| 42 | 0x4525c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x92, 4) | inferred |
| 43 | 0x4525c4 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x92, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x92, 4) | inferred |
| 44 | 0x4525c4 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x92, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x92, 4) | inferred |
| 45 | 0x4525c4 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x92, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x92, 4) | inferred |
| 46 | 0x4525c4 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x92, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x92, 4) | inferred |
| 47 | 0x4525c4 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x92, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x92, 4) | inferred |
| 48 | 0x4525c4 | (unique, 0x10000054, 8) = copy((const, 0x83ad9e, 8)) | (unique, 0x10000054, 8) | (const, 0x83ad9e, 8) | inferred |
| 49 | 0x4525c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 50 | 0x4525d0 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000005c, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000005c, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x4525d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9c, 4) | inferred |
| 52 | 0x4525d0 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x9c, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x9c, 4) | inferred |
| 53 | 0x4525d0 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x9c, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x9c, 4) | inferred |
| 54 | 0x4525d0 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x9c, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x9c, 4) | inferred |
| 55 | 0x4525d0 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x9c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x9c, 4) | inferred |
| 56 | 0x4525d0 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x9c, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x9c, 4) | inferred |
| 57 | 0x4525d0 | (unique, 0x1000005c, 8) = copy((const, 0x83ada4, 8)) | (unique, 0x1000005c, 8) | (const, 0x83ada4, 8) | inferred |
| 58 | 0x4525d4 | if ((register, 0x4000, 1)) goto (ram, 0x4525e4, 1) |  | (ram, 0x4525e4, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x4525d8 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x4525dc | *((register, 0x40e0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1) | exact |
| 61 | 0x4525dc | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xa5, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xa5, 4) | inferred |
| 62 | 0x4525dc | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xa5, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xa5, 4) | inferred |
| 63 | 0x4525dc | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xa5, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xa5, 4) | inferred |
| 64 | 0x4525dc | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xa5, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xa5, 4) | inferred |
| 65 | 0x4525dc | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xa5, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xa5, 4) | inferred |
| 66 | 0x4525e0 | branch((ram, 0x4525e8, 1)) |  | (ram, 0x4525e8, 1) | inferred |
| 67 | 0x4525e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 68 | 0x4525e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4525e8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 70 | 0x4525e8 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 71 | 0x4525e8 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 72 | 0x4525e8 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 73 | 0x4525e8 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 74 | 0x4525e8 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 75 | 0x4525e8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 76 | 0x4525e8 | (unique, 0x100000bc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000bc, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x4525f0 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x14, 4) | inferred |
| 78 | 0x4525f4 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 79 | 0x4525f8 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0x9be768, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0x9be768, 4) | exact |
| 80 | 0x452604 | (unique, 0x31300, 1) = int_equal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 81 | 0x452604 | if ((unique, 0x31300, 1)) goto (ram, 0x452618, 1) |  | (ram, 0x452618, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x452604 | (unique, 0x10000094, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000094, 8) | (register, 0x40d0, 8) | inferred |
| 83 | 0x452614 | (ram, 0x9be771, 1) = copy((const, 0x1, 1)) | (ram, 0x9be771, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x452614 | (unique, 0x1000009c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000009c, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x452618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 86 | 0x452618 | (register, 0x4050, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (register, 0x4050, 8) | (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 87 | 0x452618 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 88 | 0x45261c | (register, 0x4058, 8) = int_sext((ram, 0x9be760, 4)) | (register, 0x4058, 8) | (ram, 0x9be760, 4) | inferred |
| 89 | 0x452620 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 90 | 0x452624 | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 91 | 0x452628 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 92 | 0x452630 | *((register, 0x4050, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | exact |
| 93 | 0x452630 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xee, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xee, 4) | inferred |
| 94 | 0x452630 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xee, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xee, 4) | inferred |
| 95 | 0x452630 | (ram, 0x9be768, 4) = indirect((unique, 0x23d00, 4), (const, 0xee, 4)) | (ram, 0x9be768, 4) | (unique, 0x23d00, 4), (const, 0xee, 4) | inferred |
| 96 | 0x452630 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xee, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xee, 4) | inferred |
| 97 | 0x452630 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xee, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xee, 4) | inferred |
| 98 | 0x452634 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 99 | 0x452634 | if ((unique, 0x2400, 1)) goto (ram, 0x4525b4, 1) |  | (ram, 0x4525b4, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x452638 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 101 | 0x452638 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 102 | 0x452638 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 103 | 0x452638 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 104 | 0x452638 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 105 | 0x452638 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 106 | 0x45264c | (register, 0x108, 1) = int_notequal((ram, 0x9be764, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9be764, 4), (const, 0x0, 4) | inferred |
| 107 | 0x452658 | (unique, 0x100000c4, 1) = int_and((register, 0x108, 1), (ram, 0x9be771, 1)) | (unique, 0x100000c4, 1) | (register, 0x108, 1), (ram, 0x9be771, 1) | inferred |
| 108 | 0x452658 | (unique, 0x10000048, 1) = cast((unique, 0x100000c4, 1)) | (unique, 0x10000048, 1) | (unique, 0x100000c4, 1) | inferred |
| 109 | 0x45265c | branch((ram, 0x452664, 1)) |  | (ram, 0x452664, 1) | inferred |
| 110 | 0x452660 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x452664 | (unique, 0x100000c5, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000c5, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 112 | 0x452664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x452664 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 114 | 0x452664 | (register, 0x4000, 1) = phi((unique, 0x10000048, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000048, 1), (register, 0x4000, 1) | inferred |
| 115 | 0x452664 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 116 | 0x452664 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 117 | 0x452664 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 118 | 0x452664 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 119 | 0x452664 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 120 | 0x452664 | (unique, 0xc200, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8) | inferred |
| 121 | 0x45266c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 122 | 0x452670 | if ((register, 0x108, 1)) goto (ram, 0x452694, 1) |  | (ram, 0x452694, 1), (register, 0x108, 1) | inferred |
| 123 | 0x452690 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 124 | 0x452690 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 125 | 0x452690 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 126 | 0x452690 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 127 | 0x452690 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 128 | 0x452690 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 129 | 0x452690 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 130 | 0x452694 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 131 | 0x452694 | return  |  | (const, 0x1, 4) | inferred |
| 132 | 0x452694 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | inferred |
| 133 | 0x452694 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x149, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x149, 4) | inferred |
| 134 | 0x452694 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 135 | 0x452694 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x149, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x149, 4) | inferred |
| 136 | 0x452694 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 137 | 0x452694 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x149, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x149, 4) | inferred |
| 138 | 0x452694 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 139 | 0x452694 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x149, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x149, 4) | inferred |
| 140 | 0x452694 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 141 | 0x452694 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x149, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x149, 4) | inferred |
| 142 | 0x452694 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x45250c\n0x45254c"]
    BB1["Block 1\n0x452660\n0x452660"]
    BB2["Block 2\n0x452550\n0x45255c"]
    BB3["Block 3\n0x452560\n0x4525b0"]
    BB4["Block 4\n0x4525b4\n0x4525d4"]
    BB5["Block 5\n0x4525e4\n0x4525e4"]
    BB6["Block 6\n0x4525d8\n0x4525e0"]
    BB7["Block 7\n0x4525e8\n0x452604"]
    BB8["Block 8\n0x452608\n0x452614"]
    BB9["Block 9\n0x452618\n0x452634"]
    BB10["Block 10\n0x452638\n0x45265c"]
    BB11["Block 11\n0x452664\n0x452670"]
    BB12["Block 12\n0x452694\n0x452694"]
    BB13["Block 13\n0x452674\n0x452690"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45250c | 0x45254c | 0 | 2 |
| 1 | 0x452660 | 0x452660 | 1 | 1 |
| 2 | 0x452550 | 0x45255c | 1 | 2 |
| 3 | 0x452560 | 0x4525b0 | 1 | 1 |
| 4 | 0x4525b4 | 0x4525d4 | 2 | 2 |
| 5 | 0x4525e4 | 0x4525e4 | 1 | 1 |
| 6 | 0x4525d8 | 0x4525e0 | 1 | 1 |
| 7 | 0x4525e8 | 0x452604 | 2 | 2 |
| 8 | 0x452608 | 0x452614 | 1 | 1 |
| 9 | 0x452618 | 0x452634 | 2 | 2 |
| 10 | 0x452638 | 0x45265c | 2 | 1 |
| 11 | 0x452664 | 0x452670 | 2 | 2 |
| 12 | 0x452694 | 0x452694 | 1 | 0 |
| 13 | 0x452674 | 0x452690 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x45250c\n0x45254f"]
    BB1["Block 1\n0x452550\n0x45255f"]
    BB2["Block 2\n0x452560\n0x4525b3"]
    BB3["Block 3\n0x4525b4\n0x4525c3"]
    BB4["Block 4\n0x4525c4\n0x4525d7"]
    BB5["Block 5\n0x4525d8\n0x4525e3"]
    BB6["Block 6\n0x4525e4\n0x4525e7"]
    BB7["Block 7\n0x4525e8\n0x452607"]
    BB8["Block 8\n0x452608\n0x452617"]
    BB9["Block 9\n0x452618\n0x452637"]
    BB10["Block 10\n0x452638\n0x45265f"]
    BB11["Block 11\n0x452660\n0x452663"]
    BB12["Block 12\n0x452664\n0x452673"]
    BB13["Block 13\n0x452674\n0x452693"]
    BB14["Block 14\n0x452694\n0x452697"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45250c | 0x45254f | 17 |
| 1 | 0x452550 | 0x45255f | 4 |
| 2 | 0x452560 | 0x4525b3 | 21 |
| 3 | 0x4525b4 | 0x4525c3 | 4 |
| 4 | 0x4525c4 | 0x4525d7 | 5 |
| 5 | 0x4525d8 | 0x4525e3 | 3 |
| 6 | 0x4525e4 | 0x4525e7 | 1 |
| 7 | 0x4525e8 | 0x452607 | 8 |
| 8 | 0x452608 | 0x452617 | 4 |
| 9 | 0x452618 | 0x452637 | 8 |
| 10 | 0x452638 | 0x45265f | 10 |
| 11 | 0x452660 | 0x452663 | 1 |
| 12 | 0x452664 | 0x452673 | 4 |
| 13 | 0x452674 | 0x452693 | 8 |
| 14 | 0x452694 | 0x452697 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    NeedsAmazonDownload["NeedsAmazonDownload"]
    PlayNavSound_caller["PlayNavSound"]
    PlayNavSound_caller --> NeedsAmazonDownload
    Update_caller["Update"]
    Update_caller --> NeedsAmazonDownload
    PlayErrorSound_caller["PlayErrorSound"]
    PlayErrorSound_caller --> NeedsAmazonDownload
    PlayBackSound_caller["PlayBackSound"]
    PlayBackSound_caller --> NeedsAmazonDownload
    NeedsAmazonDownload_caller["NeedsAmazonDownload"]
    NeedsAmazonDownload_caller --> NeedsAmazonDownload
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> NeedsAmazonDownload
    PlaySelectSound_caller["PlaySelectSound"]
    PlaySelectSound_caller --> NeedsAmazonDownload
    None_callee[""]
    NeedsAmazonDownload -->|"call"| None_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    NeedsAmazonDownload -->|"call"| OS_ServiceAppCommand_callee
    sprintf_callee["sprintf"]
    NeedsAmazonDownload -->|"call"| sprintf_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    NeedsAmazonDownload -->|"call"| OS_ServiceAppCommand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    NeedsAmazonDownload -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayNavSound` | `—` | `0x4537ac` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `PlayErrorSound` | `—` | `0x453848` |
| `PlayBackSound` | `—` | `0x453814` |
| `NeedsAmazonDownload` | `—` | `0x328780` |
| `AddAmazonFiles` | `—` | `0x452a18` |
| `PlaySelectSound` | `—` | `0x4537e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x45252c` | No | No |  |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452548` | No | Yes | OS_ServiceAppCommand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4525c4` | No | Yes | sprintf |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x4525d0` | No | Yes | OS_ServiceAppCommand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x452694` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945470` | — | — | DATA | No | Yes |
| `0x32878c` | NeedsAmazonDownload | — | COMPUTED_CALL | Yes | Yes |
| `0x86e6b8` | — | — | INDIRECTION | No | Yes |
| `0x8a6d40` | — | — | DATA | No | Yes |
| `0x452a58` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452b48` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4537b4` | PlayNavSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4537e8` | PlaySelectSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45381c` | PlayBackSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453850` | PlayErrorSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457000` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4570c4` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
