# Function: `AddAmazonFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452a18` |
| **Signature** | `void AddAmazonFiles(bool loadTexdb)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x452a18` .. `0x452c4b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:259
DWARF DIE: 2ca024
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452a18
 * Signature: void AddAmazonFiles(bool loadTexdb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: NeedsAmazonDownload @ 0x45250c | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: GetDownloadFilename @ 0x452890 | (global)
 * CALLEE: ZIP_FileCreate @ 0x326920 | (global)
 * CALLEE: ZIP_AddStorage @ 0x319d20 | (global)
 * CALLEE: Load @ 0x32a6b0 | TextureDatabaseRuntime
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: char | char
 * TYPE: uint * | uint
 * TYPE: long | long
 * TYPE: int | int
 */

/* MobileMenu.cpp:259
   DWARF DIE: 2ca024
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AddAmazonFiles(bool loadTexdb)

{
  long lVar1;
  bool bVar2;
  char *path;
  ZIPFile *toAdd;
  TextureDatabaseRuntime *pTVar3;
  char cVar4;
  uint *puVar5;
  long lVar6;
  bool *pbVar7;
  int iVar8;
  long lVar9;
  char acStack_a8 [64];
  long local_68;
  
                    /* Unresolved local var: ZIPFile * zip@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (DownloadFileCount == 0) {
                    /* Begin: inline void SetupDataDownload(void)
                       Unresolved local var: char[64] arg@[DW_OP_breg31(sp): +24] */
    lVar9 = 0;
    pbVar7 = &AmazonDownloadFilenames[0].isDownloaded;
    DownloadFileCount = 0xc;
    TotalDownloadSizeMB = 0;
    TotalDownloadPayloadMB = 0;
    TotalSizeDownloadedMB = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
      sprintf(acStack_a8,"%s;%d",((downloadFileSt *)(pbVar7 + -0xc))->name,*(uint *)(pbVar7 + -4));
      bVar2 = OS_ServiceAppCommand("IsDownloaded",acStack_a8);
      if (bVar2) {
        cVar4 = '\x01';
        *pbVar7 = true;
      }
      else {
        cVar4 = *pbVar7;
      }
      iVar8 = (*(uint *)(pbVar7 + -4) >> 0x14) + 1;
      TotalDownloadPayloadMB = iVar8 + TotalDownloadPayloadMB;
      puVar5 = &TotalSizeDownloadedMB;
      if (cVar4 == '\0') {
        needsAmazonDownload = true;
        puVar5 = &TotalDownloadSizeMB;
      }
      lVar6 = (long)DownloadFileCount;
      lVar9 = lVar9 + 1;
      pbVar7 = pbVar7 + 0x18;
      *puVar5 = *puVar5 + iVar8;
    } while (lVar9 < lVar6);
    bVar2 = NeedsAmazonDownload();
    pTVar3 = (TextureDatabaseRuntime *)(ulong)bVar2;
    if (bVar2) goto LAB_00452c18;
  }
  else {
    bVar2 = NeedsAmazonDownload();
    pTVar3 = (TextureDatabaseRuntime *)(ulong)bVar2;
    if (bVar2) goto LAB_00452c18;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  if (0 < DownloadFileCount) {
    iVar8 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: char * fn@[???] */
      path = GetDownloadFilename(iVar8);
      pTVar3 = (TextureDatabaseRuntime *)0x0;
      if (path != (char *)0x0) {
        toAdd = ZIP_FileCreate(path);
        pTVar3 = (TextureDatabaseRuntime *)0x0;
        if (toAdd != (ZIPFile *)0x0) {
          bVar2 = ZIP_AddStorage(toAdd);
          pTVar3 = (TextureDatabaseRuntime *)(ulong)bVar2;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < DownloadFileCount);
  }
  if (loadTexdb) {
    TextureDatabaseRuntime::Load("mobile",false,DF_Default);
    TextureDatabaseRuntime::Load("txd",false,DF_Default);
    TextureDatabaseRuntime::Load("gta3",false,DF_Default);
    TextureDatabaseRuntime::Load("gta_int",false,DF_Default);
    TextureDatabaseRuntime::Load("cutscene",false,DF_Default);
    TextureDatabaseRuntime::Load("player",false,DF_PVR);
    pTVar3 = TextureDatabaseRuntime::Load("menu",false,DF_PVR);
  }
LAB_00452c18:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pTVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452a38` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x452a3c` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x452a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x452a3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 4 | `0x452a54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be760, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x452a54` | **CBRANCH** | `` | `(ram, 0x452a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x452a58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45250c, 8)` | Direct function call |
| 7 | `0x452a58` | **INT_ZEXT** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x452a58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x452a58` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x452a58` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x452a58` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x452a58` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x452a58` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x452a58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 15 | `0x452a5c` | **CBRANCH** | `` | `(ram, 0x452b50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x452a7c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x9be764, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x452a84` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0x9be76c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x452a9c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x452aac` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x452aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x452ab4` | **COPY** | `(ram, 0x9be760, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 22 | `0x452ab8` | **COPY** | `(ram, 0x9be764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x452abc` | **COPY** | `(ram, 0x9be768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x452ac0` | **COPY** | `(ram, 0x9be76c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x452ac4` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x452ac4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 27 | `0x452ac4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x452ac4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x452ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x452ac4` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x452ac4` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x452ac4` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x452ac4` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x452ac4` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x452ac4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x452ac4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 37 | `0x452ac8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x452ac8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 39 | `0x452ac8` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x452acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x452ad4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), (r...` | Direct function call |
| 42 | `0x452ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x452ad4` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x452ad4` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x452ad4` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x452ad4` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x452ad4` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x452ad4` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x83ad9e, 8)` | Direct copy/assignment of a value |
| 49 | `0x452ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x452ae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x100000ce, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x452ae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x452ae0` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x452ae0` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x452ae0` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x452ae0` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x452ae0` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x452ae0` | **COPY** | `(unique, 0x100000ce, 8)` | `(const, 0x83ada4, 8)` | Direct copy/assignment of a value |
| 58 | `0x452ae4` | **CBRANCH** | `` | `(ram, 0x452af4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x452ae8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x452aec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x452aec` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x452aec` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x452aec` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x452aec` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x452aec` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x452af0` | **BRANCH** | `` | `(ram, 0x452af8, 1)` | Unconditional jump to target address |
| 67 | `0x452af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 68 | `0x452af8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x452af8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 70 | `0x452af8` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x452af8` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x452af8` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x452af8` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x452af8` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x452af8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x452af8` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x452b00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49100, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x452b04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x452b08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9be768, 4)` | Integer addition |
| 80 | `0x452b14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x452b14` | **CBRANCH** | `` | `(ram, 0x452b20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x452b14` | **COPY** | `(unique, 0x10000137, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 83 | `0x452b1c` | **COPY** | `(ram, 0x9be771, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x452b1c` | **COPY** | `(unique, 0x1000013f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 85 | `0x452b20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 86 | `0x452b20` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000137, 8), (unique, 0x1000013f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x452b20` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x452b24` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9be760, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x452b28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x452b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x452b30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 92 | `0x452b38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 93 | `0x452b38` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x452b38` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x452b38` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(unique, 0x23d00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x452b38` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x452b38` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x452b3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 99 | `0x452b3c` | **CBRANCH** | `` | `(ram, 0x452ac4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x452b48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45250c, 8)` | Direct function call |
| 101 | `0x452b48` | **INT_ZEXT** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x452b48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x452b48` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x452b48` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x452b48` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x452b48` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x452b48` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x452b48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 109 | `0x452b4c` | **CBRANCH** | `` | `(ram, 0x452c18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x452b50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x452b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x452b50` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x452b50` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x452b50` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x452b50` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x452b50` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x452b58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9be760, 4)` | Signed integer less-than (<) |
| 118 | `0x452b58` | **CBRANCH** | `` | `(ram, 0x452b88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x452b5c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x452b60` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x452b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x452b60` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x452b60` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x452b60` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x452b60` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x452b60` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x452b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x452890, 8), (register, 0x40a0, 4)` | Direct function call |
| 128 | `0x452b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x452b64` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x452b64` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x452b64` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x452b64` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x452b64` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x452b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x452b68` | **CBRANCH** | `` | `(ram, 0x452b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x452b68` | **COPY** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x452b6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326920, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x452b6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x452b6c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x452b6c` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x452b6c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x452b6c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x452b6c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x452b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x452b70` | **CBRANCH** | `` | `(ram, 0x452b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x452b70` | **COPY** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x452b74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319d20, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x452b74` | **INT_ZEXT** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x452b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x452b74` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x452b74` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x452b74` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x452b74` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x452b74` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x452b74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 156 | `0x452b78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000b6, 8), (unique, 0x100000be, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x452b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x452b78` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x452b78` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x452b78` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x452b78` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x452b78` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x452b7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x452b84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (ram, 0x9be760, 4)` | Signed integer less-than (<) |
| 165 | `0x452b84` | **CBRANCH** | `` | `(ram, 0x452b60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 166 | `0x452b88` | **CBRANCH** | `` | `(ram, 0x452c18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 167 | `0x452b88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x452b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x452b88` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x452b88` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x452b88` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x452b88` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x452b88` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x452b9c` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x100000d6, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 175 | `0x452b9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x452b9c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x452b9c` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x452b9c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x452b9c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x452b9c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x452b9c` | **COPY** | `(unique, 0x100000d6, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 182 | `0x452bb0` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x100000fe, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 183 | `0x452bb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x452bb0` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x452bb0` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x452bb0` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x452bb0` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x452bb0` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x452bb0` | **COPY** | `(unique, 0x100000fe, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 190 | `0x452bc4` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x100000de, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 191 | `0x452bc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x452bc4` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x452bc4` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x452bc4` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x452bc4` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x452bc4` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x452bc4` | **COPY** | `(unique, 0x100000de, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 198 | `0x452bd8` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x100000e6, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 199 | `0x452bd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x452bd8` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x452bd8` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x452bd8` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x452bd8` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x452bd8` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x452bd8` | **COPY** | `(unique, 0x100000e6, 8)` | `(const, 0x83adbd, 8)` | Direct copy/assignment of a value |
| 206 | `0x452bec` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x100000f6, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 207 | `0x452bec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x452bec` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x452bec` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x452bec` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x452bec` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x452bec` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x452bec` | **COPY** | `(unique, 0x100000f6, 8)` | `(const, 0x83d53e, 8)` | Direct copy/assignment of a value |
| 214 | `0x452c00` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x10000106, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 215 | `0x452c00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x452c00` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x452c00` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x452c00` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x452c00` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x452c00` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x452c00` | **COPY** | `(unique, 0x10000106, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 222 | `0x452c14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a6b0, 8), (unique, 0x100000ee, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 223 | `0x452c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x452c14` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x452c14` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x452c14` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x452c14` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x452c14` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x452c14` | **COPY** | `(unique, 0x100000ee, 8)` | `(const, 0x83adc5, 8)` | Direct copy/assignment of a value |
| 230 | `0x452c18` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 231 | `0x452c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x452c18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x452c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x452c18` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x452c18` | **MULTIEQUAL** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x452c18` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x452c18` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x452c18` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x452c18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 240 | `0x452c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 241 | `0x452c24` | **CBRANCH** | `` | `(ram, 0x452c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x452c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 243 | `0x452c44` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 244 | `0x452c44` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 245 | `0x452c44` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 246 | `0x452c44` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 247 | `0x452c44` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 248 | `0x452c48` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 249 | `0x452c48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 250 | `0x452c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x452c48` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x452c48` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 253 | `0x452c48` | **INDIRECT** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x452c48` | **COPY** | `(ram, 0x9be764, 4)` | `(ram, 0x9be764, 4)` | Direct copy/assignment of a value |
| 255 | `0x452c48` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x452c48` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 257 | `0x452c48` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x452c48` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 259 | `0x452c48` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x452c48` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| loadTexdb | (register, 0x4000, 1) | ? | — | 183 | 183 | 0 |
| toAdd | (register, 0x4000, 8) | ? | — | 153 | 157 | 4 |
| pTVar3 | (unique, 0x100000b6, 8) | ? | — | 821 | 1419 | 598 |
| pTVar3 | (unique, 0x100000be, 8) | ? | — | 821 | 1420 | 599 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 127 | 823 | 696 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 823 | 824 | 1 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 284 | 823 | 539 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 822 | 824 | 2 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 822 | 1577 | 755 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 822 | 1576 | 754 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 821 | 824 | 3 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 821 | 1578 | 757 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 462 | 1553 | 1091 |
| cVar4 | (register, 0x4048, 1) | ? | — | 403 | 1553 | 1150 |
| cVar4 | (register, 0x4048, 1) | ? | — | 1553 | 1554 | 1 |
| puVar5 | (unique, 0x10000137, 8) | ? | — | 992 | 1570 | 578 |
| puVar5 | (unique, 0x1000013f, 8) | ? | — | 992 | 1571 | 579 |
| puVar5 | (register, 0x4050, 8) | ? | — | 410 | 992 | 582 |
| lVar1 | (unique, 0x10000087, 8) | ? | — | 45 | 500 | 455 |
| bVar2 | (register, 0x4000, 1) | ? | — | 367 | 372 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 455 | 810 | 355 |
| bVar2 | (register, 0x4000, 1) | ? | — | 59 | 806 | 747 |
| bVar2 | (register, 0x4000, 1) | ? | — | 157 | 812 | 655 |
| path | (register, 0x4000, 8) | ? | — | 149 | 153 | 4 |
| lVar6 | (register, 0x4058, 8) | ? | — | 414 | 447 | 33 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1157 | 1111 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1140 | 1154 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1137 | 1157 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1137 | 1138 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1138 | 1157 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1139 | 1154 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1153 | 1156 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1141 | 1156 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1141 | 1152 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1142 | 1152 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1143 | 1152 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1152 | 1156 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1144 | 1155 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1144 | 1145 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1145 | 1146 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1146 | 1147 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1147 | 1148 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1148 | 1149 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1149 | 1150 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1150 | 1154 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 74 | 1154 | 1080 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1151 | 1151 | 0 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 1017 | 1565 | 548 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 425 | 1017 | 592 |
| pbVar7 | (register, 0x4098, 8) | ? | — | 343 | 1017 | 674 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 389 | 432 | 43 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 164 | 1078 | 914 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 149 | 1078 | 929 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 1077 | 1078 | 1 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 418 | 1036 | 618 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 418 | 1036 | 618 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 306 | 1036 | 730 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| loadTexdb | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTVar3 | (register, 0x4000, 8) | 0x452c18 | CALL@0x452c48 |
| pTVar3 | (register, 0x4000, 8) | 0x452b88 | MULTIEQUAL@0x452c18 |
| pTVar3 | (register, 0x4000, 8) | 0x452b50 | MULTIEQUAL@0x452b88 |
| pTVar3 | (register, 0x4000, 8) | 0x452b78 | MULTIEQUAL@0x452b88 |
| cVar4 | (register, 0x4048, 1) | 0x452af8 | INT_EQUAL@0x452b14 |
| puVar5 | (register, 0x4050, 8) | 0x452b20 | LOAD@0x452b20, STORE@0x452b38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452ac4 | INDIRECT@0x452ad4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452b50 | MULTIEQUAL@0x452b60, MULTIEQUAL@0x452b88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452b60 | INDIRECT@0x452b64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452b78 | MULTIEQUAL@0x452b60, MULTIEQUAL@0x452b88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452b88 | INDIRECT@0x452b9c, MULTIEQUAL@0x452c18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452c18 | INT_NOTEQUAL@0x452c20, INDIRECT@0x452c48 |
| pbVar7 | (register, 0x4098, 8) | 0x452ac4 | PTRADD@0x452ac4, PTRADD@0x452ac8, LOAD@0x452af4, STORE@0x452aec, PTRADD@0x452af8, PTRAD... |
| iVar8 | (register, 0x40a0, 4) | 0x452b60 | CALL@0x452b64, INT_ADD@0x452b7c |
| lVar9 | (register, 0x40c0, 8) | 0x452ac4 | INT_ADD@0x452b28 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 139

## Decompiler AST

Nodes: 544 | Edges: 543

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452a18 | — |
| block_1 | BlockNode | B1 | 0x452a64 | — |
| block_2 | BlockNode | B2 | 0x452ac4 | — |
| block_3 | BlockNode | B3 | 0x452af4 | — |
| block_4 | BlockNode | B4 | 0x452ae8 | — |
| block_5 | BlockNode | B5 | 0x452af8 | — |
| block_6 | BlockNode | B6 | 0x452b18 | — |
| block_7 | BlockNode | B7 | 0x452b20 | — |
| block_8 | BlockNode | B8 | 0x452b40 | — |
| block_9 | BlockNode | B9 | 0x452a58 | — |
| block_10 | BlockNode | B10 | 0x452b50 | — |
| block_11 | BlockNode | B11 | 0x452b5c | — |
| block_12 | BlockNode | B12 | 0x452b60 | — |
| block_13 | BlockNode | B13 | 0x452b6c | — |
| block_14 | BlockNode | B14 | 0x452b74 | — |
| block_15 | BlockNode | B15 | 0x452b78 | — |
| block_16 | BlockNode | B16 | 0x452b88 | — |
| block_17 | BlockNode | B17 | 0x452b8c | — |
| block_18 | BlockNode | B18 | 0x452c18 | — |
| block_19 | BlockNode | B19 | 0x452c28 | — |
| block_20 | BlockNode | B20 | 0x452c48 | — |
| stmt_0 | StmtNode | call | 0x452a38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x452a3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x452a3c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x452a3c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x452a54 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be760, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x452a54 | 5 |
| expr_11 | ExprNode | None (ram, 0x452a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x452a58 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x45250c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x452a58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x452a58 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x452a58 | 9 |
| expr_19 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x452a58 | 10 |
| expr_21 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x452a58 | 11 |
| expr_23 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x452a58 | 12 |
| expr_25 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x452a58 | 13 |
| expr_27 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x452a58 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x452a5c | 15 |
| expr_31 | ExprNode | None (ram, 0x452b50, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x452a7c | 16 |
| expr_33 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x9be764, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x452a84 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8), (const, 0x9be76c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x452a9c | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x452aac | 19 |
| expr_39 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x452aac | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x452ab4 | 21 |
| expr_43 | ExprNode | (ram, 0x9be760, 4) (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x452ab8 | 22 |
| expr_45 | ExprNode | (ram, 0x9be764, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x452abc | 23 |
| expr_47 | ExprNode | (ram, 0x9be768, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x452ac0 | 24 |
| expr_49 | ExprNode | (ram, 0x9be76c, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x452ac4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff4, 8)... | — | — |
| stmt_52 | StmtNode | load | 0x452ac4 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x452ac4 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x452ac4 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x452ac4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x452ac4 | 30 |
| expr_61 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x452ac4 | 31 |
| expr_63 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x452ac4 | 32 |
| expr_65 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x452ac4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x452ac4 | 34 |
| expr_69 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x452ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x452ac4 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x452ac8 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_76 | StmtNode | load | 0x452ac8 | 38 |
| expr_77 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x452ac8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000157, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x452acc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_82 | StmtNode | call | 0x452ad4 | 41 |
| expr_83 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), (regi... | — | — |
| stmt_84 | StmtNode | assignment | 0x452ad4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x452ad4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x165, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x452ad4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x165, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x452ad4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x165, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x452ad4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x165, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x452ad4 | 47 |
| expr_95 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x165, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x452ad4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c6, 8) (const, 0x83ad9e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x452ad8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_100 | StmtNode | call | 0x452ae0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x100000ce, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x452ae0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x452ae0 | 52 |
| expr_105 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x16f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x452ae0 | 53 |
| expr_107 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x16f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x452ae0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x16f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x452ae0 | 55 |
| expr_111 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x16f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x452ae0 | 56 |
| expr_113 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x16f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x452ae0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ce, 8) (const, 0x83ada4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x452ae4 | 58 |
| expr_117 | ExprNode | None (ram, 0x452af4, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x452ae8 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | store | 0x452aec | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x452aec | 61 |
| expr_123 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x178, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x452aec | 62 |
| expr_125 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x178, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x452aec | 63 |
| expr_127 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x178, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x452aec | 64 |
| expr_129 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x178, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x452aec | 65 |
| expr_131 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x178, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x452af0 | 66 |
| expr_133 | ExprNode | None (ram, 0x452af8, 1) | — | — |
| stmt_134 | StmtNode | load | 0x452af4 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x452af8 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_138 | StmtNode | load | 0x452af8 | 69 |
| expr_139 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x452af8 | 70 |
| expr_141 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x452af8 | 71 |
| expr_143 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x452af8 | 72 |
| expr_145 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x452af8 | 73 |
| expr_147 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x452af8 | 74 |
| expr_149 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x452af8 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x452af8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x452b00 | 77 |
| expr_155 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49100, 4), (const, 0x14, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x452b04 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x452b08 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0x9be768, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x452b14 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x452b14 | 81 |
| expr_163 | ExprNode | None (ram, 0x452b20, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x452b14 | 82 |
| expr_165 | ExprNode | (unique, 0x10000137, 8) (register, 0x40d8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x452b1c | 83 |
| expr_167 | ExprNode | (ram, 0x9be771, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x452b1c | 84 |
| expr_169 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40c8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x452b20 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x452b20 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x10000137, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x452b20 | 87 |
| expr_175 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x452b24 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (ram, 0x9be760, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x452b28 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x452b2c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x452b30 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | store | 0x452b38 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x452b38 | 93 |
| expr_187 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x1be, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x452b38 | 94 |
| expr_189 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x1be, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x452b38 | 95 |
| expr_191 | ExprNode | (ram, 0x9be768, 4) (unique, 0x23d00, 4), (const, 0x1be, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x452b38 | 96 |
| expr_193 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x1be, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x452b38 | 97 |
| expr_195 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x1be, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x452b3c | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x452b3c | 99 |
| expr_199 | ExprNode | None (ram, 0x452ac4, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | call | 0x452b48 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x45250c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x452b48 | 101 |
| expr_203 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x452b48 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x452b48 | 103 |
| expr_207 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x1c7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x452b48 | 104 |
| expr_209 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x1c7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x452b48 | 105 |
| expr_211 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x1c7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x452b48 | 106 |
| expr_213 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x1c7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x452b48 | 107 |
| expr_215 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x1c7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x452b48 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x10000167, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x452b4c | 109 |
| expr_219 | ExprNode | None (ram, 0x452c18, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x452b50 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x452b50 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x452b50 | 112 |
| expr_225 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x452b50 | 113 |
| expr_227 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x452b50 | 114 |
| expr_229 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x452b50 | 115 |
| expr_231 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x452b50 | 116 |
| expr_233 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x452b58 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9be760, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x452b58 | 118 |
| expr_237 | ExprNode | None (ram, 0x452b88, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x452b5c | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x452b60 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x452b60 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x452b60 | 122 |
| expr_245 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x452b60 | 123 |
| expr_247 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x452b60 | 124 |
| expr_249 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x452b60 | 125 |
| expr_251 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x452b60 | 126 |
| expr_253 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_254 | StmtNode | call | 0x452b64 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x452890, 8), (register, 0x40a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x452b64 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x452b64 | 129 |
| expr_259 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x95, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x452b64 | 130 |
| expr_261 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x95, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x452b64 | 131 |
| expr_263 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x95, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x452b64 | 132 |
| expr_265 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x95, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x452b64 | 133 |
| expr_267 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x95, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x452b68 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x452b68 | 135 |
| expr_271 | ExprNode | None (ram, 0x452b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x452b68 | 136 |
| expr_273 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | call | 0x452b6c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x326920, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x452b6c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x452b6c | 139 |
| expr_279 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x99, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x452b6c | 140 |
| expr_281 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x99, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x452b6c | 141 |
| expr_283 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x99, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x452b6c | 142 |
| expr_285 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x99, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x452b6c | 143 |
| expr_287 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x99, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x452b70 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x452b70 | 145 |
| expr_291 | ExprNode | None (ram, 0x452b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x452b70 | 146 |
| expr_293 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | call | 0x452b74 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (ram, 0x319d20, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x452b74 | 148 |
| expr_297 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x452b74 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x452b74 | 150 |
| expr_301 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x9d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x452b74 | 151 |
| expr_303 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x9d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x452b74 | 152 |
| expr_305 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x9d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x452b74 | 153 |
| expr_307 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x9d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x452b74 | 154 |
| expr_309 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x9d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x452b74 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x10000177, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x452b78 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b6, 8), (unique, 0x100000be, 8), (regi... | — | — |
| stmt_314 | StmtNode | assignment | 0x452b78 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x452b78 | 158 |
| expr_317 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x452b78 | 159 |
| expr_319 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x452b78 | 160 |
| expr_321 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x452b78 | 161 |
| expr_323 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x452b78 | 162 |
| expr_325 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x452b7c | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x452b84 | 164 |
| expr_329 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (ram, 0x9be760, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x452b84 | 165 |
| expr_331 | ExprNode | None (ram, 0x452b60, 1), (unique, 0x2400, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x452b88 | 166 |
| expr_333 | ExprNode | None (ram, 0x452c18, 1), (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x452b88 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x452b88 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x452b88 | 169 |
| expr_339 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x452b88 | 170 |
| expr_341 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x452b88 | 171 |
| expr_343 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x452b88 | 172 |
| expr_345 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x452b88 | 173 |
| expr_347 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_348 | StmtNode | call | 0x452b9c | 174 |
| expr_349 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x100000d6, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x452b9c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x452b9c | 176 |
| expr_353 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xc6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x452b9c | 177 |
| expr_355 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xc6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x452b9c | 178 |
| expr_357 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xc6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x452b9c | 179 |
| expr_359 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xc6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x452b9c | 180 |
| expr_361 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xc6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x452b9c | 181 |
| expr_363 | ExprNode | (unique, 0x100000d6, 8) (const, 0x83adb1, 8) | — | — |
| stmt_364 | StmtNode | call | 0x452bb0 | 182 |
| expr_365 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x100000fe, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x452bb0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x452bb0 | 184 |
| expr_369 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xd5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x452bb0 | 185 |
| expr_371 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xd5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x452bb0 | 186 |
| expr_373 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xd5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x452bb0 | 187 |
| expr_375 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xd5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x452bb0 | 188 |
| expr_377 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xd5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x452bb0 | 189 |
| expr_379 | ExprNode | (unique, 0x100000fe, 8) (const, 0x85451f, 8) | — | — |
| stmt_380 | StmtNode | call | 0x452bc4 | 190 |
| expr_381 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x100000de, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x452bc4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x452bc4 | 192 |
| expr_385 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xe4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x452bc4 | 193 |
| expr_387 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xe4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x452bc4 | 194 |
| expr_389 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xe4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x452bc4 | 195 |
| expr_391 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xe4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x452bc4 | 196 |
| expr_393 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xe4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x452bc4 | 197 |
| expr_395 | ExprNode | (unique, 0x100000de, 8) (const, 0x83adb8, 8) | — | — |
| stmt_396 | StmtNode | call | 0x452bd8 | 198 |
| expr_397 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x100000e6, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x452bd8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x452bd8 | 200 |
| expr_401 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0xf3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x452bd8 | 201 |
| expr_403 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0xf3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x452bd8 | 202 |
| expr_405 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xf3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x452bd8 | 203 |
| expr_407 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xf3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x452bd8 | 204 |
| expr_409 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0xf3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x452bd8 | 205 |
| expr_411 | ExprNode | (unique, 0x100000e6, 8) (const, 0x83adbd, 8) | — | — |
| stmt_412 | StmtNode | call | 0x452bec | 206 |
| expr_413 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x100000f6, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_414 | StmtNode | assignment | 0x452bec | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x452bec | 208 |
| expr_417 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x102, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x452bec | 209 |
| expr_419 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x102, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x452bec | 210 |
| expr_421 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x102, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x452bec | 211 |
| expr_423 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x102, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x452bec | 212 |
| expr_425 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x102, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x452bec | 213 |
| expr_427 | ExprNode | (unique, 0x100000f6, 8) (const, 0x83d53e, 8) | — | — |
| stmt_428 | StmtNode | call | 0x452c00 | 214 |
| expr_429 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x10000106, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x452c00 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x452c00 | 216 |
| expr_433 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x10f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x452c00 | 217 |
| expr_435 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x10f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x452c00 | 218 |
| expr_437 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x10f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x452c00 | 219 |
| expr_439 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x10f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x452c00 | 220 |
| expr_441 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x10f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x452c00 | 221 |
| expr_443 | ExprNode | (unique, 0x10000106, 8) (const, 0x85828a, 8) | — | — |
| stmt_444 | StmtNode | call | 0x452c14 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (ram, 0x32a6b0, 8), (unique, 0x100000ee, 8), (const, 0x... | — | — |
| stmt_446 | StmtNode | assignment | 0x452c14 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x452c14 | 224 |
| expr_449 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x11c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x452c14 | 225 |
| expr_451 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (const, 0x11c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x452c14 | 226 |
| expr_453 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x11c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x452c14 | 227 |
| expr_455 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x11c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x452c14 | 228 |
| expr_457 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x11c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x452c14 | 229 |
| expr_459 | ExprNode | (unique, 0x100000ee, 8) (const, 0x83adc5, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x452c18 | 230 |
| expr_461 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_462 | StmtNode | load | 0x452c18 | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x452c18 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_466 | StmtNode | assignment | 0x452c18 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x452c18 | 234 |
| expr_469 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4)... | — | — |
| stmt_470 | StmtNode | assignment | 0x452c18 | 235 |
| expr_471 | ExprNode | (ram, 0x9be764, 4) (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4)... | — | — |
| stmt_472 | StmtNode | assignment | 0x452c18 | 236 |
| expr_473 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4)... | — | — |
| stmt_474 | StmtNode | assignment | 0x452c18 | 237 |
| expr_475 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4)... | — | — |
| stmt_476 | StmtNode | assignment | 0x452c18 | 238 |
| expr_477 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452a38 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x452a3c | (unique, 0x10000147, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x10000147, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 2 | 0x452a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x452a3c | (unique, 0xc200, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8) | inferred |
| 4 | 0x452a54 | (unique, 0x31500, 1) = int_equal((ram, 0x9be760, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be760, 4), (const, 0x0, 4) | inferred |
| 5 | 0x452a54 | if ((unique, 0x31500, 1)) goto (ram, 0x452a64, 1) |  | (ram, 0x452a64, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x452a58 | (register, 0x4000, 1) = (ram, 0x45250c, 8)() | (register, 0x4000, 1) | (ram, 0x45250c, 8) | inferred |
| 7 | 0x452a58 | (unique, 0x1000016f, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x1000016f, 8) | (register, 0x4000, 1) | inferred |
| 8 | 0x452a58 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x452a58 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x3b, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x452a58 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x3b, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x452a58 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x3b, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x452a58 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x3b, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x452a58 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x3b, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x3b, 4) | inferred |
| 14 | 0x452a58 | (register, 0x4000, 8) = cast((unique, 0x1000016f, 8)) | (register, 0x4000, 8) | (unique, 0x1000016f, 8) | inferred |
| 15 | 0x452a5c | if ((register, 0x4000, 1)) goto (ram, 0x452b50, 1) |  | (ram, 0x452b50, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x452a7c | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x9be764, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x9be764, 8) | inferred |
| 17 | 0x452a84 | (register, 0x40d8, 8) = ptrsub((const, 0x0, 8), (const, 0x9be76c, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8), (const, 0x9be76c, 8) | inferred |
| 18 | 0x452a9c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x452aac | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 20 | 0x452aac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0xc, 8) | inferred |
| 21 | 0x452ab4 | (ram, 0x9be760, 4) = copy((const, 0xc, 4)) | (ram, 0x9be760, 4) | (const, 0xc, 4) | inferred |
| 22 | 0x452ab8 | (ram, 0x9be764, 4) = copy((const, 0x0, 4)) | (ram, 0x9be764, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x452abc | (ram, 0x9be768, 4) = copy((const, 0x0, 4)) | (ram, 0x9be768, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x452ac0 | (ram, 0x9be76c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be76c, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x452ac4 | (unique, 0x1000014f, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0x1000014f, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x452ac4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 27 | 0x452ac4 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x452ac4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x452ac4 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 30 | 0x452ac4 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 31 | 0x452ac4 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 32 | 0x452ac4 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 33 | 0x452ac4 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 34 | 0x452ac4 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 35 | 0x452ac4 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x452ac4 | (unique, 0xcb00, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014f, 8) | inferred |
| 37 | 0x452ac8 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 38 | 0x452ac8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 39 | 0x452ac8 | (unique, 0x10000157, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000157, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x452acc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 41 | 0x452ad4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000c6, 8), (register, 0x4010, 8), (unique, 0x49100, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), ... | inferred |
| 42 | 0x452ad4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x165, 4) | inferred |
| 43 | 0x452ad4 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x165, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x165, 4) | inferred |
| 44 | 0x452ad4 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x165, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x165, 4) | inferred |
| 45 | 0x452ad4 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x165, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x165, 4) | inferred |
| 46 | 0x452ad4 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x165, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x165, 4) | inferred |
| 47 | 0x452ad4 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x165, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x165, 4) | inferred |
| 48 | 0x452ad4 | (unique, 0x100000c6, 8) = copy((const, 0x83ad9e, 8)) | (unique, 0x100000c6, 8) | (const, 0x83ad9e, 8) | inferred |
| 49 | 0x452ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 50 | 0x452ae0 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x100000ce, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x100000ce, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x452ae0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | inferred |
| 52 | 0x452ae0 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x16f, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x16f, 4) | inferred |
| 53 | 0x452ae0 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x16f, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x16f, 4) | inferred |
| 54 | 0x452ae0 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x16f, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x16f, 4) | inferred |
| 55 | 0x452ae0 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x16f, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x16f, 4) | inferred |
| 56 | 0x452ae0 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x16f, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x16f, 4) | inferred |
| 57 | 0x452ae0 | (unique, 0x100000ce, 8) = copy((const, 0x83ada4, 8)) | (unique, 0x100000ce, 8) | (const, 0x83ada4, 8) | inferred |
| 58 | 0x452ae4 | if ((register, 0x4000, 1)) goto (ram, 0x452af4, 1) |  | (ram, 0x452af4, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x452ae8 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x452aec | *((register, 0x4098, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1) | exact |
| 61 | 0x452aec | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x178, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x178, 4) | inferred |
| 62 | 0x452aec | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x178, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x178, 4) | inferred |
| 63 | 0x452aec | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x178, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x178, 4) | inferred |
| 64 | 0x452aec | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x178, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x178, 4) | inferred |
| 65 | 0x452aec | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x178, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x178, 4) | inferred |
| 66 | 0x452af0 | branch((ram, 0x452af8, 1)) |  | (ram, 0x452af8, 1) | inferred |
| 67 | 0x452af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 68 | 0x452af8 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x452af8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 70 | 0x452af8 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 71 | 0x452af8 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 72 | 0x452af8 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 73 | 0x452af8 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 74 | 0x452af8 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 75 | 0x452af8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4a100, 1) | inferred |
| 76 | 0x452af8 | (unique, 0x1000015f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000015f, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x452b00 | (unique, 0x50c00, 4) = int_right((unique, 0x49100, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x49100, 4), (const, 0x14, 4) | inferred |
| 78 | 0x452b04 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 79 | 0x452b08 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0x9be768, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0x9be768, 4) | exact |
| 80 | 0x452b14 | (unique, 0x31300, 1) = int_equal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 81 | 0x452b14 | if ((unique, 0x31300, 1)) goto (ram, 0x452b20, 1) |  | (ram, 0x452b20, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x452b14 | (unique, 0x10000137, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000137, 8) | (register, 0x40d8, 8) | inferred |
| 83 | 0x452b1c | (ram, 0x9be771, 1) = copy((const, 0x1, 1)) | (ram, 0x9be771, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x452b1c | (unique, 0x1000013f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000013f, 8) | (register, 0x40c8, 8) | inferred |
| 85 | 0x452b20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 86 | 0x452b20 | (register, 0x4050, 8) = phi((unique, 0x10000137, 8), (unique, 0x1000013f, 8)) | (register, 0x4050, 8) | (unique, 0x10000137, 8), (unique, 0x1000013f, 8) | inferred |
| 87 | 0x452b20 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 88 | 0x452b24 | (register, 0x4058, 8) = int_sext((ram, 0x9be760, 4)) | (register, 0x4058, 8) | (ram, 0x9be760, 4) | inferred |
| 89 | 0x452b28 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 90 | 0x452b2c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 91 | 0x452b30 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | exact |
| 92 | 0x452b38 | *((register, 0x4050, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23d00, 4) | exact |
| 93 | 0x452b38 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x1be, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x1be, 4) | inferred |
| 94 | 0x452b38 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x1be, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x1be, 4) | inferred |
| 95 | 0x452b38 | (ram, 0x9be768, 4) = indirect((unique, 0x23d00, 4), (const, 0x1be, 4)) | (ram, 0x9be768, 4) | (unique, 0x23d00, 4), (const, 0x1be, 4) | inferred |
| 96 | 0x452b38 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x1be, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x1be, 4) | inferred |
| 97 | 0x452b38 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x1be, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x1be, 4) | inferred |
| 98 | 0x452b3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 99 | 0x452b3c | if ((unique, 0x2400, 1)) goto (ram, 0x452ac4, 1) |  | (ram, 0x452ac4, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x452b48 | (register, 0x4000, 1) = (ram, 0x45250c, 8)() | (register, 0x4000, 1) | (ram, 0x45250c, 8) | inferred |
| 101 | 0x452b48 | (unique, 0x10000167, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000167, 8) | (register, 0x4000, 1) | inferred |
| 102 | 0x452b48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c7, 4) | inferred |
| 103 | 0x452b48 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x1c7, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x1c7, 4) | inferred |
| 104 | 0x452b48 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x1c7, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x1c7, 4) | inferred |
| 105 | 0x452b48 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x1c7, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x1c7, 4) | inferred |
| 106 | 0x452b48 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x1c7, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x1c7, 4) | inferred |
| 107 | 0x452b48 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x1c7, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x1c7, 4) | inferred |
| 108 | 0x452b48 | (register, 0x4000, 8) = cast((unique, 0x10000167, 8)) | (register, 0x4000, 8) | (unique, 0x10000167, 8) | inferred |
| 109 | 0x452b4c | if ((register, 0x4000, 1)) goto (ram, 0x452c18, 1) |  | (ram, 0x452c18, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x452b50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x452b50 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 112 | 0x452b50 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 113 | 0x452b50 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 114 | 0x452b50 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 115 | 0x452b50 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 116 | 0x452b50 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 117 | 0x452b58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9be760, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9be760, 4) | inferred |
| 118 | 0x452b58 | if ((unique, 0x2400, 1)) goto (ram, 0x452b88, 1) |  | (ram, 0x452b88, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x452b5c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x452b60 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 121 | 0x452b60 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 122 | 0x452b60 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 123 | 0x452b60 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 124 | 0x452b60 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 125 | 0x452b60 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 126 | 0x452b60 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 127 | 0x452b64 | (register, 0x4000, 8) = (ram, 0x452890, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x452890, 8), (register, 0x40a0, 4) | inferred |
| 128 | 0x452b64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | inferred |
| 129 | 0x452b64 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x95, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x95, 4) | inferred |
| 130 | 0x452b64 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x95, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x95, 4) | inferred |
| 131 | 0x452b64 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x95, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x95, 4) | inferred |
| 132 | 0x452b64 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x95, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x95, 4) | inferred |
| 133 | 0x452b64 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x95, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x95, 4) | inferred |
| 134 | 0x452b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x452b68 | if ((unique, 0x31600, 1)) goto (ram, 0x452b78, 1) |  | (ram, 0x452b78, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x452b68 | (unique, 0x100000b6, 8) = copy((const, 0x0, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x452b6c | (register, 0x4000, 8) = (ram, 0x326920, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326920, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x452b6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | inferred |
| 139 | 0x452b6c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x99, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x99, 4) | inferred |
| 140 | 0x452b6c | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x99, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x99, 4) | inferred |
| 141 | 0x452b6c | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x99, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x99, 4) | inferred |
| 142 | 0x452b6c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x99, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x99, 4) | inferred |
| 143 | 0x452b6c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x99, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x99, 4) | inferred |
| 144 | 0x452b70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x452b70 | if ((unique, 0x31600, 1)) goto (ram, 0x452b78, 1) |  | (ram, 0x452b78, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x452b70 | (unique, 0x100000be, 8) = copy((const, 0x0, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x452b74 | (register, 0x4000, 1) = (ram, 0x319d20, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319d20, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x452b74 | (unique, 0x10000177, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000177, 8) | (register, 0x4000, 1) | inferred |
| 149 | 0x452b74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9d, 4) | inferred |
| 150 | 0x452b74 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x9d, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x9d, 4) | inferred |
| 151 | 0x452b74 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x9d, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x9d, 4) | inferred |
| 152 | 0x452b74 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x9d, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x9d, 4) | inferred |
| 153 | 0x452b74 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x9d, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x9d, 4) | inferred |
| 154 | 0x452b74 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x9d, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x9d, 4) | inferred |
| 155 | 0x452b74 | (register, 0x4000, 8) = cast((unique, 0x10000177, 8)) | (register, 0x4000, 8) | (unique, 0x10000177, 8) | inferred |
| 156 | 0x452b78 | (register, 0x4000, 8) = phi((unique, 0x100000b6, 8), (unique, 0x100000be, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000b6, 8), (unique, 0x100000be, 8), (register, 0x4000... | inferred |
| 157 | 0x452b78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 158 | 0x452b78 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 159 | 0x452b78 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 160 | 0x452b78 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 161 | 0x452b78 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 162 | 0x452b78 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 163 | 0x452b7c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 164 | 0x452b84 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (ram, 0x9be760, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (ram, 0x9be760, 4) | inferred |
| 165 | 0x452b84 | if ((unique, 0x2400, 1)) goto (ram, 0x452b60, 1) |  | (ram, 0x452b60, 1), (unique, 0x2400, 1) | inferred |
| 166 | 0x452b88 | if ((register, 0x4000, 1)) goto (ram, 0x452c18, 1) |  | (ram, 0x452c18, 1), (register, 0x4000, 1) | inferred |
| 167 | 0x452b88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x452b88 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 169 | 0x452b88 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 170 | 0x452b88 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4) | inferred |
| 171 | 0x452b88 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 172 | 0x452b88 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 173 | 0x452b88 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 174 | 0x452b9c | (ram, 0x32a6b0, 8)((unique, 0x100000d6, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x100000d6, 8), (const, 0x0, 1), (cons... | inferred |
| 175 | 0x452b9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc6, 4) | inferred |
| 176 | 0x452b9c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xc6, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xc6, 4) | inferred |
| 177 | 0x452b9c | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xc6, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xc6, 4) | inferred |
| 178 | 0x452b9c | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xc6, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xc6, 4) | inferred |
| 179 | 0x452b9c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xc6, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xc6, 4) | inferred |
| 180 | 0x452b9c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xc6, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xc6, 4) | inferred |
| 181 | 0x452b9c | (unique, 0x100000d6, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x100000d6, 8) | (const, 0x83adb1, 8) | inferred |
| 182 | 0x452bb0 | (ram, 0x32a6b0, 8)((unique, 0x100000fe, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x100000fe, 8), (const, 0x0, 1), (cons... | inferred |
| 183 | 0x452bb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | inferred |
| 184 | 0x452bb0 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xd5, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xd5, 4) | inferred |
| 185 | 0x452bb0 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xd5, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xd5, 4) | inferred |
| 186 | 0x452bb0 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xd5, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xd5, 4) | inferred |
| 187 | 0x452bb0 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xd5, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xd5, 4) | inferred |
| 188 | 0x452bb0 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xd5, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xd5, 4) | inferred |
| 189 | 0x452bb0 | (unique, 0x100000fe, 8) = copy((const, 0x85451f, 8)) | (unique, 0x100000fe, 8) | (const, 0x85451f, 8) | inferred |
| 190 | 0x452bc4 | (ram, 0x32a6b0, 8)((unique, 0x100000de, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x100000de, 8), (const, 0x0, 1), (cons... | inferred |
| 191 | 0x452bc4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 192 | 0x452bc4 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xe4, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xe4, 4) | inferred |
| 193 | 0x452bc4 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xe4, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xe4, 4) | inferred |
| 194 | 0x452bc4 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xe4, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xe4, 4) | inferred |
| 195 | 0x452bc4 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xe4, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xe4, 4) | inferred |
| 196 | 0x452bc4 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xe4, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xe4, 4) | inferred |
| 197 | 0x452bc4 | (unique, 0x100000de, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x100000de, 8) | (const, 0x83adb8, 8) | inferred |
| 198 | 0x452bd8 | (ram, 0x32a6b0, 8)((unique, 0x100000e6, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x100000e6, 8), (const, 0x0, 1), (cons... | inferred |
| 199 | 0x452bd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf3, 4) | inferred |
| 200 | 0x452bd8 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0xf3, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0xf3, 4) | inferred |
| 201 | 0x452bd8 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0xf3, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0xf3, 4) | inferred |
| 202 | 0x452bd8 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xf3, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xf3, 4) | inferred |
| 203 | 0x452bd8 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xf3, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xf3, 4) | inferred |
| 204 | 0x452bd8 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0xf3, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0xf3, 4) | inferred |
| 205 | 0x452bd8 | (unique, 0x100000e6, 8) = copy((const, 0x83adbd, 8)) | (unique, 0x100000e6, 8) | (const, 0x83adbd, 8) | inferred |
| 206 | 0x452bec | (ram, 0x32a6b0, 8)((unique, 0x100000f6, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x100000f6, 8), (const, 0x0, 1), (cons... | inferred |
| 207 | 0x452bec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x102, 4) | inferred |
| 208 | 0x452bec | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x102, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x102, 4) | inferred |
| 209 | 0x452bec | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x102, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x102, 4) | inferred |
| 210 | 0x452bec | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x102, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x102, 4) | inferred |
| 211 | 0x452bec | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x102, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x102, 4) | inferred |
| 212 | 0x452bec | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x102, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x102, 4) | inferred |
| 213 | 0x452bec | (unique, 0x100000f6, 8) = copy((const, 0x83d53e, 8)) | (unique, 0x100000f6, 8) | (const, 0x83d53e, 8) | inferred |
| 214 | 0x452c00 | (ram, 0x32a6b0, 8)((unique, 0x10000106, 8), (const, 0x0, 1), (const, 0x4, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x10000106, 8), (const, 0x0, 1), (cons... | inferred |
| 215 | 0x452c00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | inferred |
| 216 | 0x452c00 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x10f, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x10f, 4) | inferred |
| 217 | 0x452c00 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x10f, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x10f, 4) | inferred |
| 218 | 0x452c00 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x10f, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x10f, 4) | inferred |
| 219 | 0x452c00 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x10f, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x10f, 4) | inferred |
| 220 | 0x452c00 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x10f, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x10f, 4) | inferred |
| 221 | 0x452c00 | (unique, 0x10000106, 8) = copy((const, 0x85828a, 8)) | (unique, 0x10000106, 8) | (const, 0x85828a, 8) | inferred |
| 222 | 0x452c14 | (register, 0x4000, 8) = (ram, 0x32a6b0, 8)((unique, 0x100000ee, 8), (const, 0x0, 1), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32a6b0, 8), (unique, 0x100000ee, 8), (const, 0x0, 1), (cons... | inferred |
| 223 | 0x452c14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | inferred |
| 224 | 0x452c14 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x11c, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x11c, 4) | inferred |
| 225 | 0x452c14 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x11c, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x11c, 4) | inferred |
| 226 | 0x452c14 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x11c, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x11c, 4) | inferred |
| 227 | 0x452c14 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x11c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x11c, 4) | inferred |
| 228 | 0x452c14 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x11c, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x11c, 4) | inferred |
| 229 | 0x452c14 | (unique, 0x100000ee, 8) = copy((const, 0x83adc5, 8)) | (unique, 0x100000ee, 8) | (const, 0x83adc5, 8) | inferred |
| 230 | 0x452c18 | (unique, 0x1000017f, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x1000017f, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 231 | 0x452c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x452c18 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 233 | 0x452c18 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 234 | 0x452c18 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0... | inferred |
| 235 | 0x452c18 | (ram, 0x9be764, 4) = phi((ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0x9be764, 4), (ram, 0... | inferred |
| 236 | 0x452c18 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0... | inferred |
| 237 | 0x452c18 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0... | inferred |
| 238 | 0x452c18 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0... | inferred |
| 239 | 0x452c18 | (unique, 0xc200, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8) | inferred |
| 240 | 0x452c20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 241 | 0x452c24 | if ((register, 0x108, 1)) goto (ram, 0x452c48, 1) |  | (ram, 0x452c48, 1), (register, 0x108, 1) | inferred |
| 242 | 0x452c44 | return  |  | (const, 0x0, 8) | inferred |
| 243 | 0x452c44 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 244 | 0x452c44 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 245 | 0x452c44 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 246 | 0x452c44 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 247 | 0x452c44 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 248 | 0x452c48 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x452c48 | return  |  | (const, 0x1, 4) | inferred |
| 250 | 0x452c48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7f, 4) | inferred |
| 251 | 0x452c48 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x7f, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x7f, 4) | inferred |
| 252 | 0x452c48 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 253 | 0x452c48 | (ram, 0x9be764, 4) = indirect((ram, 0x9be764, 4), (const, 0x7f, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4), (const, 0x7f, 4) | inferred |
| 254 | 0x452c48 | (ram, 0x9be764, 4) = copy((ram, 0x9be764, 4)) | (ram, 0x9be764, 4) | (ram, 0x9be764, 4) | inferred |
| 255 | 0x452c48 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x7f, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x7f, 4) | inferred |
| 256 | 0x452c48 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 257 | 0x452c48 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x7f, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x7f, 4) | inferred |
| 258 | 0x452c48 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 259 | 0x452c48 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x7f, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x7f, 4) | inferred |
| 260 | 0x452c48 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |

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

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x452a18\n0x452a54"]
    BB1["Block 1\n0x452a64\n0x452ac0"]
    BB2["Block 2\n0x452ac4\n0x452ae4"]
    BB3["Block 3\n0x452af4\n0x452af4"]
    BB4["Block 4\n0x452ae8\n0x452af0"]
    BB5["Block 5\n0x452af8\n0x452b14"]
    BB6["Block 6\n0x452b18\n0x452b1c"]
    BB7["Block 7\n0x452b20\n0x452b3c"]
    BB8["Block 8\n0x452b40\n0x452b4c"]
    BB9["Block 9\n0x452a58\n0x452a5c"]
    BB10["Block 10\n0x452b50\n0x452b58"]
    BB11["Block 11\n0x452b5c\n0x452b5c"]
    BB12["Block 12\n0x452b60\n0x452b68"]
    BB13["Block 13\n0x452b6c\n0x452b70"]
    BB14["Block 14\n0x452b74\n0x452b74"]
    BB15["Block 15\n0x452b78\n0x452b84"]
    BB16["Block 16\n0x452b88\n0x452b88"]
    BB17["Block 17\n0x452b8c\n0x452c14"]
    BB18["Block 18\n0x452c18\n0x452c24"]
    BB19["Block 19\n0x452c28\n0x452c44"]
    BB20["Block 20\n0x452c48\n0x452c48"]
    BB0 -->|"branch false"| BB9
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452a18 | 0x452a54 | 0 | 2 |
| 1 | 0x452a64 | 0x452ac0 | 1 | 1 |
| 2 | 0x452ac4 | 0x452ae4 | 2 | 2 |
| 3 | 0x452af4 | 0x452af4 | 1 | 1 |
| 4 | 0x452ae8 | 0x452af0 | 1 | 1 |
| 5 | 0x452af8 | 0x452b14 | 2 | 2 |
| 6 | 0x452b18 | 0x452b1c | 1 | 1 |
| 7 | 0x452b20 | 0x452b3c | 2 | 2 |
| 8 | 0x452b40 | 0x452b4c | 1 | 2 |
| 9 | 0x452a58 | 0x452a5c | 1 | 2 |
| 10 | 0x452b50 | 0x452b58 | 2 | 2 |
| 11 | 0x452b5c | 0x452b5c | 1 | 1 |
| 12 | 0x452b60 | 0x452b68 | 2 | 2 |
| 13 | 0x452b6c | 0x452b70 | 1 | 2 |
| 14 | 0x452b74 | 0x452b74 | 1 | 1 |
| 15 | 0x452b78 | 0x452b84 | 3 | 2 |
| 16 | 0x452b88 | 0x452b88 | 2 | 2 |
| 17 | 0x452b8c | 0x452c14 | 1 | 1 |
| 18 | 0x452c18 | 0x452c24 | 4 | 2 |
| 19 | 0x452c28 | 0x452c44 | 1 | 0 |
| 20 | 0x452c48 | 0x452c48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x452a18\n0x452a57"]
    BB1["Block 1\n0x452a58\n0x452a5f"]
    BB2["Block 2\n0x452a60\n0x452a63"]
    BB3["Block 3\n0x452a64\n0x452ac3"]
    BB4["Block 4\n0x452ac4\n0x452ad3"]
    BB5["Block 5\n0x452ad4\n0x452ae7"]
    BB6["Block 6\n0x452ae8\n0x452af3"]
    BB7["Block 7\n0x452af4\n0x452af7"]
    BB8["Block 8\n0x452af8\n0x452b17"]
    BB9["Block 9\n0x452b18\n0x452b1f"]
    BB10["Block 10\n0x452b20\n0x452b3f"]
    BB11["Block 11\n0x452b40\n0x452b4f"]
    BB12["Block 12\n0x452b50\n0x452b5b"]
    BB13["Block 13\n0x452b5c\n0x452b5f"]
    BB14["Block 14\n0x452b60\n0x452b6b"]
    BB15["Block 15\n0x452b6c\n0x452b73"]
    BB16["Block 16\n0x452b74\n0x452b77"]
    BB17["Block 17\n0x452b78\n0x452b87"]
    BB18["Block 18\n0x452b88\n0x452b8b"]
    BB19["Block 19\n0x452b8c\n0x452c17"]
    BB20["Block 20\n0x452c18\n0x452c27"]
    BB21["Block 21\n0x452c28\n0x452c47"]
    BB22["Block 22\n0x452c48\n0x452c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB20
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
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452a18 | 0x452a57 | 16 |
| 1 | 0x452a58 | 0x452a5f | 2 |
| 2 | 0x452a60 | 0x452a63 | 1 |
| 3 | 0x452a64 | 0x452ac3 | 24 |
| 4 | 0x452ac4 | 0x452ad3 | 4 |
| 5 | 0x452ad4 | 0x452ae7 | 5 |
| 6 | 0x452ae8 | 0x452af3 | 3 |
| 7 | 0x452af4 | 0x452af7 | 1 |
| 8 | 0x452af8 | 0x452b17 | 8 |
| 9 | 0x452b18 | 0x452b1f | 2 |
| 10 | 0x452b20 | 0x452b3f | 8 |
| 11 | 0x452b40 | 0x452b4f | 4 |
| 12 | 0x452b50 | 0x452b5b | 3 |
| 13 | 0x452b5c | 0x452b5f | 1 |
| 14 | 0x452b60 | 0x452b6b | 3 |
| 15 | 0x452b6c | 0x452b73 | 2 |
| 16 | 0x452b74 | 0x452b77 | 1 |
| 17 | 0x452b78 | 0x452b87 | 4 |
| 18 | 0x452b88 | 0x452b8b | 1 |
| 19 | 0x452b8c | 0x452c17 | 35 |
| 20 | 0x452c18 | 0x452c27 | 4 |
| 21 | 0x452c28 | 0x452c47 | 8 |
| 22 | 0x452c48 | 0x452c4b | 1 |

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
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 10 | 16 |
| 16 | 17 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | loadTexdb | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x45250c, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x45250c, 8) |
| call_arg | callee: (ram, 0x452890, 8) |
| call_arg | callee: (ram, 0x326920, 8) |
| call_arg | callee: (ram, 0x319d20, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AddAmazonFiles["AddAmazonFiles"]
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> AddAmazonFiles
    ProcessDataDownload_caller["ProcessDataDownload"]
    ProcessDataDownload_caller --> AddAmazonFiles
    None_callee[""]
    AddAmazonFiles -->|"call"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    AddAmazonFiles -->|"call"| NeedsAmazonDownload_callee
    sprintf_callee["sprintf"]
    AddAmazonFiles -->|"call"| sprintf_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    AddAmazonFiles -->|"call"| OS_ServiceAppCommand_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    AddAmazonFiles -->|"call"| NeedsAmazonDownload_callee
    GetDownloadFilename_callee["GetDownloadFilename"]
    AddAmazonFiles -->|"call"| GetDownloadFilename_callee
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    AddAmazonFiles -->|"call"| ZIP_FileCreate_callee
    ZIP_AddStorage_callee["ZIP_AddStorage"]
    AddAmazonFiles -->|"call"| ZIP_AddStorage_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    Load_callee["Load"]
    AddAmazonFiles -->|"call"| Load_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    AddAmazonFiles -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAmazonFiles` | `—` | `0x3264f0` |
| `ProcessDataDownload` | `—` | `0x453054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x452a38` | No | No |  |
| `NeedsAmazonDownload` | `—` | `0x45250c` | `0x452a58` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x452ad4` | No | Yes | sprintf |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452ae0` | No | Yes | OS_ServiceAppCommand |
| `NeedsAmazonDownload` | `—` | `0x45250c` | `0x452b48` | No | No |  |
| `GetDownloadFilename` | `—` | `0x452890` | `0x452b64` | No | No |  |
| `ZIP_FileCreate` | `—` | `0x326920` | `0x452b6c` | No | Yes | ZIP_FileCreate |
| `ZIP_AddStorage` | `—` | `0x319d20` | `0x452b74` | No | Yes | ZIP_AddStorage |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452b9c` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452bb0` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452bc4` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452bd8` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452bec` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452c00` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x452c14` | No | Yes | Load |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x452c48` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944328` | — | — | DATA | No | Yes |
| `0x3264fc` | AddAmazonFiles | — | COMPUTED_CALL | Yes | Yes |
| `0x86e6e8` | — | — | INDIRECTION | No | Yes |
| `0x8a6e28` | — | — | DATA | No | Yes |
| `0x453120` | ProcessDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
