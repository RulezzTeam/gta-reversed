# Function: `DownloadScreen`

> **Qualified Name:** `DownloadScreen::DownloadScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457c94` |
| **Signature** | `void DownloadScreen(DownloadScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `DownloadScreen` |
| **Class** | `DownloadScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x457c94` .. `0x457e0b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3636
DWARF DIE: 2d029b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DownloadScreen(DownloadScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457c94
 * Qualified namespace: DownloadScreen
 * Class / struct (namespace): DownloadScreen
 * Signature: void DownloadScreen(DownloadScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bool * | bool
 * TYPE: uint * | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: DownloadScreen * | DownloadScreen
 */

/* MobileMenu.cpp:3636
   DWARF DIE: 2d029b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DownloadScreen(DownloadScreen * this) */

void __thiscall DownloadScreen::DownloadScreen(DownloadScreen *this)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  long lVar6;
  bool *pbVar7;
  long lVar8;
  char acStack_a8 [64];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"MOB_DNL",true);
  this->askedForRetry = 0;
                    /* Begin: inline void SetupDataDownload(void)
                       Unresolved local var: char[64] arg@[DW_OP_breg31(sp): +24] */
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_009267d8;
  DownloadFileCount = 0xc;
  TotalDownloadSizeMB = 0;
  TotalDownloadPayloadMB = 0;
  TotalSizeDownloadedMB = 0;
  lVar8 = 0;
  pbVar7 = &AmazonDownloadFilenames[0].isDownloaded;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
    sprintf(acStack_a8,"%s;%d",((downloadFileSt *)(pbVar7 + -0xc))->name,*(uint *)(pbVar7 + -4));
    bVar3 = OS_ServiceAppCommand("IsDownloaded",acStack_a8);
    if (bVar3) {
      cVar4 = '\x01';
      *pbVar7 = true;
    }
    else {
      cVar4 = *pbVar7;
    }
    iVar1 = (*(uint *)(pbVar7 + -4) >> 0x14) + 1;
    TotalDownloadPayloadMB = iVar1 + TotalDownloadPayloadMB;
    puVar5 = &TotalSizeDownloadedMB;
    if (cVar4 == '\0') {
      needsAmazonDownload = true;
      puVar5 = &TotalDownloadSizeMB;
    }
    lVar6 = (long)DownloadFileCount;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar7 + 0x18;
    *puVar5 = *puVar5 + iVar1;
  } while (lVar8 < lVar6);
  this->curPercent = 0;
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
| 0 | `0x457cb4` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x457cbc` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x457cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x457cbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 4 | `0x457cd8` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x100000d6, 8), (unique, 0x10000056, 8),...` | Direct function call |
| 5 | `0x457cd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x457cd8` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x457cd8` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x457cd8` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x457cd8` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x457cd8` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x457cd8` | **COPY** | `(unique, 0x10000056, 8)` | `(const, 0x83b286, 8)` | Direct copy/assignment of a value |
| 12 | `0x457cd8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x457ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x457ce4` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x457ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x457cfc` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0x9be764, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x457d04` | **PTRSUB** | `(register, 0x40e0, 8)` | `(const, 0x0, 8), (const, 0x9be76c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x457d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000de, 8)` | Store value to memory address |
| 19 | `0x457d1c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x457d1c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x9267d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x457d1c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x457d1c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x457d1c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x457d1c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x457d1c` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 26 | `0x457d20` | **COPY** | `(ram, 0x9be760, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 27 | `0x457d24` | **COPY** | `(ram, 0x9be764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x457d28` | **COPY** | `(ram, 0x9be768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x457d2c` | **COPY** | `(ram, 0x9be76c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x457d40` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x457d4c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x457d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x457d50` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x457d50` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 35 | `0x457d50` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x457d50` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x457d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x457d50` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x457d50` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x457d50` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x457d50` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x457d50` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x457d50` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x457d50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 45 | `0x457d54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x457d54` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 47 | `0x457d54` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x457d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x457d60` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8), (r...` | Direct function call |
| 50 | `0x457d60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x457d60` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x457d60` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x457d60` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x457d60` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x457d60` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x457d60` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x83ad9e, 8)` | Direct copy/assignment of a value |
| 57 | `0x457d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x457d6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000004e, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x457d6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x457d6c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x457d6c` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x457d6c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x457d6c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x457d6c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x457d6c` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x83ada4, 8)` | Direct copy/assignment of a value |
| 66 | `0x457d70` | **CBRANCH** | `` | `(ram, 0x457d80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x457d74` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x457d78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x457d78` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x457d78` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x457d78` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x457d78` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x457d78` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x457d7c` | **BRANCH** | `` | `(ram, 0x457d84, 1)` | Unconditional jump to target address |
| 75 | `0x457d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 76 | `0x457d84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x457d84` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 78 | `0x457d84` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x457d84` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x457d84` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x457d84` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x457d84` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x457d84` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x457d84` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 85 | `0x457d8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x457d90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x457d94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9be768, 4)` | Integer addition |
| 88 | `0x457da0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x457da0` | **CBRANCH** | `` | `(ram, 0x457dac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x457da0` | **COPY** | `(unique, 0x100000be, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 91 | `0x457da8` | **COPY** | `(ram, 0x9be771, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x457da8` | **COPY** | `(unique, 0x100000c6, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 93 | `0x457dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 94 | `0x457dac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000be, 8), (unique, 0x100000c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x457dac` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x457db0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9be760, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x457db4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x457db8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x457dbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 100 | `0x457dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 101 | `0x457dc4` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x457dc4` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x457dc4` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(unique, 0x23d00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x457dc4` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x457dc4` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x457dc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 107 | `0x457dc8` | **CBRANCH** | `` | `(ram, 0x457d50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x457dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x457dd0` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x457dd0` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x457dd0` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x457dd0` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x457dd0` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x457dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x457dd8` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 116 | `0x457dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x457dd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 118 | `0x457de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 119 | `0x457de4` | **CBRANCH** | `` | `(ram, 0x457e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x457e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x457e04` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 122 | `0x457e04` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 123 | `0x457e04` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 124 | `0x457e04` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 125 | `0x457e04` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 126 | `0x457e08` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 127 | `0x457e08` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 128 | `0x457e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x457e08` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x457e08` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 131 | `0x457e08` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x457e08` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 133 | `0x457e08` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x457e08` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 135 | `0x457e08` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x457e08` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 137 | `0x457e08` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x457e08` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (unique, 0x23700, 8) | ? | — | 212 | 472 | 260 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 212 | 472 | 260 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 115 | 472 | 357 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 470 | 645 | 175 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 219 | 470 | 251 |
| pbVar7 | (register, 0x40b0, 8) | ? | — | 137 | 470 | 333 |
| lVar6 | (register, 0x4058, 8) | ? | — | 208 | 241 | 33 |
| puVar5 | (unique, 0x100000be, 8) | ? | — | 463 | 653 | 190 |
| puVar5 | (unique, 0x100000c6, 8) | ? | — | 463 | 654 | 191 |
| puVar5 | (register, 0x4050, 8) | ? | — | 204 | 463 | 259 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 315 | 636 | 321 |
| cVar4 | (register, 0x4048, 1) | ? | — | 197 | 636 | 439 |
| cVar4 | (register, 0x4048, 1) | ? | — | 636 | 637 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 161 | 166 | 5 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 502 | 454 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 502 | 506 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 503 | 506 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 503 | 504 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 258 | 506 | 248 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 505 | 505 | 0 |
| lVar2 | (unique, 0x10000024, 8) | ? | — | 47 | 327 | 280 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 183 | 226 | 43 |
| this | (register, 0x4000, 8) | ? | — | 643 | 656 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | DownloadScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40c0, 8) | 0x457d50 | INT_ADD@0x457db4 |
| pbVar7 | (register, 0x40b0, 8) | 0x457d50 | PTRADD@0x457d50, PTRADD@0x457d54, LOAD@0x457d80, STORE@0x457d78, PTRADD@0x457d84, PTRAD... |
| puVar5 | (register, 0x4050, 8) | 0x457dac | LOAD@0x457dac, STORE@0x457dc4 |
| cVar4 | (register, 0x4048, 1) | 0x457d84 | INT_EQUAL@0x457da0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x457d50 | INDIRECT@0x457d60 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 58

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457c94 | — |
| block_1 | BlockNode | B1 | 0x457d50 | — |
| block_2 | BlockNode | B2 | 0x457d80 | — |
| block_3 | BlockNode | B3 | 0x457d74 | — |
| block_4 | BlockNode | B4 | 0x457d84 | — |
| block_5 | BlockNode | B5 | 0x457da4 | — |
| block_6 | BlockNode | B6 | 0x457dac | — |
| block_7 | BlockNode | B7 | 0x457dcc | — |
| block_8 | BlockNode | B8 | 0x457e08 | — |
| block_9 | BlockNode | B9 | 0x457de8 | — |
| stmt_0 | StmtNode | call | 0x457cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457cbc | 1 |
| expr_3 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x457cbc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x457cbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_8 | StmtNode | call | 0x457cd8 | 4 |
| expr_9 | ExprNode | None (ram, 0x321420, 8), (unique, 0x100000d6, 8), (unique, 0x10000056, 8), (c... | — | — |
| stmt_10 | StmtNode | assignment | 0x457cd8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x457cd8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x457cd8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x457cd8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x457cd8 | 9 |
| expr_19 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x457cd8 | 10 |
| expr_21 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x457cd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (const, 0x83b286, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x457cd8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x457ce4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x457ce4 | 14 |
| expr_29 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x457ce4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457cfc | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8), (const, 0x9be764, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x457d04 | 17 |
| expr_35 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8), (const, 0x9be76c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x457d1c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000de, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x457d1c | 19 |
| expr_39 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x62, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x457d1c | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x9267d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x457d1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x457d1c | 22 |
| expr_45 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457d1c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x457d1c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x457d1c | 25 |
| expr_51 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x457d20 | 26 |
| expr_53 | ExprNode | (ram, 0x9be760, 4) (const, 0xc, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x457d24 | 27 |
| expr_55 | ExprNode | (ram, 0x9be764, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x457d28 | 28 |
| expr_57 | ExprNode | (ram, 0x9be768, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x457d2c | 29 |
| expr_59 | ExprNode | (ram, 0x9be76c, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x457d40 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x457d4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x457d4c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x457d50 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff4, 8)... | — | — |
| stmt_68 | StmtNode | load | 0x457d50 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457d50 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457d50 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x457d50 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x457d50 | 38 |
| expr_77 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x457d50 | 39 |
| expr_79 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x457d50 | 40 |
| expr_81 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x457d50 | 41 |
| expr_83 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x457d50 | 42 |
| expr_85 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x457d50 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x457d50 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x457d54 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_92 | StmtNode | load | 0x457d54 | 46 |
| expr_93 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x457d54 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x457d58 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_98 | StmtNode | call | 0x457d60 | 49 |
| expr_99 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8), (regi... | — | — |
| stmt_100 | StmtNode | assignment | 0x457d60 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x97, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x457d60 | 51 |
| expr_103 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x97, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x457d60 | 52 |
| expr_105 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x97, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x457d60 | 53 |
| expr_107 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x457d60 | 54 |
| expr_109 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x457d60 | 55 |
| expr_111 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x457d60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000046, 8) (const, 0x83ad9e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x457d64 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_116 | StmtNode | call | 0x457d6c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000004e, 8), (unique, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x457d6c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x457d6c | 60 |
| expr_121 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x457d6c | 61 |
| expr_123 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x457d6c | 62 |
| expr_125 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x457d6c | 63 |
| expr_127 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xa1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x457d6c | 64 |
| expr_129 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xa1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x457d6c | 65 |
| expr_131 | ExprNode | (unique, 0x1000004e, 8) (const, 0x83ada4, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x457d70 | 66 |
| expr_133 | ExprNode | None (ram, 0x457d80, 1), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x457d74 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | store | 0x457d78 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x457d78 | 69 |
| expr_139 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xaa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x457d78 | 70 |
| expr_141 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xaa, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x457d78 | 71 |
| expr_143 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xaa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x457d78 | 72 |
| expr_145 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xaa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x457d78 | 73 |
| expr_147 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xaa, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x457d7c | 74 |
| expr_149 | ExprNode | None (ram, 0x457d84, 1) | — | — |
| stmt_150 | StmtNode | load | 0x457d80 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x457d84 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_154 | StmtNode | load | 0x457d84 | 77 |
| expr_155 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x457d84 | 78 |
| expr_157 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x457d84 | 79 |
| expr_159 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x457d84 | 80 |
| expr_161 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x457d84 | 81 |
| expr_163 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x457d84 | 82 |
| expr_165 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x457d84 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x457d84 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x457d8c | 85 |
| expr_171 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x14, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x457d90 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x457d94 | 87 |
| expr_175 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0x9be768, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x457da0 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x457da0 | 89 |
| expr_179 | ExprNode | None (ram, 0x457dac, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x457da0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000be, 8) (register, 0x40e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x457da8 | 91 |
| expr_183 | ExprNode | (ram, 0x9be771, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x457da8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40d0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x457dac | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x457dac | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x457dac | 95 |
| expr_191 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x457db0 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (ram, 0x9be760, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x457db4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x457db8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x457dbc | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | store | 0x457dc4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x457dc4 | 101 |
| expr_203 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xf0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x457dc4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xf0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x457dc4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be768, 4) (unique, 0x23d00, 4), (const, 0xf0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x457dc4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xf0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x457dc4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xf0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x457dc8 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x457dc8 | 107 |
| expr_215 | ExprNode | None (ram, 0x457d50, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | store | 0x457dd0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x457dd0 | 109 |
| expr_219 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xf7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x457dd0 | 110 |
| expr_221 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xf7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x457dd0 | 111 |
| expr_223 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xf7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x457dd0 | 112 |
| expr_225 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xf7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x457dd0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xf7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x457dd0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x457dd8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | load | 0x457dd8 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x457dd8 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x457de0 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x457de4 | 119 |
| expr_239 | ExprNode | None (ram, 0x457e08, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | return | 0x457e04 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x457e04 | 121 |
| expr_243 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x457e04 | 122 |
| expr_245 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x457e04 | 123 |
| expr_247 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x457e04 | 124 |
| expr_249 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x457e04 | 125 |
| expr_251 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_252 | StmtNode | call | 0x457e08 | 126 |
| expr_253 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_254 | StmtNode | return | 0x457e08 | 127 |
| expr_255 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x457e08 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x457e08 | 129 |
| expr_259 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x137, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x457e08 | 130 |
| expr_261 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x457e08 | 131 |
| expr_263 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x137, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x457e08 | 132 |
| expr_265 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x457e08 | 133 |
| expr_267 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x137, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x457e08 | 134 |
| expr_269 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x457e08 | 135 |
| expr_271 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x137, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x457e08 | 136 |
| expr_273 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x457e08 | 137 |
| expr_275 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x137, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x457e08 | 138 |
| expr_277 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457cb4 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x457cbc | (unique, 0x100000ce, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000ce, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x457cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x457cbc | (unique, 0xc200, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8) | inferred |
| 4 | 0x457cd8 | (ram, 0x321420, 8)((unique, 0x100000d6, 8), (unique, 0x10000056, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x100000d6, 8), (unique, 0x10000056, 8... | inferred |
| 5 | 0x457cd8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 6 | 0x457cd8 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x3f, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x3f, 4) | inferred |
| 7 | 0x457cd8 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x3f, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x457cd8 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x3f, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x457cd8 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x3f, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x3f, 4) | inferred |
| 10 | 0x457cd8 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x3f, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x3f, 4) | inferred |
| 11 | 0x457cd8 | (unique, 0x10000056, 8) = copy((const, 0x83b286, 8)) | (unique, 0x10000056, 8) | (const, 0x83b286, 8) | inferred |
| 12 | 0x457cd8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x457ce4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x457ce4 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x45, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x45, 4) | inferred |
| 15 | 0x457ce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 16 | 0x457cfc | (register, 0x40d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be764, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8), (const, 0x9be764, 8) | inferred |
| 17 | 0x457d04 | (register, 0x40e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be76c, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8), (const, 0x9be76c, 8) | inferred |
| 18 | 0x457d1c | *((unique, 0x100000b6, 8)) = (unique, 0x100000de, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000de, 8) | exact |
| 19 | 0x457d1c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x62, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x62, 4) | inferred |
| 20 | 0x457d1c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x9267d8, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x9267d8, 8) | inferred |
| 21 | 0x457d1c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x457d1c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 23 | 0x457d1c | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x457d1c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 25 | 0x457d1c | (unique, 0x100000de, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000005e, 8) | inferred |
| 26 | 0x457d20 | (ram, 0x9be760, 4) = copy((const, 0xc, 4)) | (ram, 0x9be760, 4) | (const, 0xc, 4) | inferred |
| 27 | 0x457d24 | (ram, 0x9be764, 4) = copy((const, 0x0, 4)) | (ram, 0x9be764, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x457d28 | (ram, 0x9be768, 4) = copy((const, 0x0, 4)) | (ram, 0x9be768, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x457d2c | (ram, 0x9be76c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be76c, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x457d40 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x457d4c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 32 | 0x457d4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000066, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (const, 0xc, 8) | inferred |
| 33 | 0x457d50 | (unique, 0x100000e6, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0x100000e6, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 34 | 0x457d50 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 35 | 0x457d50 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x457d50 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x457d50 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 38 | 0x457d50 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 39 | 0x457d50 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 40 | 0x457d50 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 41 | 0x457d50 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 42 | 0x457d50 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 43 | 0x457d50 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x457d50 | (unique, 0xcb00, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e6, 8) | inferred |
| 45 | 0x457d54 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 46 | 0x457d54 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 47 | 0x457d54 | (unique, 0x100000ee, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ee, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x457d58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 49 | 0x457d60 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000046, 8), (register, 0x4010, 8), (unique, 0x49100, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000046, 8), ... | inferred |
| 50 | 0x457d60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x97, 4) | inferred |
| 51 | 0x457d60 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x97, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x97, 4) | inferred |
| 52 | 0x457d60 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x97, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x97, 4) | inferred |
| 53 | 0x457d60 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x97, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x97, 4) | inferred |
| 54 | 0x457d60 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x97, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x97, 4) | inferred |
| 55 | 0x457d60 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x97, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x97, 4) | inferred |
| 56 | 0x457d60 | (unique, 0x10000046, 8) = copy((const, 0x83ad9e, 8)) | (unique, 0x10000046, 8) | (const, 0x83ad9e, 8) | inferred |
| 57 | 0x457d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 58 | 0x457d6c | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000004e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000004e, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x457d6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | inferred |
| 60 | 0x457d6c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xa1, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xa1, 4) | inferred |
| 61 | 0x457d6c | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xa1, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xa1, 4) | inferred |
| 62 | 0x457d6c | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xa1, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xa1, 4) | inferred |
| 63 | 0x457d6c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xa1, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xa1, 4) | inferred |
| 64 | 0x457d6c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xa1, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xa1, 4) | inferred |
| 65 | 0x457d6c | (unique, 0x1000004e, 8) = copy((const, 0x83ada4, 8)) | (unique, 0x1000004e, 8) | (const, 0x83ada4, 8) | inferred |
| 66 | 0x457d70 | if ((register, 0x4000, 1)) goto (ram, 0x457d80, 1) |  | (ram, 0x457d80, 1), (register, 0x4000, 1) | inferred |
| 67 | 0x457d74 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x457d78 | *((register, 0x40b0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x1, 1) | exact |
| 69 | 0x457d78 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xaa, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xaa, 4) | inferred |
| 70 | 0x457d78 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xaa, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xaa, 4) | inferred |
| 71 | 0x457d78 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xaa, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xaa, 4) | inferred |
| 72 | 0x457d78 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xaa, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xaa, 4) | inferred |
| 73 | 0x457d78 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xaa, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xaa, 4) | inferred |
| 74 | 0x457d7c | branch((ram, 0x457d84, 1)) |  | (ram, 0x457d84, 1) | inferred |
| 75 | 0x457d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 76 | 0x457d84 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 77 | 0x457d84 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 78 | 0x457d84 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 79 | 0x457d84 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 80 | 0x457d84 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 81 | 0x457d84 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 82 | 0x457d84 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 83 | 0x457d84 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 84 | 0x457d84 | (unique, 0x100000f6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f6, 8) | (unique, 0xcb00, 8) | inferred |
| 85 | 0x457d8c | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x14, 4) | inferred |
| 86 | 0x457d90 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 87 | 0x457d94 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0x9be768, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0x9be768, 4) | exact |
| 88 | 0x457da0 | (unique, 0x31300, 1) = int_equal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 89 | 0x457da0 | if ((unique, 0x31300, 1)) goto (ram, 0x457dac, 1) |  | (ram, 0x457dac, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x457da0 | (unique, 0x100000be, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100000be, 8) | (register, 0x40e0, 8) | inferred |
| 91 | 0x457da8 | (ram, 0x9be771, 1) = copy((const, 0x1, 1)) | (ram, 0x9be771, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x457da8 | (unique, 0x100000c6, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100000c6, 8) | (register, 0x40d0, 8) | inferred |
| 93 | 0x457dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 94 | 0x457dac | (register, 0x4050, 8) = phi((unique, 0x100000be, 8), (unique, 0x100000c6, 8)) | (register, 0x4050, 8) | (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | inferred |
| 95 | 0x457dac | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 96 | 0x457db0 | (register, 0x4058, 8) = int_sext((ram, 0x9be760, 4)) | (register, 0x4058, 8) | (ram, 0x9be760, 4) | inferred |
| 97 | 0x457db4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 98 | 0x457db8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 99 | 0x457dbc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 100 | 0x457dc4 | *((register, 0x4050, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | exact |
| 101 | 0x457dc4 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xf0, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xf0, 4) | inferred |
| 102 | 0x457dc4 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xf0, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xf0, 4) | inferred |
| 103 | 0x457dc4 | (ram, 0x9be768, 4) = indirect((unique, 0x23d00, 4), (const, 0xf0, 4)) | (ram, 0x9be768, 4) | (unique, 0x23d00, 4), (const, 0xf0, 4) | inferred |
| 104 | 0x457dc4 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xf0, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xf0, 4) | inferred |
| 105 | 0x457dc4 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xf0, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xf0, 4) | inferred |
| 106 | 0x457dc8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 107 | 0x457dc8 | if ((unique, 0x2400, 1)) goto (ram, 0x457d50, 1) |  | (ram, 0x457d50, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x457dd0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x457dd0 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xf7, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xf7, 4) | inferred |
| 110 | 0x457dd0 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xf7, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xf7, 4) | inferred |
| 111 | 0x457dd0 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xf7, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xf7, 4) | inferred |
| 112 | 0x457dd0 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xf7, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xf7, 4) | inferred |
| 113 | 0x457dd0 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xf7, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xf7, 4) | inferred |
| 114 | 0x457dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 115 | 0x457dd8 | (unique, 0x100000fe, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000fe, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 116 | 0x457dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x457dd8 | (unique, 0xc200, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8) | inferred |
| 118 | 0x457de0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 119 | 0x457de4 | if ((register, 0x108, 1)) goto (ram, 0x457e08, 1) |  | (ram, 0x457e08, 1), (register, 0x108, 1) | inferred |
| 120 | 0x457e04 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x457e04 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 122 | 0x457e04 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 123 | 0x457e04 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 124 | 0x457e04 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 125 | 0x457e04 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 126 | 0x457e08 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 127 | 0x457e08 | return  |  | (const, 0x1, 4) | inferred |
| 128 | 0x457e08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | inferred |
| 129 | 0x457e08 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x137, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x137, 4) | inferred |
| 130 | 0x457e08 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 131 | 0x457e08 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x137, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x137, 4) | inferred |
| 132 | 0x457e08 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 133 | 0x457e08 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x137, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x137, 4) | inferred |
| 134 | 0x457e08 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 135 | 0x457e08 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x137, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x137, 4) | inferred |
| 136 | 0x457e08 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 137 | 0x457e08 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x137, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x137, 4) | inferred |
| 138 | 0x457e08 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x457c94\n0x457d4c"]
    BB1["Block 1\n0x457d50\n0x457d70"]
    BB2["Block 2\n0x457d80\n0x457d80"]
    BB3["Block 3\n0x457d74\n0x457d7c"]
    BB4["Block 4\n0x457d84\n0x457da0"]
    BB5["Block 5\n0x457da4\n0x457da8"]
    BB6["Block 6\n0x457dac\n0x457dc8"]
    BB7["Block 7\n0x457dcc\n0x457de4"]
    BB8["Block 8\n0x457e08\n0x457e08"]
    BB9["Block 9\n0x457de8\n0x457e04"]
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
| 0 | 0x457c94 | 0x457d4c | 0 | 1 |
| 1 | 0x457d50 | 0x457d70 | 2 | 2 |
| 2 | 0x457d80 | 0x457d80 | 1 | 1 |
| 3 | 0x457d74 | 0x457d7c | 1 | 1 |
| 4 | 0x457d84 | 0x457da0 | 2 | 2 |
| 5 | 0x457da4 | 0x457da8 | 1 | 1 |
| 6 | 0x457dac | 0x457dc8 | 2 | 2 |
| 7 | 0x457dcc | 0x457de4 | 1 | 2 |
| 8 | 0x457e08 | 0x457e08 | 1 | 0 |
| 9 | 0x457de8 | 0x457e04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x457c94\n0x457d4f"]
    BB1["Block 1\n0x457d50\n0x457d5f"]
    BB2["Block 2\n0x457d60\n0x457d73"]
    BB3["Block 3\n0x457d74\n0x457d7f"]
    BB4["Block 4\n0x457d80\n0x457d83"]
    BB5["Block 5\n0x457d84\n0x457da3"]
    BB6["Block 6\n0x457da4\n0x457dab"]
    BB7["Block 7\n0x457dac\n0x457dcb"]
    BB8["Block 8\n0x457dcc\n0x457de7"]
    BB9["Block 9\n0x457de8\n0x457e07"]
    BB10["Block 10\n0x457e08\n0x457e0b"]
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
| 0 | 0x457c94 | 0x457d4f | 47 |
| 1 | 0x457d50 | 0x457d5f | 4 |
| 2 | 0x457d60 | 0x457d73 | 5 |
| 3 | 0x457d74 | 0x457d7f | 3 |
| 4 | 0x457d80 | 0x457d83 | 1 |
| 5 | 0x457d84 | 0x457da3 | 8 |
| 6 | 0x457da4 | 0x457dab | 2 |
| 7 | 0x457dac | 0x457dcb | 8 |
| 8 | 0x457dcc | 0x457de7 | 7 |
| 9 | 0x457de8 | 0x457e07 | 8 |
| 10 | 0x457e08 | 0x457e0b | 1 |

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

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DownloadScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DownloadScreen["DownloadScreen"]
    DownloadScreen_caller["DownloadScreen"]
    DownloadScreen_caller --> DownloadScreen
    None_callee[""]
    DownloadScreen -->|"call"| None_callee
    CharSelectScreen_callee["CharSelectScreen"]
    DownloadScreen -->|"call"| CharSelectScreen_callee
    sprintf_callee["sprintf"]
    DownloadScreen -->|"call"| sprintf_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    DownloadScreen -->|"call"| OS_ServiceAppCommand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DownloadScreen -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DownloadScreen` | `DownloadScreen` | `0x3207c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x457cb4` | No | No |  |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x457cd8` | No | Yes | CharSelectScreen |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x457d60` | No | Yes | sprintf |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x457d6c` | No | Yes | OS_ServiceAppCommand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x457e08` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941490` | — | — | DATA | No | Yes |
| `0x3207cc` | DownloadScreen::DownloadScreen | DownloadScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e9b8` | — | — | INDIRECTION | No | Yes |
| `0x8a78c0` | — | — | DATA | No | Yes |

## Class Context: `DownloadScreen`

```mermaid
classDiagram
    class DownloadScreen {
        CharSelectScreen super_CharSelectScreen
        int curPercent
        int askedForRetry
        DownloadScreen()
        DownloadScreen()
        virtual ~DownloadScreen()
        virtual Render()
        virtual OnBack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9267c8`
