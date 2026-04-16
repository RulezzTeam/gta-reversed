# Function: `DownloadThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452c4c` |
| **Signature** | `uint DownloadThread(void * data)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x452c4c` .. `0x452e03` |

## Function Metadata

**Comment:**

MobileMenu.cpp:425
DWARF DIE: 2ca150
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452c4c
 * Signature: uint DownloadThread(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: OS_ServiceAppCommandValue @ 0x327c20 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9be7a8 | gMobileMenu.screenStack.dataPtr | read | type:— | doc:—
 */

/* MobileMenu.cpp:425
   DWARF DIE: 2ca150
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint DownloadThread(void *data)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char acStack_a8 [64];
  long local_68;
  
                    /* Unresolved local var: int lastDownloadBytes@[???]
                       Unresolved local var: int downloadState@[???]
                       Unresolved local var: int sizeleft@[???]
                       Unresolved local var: uint startTime@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  sizeDownloadedMB = 0;
  OS_TimeMS();
  while (iVar4 = OS_ServiceAppCommandValue("GetDownloadState",""), iVar4 == 1) {
    iVar5 = OS_ServiceAppCommandValue("GetDownloadBytes","");
                    /* Begin: inline void UpdateDownload(MobileMenu * this, int percent, bool done)
                        */
    iVar4 = iVar5 + 0xfffff;
    if (-1 < iVar5) {
      iVar4 = iVar5;
    }
    sizeDownloadedMB = iVar4 >> 0x14;
    if (gMobileMenu.pendingScreen == (MenuScreen *)0x0) {
      uVar1 = 0;
      if (TotalDownloadPayloadMB != 0) {
        uVar1 = ((TotalSizeDownloadedMB + sizeDownloadedMB) * 100) / TotalDownloadPayloadMB;
      }
      if (99 < (int)uVar1) {
        uVar1 = 100;
      }
                    /* Begin: inline void SetPercentage(DownloadScreen * this, int with) */
      *(uint *)&(*gMobileMenu.screenStack.dataPtr)[4]._vptr_MenuScreen = uVar1;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: int downloadPercent@[???] */
    OS_ThreadSleep(5000);
  }
  if (iVar4 == 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[64] arg@[DW_OP_breg31(sp): +8] */
    sprintf(acStack_a8,"%s;%d",AmazonDownloadFilenames[currentDownloadFile].name,
            AmazonDownloadFilenames[currentDownloadFile].size);
    bVar3 = OS_ServiceAppCommand("IsDownloaded",acStack_a8);
    if (bVar3) {
      TotalSizeDownloadedMB = TotalSizeDownloadedMB + sizeDownloadedMB;
      AmazonDownloadFilenames[currentDownloadFile].isDownloaded = true;
    }
  }
  else {
    CurrentDownloadingError = 3;
    if (iVar4 == 4) {
      CurrentDownloadingError = 4;
    }
  }
  currentDownloadFile = -1;
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452c6c` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x452c74` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x452c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x452c74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 4 | `0x452c80` | **COPY** | `(ram, 0x9be774, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x452c84` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 6 | `0x452c84` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x452c84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x452c84` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x452c84` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x452c84` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x452c84` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x452c84` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x452c84` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x452cc0` | **BRANCH** | `` | `(ram, 0x452ccc, 1)` | Unconditional jump to target address |
| 15 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (ram, 0x95df20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x9be774, 4)` | `(unique, 0x26500, 4), (ram, 0x9be774, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x452cc4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x452cc8` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x1388, 4)` | Direct function call |
| 23 | `0x452cc8` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x452cc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x452cc8` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x452cc8` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x452cc8` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x452cc8` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x452cc8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x452cc8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (ram, 0x95df20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x452ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (ram, 0x9be774, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x452ccc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x452cd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327c20, 8), (unique, 0x10000082, 8), (unique, 0x10000092, 8)` | Direct function call |
| 40 | `0x452cd4` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x452cd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x452cd4` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x452cd4` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x452cd4` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x452cd4` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x452cd4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x452cd4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x452cd4` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x83adca, 8)` | Direct copy/assignment of a value |
| 49 | `0x452cd4` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 50 | `0x452cd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 51 | `0x452cdc` | **CBRANCH** | `` | `(ram, 0x452d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x452ce8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327c20, 8), (unique, 0x1000008a, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 53 | `0x452ce8` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x452ce8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x452ce8` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x452ce8` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x452ce8` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x452ce8` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x452ce8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x452ce8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x452ce8` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x83addb, 8)` | Direct copy/assignment of a value |
| 62 | `0x452ce8` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 63 | `0x452cf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xfffff, 4)` | Integer addition |
| 64 | `0x452cf4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 65 | `0x452cf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 66 | `0x452cf8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x452cf8` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 68 | `0x452cf8` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 69 | `0x452cfc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x14, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x452d04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x452d04` | **CBRANCH** | `` | `(ram, 0x452cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x452d14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9be76c, 4), (unique, 0x26500, 4)` | Integer addition |
| 73 | `0x452d18` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (const, 0x64, 4)` | Integer multiplication |
| 74 | `0x452d1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (ram, 0x9be7a8, 8)` | Load value from memory address |
| 75 | `0x452d20` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x452d20` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(ram, 0x9be768, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x452d20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x452d20` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (ram, 0x9be768, 4)` | Unsigned integer division |
| 79 | `0x452d20` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x452d28` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x63, 4), (unique, 0x10000144, 4)` | Signed integer less-than (<) |
| 81 | `0x452d28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x452d28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 83 | `0x452d28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x82b00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x452d28` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x82b00, 4)` | Type cast without changing bit representation |
| 85 | `0x452d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 86 | `0x452d2c` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x452d2c` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x452d2c` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x452d2c` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(unique, 0x26500, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x452d2c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x452d2c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x452d2c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x452d2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x452d2c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x452d2c` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 96 | `0x452d30` | **BRANCH** | `` | `(ram, 0x452cc4, 1)` | Unconditional jump to target address |
| 97 | `0x452d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 98 | `0x452d38` | **CBRANCH** | `` | `(ram, 0x452da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x452d44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95df20, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x452d58` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x452d58` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x452d5c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 103 | `0x452d5c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x452d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x452d60` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x452d60` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x452d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x452d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x452d68` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000072, 8), (r...` | Direct function call |
| 110 | `0x452d68` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x452d68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x452d68` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x452d68` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x452d68` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x452d68` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x452d68` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x452d68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x452d68` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x83ad9e, 8)` | Direct copy/assignment of a value |
| 119 | `0x452d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x452d78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000007a, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x452d78` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x452d78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x452d78` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x452d78` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x452d78` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x452d78` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x452d78` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x452d78` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x452d78` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x83ada4, 8)` | Direct copy/assignment of a value |
| 130 | `0x452d7c` | **CBRANCH** | `` | `(ram, 0x452dc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 131 | `0x452d88` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x95df20, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x452d94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be774, 4)` | Integer addition |
| 133 | `0x452da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 134 | `0x452da0` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x452da0` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(unique, 0x23d00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x452da0` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x452da0` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x452da0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x452da0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x452da0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x452da0` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x452da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x452da4` | **BRANCH** | `` | `(ram, 0x452dc0, 1)` | Unconditional jump to target address |
| 144 | `0x452db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 145 | `0x452db4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 146 | `0x452db8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x452db8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 148 | `0x452dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x452dc0` | **MULTIEQUAL** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x452dc0` | **MULTIEQUAL** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x452dc0` | **MULTIEQUAL** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x452dc0` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4), (register, 0x4040, 4), (uniqu...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x452dc0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x452dc0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x452dc8` | **COPY** | `(ram, 0x95df20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 156 | `0x452dcc` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 157 | `0x452dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x452dcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 159 | `0x452dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 160 | `0x452dd8` | **CBRANCH** | `` | `(ram, 0x452e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x452dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 162 | `0x452dfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 163 | `0x452dfc` | **COPY** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4)` | Direct copy/assignment of a value |
| 164 | `0x452dfc` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 165 | `0x452dfc` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 166 | `0x452dfc` | **COPY** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4)` | Direct copy/assignment of a value |
| 167 | `0x452dfc` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 168 | `0x452dfc` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 169 | `0x452dfc` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 170 | `0x452e00` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 171 | `0x452e00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 172 | `0x452e00` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x452e00` | **COPY** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4)` | Direct copy/assignment of a value |
| 174 | `0x452e00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x452e00` | **INDIRECT** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x452e00` | **COPY** | `(ram, 0x9be768, 4)` | `(ram, 0x9be768, 4)` | Direct copy/assignment of a value |
| 177 | `0x452e00` | **INDIRECT** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x452e00` | **COPY** | `(ram, 0x9be76c, 4)` | `(ram, 0x9be76c, 4)` | Direct copy/assignment of a value |
| 179 | `0x452e00` | **INDIRECT** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x452e00` | **COPY** | `(ram, 0x9be774, 4)` | `(ram, 0x9be774, 4)` | Direct copy/assignment of a value |
| 181 | `0x452e00` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x452e00` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 183 | `0x452e00` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x452e00` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 185 | `0x452e00` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x452e00` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4040, 8) | ? | — | 47 | 745 | 698 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 745 | 752 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 751 | 752 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 746 | 752 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 746 | 753 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 750 | 751 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 747 | 748 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 748 | 753 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 298 | 753 | 455 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 749 | 749 | 0 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 185 | 437 | 252 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 182 | 437 | 255 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 437 | 982 | 545 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 164 | 452 | 288 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 167 | 452 | 285 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 46 | 397 | 351 |
| bVar3 | (register, 0x4000, 1) | ? | — | 252 | 257 | 5 |
| data | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 139 | 440 | 301 |
| iVar4 | (unique, 0x1000012c, 4) | ? | — | 440 | 978 | 538 |
| iVar4 | (unique, 0x10000130, 4) | ? | — | 440 | 979 | 539 |
| iVar4 | (register, 0x4000, 4) | ? | — | 98 | 363 | 265 |
| iVar5 | (register, 0x4000, 4) | ? | — | 114 | 979 | 865 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452ccc | INDIRECT@0x452cd4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x452dc0 | INT_NOTEQUAL@0x452dd4, INDIRECT@0x452e00 |
| uVar1 | (unique, 0x3b200, 4) | 0x452d28 | STORE@0x452d2c |
| uVar1 | (unique, 0x82b00, 4) | 0x452d20 | CAST@0x452d28, MULTIEQUAL@0x452d28 |
| iVar4 | (unique, 0x3b200, 4) | 0x452cf8 | INT_SRIGHT@0x452cfc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 54

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452c4c | — |
| block_1 | BlockNode | B1 | 0x452ccc | — |
| block_2 | BlockNode | B2 | 0x452d34 | — |
| block_3 | BlockNode | B3 | 0x452da8 | — |
| block_4 | BlockNode | B4 | 0x452db8 | — |
| block_5 | BlockNode | B5 | 0x452d3c | — |
| block_6 | BlockNode | B6 | 0x452d80 | — |
| block_7 | BlockNode | B7 | 0x452dc0 | — |
| block_8 | BlockNode | B8 | 0x452ddc | — |
| block_9 | BlockNode | B9 | 0x452e00 | — |
| block_10 | BlockNode | B10 | 0x452ce0 | — |
| block_11 | BlockNode | B11 | 0x452cf8 | — |
| block_12 | BlockNode | B12 | 0x452cf8 | — |
| block_13 | BlockNode | B13 | 0x452d08 | — |
| block_14 | BlockNode | B14 | 0x452d20 | — |
| block_15 | BlockNode | B15 | 0x452d20 | — |
| block_16 | BlockNode | B16 | 0x452d28 | — |
| block_17 | BlockNode | B17 | 0x452d28 | — |
| block_18 | BlockNode | B18 | 0x452cc4 | — |
| stmt_0 | StmtNode | call | 0x452c6c | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x452c74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x452c74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x452c74 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x452c80 | 4 |
| expr_9 | ExprNode | (ram, 0x9be774, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x452c84 | 5 |
| expr_11 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x452c84 | 6 |
| expr_13 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x452c84 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x452c84 | 8 |
| expr_17 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x452c84 | 9 |
| expr_19 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x452c84 | 10 |
| expr_21 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x452c84 | 11 |
| expr_23 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x452c84 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x452c84 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x452cc0 | 14 |
| expr_29 | ExprNode | None (ram, 0x452ccc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x452cc4 | 15 |
| expr_31 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (ram, 0x95df20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x452cc4 | 16 |
| expr_33 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x452cc4 | 17 |
| expr_35 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x452cc4 | 18 |
| expr_37 | ExprNode | (ram, 0x9be774, 4) (unique, 0x26500, 4), (ram, 0x9be774, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x452cc4 | 19 |
| expr_39 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (ram, 0x9be778, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x452cc4 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x452cc4 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x452cc8 | 22 |
| expr_45 | ExprNode | None (ram, 0x322b90, 8), (const, 0x1388, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x452cc8 | 23 |
| expr_47 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0xbd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x452cc8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbd, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x452cc8 | 25 |
| expr_51 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xbd, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x452cc8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xbd, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x452cc8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0xbd, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x452cc8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xbd, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x452cc8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x452cc8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x452ccc | 31 |
| expr_63 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (ram, 0x95df20, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x452ccc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x452ccc | 33 |
| expr_67 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x452ccc | 34 |
| expr_69 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x452ccc | 35 |
| expr_71 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (ram, 0x9be774, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x452ccc | 36 |
| expr_73 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (ram, 0x9be778, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x452ccc | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x452ccc | 38 |
| expr_77 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x452cd4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x327c20, 8), (unique, 0x10000082, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x452cd4 | 40 |
| expr_81 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x452cd4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x452cd4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x452cd4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x452cd4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x452cd4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x452cd4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x452cd4 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x452cd4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000082, 8) (const, 0x83adca, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x452cd4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000092, 8) (const, 0x856ffd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x452cd8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x452cdc | 51 |
| expr_103 | ExprNode | None (ram, 0x452d34, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | call | 0x452ce8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x327c20, 8), (unique, 0x1000008a, 8), (unique, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x452ce8 | 53 |
| expr_107 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x72, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x452ce8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x452ce8 | 55 |
| expr_111 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x72, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x452ce8 | 56 |
| expr_113 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x452ce8 | 57 |
| expr_115 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x452ce8 | 58 |
| expr_117 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x452ce8 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x452ce8 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x452ce8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000008a, 8) (const, 0x83addb, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x452ce8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009a, 8) (const, 0x856ffd, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x452cf0 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0xfffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x452cf4 | 64 |
| expr_129 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x452cf8 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x452cf8 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000012c, 4), (unique, 0x10000130, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x452cf8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x23d00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x452cf8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000130, 4) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x452cfc | 69 |
| expr_139 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x14, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x452d04 | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x452d04 | 71 |
| expr_143 | ExprNode | None (ram, 0x452cc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x452d14 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9be76c, 4), (unique, 0x26500, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x452d18 | 73 |
| expr_147 | ExprNode | (unique, 0x55e00, 4) (unique, 0x23d00, 4), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | load | 0x452d1c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (ram, 0x9be7a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x452d20 | 75 |
| expr_151 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x452d20 | 76 |
| expr_153 | ExprNode | (unique, 0x82c00, 1) (ram, 0x9be768, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x452d20 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x452d20 | 78 |
| expr_157 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (ram, 0x9be768, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x452d20 | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x452d28 | 80 |
| expr_161 | ExprNode | (unique, 0x3d00, 1) (const, 0x63, 4), (unique, 0x10000144, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x452d28 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x452d28 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x452d28 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x82b00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x452d28 | 84 |
| expr_169 | ExprNode | (unique, 0x10000144, 4) (unique, 0x82b00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x452d2c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x452d2c | 86 |
| expr_173 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0xb9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x452d2c | 87 |
| expr_175 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xb9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x452d2c | 88 |
| expr_177 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xb9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x452d2c | 89 |
| expr_179 | ExprNode | (ram, 0x9be774, 4) (unique, 0x26500, 4), (const, 0xb9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x452d2c | 90 |
| expr_181 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xb9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x452d2c | 91 |
| expr_183 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x452d2c | 92 |
| expr_185 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x452d2c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x452d2c | 94 |
| expr_189 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x452d2c | 95 |
| expr_191 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x452d30 | 96 |
| expr_193 | ExprNode | None (ram, 0x452cc4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x452d34 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x452d38 | 98 |
| expr_197 | ExprNode | None (ram, 0x452da8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x452d44 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (ram, 0x95df20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x452d58 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x452d58 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a2, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_204 | StmtNode | load | 0x452d5c | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x452d5c | 103 |
| expr_207 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x452d60 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x452d60 | 105 |
| expr_211 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x452d60 | 106 |
| expr_213 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x452d60 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x452d64 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_218 | StmtNode | call | 0x452d68 | 109 |
| expr_219 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000072, 8), (regi... | — | — |
| stmt_220 | StmtNode | assignment | 0x452d68 | 110 |
| expr_221 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0xeb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x452d68 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x452d68 | 112 |
| expr_225 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xeb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x452d68 | 113 |
| expr_227 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xeb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x452d68 | 114 |
| expr_229 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0xeb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x452d68 | 115 |
| expr_231 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xeb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x452d68 | 116 |
| expr_233 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xeb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x452d68 | 117 |
| expr_235 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xeb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x452d68 | 118 |
| expr_237 | ExprNode | (unique, 0x10000072, 8) (const, 0x83ad9e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x452d74 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_240 | StmtNode | call | 0x452d78 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000007a, 8), (unique, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x452d78 | 121 |
| expr_243 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0xfc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x452d78 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x452d78 | 123 |
| expr_247 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0xfc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x452d78 | 124 |
| expr_249 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0xfc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x452d78 | 125 |
| expr_251 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0xfc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x452d78 | 126 |
| expr_253 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xfc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x452d78 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xfc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x452d78 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xfc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x452d78 | 129 |
| expr_259 | ExprNode | (unique, 0x1000007a, 8) (const, 0x83ada4, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x452d7c | 130 |
| expr_261 | ExprNode | None (ram, 0x452dc0, 1), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x452d88 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (ram, 0x95df20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x452d94 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9be76c, 4), (ram, 0x9be774, 4) | — | — |
| stmt_266 | StmtNode | store | 0x452da0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x452da0 | 134 |
| expr_269 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x11c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x452da0 | 135 |
| expr_271 | ExprNode | (ram, 0x9be76c, 4) (unique, 0x23d00, 4), (const, 0x11c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x452da0 | 136 |
| expr_273 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0x11c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x452da0 | 137 |
| expr_275 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x11c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x452da0 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x11c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x452da0 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x11c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x452da0 | 140 |
| expr_281 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x452da0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000ba, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x452da0 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x452da4 | 143 |
| expr_287 | ExprNode | None (ram, 0x452dc0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x452db0 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x452db4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x452db8 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x452db8 | 147 |
| expr_295 | ExprNode | (unique, 0x34700, 4) (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x452dc0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x452dc0 | 149 |
| expr_299 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4)... | — | — |
| stmt_300 | StmtNode | assignment | 0x452dc0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x452dc0 | 151 |
| expr_303 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0x9be774, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x452dc0 | 152 |
| expr_305 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (ram, 0x9be778, 4), (register, 0x4040,... | — | — |
| stmt_306 | StmtNode | assignment | 0x452dc0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)... | — | — |
| stmt_308 | StmtNode | assignment | 0x452dc0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x452dc8 | 155 |
| expr_311 | ExprNode | (ram, 0x95df20, 4) (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x452dcc | 156 |
| expr_313 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | load | 0x452dcc | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x452dcc | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x452dd4 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x452dd8 | 160 |
| expr_321 | ExprNode | None (ram, 0x452e00, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | return | 0x452dfc | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x452dfc | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x452dfc | 163 |
| expr_327 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x452dfc | 164 |
| expr_329 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x452dfc | 165 |
| expr_331 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x452dfc | 166 |
| expr_333 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x452dfc | 167 |
| expr_335 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x452dfc | 168 |
| expr_337 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x452dfc | 169 |
| expr_339 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_340 | StmtNode | call | 0x452e00 | 170 |
| expr_341 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_342 | StmtNode | return | 0x452e00 | 171 |
| expr_343 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x452e00 | 172 |
| expr_345 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x160, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x452e00 | 173 |
| expr_347 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x452e00 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x452e00 | 175 |
| expr_351 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4), (const, 0x160, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x452e00 | 176 |
| expr_353 | ExprNode | (ram, 0x9be768, 4) (ram, 0x9be768, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x452e00 | 177 |
| expr_355 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4), (const, 0x160, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x452e00 | 178 |
| expr_357 | ExprNode | (ram, 0x9be76c, 4) (ram, 0x9be76c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x452e00 | 179 |
| expr_359 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4), (const, 0x160, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x452e00 | 180 |
| expr_361 | ExprNode | (ram, 0x9be774, 4) (ram, 0x9be774, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x452e00 | 181 |
| expr_363 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x160, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x452e00 | 182 |
| expr_365 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x452e00 | 183 |
| expr_367 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x160, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x452e00 | 184 |
| expr_369 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x452e00 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x160, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x452e00 | 186 |
| expr_373 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452c6c | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x452c74 | (unique, 0x10000134, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000134, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x452c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x452c74 | (unique, 0xc200, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8) | inferred |
| 4 | 0x452c80 | (ram, 0x9be774, 4) = copy((const, 0x0, 4)) | (ram, 0x9be774, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x452c84 | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 6 | 0x452c84 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x38, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x38, 4) | inferred |
| 7 | 0x452c84 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x38, 4) | inferred |
| 8 | 0x452c84 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x38, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x38, 4) | inferred |
| 9 | 0x452c84 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x38, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x38, 4) | inferred |
| 10 | 0x452c84 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0x38, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0x38, 4) | inferred |
| 11 | 0x452c84 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x38, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x38, 4) | inferred |
| 12 | 0x452c84 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x38, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x38, 4) | inferred |
| 13 | 0x452c84 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x38, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x38, 4) | inferred |
| 14 | 0x452cc0 | branch((ram, 0x452ccc, 1)) |  | (ram, 0x452ccc, 1) | inferred |
| 15 | 0x452cc4 | (ram, 0x95df20, 4) = phi((ram, 0x95df20, 4), (ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (ram, 0x95df20, 4) | inferred |
| 16 | 0x452cc4 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 17 | 0x452cc4 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 18 | 0x452cc4 | (ram, 0x9be774, 4) = phi((unique, 0x26500, 4), (ram, 0x9be774, 4)) | (ram, 0x9be774, 4) | (unique, 0x26500, 4), (ram, 0x9be774, 4) | inferred |
| 19 | 0x452cc4 | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4) | inferred |
| 20 | 0x452cc4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 21 | 0x452cc4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 22 | 0x452cc8 | (ram, 0x322b90, 8)((const, 0x1388, 4)) |  | (ram, 0x322b90, 8), (const, 0x1388, 4) | inferred |
| 23 | 0x452cc8 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0xbd, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0xbd, 4) | inferred |
| 24 | 0x452cc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbd, 4) | inferred |
| 25 | 0x452cc8 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xbd, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xbd, 4) | inferred |
| 26 | 0x452cc8 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xbd, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xbd, 4) | inferred |
| 27 | 0x452cc8 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0xbd, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0xbd, 4) | inferred |
| 28 | 0x452cc8 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xbd, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xbd, 4) | inferred |
| 29 | 0x452cc8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbd, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbd, 4) | inferred |
| 30 | 0x452cc8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbd, 4) | inferred |
| 31 | 0x452ccc | (ram, 0x95df20, 4) = phi((ram, 0x95df20, 4), (ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (ram, 0x95df20, 4) | inferred |
| 32 | 0x452ccc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 33 | 0x452ccc | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4) | inferred |
| 34 | 0x452ccc | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4) | inferred |
| 35 | 0x452ccc | (ram, 0x9be774, 4) = phi((ram, 0x9be774, 4), (ram, 0x9be774, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (ram, 0x9be774, 4) | inferred |
| 36 | 0x452ccc | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4) | inferred |
| 37 | 0x452ccc | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 38 | 0x452ccc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 39 | 0x452cd4 | (register, 0x4000, 4) = (ram, 0x327c20, 8)((unique, 0x10000082, 8), (unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x327c20, 8), (unique, 0x10000082, 8), (unique, 0x10000092, 8) | inferred |
| 40 | 0x452cd4 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x62, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x62, 4) | inferred |
| 41 | 0x452cd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 42 | 0x452cd4 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x62, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x62, 4) | inferred |
| 43 | 0x452cd4 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x62, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x62, 4) | inferred |
| 44 | 0x452cd4 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0x62, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0x62, 4) | inferred |
| 45 | 0x452cd4 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x62, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x62, 4) | inferred |
| 46 | 0x452cd4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x62, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x62, 4) | inferred |
| 47 | 0x452cd4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x62, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x62, 4) | inferred |
| 48 | 0x452cd4 | (unique, 0x10000082, 8) = copy((const, 0x83adca, 8)) | (unique, 0x10000082, 8) | (const, 0x83adca, 8) | inferred |
| 49 | 0x452cd4 | (unique, 0x10000092, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000092, 8) | (const, 0x856ffd, 8) | inferred |
| 50 | 0x452cd8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 51 | 0x452cdc | if ((register, 0x108, 1)) goto (ram, 0x452d34, 1) |  | (ram, 0x452d34, 1), (register, 0x108, 1) | inferred |
| 52 | 0x452ce8 | (register, 0x4000, 4) = (ram, 0x327c20, 8)((unique, 0x1000008a, 8), (unique, 0x1000009a, 8)) | (register, 0x4000, 4) | (ram, 0x327c20, 8), (unique, 0x1000008a, 8), (unique, 0x1000009a, 8) | inferred |
| 53 | 0x452ce8 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x72, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x72, 4) | inferred |
| 54 | 0x452ce8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 55 | 0x452ce8 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x72, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x72, 4) | inferred |
| 56 | 0x452ce8 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x72, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x72, 4) | inferred |
| 57 | 0x452ce8 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0x72, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0x72, 4) | inferred |
| 58 | 0x452ce8 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x72, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x72, 4) | inferred |
| 59 | 0x452ce8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x72, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x72, 4) | inferred |
| 60 | 0x452ce8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x72, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x72, 4) | inferred |
| 61 | 0x452ce8 | (unique, 0x1000008a, 8) = copy((const, 0x83addb, 8)) | (unique, 0x1000008a, 8) | (const, 0x83addb, 8) | inferred |
| 62 | 0x452ce8 | (unique, 0x1000009a, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000009a, 8) | (const, 0x856ffd, 8) | inferred |
| 63 | 0x452cf0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xfffff, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xfffff, 4) | exact |
| 64 | 0x452cf4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 65 | 0x452cf8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 66 | 0x452cf8 | (unique, 0x3b200, 4) = phi((unique, 0x1000012c, 4), (unique, 0x10000130, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000012c, 4), (unique, 0x10000130, 4) | inferred |
| 67 | 0x452cf8 | (unique, 0x1000012c, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000012c, 4) | (unique, 0x23d00, 4) | inferred |
| 68 | 0x452cf8 | (unique, 0x10000130, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000130, 4) | (register, 0x4000, 4) | inferred |
| 69 | 0x452cfc | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x14, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x14, 4) | inferred |
| 70 | 0x452d04 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x452d04 | if ((unique, 0x31400, 1)) goto (ram, 0x452cc4, 1) |  | (ram, 0x452cc4, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x452d14 | (unique, 0x23d00, 4) = (ram, 0x9be76c, 4) + (unique, 0x26500, 4) | (unique, 0x23d00, 4) | (ram, 0x9be76c, 4), (unique, 0x26500, 4) | exact |
| 73 | 0x452d18 | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x64, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (const, 0x64, 4) | inferred |
| 74 | 0x452d1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (ram, 0x9be7a8, 8) | exact |
| 75 | 0x452d20 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x452d20 | (unique, 0x82c00, 1) = int_notequal((ram, 0x9be768, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (ram, 0x9be768, 4), (const, 0x0, 4) | inferred |
| 77 | 0x452d20 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 78 | 0x452d20 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (ram, 0x9be768, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (ram, 0x9be768, 4) | inferred |
| 79 | 0x452d20 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 80 | 0x452d28 | (unique, 0x3d00, 1) = int_sless((const, 0x63, 4), (unique, 0x10000144, 4)) | (unique, 0x3d00, 1) | (const, 0x63, 4), (unique, 0x10000144, 4) | inferred |
| 81 | 0x452d28 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 82 | 0x452d28 | (unique, 0x3b200, 4) = copy((const, 0x64, 4)) | (unique, 0x3b200, 4) | (const, 0x64, 4) | inferred |
| 83 | 0x452d28 | (unique, 0x3b200, 4) = phi((unique, 0x82b00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x82b00, 4), (unique, 0x3b200, 4) | inferred |
| 84 | 0x452d28 | (unique, 0x10000144, 4) = cast((unique, 0x82b00, 4)) | (unique, 0x10000144, 4) | (unique, 0x82b00, 4) | inferred |
| 85 | 0x452d2c | *((unique, 0x10000148, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x3b200, 4) | exact |
| 86 | 0x452d2c | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0xb9, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0xb9, 4) | inferred |
| 87 | 0x452d2c | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xb9, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xb9, 4) | inferred |
| 88 | 0x452d2c | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xb9, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xb9, 4) | inferred |
| 89 | 0x452d2c | (ram, 0x9be774, 4) = indirect((unique, 0x26500, 4), (const, 0xb9, 4)) | (ram, 0x9be774, 4) | (unique, 0x26500, 4), (const, 0xb9, 4) | inferred |
| 90 | 0x452d2c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xb9, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xb9, 4) | inferred |
| 91 | 0x452d2c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb9, 4) | inferred |
| 92 | 0x452d2c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb9, 4) | inferred |
| 93 | 0x452d2c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 94 | 0x452d2c | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x452d2c | (unique, 0x10000148, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000d2, 8) | inferred |
| 96 | 0x452d30 | branch((ram, 0x452cc4, 1)) |  | (ram, 0x452cc4, 1) | inferred |
| 97 | 0x452d34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 98 | 0x452d38 | if ((register, 0x108, 1)) goto (ram, 0x452da8, 1) |  | (ram, 0x452da8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x452d44 | (register, 0x4040, 8) = int_sext((ram, 0x95df20, 4)) | (register, 0x4040, 8) | (ram, 0x95df20, 4) | inferred |
| 100 | 0x452d58 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 101 | 0x452d58 | (register, 0x4040, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 102 | 0x452d5c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 103 | 0x452d5c | (unique, 0x10000124, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x452d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x452d60 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 106 | 0x452d60 | (unique, 0x10000102, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 107 | 0x452d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 108 | 0x452d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 109 | 0x452d68 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000072, 8), (register, 0x4010, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000072, 8), ... | inferred |
| 110 | 0x452d68 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0xeb, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0xeb, 4) | inferred |
| 111 | 0x452d68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 112 | 0x452d68 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xeb, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xeb, 4) | inferred |
| 113 | 0x452d68 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xeb, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xeb, 4) | inferred |
| 114 | 0x452d68 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0xeb, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0xeb, 4) | inferred |
| 115 | 0x452d68 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xeb, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xeb, 4) | inferred |
| 116 | 0x452d68 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xeb, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xeb, 4) | inferred |
| 117 | 0x452d68 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xeb, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xeb, 4) | inferred |
| 118 | 0x452d68 | (unique, 0x10000072, 8) = copy((const, 0x83ad9e, 8)) | (unique, 0x10000072, 8) | (const, 0x83ad9e, 8) | inferred |
| 119 | 0x452d74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 120 | 0x452d78 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000007a, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000007a, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x452d78 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0xfc, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0xfc, 4) | inferred |
| 122 | 0x452d78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfc, 4) | inferred |
| 123 | 0x452d78 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0xfc, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0xfc, 4) | inferred |
| 124 | 0x452d78 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0xfc, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0xfc, 4) | inferred |
| 125 | 0x452d78 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0xfc, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0xfc, 4) | inferred |
| 126 | 0x452d78 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xfc, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xfc, 4) | inferred |
| 127 | 0x452d78 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xfc, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xfc, 4) | inferred |
| 128 | 0x452d78 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xfc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xfc, 4) | inferred |
| 129 | 0x452d78 | (unique, 0x1000007a, 8) = copy((const, 0x83ada4, 8)) | (unique, 0x1000007a, 8) | (const, 0x83ada4, 8) | inferred |
| 130 | 0x452d7c | if ((register, 0x4000, 1)) goto (ram, 0x452dc0, 1) |  | (ram, 0x452dc0, 1), (register, 0x4000, 1) | inferred |
| 131 | 0x452d88 | (register, 0x4050, 8) = int_sext((ram, 0x95df20, 4)) | (register, 0x4050, 8) | (ram, 0x95df20, 4) | inferred |
| 132 | 0x452d94 | (unique, 0x23d00, 4) = (ram, 0x9be76c, 4) + (ram, 0x9be774, 4) | (unique, 0x23d00, 4) | (ram, 0x9be76c, 4), (ram, 0x9be774, 4) | exact |
| 133 | 0x452da0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 134 | 0x452da0 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x11c, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x11c, 4) | inferred |
| 135 | 0x452da0 | (ram, 0x9be76c, 4) = indirect((unique, 0x23d00, 4), (const, 0x11c, 4)) | (ram, 0x9be76c, 4) | (unique, 0x23d00, 4), (const, 0x11c, 4) | inferred |
| 136 | 0x452da0 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0x11c, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0x11c, 4) | inferred |
| 137 | 0x452da0 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x11c, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x11c, 4) | inferred |
| 138 | 0x452da0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x11c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x11c, 4) | inferred |
| 139 | 0x452da0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11c, 4) | inferred |
| 140 | 0x452da0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 141 | 0x452da0 | (unique, 0x10000112, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 142 | 0x452da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8), (const, 0xc, 8) | inferred |
| 143 | 0x452da4 | branch((ram, 0x452dc0, 1)) |  | (ram, 0x452dc0, 1) | inferred |
| 144 | 0x452db0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 145 | 0x452db4 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 146 | 0x452db8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 147 | 0x452db8 | (unique, 0x34700, 4) = copy((const, 0x4, 4)) | (unique, 0x34700, 4) | (const, 0x4, 4) | inferred |
| 148 | 0x452dc0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 149 | 0x452dc0 | (ram, 0x9be768, 4) = phi((ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0x9be768, 4), (ram, 0... | inferred |
| 150 | 0x452dc0 | (ram, 0x9be76c, 4) = phi((ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0x9be76c, 4), (ram, 0... | inferred |
| 151 | 0x452dc0 | (ram, 0x9be774, 4) = phi((ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0x9be774, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0x9be774, 4), (ram, 0... | inferred |
| 152 | 0x452dc0 | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4), (register, 0x4040, 4), (uni... | inferred |
| 153 | 0x452dc0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 154 | 0x452dc0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 155 | 0x452dc8 | (ram, 0x95df20, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95df20, 4) | (const, 0xffffffff, 4) | inferred |
| 156 | 0x452dcc | (unique, 0x1000013c, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000013c, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 157 | 0x452dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x452dcc | (unique, 0xc200, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8) | inferred |
| 159 | 0x452dd4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 160 | 0x452dd8 | if ((register, 0x108, 1)) goto (ram, 0x452e00, 1) |  | (ram, 0x452e00, 1), (register, 0x108, 1) | inferred |
| 161 | 0x452dfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 162 | 0x452dfc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 163 | 0x452dfc | (ram, 0x95df20, 4) = copy((ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4) | inferred |
| 164 | 0x452dfc | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 165 | 0x452dfc | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 166 | 0x452dfc | (ram, 0x9be774, 4) = copy((ram, 0x9be774, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4) | inferred |
| 167 | 0x452dfc | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 168 | 0x452dfc | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 169 | 0x452dfc | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 170 | 0x452e00 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 171 | 0x452e00 | return  |  | (const, 0x1, 4) | inferred |
| 172 | 0x452e00 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x160, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x160, 4) | inferred |
| 173 | 0x452e00 | (ram, 0x95df20, 4) = copy((ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4) | inferred |
| 174 | 0x452e00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | inferred |
| 175 | 0x452e00 | (ram, 0x9be768, 4) = indirect((ram, 0x9be768, 4), (const, 0x160, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4), (const, 0x160, 4) | inferred |
| 176 | 0x452e00 | (ram, 0x9be768, 4) = copy((ram, 0x9be768, 4)) | (ram, 0x9be768, 4) | (ram, 0x9be768, 4) | inferred |
| 177 | 0x452e00 | (ram, 0x9be76c, 4) = indirect((ram, 0x9be76c, 4), (const, 0x160, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4), (const, 0x160, 4) | inferred |
| 178 | 0x452e00 | (ram, 0x9be76c, 4) = copy((ram, 0x9be76c, 4)) | (ram, 0x9be76c, 4) | (ram, 0x9be76c, 4) | inferred |
| 179 | 0x452e00 | (ram, 0x9be774, 4) = indirect((ram, 0x9be774, 4), (const, 0x160, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4), (const, 0x160, 4) | inferred |
| 180 | 0x452e00 | (ram, 0x9be774, 4) = copy((ram, 0x9be774, 4)) | (ram, 0x9be774, 4) | (ram, 0x9be774, 4) | inferred |
| 181 | 0x452e00 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x160, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x160, 4) | inferred |
| 182 | 0x452e00 | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 183 | 0x452e00 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x160, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x160, 4) | inferred |
| 184 | 0x452e00 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 185 | 0x452e00 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x160, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x160, 4) | inferred |
| 186 | 0x452e00 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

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

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x452c4c\n0x452cc0"]
    BB1["Block 1\n0x452ccc\n0x452cdc"]
    BB2["Block 2\n0x452d34\n0x452d38"]
    BB3["Block 3\n0x452da8\n0x452db8"]
    BB4["Block 4\n0x452db8\n0x452db8"]
    BB5["Block 5\n0x452d3c\n0x452d7c"]
    BB6["Block 6\n0x452d80\n0x452da4"]
    BB7["Block 7\n0x452dc0\n0x452dd8"]
    BB8["Block 8\n0x452ddc\n0x452dfc"]
    BB9["Block 9\n0x452e00\n0x452e00"]
    BB10["Block 10\n0x452ce0\n0x452cf8"]
    BB11["Block 11\n0x452cf8\n0x452cf8"]
    BB12["Block 12\n0x452cf8\n0x452d04"]
    BB13["Block 13\n0x452d08\n0x452d20"]
    BB14["Block 14\n0x452d20\n0x452d20"]
    BB15["Block 15\n0x452d20\n0x452d28"]
    BB16["Block 16\n0x452d28\n0x452d28"]
    BB17["Block 17\n0x452d28\n0x452d30"]
    BB18["Block 18\n0x452cc4\n0x452cc8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452c4c | 0x452cc0 | 0 | 1 |
| 1 | 0x452ccc | 0x452cdc | 2 | 2 |
| 2 | 0x452d34 | 0x452d38 | 1 | 2 |
| 3 | 0x452da8 | 0x452db8 | 1 | 2 |
| 4 | 0x452db8 | 0x452db8 | 1 | 1 |
| 5 | 0x452d3c | 0x452d7c | 1 | 2 |
| 6 | 0x452d80 | 0x452da4 | 1 | 1 |
| 7 | 0x452dc0 | 0x452dd8 | 4 | 2 |
| 8 | 0x452ddc | 0x452dfc | 1 | 0 |
| 9 | 0x452e00 | 0x452e00 | 1 | 0 |
| 10 | 0x452ce0 | 0x452cf8 | 1 | 2 |
| 11 | 0x452cf8 | 0x452cf8 | 1 | 1 |
| 12 | 0x452cf8 | 0x452d04 | 2 | 2 |
| 13 | 0x452d08 | 0x452d20 | 1 | 2 |
| 14 | 0x452d20 | 0x452d20 | 1 | 1 |
| 15 | 0x452d20 | 0x452d28 | 2 | 2 |
| 16 | 0x452d28 | 0x452d28 | 1 | 1 |
| 17 | 0x452d28 | 0x452d30 | 2 | 1 |
| 18 | 0x452cc4 | 0x452cc8 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x452c4c\n0x452cc3"]
    BB1["Block 1\n0x452cc4\n0x452ccb"]
    BB2["Block 2\n0x452ccc\n0x452cdf"]
    BB3["Block 3\n0x452ce0\n0x452d07"]
    BB4["Block 4\n0x452d08\n0x452d33"]
    BB5["Block 5\n0x452d34\n0x452d3b"]
    BB6["Block 6\n0x452d3c\n0x452d67"]
    BB7["Block 7\n0x452d68\n0x452d7f"]
    BB8["Block 8\n0x452d80\n0x452da7"]
    BB9["Block 9\n0x452da8\n0x452dbf"]
    BB10["Block 10\n0x452dc0\n0x452ddb"]
    BB11["Block 11\n0x452ddc\n0x452dff"]
    BB12["Block 12\n0x452e00\n0x452e03"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452c4c | 0x452cc3 | 30 |
| 1 | 0x452cc4 | 0x452ccb | 2 |
| 2 | 0x452ccc | 0x452cdf | 5 |
| 3 | 0x452ce0 | 0x452d07 | 10 |
| 4 | 0x452d08 | 0x452d33 | 11 |
| 5 | 0x452d34 | 0x452d3b | 2 |
| 6 | 0x452d3c | 0x452d67 | 11 |
| 7 | 0x452d68 | 0x452d7f | 6 |
| 8 | 0x452d80 | 0x452da7 | 10 |
| 9 | 0x452da8 | 0x452dbf | 6 |
| 10 | 0x452dc0 | 0x452ddb | 7 |
| 11 | 0x452ddc | 0x452dff | 9 |
| 12 | 0x452e00 | 0x452e03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 10 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x327c20, 8) |
| call_arg | callee: (ram, 0x327c20, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DownloadThread["DownloadThread"]
    None_callee[""]
    DownloadThread -->|"call"| None_callee
    OS_TimeMS_callee["OS_TimeMS"]
    DownloadThread -->|"call"| OS_TimeMS_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    DownloadThread -->|"call"| OS_ThreadSleep_callee
    OS_ServiceAppCommandValue_callee["OS_ServiceAppCommandValue"]
    DownloadThread -->|"call"| OS_ServiceAppCommandValue_callee
    OS_ServiceAppCommandValue_callee["OS_ServiceAppCommandValue"]
    DownloadThread -->|"call"| OS_ServiceAppCommandValue_callee
    sprintf_callee["sprintf"]
    DownloadThread -->|"call"| sprintf_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    DownloadThread -->|"call"| OS_ServiceAppCommand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DownloadThread -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x452c6c` | No | No |  |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x452c84` | No | Yes | OS_TimeMS |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x452cc8` | No | Yes | OS_ThreadSleep |
| `OS_ServiceAppCommandValue` | `—` | `0x327c20` | `0x452cd4` | No | Yes | OS_ServiceAppCommandValue |
| `OS_ServiceAppCommandValue` | `—` | `0x327c20` | `0x452ce8` | No | Yes | OS_ServiceAppCommandValue |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x452d68` | No | Yes | sprintf |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452d78` | No | Yes | OS_ServiceAppCommand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x452e00` | No | Yes | __stack_chk_fail |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `gMobileMenu.screenStack.dataPtr` | `0x9be7a8` | .bss | 74 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9502e8` | — | — | DATA | No | Yes |
| `0x86e6f0` | — | — | INDIRECTION | No | Yes |
| `0x8a6e58` | — | — | DATA | No | Yes |
| `0x45300c` | StartDownload | — | PARAM | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
