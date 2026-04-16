# Function: `ImagePathForAllFullNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371758` |
| **Signature** | `RwChar * ImagePathForAllFullNames(RwChar * filename, RwInt32 extraBytes, rwPathCallBack * callBack, void * data)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x371758` .. `0x3719e7` |

## Function Metadata

**Comment:**

baimage.cpp:1471
DWARF DIE: e3593
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371758
 * Signature: RwChar * ImagePathForAllFullNames(RwChar * filename, RwInt32 extraBytes, rwPathCallBack * callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwpathisabsolute @ 0x32ee00 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwChar * | RwChar
 * TYPE: long | long
 * TYPE: RwError * | RwError
 * TYPE: char * | char
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: rwPathCallBack * | rwPathCallBack
 * TYPE: void * | void
 */

/* baimage.cpp:1471
   DWARF DIE: e3593
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * ImagePathForAllFullNames
                   (RwChar *filename,RwInt32 extraBytes,rwPathCallBack *callBack,void *data)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  RwChar *pRVar4;
  RwError *pRVar5;
  int iVar6;
  char *__src;
  RwChar *pRVar7;
  char *pcVar8;
  RwError local_58;
  
                    /* Unresolved local var: RwChar * pathElement@[???]
                       Unresolved local var: RwInt32 pathsize@[???]
                       Unresolved local var: RwChar * fullname@[???] */
  __src = *(char **)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 8);
  iVar2 = _rwpathisabsolute(filename);
  if (((__src == (char *)0x0) || (iVar2 != 0)) || (pRVar4 = (RwChar *)0x0, *__src == '\0')) {
    pRVar7 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x220))(filename);
    uVar1 = (int)pRVar7 + extraBytes;
                    /* Begin: inline RwUInt8 * ImageGetScratchMem(RwInt32 size) */
    iVar2 = _ZL11imageModule_0;
    if (*(int *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x220) < (int)uVar1) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt8 * newBuf@[???] */
      lVar3 = *(long *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x218);
      if (lVar3 == 0) {
        pRVar7 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x248))((long)(int)uVar1);
        iVar2 = _ZL11imageModule_0;
      }
      else {
        pRVar7 = (RwChar *)(**(code **)((long)RwEngineInstance + 600))(lVar3,(long)(int)uVar1);
        iVar2 = _ZL11imageModule_0;
      }
      _ZL11imageModule_0 = iVar2;
      if (pRVar7 == (RwChar *)0x0) {
LAB_003719b8:
        local_58.pluginID = 0;
        local_58.errorCode = _rwerror(-0x7fffffed,(ulong)uVar1);
        pRVar5 = RwErrorSet(&local_58);
        return (RwChar *)pRVar5;
      }
      *(RwChar **)((long)RwEngineInstance + (long)iVar2 + 0x218) = pRVar7;
      *(uint *)((long)RwEngineInstance + (long)iVar2 + 0x220) = uVar1;
    }
    pRVar4 = *(RwChar **)((long)RwEngineInstance + (long)iVar2 + 0x218);
    if (pRVar4 != (RwChar *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x1e0))(pRVar4,filename);
                    /* WARNING: Could not recover jumptable at 0x00371980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pRVar4 = (*callBack)(pRVar4,data);
      return pRVar4;
    }
  }
  else {
    do {
      if (__src == (char *)0x0) {
        return pRVar4;
      }
      if (*__src == '\0') {
        return pRVar4;
      }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwChar * nextPathElement@[???]
                       Unresolved local var: RwInt32 pathElementLength@[???] */
      (**(code **)((long)RwEngineInstance + 0x208))(__src,0x3b);
      lVar3 = (**(code **)((long)RwEngineInstance + 0x208))(__src,0x3b);
      if (lVar3 == 0) {
        iVar2 = (**(code **)((long)RwEngineInstance + 0x220))(__src);
        pcVar8 = (char *)0x0;
      }
      else {
        iVar2 = (int)lVar3 - (int)__src;
        pcVar8 = (char *)(lVar3 + 1);
      }
      pRVar4 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x220))(filename);
      uVar1 = iVar2 + extraBytes + (int)pRVar4;
                    /* Begin: inline RwUInt8 * ImageGetScratchMem(RwInt32 size) */
      iVar6 = _ZL11imageModule_0;
      if (*(int *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x220) < (int)uVar1) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * newBuf@[???] */
        lVar3 = *(long *)((long)RwEngineInstance + (long)_ZL11imageModule_0 + 0x218);
        if (lVar3 == 0) {
          pRVar4 = (RwChar *)(**(code **)((long)RwEngineInstance + 0x248))((long)(int)uVar1);
          iVar6 = _ZL11imageModule_0;
        }
        else {
          pRVar4 = (RwChar *)(**(code **)((long)RwEngineInstance + 600))(lVar3,(long)(int)uVar1);
          iVar6 = _ZL11imageModule_0;
        }
        _ZL11imageModule_0 = iVar6;
        if (pRVar4 == (RwChar *)0x0) goto LAB_003719b8;
        *(RwChar **)((long)RwEngineInstance + (long)iVar6 + 0x218) = pRVar4;
        *(uint *)((long)RwEngineInstance + (long)iVar6 + 0x220) = uVar1;
      }
      pRVar7 = *(RwChar **)((long)RwEngineInstance + (long)iVar6 + 0x218);
      if (pRVar7 == (RwChar *)0x0) {
        return pRVar4;
      }
      memcpy(pRVar7,__src,(long)iVar2);
      (**(code **)((long)RwEngineInstance + 0x1e0))(pRVar7 + iVar2,filename);
      pRVar4 = (*callBack)(pRVar7,data);
      pRVar7 = (RwChar *)0x0;
      __src = pcVar8;
    } while (pRVar4 != (RwChar *)0x0);
  }
  return pRVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371784` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37179c` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (unique, 0x100000e5, 8)` | Integer addition |
| 2 | `0x37179c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37179c` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x37179c` | **CAST** | `(unique, 0x1000019c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x37179c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 6 | `0x3717a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ee00, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3717a0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3717a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3717a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3717a4` | **CBRANCH** | `` | `(ram, 0x3718dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3717a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3717a8` | **CBRANCH** | `` | `(ram, 0x3718dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3717ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 14 | `0x3717b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x3717b0` | **CBRANCH** | `` | `(ram, 0x3718dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3717b0` | **COPY** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3717b0` | **COPY** | `(unique, 0x10000164, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3717b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x3717b4` | **CBRANCH** | `` | `(ram, 0x3719c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3717b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000da, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3717b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000164, 8), (unique, 0x1000016c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3717b4` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3717b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3717b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 25 | `0x3717bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x3717bc` | **CBRANCH** | `` | `(ram, 0x3719c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3717cc` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x208, 8)` | Integer addition |
| 28 | `0x3717cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3717cc` | **CAST** | `(unique, 0x10000260, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x3717cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 31 | `0x3717d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x3b, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x3717d0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3717d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3717e0` | **INT_ADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x208, 8)` | Integer addition |
| 35 | `0x3717e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3717e0` | **CAST** | `(unique, 0x10000270, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x3717e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 38 | `0x3717e4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x3b, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x3717e4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3717e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3717e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x3717e8` | **CBRANCH** | `` | `(ram, 0x3717f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3717ec` | **INT_SUB** | `(register, 0x40b8, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000bd, 4)` | Integer subtraction |
| 44 | `0x3717ec` | **SUBPIECE** | `(unique, 0x100000b5, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x3717ec` | **SUBPIECE** | `(unique, 0x100000bd, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x3717f0` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3717f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 48 | `0x3717f4` | **BRANCH** | `` | `(ram, 0x371810, 1)` | Unconditional jump to target address |
| 49 | `0x371800` | **INT_ADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x220, 8)` | Integer addition |
| 50 | `0x371800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x371800` | **CAST** | `(unique, 0x10000280, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x371800` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 53 | `0x371804` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x371804` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x371804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37180c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x371810` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x371810` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x371810` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x371810` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x371818` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x220, 8)` | Integer addition |
| 62 | `0x371818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x371818` | **CAST** | `(unique, 0x10000298, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 64 | `0x371818` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 65 | `0x37181c` | **CALLIND** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x37181c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37181c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x37181c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 69 | `0x371824` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x371824` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x371828` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4008, 4)` | Integer addition |
| 72 | `0x37182c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 73 | `0x37182c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x371834` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (unique, 0x100000ed, 8)` | Integer addition |
| 75 | `0x371834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x371834` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4048, 8), (const, 0x220, 8)` | Integer addition |
| 77 | `0x371834` | **CAST** | `(unique, 0x100002b0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 78 | `0x371834` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 79 | `0x37183c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x100002c0, 4)` | Signed integer less-than (<) |
| 80 | `0x37183c` | **CBRANCH** | `` | `(ram, 0x37188c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 81 | `0x37183c` | **COPY** | `(unique, 0x10000174, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 82 | `0x37183c` | **CAST** | `(unique, 0x100002c0, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 83 | `0x371840` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (unique, 0x100000f5, 8)` | Integer addition |
| 84 | `0x371840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x371840` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 86 | `0x371840` | **CAST** | `(unique, 0x100002c4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 87 | `0x371840` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 88 | `0x371844` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x371844` | **CBRANCH** | `` | `(ram, 0x37185c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x371848` | **INT_ADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x258, 8)` | Integer addition |
| 91 | `0x371848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x371848` | **CAST** | `(unique, 0x100002f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 93 | `0x371848` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 94 | `0x37184c` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000300, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x37184c` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 96 | `0x371850` | **CALLIND** | `(unique, 0x10000304, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x371850` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x371850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x371850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 100 | `0x371854` | **COPY** | `(unique, 0x10000198, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 101 | `0x37185c` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x248, 8)` | Integer addition |
| 102 | `0x37185c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x37185c` | **CAST** | `(unique, 0x100002d4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 104 | `0x37185c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 105 | `0x371860` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100002e4, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x371860` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 107 | `0x371864` | **CALLIND** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x371864` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x371864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x371864` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 111 | `0x371868` | **INT_EQUAL** | `(unique, 0x10000147, 1)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x371868` | **CBRANCH** | `` | `(ram, 0x3719a8, 1), (unique, 0x10000147, 1)` | Conditional branch based on boolean condition |
| 113 | `0x371868` | **MULTIEQUAL** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x371868` | **MULTIEQUAL** | `(unique, 0x10000150, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x371868` | **MULTIEQUAL** | `(unique, 0x10000154, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x371868` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 117 | `0x371868` | **COPY** | `(unique, 0x10000194, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 118 | `0x371870` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000150, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x371878` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (unique, 0x100000fd, 8)` | Integer addition |
| 120 | `0x371878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000148, 8)` | Store value to memory address |
| 121 | `0x371878` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x10000188, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x371878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000154, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x371878` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 124 | `0x371878` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 125 | `0x371878` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 126 | `0x371884` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (unique, 0x10000105, 8)` | Integer addition |
| 127 | `0x371884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 128 | `0x371884` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x371884` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x371884` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(register, 0x4048, 8), (const, 0x220, 8)` | Integer addition |
| 131 | `0x371884` | **CAST** | `(unique, 0x10000324, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 132 | `0x371884` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 133 | `0x37188c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x37188c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x37188c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x37188c` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x37188c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x371890` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (unique, 0x1000010d, 8)` | Integer addition |
| 139 | `0x371890` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x371890` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0xb700, 8), (const, 0x218, 8)` | Integer addition |
| 141 | `0x371890` | **CAST** | `(unique, 0x10000334, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 142 | `0x371890` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 143 | `0x371894` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x371894` | **CBRANCH** | `` | `(ram, 0x3719c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x371898` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x3718a8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40c0, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 147 | `0x3718a8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3718a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3718b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3718b8` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x1e0, 8)` | Integer addition |
| 151 | `0x3718b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3718b8` | **CAST** | `(unique, 0x10000344, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 153 | `0x3718b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 154 | `0x3718bc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x3718bc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3718bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3718cc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x3718cc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3718cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3718d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x3718d4` | **CBRANCH** | `` | `(ram, 0x3717b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3718d4` | **COPY** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x3718d4` | **COPY** | `(unique, 0x1000016c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 164 | `0x3718e4` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x220, 8)` | Integer addition |
| 165 | `0x3718e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x3718e4` | **CAST** | `(unique, 0x100001ac, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 167 | `0x3718e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 168 | `0x3718e8` | **CALLIND** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x3718e8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3718e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3718e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 172 | `0x3718f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x3718f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 174 | `0x3718f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer addition |
| 175 | `0x3718f4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3718fc` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (unique, 0x10000115, 8)` | Integer addition |
| 177 | `0x3718fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x3718fc` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(register, 0x4048, 8), (const, 0x220, 8)` | Integer addition |
| 179 | `0x3718fc` | **CAST** | `(unique, 0x100001c4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 180 | `0x3718fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 181 | `0x371904` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x100001d4, 4)` | Signed integer less-than (<) |
| 182 | `0x371904` | **CBRANCH** | `` | `(ram, 0x371940, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 183 | `0x371904` | **COPY** | `(unique, 0x10000178, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 184 | `0x371904` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 185 | `0x371908` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 186 | `0x371908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x371908` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 188 | `0x371908` | **CAST** | `(unique, 0x100001d8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 189 | `0x371908` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 190 | `0x37190c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x37190c` | **CBRANCH** | `` | `(ram, 0x371984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x371910` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x258, 8)` | Integer addition |
| 193 | `0x371910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x371910` | **CAST** | `(unique, 0x10000204, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 195 | `0x371910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 196 | `0x371914` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000214, 4)` | Sign-extend integer to a larger bit-width |
| 197 | `0x371914` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 198 | `0x371918` | **CALLIND** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 199 | `0x371918` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x371918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x371918` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 202 | `0x37191c` | **COPY** | `(unique, 0x10000190, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 203 | `0x371924` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d6, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x37192c` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (unique, 0x10000125, 8)` | Integer addition |
| 205 | `0x37192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ce, 8)` | Store value to memory address |
| 206 | `0x37192c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(unique, 0x10000184, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x37192c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x37192c` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(register, 0x4048, 8), (const, 0x218, 8)` | Integer addition |
| 209 | `0x37192c` | **CAST** | `(unique, 0x10000220, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 210 | `0x37192c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 211 | `0x371938` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (unique, 0x1000012d, 8)` | Integer addition |
| 212 | `0x371938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 213 | `0x371938` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x371938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x371938` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4048, 8), (const, 0x220, 8)` | Integer addition |
| 216 | `0x371938` | **CAST** | `(unique, 0x10000230, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 217 | `0x371938` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 218 | `0x371940` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 219 | `0x371940` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100000ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x371940` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000178, 4), (unique, 0x100000d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x371940` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x371940` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x371944` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (unique, 0x10000135, 8)` | Integer addition |
| 224 | `0x371944` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x371944` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0xb700, 8), (const, 0x218, 8)` | Integer addition |
| 226 | `0x371944` | **CAST** | `(unique, 0x10000240, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 227 | `0x371944` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 228 | `0x371948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x371948` | **CBRANCH** | `` | `(ram, 0x3719c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x37194c` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x1e0, 8)` | Integer addition |
| 231 | `0x37194c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x37194c` | **CAST** | `(unique, 0x10000250, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 233 | `0x37194c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 234 | `0x371958` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 235 | `0x371958` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x371958` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x371980` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 238 | `0x371980` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 239 | `0x371980` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x371980` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 241 | `0x371980` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x371980` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 243 | `0x371984` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x248, 8)` | Integer addition |
| 244 | `0x371984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x371984` | **CAST** | `(unique, 0x100001e8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 246 | `0x371984` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 247 | `0x371988` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100001f8, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x371988` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 249 | `0x37198c` | **CALLIND** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 250 | `0x37198c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x37198c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x37198c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 253 | `0x371990` | **INT_EQUAL** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x371990` | **CBRANCH** | `` | `(ram, 0x371920, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 255 | `0x371990` | **MULTIEQUAL** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x371990` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x371990` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x371990` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| 259 | `0x371990` | **COPY** | `(unique, 0x1000018c, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 260 | `0x3719b4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000b1, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x3719b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 262 | `0x3719b8` | **MULTIEQUAL** | `(unique, 0x100000b1, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3719b8` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3719b8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3719b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3719b8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x3719b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3719b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3719c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3719c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 271 | `0x3719c4` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3719c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3719c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3719c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3719c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000015c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3719c8` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3719c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3719c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 279 | `0x3719c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 280 | `0x3719c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 281 | `0x3719c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 282 | `0x3719e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 283 | `0x3719e4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 284 | `0x3719e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 285 | `0x3719e4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 286 | `0x3719e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 287 | `0x3719e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 288 | `0x3719e4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 289 | `0x3719e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 290 | `0x3719e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000030c, 8)` | Return from current function |
| 291 | `0x3719e4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 292 | `0x3719e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 293 | `0x3719e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 294 | `0x3719e4` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 295 | `0x3719e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 296 | `0x3719e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 297 | `0x3719e4` | **CAST** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x100000d6, 4) | ? | — | 383 | 1741 | 1358 |
| iVar2 | (unique, 0x10000178, 4) | ? | — | 1217 | 1738 | 521 |
| iVar2 | (unique, 0x1000018c, 4) | ? | — | 1651 | 1743 | 92 |
| iVar2 | (unique, 0x10000190, 4) | ? | — | 1651 | 1744 | 93 |
| iVar2 | (register, 0x4000, 4) | ? | — | 66 | 69 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 323 | 1205 | 882 |
| iVar2 | (register, 0x4048, 4) | ? | — | 406 | 1217 | 811 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 128 | 1205 | 1077 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 103 | 1205 | 1102 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 342 | 1763 | 1421 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 135 | 1794 | 1659 |
| uVar1 | (unique, 0x100000b1, 4) | ? | — | 180 | 1223 | 1043 |
| pRVar4 | (unique, 0x100000da, 8) | ? | — | 914 | 1652 | 738 |
| pRVar4 | (unique, 0x10000148, 8) | ? | — | 248 | 1707 | 1459 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 914 | 1730 | 816 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 303 | 914 | 611 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 473 | 491 | 18 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 912 | 1712 | 800 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 881 | 1782 | 901 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1707 | 1791 | 84 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1707 | 1795 | 88 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 417 | 473 | 56 |
| lVar3 | (register, 0x4000, 8) | ? | — | 368 | 376 | 8 |
| lVar3 | (register, 0x4000, 8) | ? | — | 100 | 1225 | 1125 |
| lVar3 | (register, 0x4000, 8) | ? | — | 161 | 169 | 8 |
| iVar6 | (unique, 0x10000150, 4) | ? | — | 239 | 1742 | 1503 |
| iVar6 | (unique, 0x10000174, 4) | ? | — | 1211 | 1737 | 526 |
| iVar6 | (unique, 0x10000194, 4) | ? | — | 1708 | 1745 | 37 |
| iVar6 | (unique, 0x10000198, 4) | ? | — | 1708 | 1746 | 38 |
| iVar6 | (register, 0x4048, 4) | ? | — | 262 | 1211 | 949 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 193 | 1718 | 1525 |
| pRVar7 | (unique, 0x100000ce, 8) | ? | — | 392 | 1650 | 1258 |
| pRVar7 | (unique, 0x1000015c, 8) | ? | — | 915 | 1734 | 819 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 234 | 915 | 681 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 915 | 919 | 4 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 886 | 1751 | 865 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1650 | 1760 | 110 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1650 | 1764 | 114 |
| pRVar7 | (register, 0x40c0, 8) | ? | — | 273 | 303 | 30 |
| __src | (unique, 0x10000164, 8) | ? | — | 1163 | 1735 | 572 |
| __src | (unique, 0x1000016c, 8) | ? | — | 1163 | 1736 | 573 |
| __src | (register, 0x40b0, 8) | ? | — | 76 | 1227 | 1151 |
| __src | (register, 0x40b0, 8) | ? | — | 64 | 1735 | 1671 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 1184 | 1779 | 595 |
| pcVar8 | (register, 0x40d8, 8) | ? | — | 1184 | 1736 | 552 |
| pcVar8 | (register, 0x40d8, 8) | ? | — | 325 | 1184 | 859 |
| filename | (register, 0x4000, 8) | ? | — | 66 | 426 | 360 |
| extraBytes | (register, 0x4008, 4) | ? | — | 128 | 342 | 214 |
| local_58 | (register, 0x4000, 4) | ? | — | 182 | 1360 | 1178 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1360 | 1360 | 0 |
| callBack | (register, 0x4010, 8) | ? | — | 303 | 473 | 170 |
| data | (register, 0x4018, 8) | ? | — | 303 | 473 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | RwChar * | 1 |
| extraBytes | typedef RwInt32 sdword | 1 |
| callBack | rwPathCallBack * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| pRVar5 | RwError * | (register, 0x4000, 8) |
| pRVar7 | RwChar * | (register, 0x4000, 8) |
| pRVar7 | RwChar * | (register, 0x4000, 8) |
| pRVar7 | RwChar * | (register, 0x4000, 8) |
| pRVar7 | RwChar * | (register, 0x4000, 8) |
| pRVar7 | RwChar * | (register, 0x4000, 8) |
| filename | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x100000d6, 4) | 0x371990 | COPY@0x371990, INT_SEXT@0x371924, MULTIEQUAL@0x371940 |
| iVar2 | (register, 0x4048, 4) | 0x371940 | INT_SEXT@0x371940 |
| iVar2 | (register, 0x40b8, 4) | 0x371810 | INT_ADD@0x371828, INT_SEXT@0x371898 |
| uVar1 | (unique, 0x100000b1, 4) | 0x3719b8 | INT_ZEXT@0x3719b4 |
| pRVar4 | (unique, 0x10000148, 8) | 0x371868 | INT_EQUAL@0x371868, STORE@0x371878, MULTIEQUAL@0x37188c |
| pRVar4 | (register, 0x4000, 8) | 0x3717b4 | COPY@0x3719c8, COPY@0x3719c8 |
| pRVar4 | (register, 0x4000, 8) | 0x37188c | COPY@0x3719c8 |
| iVar6 | (unique, 0x10000150, 4) | 0x371868 | COPY@0x371868, INT_SEXT@0x371870, MULTIEQUAL@0x37188c |
| iVar6 | (register, 0x4048, 4) | 0x37188c | INT_SEXT@0x37188c |
| pRVar7 | (unique, 0x100000ce, 8) | 0x371990 | INT_EQUAL@0x371990, STORE@0x37192c, MULTIEQUAL@0x371940 |
| pRVar7 | (register, 0x4000, 8) | 0x3719c8 | RETURN@0x3719e4 |
| pRVar7 | (register, 0x4000, 8) | 0x371940 | MULTIEQUAL@0x3719c8 |
| __src | (register, 0x40b0, 8) | 0x3717b4 | INT_EQUAL@0x3717b4, LOAD@0x3717b8, CALLIND@0x3717d0, CALLIND@0x3717e4, CALLIND@0x371804... |
| pcVar8 | (register, 0x40d8, 8) | 0x371810 | COPY@0x3718d4 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 144

## Decompiler AST

Nodes: 626 | Edges: 625

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371758 | — |
| block_1 | BlockNode | B1 | 0x3717a8 | — |
| block_2 | BlockNode | B2 | 0x3717ac | — |
| block_3 | BlockNode | B3 | 0x3718dc | — |
| block_4 | BlockNode | B4 | 0x371908 | — |
| block_5 | BlockNode | B5 | 0x371984 | — |
| block_6 | BlockNode | B6 | 0x371910 | — |
| block_7 | BlockNode | B7 | 0x371990 | — |
| block_8 | BlockNode | B8 | 0x371920 | — |
| block_9 | BlockNode | B9 | 0x371940 | — |
| block_10 | BlockNode | B10 | 0x37194c | — |
| block_11 | BlockNode | B11 | 0x3717b4 | — |
| block_12 | BlockNode | B12 | 0x3719c8 | — |
| block_13 | BlockNode | B13 | 0x3717b8 | — |
| block_14 | BlockNode | B14 | 0x3719c8 | — |
| block_15 | BlockNode | B15 | 0x3717c0 | — |
| block_16 | BlockNode | B16 | 0x3717f8 | — |
| block_17 | BlockNode | B17 | 0x3717ec | — |
| block_18 | BlockNode | B18 | 0x371810 | — |
| block_19 | BlockNode | B19 | 0x371840 | — |
| block_20 | BlockNode | B20 | 0x37185c | — |
| block_21 | BlockNode | B21 | 0x371848 | — |
| block_22 | BlockNode | B22 | 0x371868 | — |
| block_23 | BlockNode | B23 | 0x3719b8 | — |
| block_24 | BlockNode | B24 | 0x37186c | — |
| block_25 | BlockNode | B25 | 0x37188c | — |
| block_26 | BlockNode | B26 | 0x3719c8 | — |
| block_27 | BlockNode | B27 | 0x371898 | — |
| block_28 | BlockNode | B28 | 0x3719c8 | — |
| stmt_0 | StmtNode | assignment | 0x371784 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37179c | 1 |
| expr_3 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37179c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37179c | 3 |
| expr_7 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37179c | 4 |
| expr_9 | ExprNode | (unique, 0x1000019c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37179c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3717a0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32ee00, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3717a0 | 7 |
| expr_15 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3717a0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3717a4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3717a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3718dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3717a8 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3717a8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3718dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3717ac | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3717b0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3717b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3718dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3717b0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3717b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000164, 8) (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3717b4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3717b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3719c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3717b4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100000da, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3717b4 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000164, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3717b4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3717b4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3717b8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3717bc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3717bc | 26 |
| expr_53 | ExprNode | None (ram, 0x3719c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3717cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x208, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3717cc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3717cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000260, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3717cc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000268, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3717d0 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x3b, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3717d0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3717d0 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3717e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x208, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3717e0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3717e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000270, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3717e0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000278, 8) | — | — |
| stmt_76 | StmtNode | call | 0x3717e4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x3717e4 | 39 |
| expr_79 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3717e4 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3717e8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3717e8 | 42 |
| expr_85 | ExprNode | None (ram, 0x3717f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3717ec | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000b5, 4), (unique, 0x100000bd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3717ec | 44 |
| expr_89 | ExprNode | (unique, 0x100000b5, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3717ec | 45 |
| expr_91 | ExprNode | (unique, 0x100000bd, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3717f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3717f0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000290, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3717f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x371810, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x371800 | 49 |
| expr_99 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x220, 8) | — | — |
| stmt_100 | StmtNode | load | 0x371800 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x371800 | 51 |
| expr_103 | ExprNode | (unique, 0x10000280, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x371800 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000288, 8) | — | — |
| stmt_106 | StmtNode | call | 0x371804 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x371804 | 54 |
| expr_109 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x143, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x371804 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37180c | 56 |
| expr_113 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x371810 | 57 |
| expr_115 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (register, 0x40d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x371810 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x371810 | 59 |
| expr_119 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x371810 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x371818 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x220, 8) | — | — |
| stmt_124 | StmtNode | load | 0x371818 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x371818 | 63 |
| expr_127 | ExprNode | (unique, 0x10000298, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x371818 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x37181c | 65 |
| expr_131 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37181c | 66 |
| expr_133 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37181c | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37181c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x371824 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x371824 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x371828 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (register, 0x4008, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37182c | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37182c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x371834 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_150 | StmtNode | load | 0x371834 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x371834 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4048, 8), (const, 0x220, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x371834 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x371834 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37183c | 79 |
| expr_159 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x100002c0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x37183c | 80 |
| expr_161 | ExprNode | None (ram, 0x37188c, 1), (unique, 0x2200, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x37183c | 81 |
| expr_163 | ExprNode | (unique, 0x10000174, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37183c | 82 |
| expr_165 | ExprNode | (unique, 0x100002c0, 4) (unique, 0x23d00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x371840 | 83 |
| expr_167 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_168 | StmtNode | load | 0x371840 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x371840 | 85 |
| expr_171 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4048, 8), (const, 0x218, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x371840 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x371840 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x371844 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x371844 | 89 |
| expr_179 | ExprNode | None (ram, 0x37185c, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x371848 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x258, 8) | — | — |
| stmt_182 | StmtNode | load | 0x371848 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x371848 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x371848 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37184c | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (unique, 0x10000300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37184c | 95 |
| expr_191 | ExprNode | (unique, 0x10000300, 4) (unique, 0x23d00, 4) | — | — |
| stmt_192 | StmtNode | call | 0x371850 | 96 |
| expr_193 | ExprNode | (unique, 0x10000304, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_194 | StmtNode | assignment | 0x371850 | 97 |
| expr_195 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0xa9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x371850 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x371850 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (unique, 0x10000304, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x371854 | 100 |
| expr_201 | ExprNode | (unique, 0x10000198, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37185c | 101 |
| expr_203 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x248, 8) | — | — |
| stmt_204 | StmtNode | load | 0x37185c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37185c | 103 |
| expr_207 | ExprNode | (unique, 0x100002d4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37185c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x371860 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x371860 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_214 | StmtNode | call | 0x371864 | 107 |
| expr_215 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x371864 | 108 |
| expr_217 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x139, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x371864 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x139, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x371864 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x371868 | 111 |
| expr_223 | ExprNode | (unique, 0x10000147, 1) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x371868 | 112 |
| expr_225 | ExprNode | None (ram, 0x3719a8, 1), (unique, 0x10000147, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x371868 | 113 |
| expr_227 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x371868 | 114 |
| expr_229 | ExprNode | (unique, 0x10000150, 4) (unique, 0x10000194, 4), (unique, 0x10000198, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x371868 | 115 |
| expr_231 | ExprNode | (unique, 0x10000154, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x371868 | 116 |
| expr_233 | ExprNode | (unique, 0x10000188, 4) (unique, 0x10000150, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x371868 | 117 |
| expr_235 | ExprNode | (unique, 0x10000194, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x371870 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x10000150, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x371878 | 119 |
| expr_239 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_240 | StmtNode | store | 0x371878 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000148, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x371878 | 121 |
| expr_243 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x10000188, 4), (const, 0xf8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x371878 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000154, 8), (const, 0xf8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x371878 | 123 |
| expr_247 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4048, 8), (const, 0x218, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x371878 | 124 |
| expr_249 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000154, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x371878 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x371884 | 126 |
| expr_253 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (unique, 0x10000105, 8) | — | — |
| stmt_254 | StmtNode | store | 0x371884 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x371884 | 128 |
| expr_257 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x103, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x371884 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x371884 | 130 |
| expr_261 | ExprNode | (unique, 0x10000105, 8) (register, 0x4048, 8), (const, 0x220, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x371884 | 131 |
| expr_263 | ExprNode | (unique, 0x10000324, 8) (ram, 0x99a358, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x371884 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37188c | 133 |
| expr_267 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37188c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000148, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37188c | 135 |
| expr_271 | ExprNode | (register, 0x4048, 4) (unique, 0x10000174, 4), (unique, 0x10000150, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37188c | 136 |
| expr_273 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37188c | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x371890 | 138 |
| expr_277 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_278 | StmtNode | load | 0x371890 | 139 |
| expr_279 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x371890 | 140 |
| expr_281 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xb700, 8), (const, 0x218, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x371890 | 141 |
| expr_283 | ExprNode | (unique, 0x10000334, 8) (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x371890 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x371894 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x371894 | 144 |
| expr_289 | ExprNode | None (ram, 0x3719c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x371898 | 145 |
| expr_291 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 4) | — | — |
| stmt_292 | StmtNode | call | 0x3718a8 | 146 |
| expr_293 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40c0, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_294 | StmtNode | assignment | 0x3718a8 | 147 |
| expr_295 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x119, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3718a8 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x119, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3718b0 | 149 |
| expr_299 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x3718b8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x1e0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3718b8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3718b8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000344, 8) (ram, 0x99a358, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3718b8 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_308 | StmtNode | call | 0x3718bc | 154 |
| expr_309 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3718bc | 155 |
| expr_311 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x128, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3718bc | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x128, 4) | — | — |
| stmt_314 | StmtNode | call | 0x3718cc | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x3718cc | 158 |
| expr_317 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x12f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3718cc | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3718d4 | 160 |
| expr_321 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3718d4 | 161 |
| expr_323 | ExprNode | None (ram, 0x3717b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3718d4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3718d4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000016c, 8) (register, 0x40d8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3718e4 | 164 |
| expr_329 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x220, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3718e4 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3718e4 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x99a358, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3718e4 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_336 | StmtNode | call | 0x3718e8 | 168 |
| expr_337 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3718e8 | 169 |
| expr_339 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x14d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3718e8 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3718e8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3718f0 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3718f0 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3718f4 | 174 |
| expr_349 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3718f4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3718fc | 176 |
| expr_353 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (unique, 0x10000115, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3718fc | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3718fc | 178 |
| expr_357 | ExprNode | (unique, 0x10000115, 8) (register, 0x4048, 8), (const, 0x220, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3718fc | 179 |
| expr_359 | ExprNode | (unique, 0x100001c4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3718fc | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x371904 | 181 |
| expr_363 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x100001d4, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x371904 | 182 |
| expr_365 | ExprNode | None (ram, 0x371940, 1), (unique, 0x2200, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x371904 | 183 |
| expr_367 | ExprNode | (unique, 0x10000178, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x371904 | 184 |
| expr_369 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x371908 | 185 |
| expr_371 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_372 | StmtNode | load | 0x371908 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x371908 | 187 |
| expr_375 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4048, 8), (const, 0x218, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x371908 | 188 |
| expr_377 | ExprNode | (unique, 0x100001d8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x371908 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37190c | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x37190c | 191 |
| expr_383 | ExprNode | None (ram, 0x371984, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x371910 | 192 |
| expr_385 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x258, 8) | — | — |
| stmt_386 | StmtNode | load | 0x371910 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x371910 | 194 |
| expr_389 | ExprNode | (unique, 0x10000204, 8) (ram, 0x99a358, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x371910 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x371914 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (unique, 0x10000214, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x371914 | 197 |
| expr_395 | ExprNode | (unique, 0x10000214, 4) (unique, 0x23d00, 4) | — | — |
| stmt_396 | StmtNode | call | 0x371918 | 198 |
| expr_397 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_398 | StmtNode | assignment | 0x371918 | 199 |
| expr_399 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x178, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x371918 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x178, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x371918 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (unique, 0x10000218, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37191c | 202 |
| expr_405 | ExprNode | (unique, 0x10000190, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x371924 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x37192c | 204 |
| expr_409 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (unique, 0x10000125, 8) | — | — |
| stmt_410 | StmtNode | store | 0x37192c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37192c | 206 |
| expr_413 | ExprNode | (ram, 0x99a6a0, 4) (unique, 0x10000184, 4), (const, 0x188, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37192c | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x188, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x37192c | 208 |
| expr_417 | ExprNode | (unique, 0x10000125, 8) (register, 0x4048, 8), (const, 0x218, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37192c | 209 |
| expr_419 | ExprNode | (unique, 0x10000220, 8) (ram, 0x99a358, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37192c | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000228, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x371938 | 211 |
| expr_423 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_424 | StmtNode | store | 0x371938 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x371938 | 213 |
| expr_427 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x193, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x371938 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x193, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x371938 | 215 |
| expr_431 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4048, 8), (const, 0x220, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x371938 | 216 |
| expr_433 | ExprNode | (unique, 0x10000230, 8) (ram, 0x99a358, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x371938 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x371940 | 218 |
| expr_437 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x371940 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x371940 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 4) (unique, 0x10000178, 4), (unique, 0x100000d6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x371940 | 221 |
| expr_443 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x371940 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x371944 | 223 |
| expr_447 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (unique, 0x10000135, 8) | — | — |
| stmt_448 | StmtNode | load | 0x371944 | 224 |
| expr_449 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x371944 | 225 |
| expr_451 | ExprNode | (unique, 0x10000135, 8) (unique, 0xb700, 8), (const, 0x218, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x371944 | 226 |
| expr_453 | ExprNode | (unique, 0x10000240, 8) (ram, 0x99a358, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x371944 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x371948 | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x371948 | 229 |
| expr_459 | ExprNode | None (ram, 0x3719c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x37194c | 230 |
| expr_461 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x1e0, 8) | — | — |
| stmt_462 | StmtNode | load | 0x37194c | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37194c | 232 |
| expr_465 | ExprNode | (unique, 0x10000250, 8) (ram, 0x99a358, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37194c | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8) | — | — |
| stmt_468 | StmtNode | call | 0x371958 | 234 |
| expr_469 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371784 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 1 | 0x37179c | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (unique, 0x100000e5, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (unique, 0x100000e5, 8) | exact |
| 2 | 0x37179c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37179c | (unique, 0x100000e5, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000e5, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 4 | 0x37179c | (unique, 0x1000019c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019c, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x37179c | (unique, 0xc200, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8) | inferred |
| 6 | 0x3717a0 | (register, 0x4000, 4) = (ram, 0x32ee00, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32ee00, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3717a0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x42, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x42, 4) | inferred |
| 8 | 0x3717a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 9 | 0x3717a4 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3717a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3718dc, 1) |  | (ram, 0x3718dc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3717a8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3717a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3718dc, 1) |  | (ram, 0x3718dc, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x3717ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 14 | 0x3717b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3717b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3718dc, 1) |  | (ram, 0x3718dc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3717b0 | (unique, 0x100000da, 8) = copy((const, 0x0, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3717b0 | (unique, 0x10000164, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000164, 8) | (register, 0x40b0, 8) | inferred |
| 18 | 0x3717b4 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3717b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3719c8, 1) |  | (ram, 0x3719c8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3717b4 | (register, 0x4000, 8) = phi((unique, 0x100000da, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000da, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3717b4 | (register, 0x40b0, 8) = phi((unique, 0x10000164, 8), (unique, 0x1000016c, 8)) | (register, 0x40b0, 8) | (unique, 0x10000164, 8), (unique, 0x1000016c, 8) | inferred |
| 22 | 0x3717b4 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 23 | 0x3717b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 24 | 0x3717b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 25 | 0x3717bc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x3717bc | if ((unique, 0x31500, 1)) goto (ram, 0x3719c8, 1) |  | (ram, 0x3719c8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3717cc | (unique, 0x10000268, 8) = (unique, 0x10000260, 8) + (const, 0x208, 8) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x208, 8) | exact |
| 28 | 0x3717cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3717cc | (unique, 0x10000260, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000260, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x3717cc | (unique, 0xc200, 8) = cast((unique, 0x10000268, 8)) | (unique, 0xc200, 8) | (unique, 0x10000268, 8) | inferred |
| 31 | 0x3717d0 | (register, 0x4040, 8)((register, 0x40b0, 8), (const, 0x3b, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x3b, 8) | inferred |
| 32 | 0x3717d0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x5b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x5b, 4) | inferred |
| 33 | 0x3717d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 34 | 0x3717e0 | (unique, 0x10000278, 8) = (unique, 0x10000270, 8) + (const, 0x208, 8) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x208, 8) | exact |
| 35 | 0x3717e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3717e0 | (unique, 0x10000270, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000270, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x3717e0 | (unique, 0xc200, 8) = cast((unique, 0x10000278, 8)) | (unique, 0xc200, 8) | (unique, 0x10000278, 8) | inferred |
| 38 | 0x3717e4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x40b0, 8), (const, 0x3b, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x3b, 8) | inferred |
| 39 | 0x3717e4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x64, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x64, 4) | inferred |
| 40 | 0x3717e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 41 | 0x3717e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3717e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3717f8, 1) |  | (ram, 0x3717f8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x3717ec | (register, 0x40b8, 4) = (unique, 0x100000b5, 4) - (unique, 0x100000bd, 4) | (register, 0x40b8, 4) | (unique, 0x100000b5, 4), (unique, 0x100000bd, 4) | exact |
| 44 | 0x3717ec | (unique, 0x100000b5, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b5, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x3717ec | (unique, 0x100000bd, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000bd, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 46 | 0x3717f0 | (unique, 0x10000290, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 47 | 0x3717f0 | (unique, 0x23700, 8) = cast((unique, 0x10000290, 8)) | (unique, 0x23700, 8) | (unique, 0x10000290, 8) | inferred |
| 48 | 0x3717f4 | branch((ram, 0x371810, 1)) |  | (ram, 0x371810, 1) | inferred |
| 49 | 0x371800 | (unique, 0x10000288, 8) = (unique, 0x10000280, 8) + (const, 0x220, 8) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x220, 8) | exact |
| 50 | 0x371800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x371800 | (unique, 0x10000280, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000280, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x371800 | (unique, 0xc200, 8) = cast((unique, 0x10000288, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8) | inferred |
| 53 | 0x371804 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 54 | 0x371804 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x143, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x143, 4) | inferred |
| 55 | 0x371804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 56 | 0x37180c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x371810 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 58 | 0x371810 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x4000, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x4000, 4) | inferred |
| 59 | 0x371810 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 60 | 0x371810 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 61 | 0x371818 | (unique, 0x100002a0, 8) = (unique, 0x10000298, 8) + (const, 0x220, 8) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x220, 8) | exact |
| 62 | 0x371818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x371818 | (unique, 0x10000298, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000298, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x371818 | (unique, 0xc200, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8) | inferred |
| 65 | 0x37181c | (unique, 0x100002a8, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x37181c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x77, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x77, 4) | inferred |
| 67 | 0x37181c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 68 | 0x37181c | (register, 0x4000, 8) = cast((unique, 0x100002a8, 8)) | (register, 0x4000, 8) | (unique, 0x100002a8, 8) | inferred |
| 69 | 0x371824 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 70 | 0x371824 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 71 | 0x371828 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x4008, 4) | exact |
| 72 | 0x37182c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 73 | 0x37182c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x371834 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (unique, 0x100000ed, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (unique, 0x100000ed, 8) | exact |
| 75 | 0x371834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x371834 | (unique, 0x100000ed, 8) = (register, 0x4048, 8) + (const, 0x220, 8) | (unique, 0x100000ed, 8) | (register, 0x4048, 8), (const, 0x220, 8) | exact |
| 77 | 0x371834 | (unique, 0x100002b0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002b0, 8) | (ram, 0x99a358, 8) | inferred |
| 78 | 0x371834 | (unique, 0xc000, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8) | inferred |
| 79 | 0x37183c | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x100002c0, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x100002c0, 4) | inferred |
| 80 | 0x37183c | if ((unique, 0x2200, 1)) goto (ram, 0x37188c, 1) |  | (ram, 0x37188c, 1), (unique, 0x2200, 1) | inferred |
| 81 | 0x37183c | (unique, 0x10000174, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x10000174, 4) | (ram, 0x99a6a0, 4) | inferred |
| 82 | 0x37183c | (unique, 0x100002c0, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002c0, 4) | (unique, 0x23d00, 4) | inferred |
| 83 | 0x371840 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (unique, 0x100000f5, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (unique, 0x100000f5, 8) | exact |
| 84 | 0x371840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x371840 | (unique, 0x100000f5, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x100000f5, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 86 | 0x371840 | (unique, 0x100002c4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c4, 8) | (ram, 0x99a358, 8) | inferred |
| 87 | 0x371840 | (unique, 0xc200, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8) | inferred |
| 88 | 0x371844 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x371844 | if ((unique, 0x31600, 1)) goto (ram, 0x37185c, 1) |  | (ram, 0x37185c, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x371848 | (unique, 0x100002f8, 8) = (unique, 0x100002f0, 8) + (const, 0x258, 8) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x258, 8) | exact |
| 91 | 0x371848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x371848 | (unique, 0x100002f0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002f0, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x371848 | (unique, 0xc200, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f8, 8) | inferred |
| 94 | 0x37184c | (register, 0x4008, 8) = int_sext((unique, 0x10000300, 4)) | (register, 0x4008, 8) | (unique, 0x10000300, 4) | inferred |
| 95 | 0x37184c | (unique, 0x10000300, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000300, 4) | (unique, 0x23d00, 4) | inferred |
| 96 | 0x371850 | (unique, 0x10000304, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000304, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x371850 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xa9, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xa9, 4) | inferred |
| 98 | 0x371850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 99 | 0x371850 | (register, 0x4000, 8) = cast((unique, 0x10000304, 8)) | (register, 0x4000, 8) | (unique, 0x10000304, 8) | inferred |
| 100 | 0x371854 | (unique, 0x10000198, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x10000198, 4) | (ram, 0x99a6a0, 4) | inferred |
| 101 | 0x37185c | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x248, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x248, 8) | exact |
| 102 | 0x37185c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x37185c | (unique, 0x100002d4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002d4, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x37185c | (unique, 0xc200, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8) | inferred |
| 105 | 0x371860 | (register, 0x4000, 8) = int_sext((unique, 0x100002e4, 4)) | (register, 0x4000, 8) | (unique, 0x100002e4, 4) | inferred |
| 106 | 0x371860 | (unique, 0x100002e4, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002e4, 4) | (unique, 0x23d00, 4) | inferred |
| 107 | 0x371864 | (unique, 0x100002e8, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x371864 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x139, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x139, 4) | inferred |
| 109 | 0x371864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 110 | 0x371864 | (register, 0x4000, 8) = cast((unique, 0x100002e8, 8)) | (register, 0x4000, 8) | (unique, 0x100002e8, 8) | inferred |
| 111 | 0x371868 | (unique, 0x10000147, 1) = int_equal((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000147, 1) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 112 | 0x371868 | if ((unique, 0x10000147, 1)) goto (ram, 0x3719a8, 1) |  | (ram, 0x3719a8, 1), (unique, 0x10000147, 1) | inferred |
| 113 | 0x371868 | (unique, 0x10000148, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x371868 | (unique, 0x10000150, 4) = phi((unique, 0x10000194, 4), (unique, 0x10000198, 4)) | (unique, 0x10000150, 4) | (unique, 0x10000194, 4), (unique, 0x10000198, 4) | inferred |
| 115 | 0x371868 | (unique, 0x10000154, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000154, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 116 | 0x371868 | (unique, 0x10000188, 4) = copy((unique, 0x10000150, 4)) | (unique, 0x10000188, 4) | (unique, 0x10000150, 4) | inferred |
| 117 | 0x371868 | (unique, 0x10000194, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x10000194, 4) | (ram, 0x99a6a0, 4) | inferred |
| 118 | 0x371870 | (register, 0x4048, 8) = int_sext((unique, 0x10000150, 4)) | (register, 0x4048, 8) | (unique, 0x10000150, 4) | inferred |
| 119 | 0x371878 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (unique, 0x100000fd, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (unique, 0x100000fd, 8) | exact |
| 120 | 0x371878 | *((unique, 0xc200, 8)) = (unique, 0x10000148, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000148, 8) | exact |
| 121 | 0x371878 | (ram, 0x99a6a0, 4) = indirect((unique, 0x10000188, 4), (const, 0xf8, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x10000188, 4), (const, 0xf8, 4) | inferred |
| 122 | 0x371878 | (ram, 0x99a358, 8) = indirect((unique, 0x10000154, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000154, 8), (const, 0xf8, 4) | inferred |
| 123 | 0x371878 | (unique, 0x100000fd, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x100000fd, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 124 | 0x371878 | (unique, 0x10000314, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000154, 8) | inferred |
| 125 | 0x371878 | (unique, 0xc200, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8) | inferred |
| 126 | 0x371884 | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (unique, 0x10000105, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (unique, 0x10000105, 8) | exact |
| 127 | 0x371884 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 128 | 0x371884 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x103, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x103, 4) | inferred |
| 129 | 0x371884 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 130 | 0x371884 | (unique, 0x10000105, 8) = (register, 0x4048, 8) + (const, 0x220, 8) | (unique, 0x10000105, 8) | (register, 0x4048, 8), (const, 0x220, 8) | exact |
| 131 | 0x371884 | (unique, 0x10000324, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000324, 8) | (ram, 0x99a358, 8) | inferred |
| 132 | 0x371884 | (unique, 0xc000, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8) | inferred |
| 133 | 0x37188c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 134 | 0x37188c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000148, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000148, 8) | inferred |
| 135 | 0x37188c | (register, 0x4048, 4) = phi((unique, 0x10000174, 4), (unique, 0x10000150, 4)) | (register, 0x4048, 4) | (unique, 0x10000174, 4), (unique, 0x10000150, 4) | inferred |
| 136 | 0x37188c | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 137 | 0x37188c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 138 | 0x371890 | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (unique, 0x1000010d, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (unique, 0x1000010d, 8) | exact |
| 139 | 0x371890 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x371890 | (unique, 0x1000010d, 8) = (unique, 0xb700, 8) + (const, 0x218, 8) | (unique, 0x1000010d, 8) | (unique, 0xb700, 8), (const, 0x218, 8) | exact |
| 141 | 0x371890 | (unique, 0x10000334, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000334, 8) | (ram, 0x99a358, 8) | inferred |
| 142 | 0x371890 | (unique, 0xc200, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8) | inferred |
| 143 | 0x371894 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x371894 | if ((unique, 0x31600, 1)) goto (ram, 0x3719c8, 1) |  | (ram, 0x3719c8, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x371898 | (register, 0x40b8, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x40b8, 8) | (register, 0x40b8, 4) | inferred |
| 146 | 0x3718a8 | (ram, 0x31bd80, 8)((register, 0x40c0, 8), (register, 0x40b0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40c0, 8), (register, 0x40b0, 8), (... | inferred |
| 147 | 0x3718a8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x119, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x119, 4) | inferred |
| 148 | 0x3718a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 149 | 0x3718b0 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3718b8 | (unique, 0x1000034c, 8) = (unique, 0x10000344, 8) + (const, 0x1e0, 8) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x1e0, 8) | exact |
| 151 | 0x3718b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3718b8 | (unique, 0x10000344, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000344, 8) | (ram, 0x99a358, 8) | inferred |
| 153 | 0x3718b8 | (unique, 0xc200, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8) | inferred |
| 154 | 0x3718bc | (register, 0x4040, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3718bc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x128, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x128, 4) | inferred |
| 156 | 0x3718bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x128, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x128, 4) | inferred |
| 157 | 0x3718cc | (register, 0x4000, 8) = (register, 0x4010, 8)((register, 0x40c0, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x4018, 8) | inferred |
| 158 | 0x3718cc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x12f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x12f, 4) | inferred |
| 159 | 0x3718cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 160 | 0x3718d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3718d4 | if ((unique, 0x31400, 1)) goto (ram, 0x3717b4, 1) |  | (ram, 0x3717b4, 1), (unique, 0x31400, 1) | inferred |
| 162 | 0x3718d4 | (unique, 0x1000015c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x3718d4 | (unique, 0x1000016c, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000016c, 8) | (register, 0x40d8, 8) | inferred |
| 164 | 0x3718e4 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x220, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x220, 8) | exact |
| 165 | 0x3718e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x3718e4 | (unique, 0x100001ac, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ac, 8) | (ram, 0x99a358, 8) | inferred |
| 167 | 0x3718e4 | (unique, 0xc200, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8) | inferred |
| 168 | 0x3718e8 | (unique, 0x100001bc, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x3718e8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x14d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x14d, 4) | inferred |
| 170 | 0x3718e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14d, 4) | inferred |
| 171 | 0x3718e8 | (register, 0x4000, 8) = cast((unique, 0x100001bc, 8)) | (register, 0x4000, 8) | (unique, 0x100001bc, 8) | inferred |
| 172 | 0x3718f0 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 173 | 0x3718f0 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 174 | 0x3718f4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 175 | 0x3718f4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x3718fc | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (unique, 0x10000115, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (unique, 0x10000115, 8) | exact |
| 177 | 0x3718fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x3718fc | (unique, 0x10000115, 8) = (register, 0x4048, 8) + (const, 0x220, 8) | (unique, 0x10000115, 8) | (register, 0x4048, 8), (const, 0x220, 8) | exact |
| 179 | 0x3718fc | (unique, 0x100001c4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c4, 8) | (ram, 0x99a358, 8) | inferred |
| 180 | 0x3718fc | (unique, 0xc000, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8) | inferred |
| 181 | 0x371904 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x100001d4, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x100001d4, 4) | inferred |
| 182 | 0x371904 | if ((unique, 0x2200, 1)) goto (ram, 0x371940, 1) |  | (ram, 0x371940, 1), (unique, 0x2200, 1) | inferred |
| 183 | 0x371904 | (unique, 0x10000178, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x10000178, 4) | (ram, 0x99a6a0, 4) | inferred |
| 184 | 0x371904 | (unique, 0x100001d4, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001d4, 4) | (unique, 0x23d00, 4) | inferred |
| 185 | 0x371908 | (unique, 0x100001e0, 8) = (unique, 0x100001d8, 8) + (unique, 0x1000011d, 8) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (unique, 0x1000011d, 8) | exact |
| 186 | 0x371908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x371908 | (unique, 0x1000011d, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x1000011d, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 188 | 0x371908 | (unique, 0x100001d8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d8, 8) | (ram, 0x99a358, 8) | inferred |
| 189 | 0x371908 | (unique, 0xc200, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8) | inferred |
| 190 | 0x37190c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x37190c | if ((unique, 0x31600, 1)) goto (ram, 0x371984, 1) |  | (ram, 0x371984, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x371910 | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0x258, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x258, 8) | exact |
| 193 | 0x371910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x371910 | (unique, 0x10000204, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000204, 8) | (ram, 0x99a358, 8) | inferred |
| 195 | 0x371910 | (unique, 0xc200, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8) | inferred |
| 196 | 0x371914 | (register, 0x4008, 8) = int_sext((unique, 0x10000214, 4)) | (register, 0x4008, 8) | (unique, 0x10000214, 4) | inferred |
| 197 | 0x371914 | (unique, 0x10000214, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000214, 4) | (unique, 0x23d00, 4) | inferred |
| 198 | 0x371918 | (unique, 0x10000218, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x371918 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x178, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x178, 4) | inferred |
| 200 | 0x371918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x178, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x178, 4) | inferred |
| 201 | 0x371918 | (register, 0x4000, 8) = cast((unique, 0x10000218, 8)) | (register, 0x4000, 8) | (unique, 0x10000218, 8) | inferred |
| 202 | 0x37191c | (unique, 0x10000190, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x10000190, 4) | (ram, 0x99a6a0, 4) | inferred |
| 203 | 0x371924 | (register, 0x4048, 8) = int_sext((unique, 0x100000d6, 4)) | (register, 0x4048, 8) | (unique, 0x100000d6, 4) | inferred |
| 204 | 0x37192c | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (unique, 0x10000125, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (unique, 0x10000125, 8) | exact |
| 205 | 0x37192c | *((unique, 0xc200, 8)) = (unique, 0x100000ce, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ce, 8) | exact |
| 206 | 0x37192c | (ram, 0x99a6a0, 4) = indirect((unique, 0x10000184, 4), (const, 0x188, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x10000184, 4), (const, 0x188, 4) | inferred |
| 207 | 0x37192c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x188, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x188, 4) | inferred |
| 208 | 0x37192c | (unique, 0x10000125, 8) = (register, 0x4048, 8) + (const, 0x218, 8) | (unique, 0x10000125, 8) | (register, 0x4048, 8), (const, 0x218, 8) | exact |
| 209 | 0x37192c | (unique, 0x10000220, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000220, 8) | (ram, 0x99a358, 8) | inferred |
| 210 | 0x37192c | (unique, 0xc200, 8) = cast((unique, 0x10000228, 8)) | (unique, 0xc200, 8) | (unique, 0x10000228, 8) | inferred |
| 211 | 0x371938 | (unique, 0x10000238, 8) = (unique, 0x10000230, 8) + (unique, 0x1000012d, 8) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (unique, 0x1000012d, 8) | exact |
| 212 | 0x371938 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 213 | 0x371938 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x193, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x193, 4) | inferred |
| 214 | 0x371938 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 215 | 0x371938 | (unique, 0x1000012d, 8) = (register, 0x4048, 8) + (const, 0x220, 8) | (unique, 0x1000012d, 8) | (register, 0x4048, 8), (const, 0x220, 8) | exact |
| 216 | 0x371938 | (unique, 0x10000230, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000230, 8) | (ram, 0x99a358, 8) | inferred |
| 217 | 0x371938 | (unique, 0xc000, 8) = cast((unique, 0x10000238, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8) | inferred |
| 218 | 0x371940 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 219 | 0x371940 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100000ce, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100000ce, 8) | inferred |
| 220 | 0x371940 | (register, 0x4048, 4) = phi((unique, 0x10000178, 4), (unique, 0x100000d6, 4)) | (register, 0x4048, 4) | (unique, 0x10000178, 4), (unique, 0x100000d6, 4) | inferred |
| 221 | 0x371940 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 222 | 0x371940 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 223 | 0x371944 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (unique, 0x10000135, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (unique, 0x10000135, 8) | exact |
| 224 | 0x371944 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x371944 | (unique, 0x10000135, 8) = (unique, 0xb700, 8) + (const, 0x218, 8) | (unique, 0x10000135, 8) | (unique, 0xb700, 8), (const, 0x218, 8) | exact |
| 226 | 0x371944 | (unique, 0x10000240, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000240, 8) | (ram, 0x99a358, 8) | inferred |
| 227 | 0x371944 | (unique, 0xc200, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8) | inferred |
| 228 | 0x371948 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 229 | 0x371948 | if ((unique, 0x31600, 1)) goto (ram, 0x3719c8, 1) |  | (ram, 0x3719c8, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x37194c | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0x1e0, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x1e0, 8) | exact |
| 231 | 0x37194c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x37194c | (unique, 0x10000250, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000250, 8) | (ram, 0x99a358, 8) | inferred |
| 233 | 0x37194c | (unique, 0xc200, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8) | inferred |
| 234 | 0x371958 | (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x371958 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1aa, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1aa, 4) | inferred |
| 236 | 0x371958 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 237 | 0x371980 | (register, 0x4000, 8) = (register, 0x4010, 8)((register, 0x40a8, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4018, 8) | inferred |
| 238 | 0x371980 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 239 | 0x371980 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1d9, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1d9, 4) | inferred |
| 240 | 0x371980 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 241 | 0x371980 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d9, 4) | inferred |
| 242 | 0x371980 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 243 | 0x371984 | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (const, 0x248, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x248, 8) | exact |
| 244 | 0x371984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x371984 | (unique, 0x100001e8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e8, 8) | (ram, 0x99a358, 8) | inferred |
| 246 | 0x371984 | (unique, 0xc200, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8) | inferred |
| 247 | 0x371988 | (register, 0x4000, 8) = int_sext((unique, 0x100001f8, 4)) | (register, 0x4000, 8) | (unique, 0x100001f8, 4) | inferred |
| 248 | 0x371988 | (unique, 0x100001f8, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001f8, 4) | (unique, 0x23d00, 4) | inferred |
| 249 | 0x37198c | (unique, 0x100001fc, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x37198c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x1e8, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x1e8, 4) | inferred |
| 251 | 0x37198c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e8, 4) | inferred |
| 252 | 0x37198c | (register, 0x4000, 8) = cast((unique, 0x100001fc, 8)) | (register, 0x4000, 8) | (unique, 0x100001fc, 8) | inferred |
| 253 | 0x371990 | (unique, 0x100000cd, 1) = int_equal((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 1) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 254 | 0x371990 | if ((unique, 0x100000cd, 1)) goto (ram, 0x371920, 1) |  | (ram, 0x371920, 1), (unique, 0x100000cd, 1) | inferred |
| 255 | 0x371990 | (unique, 0x100000ce, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x371990 | (unique, 0x100000d6, 4) = phi((unique, 0x1000018c, 4), (unique, 0x10000190, 4)) | (unique, 0x100000d6, 4) | (unique, 0x1000018c, 4), (unique, 0x10000190, 4) | inferred |
| 257 | 0x371990 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 258 | 0x371990 | (unique, 0x10000184, 4) = copy((unique, 0x100000d6, 4)) | (unique, 0x10000184, 4) | (unique, 0x100000d6, 4) | inferred |
| 259 | 0x371990 | (unique, 0x1000018c, 4) = copy((ram, 0x99a6a0, 4)) | (unique, 0x1000018c, 4) | (ram, 0x99a6a0, 4) | inferred |
| 260 | 0x3719b4 | (register, 0x4008, 8) = int_zext((unique, 0x100000b1, 4)) | (register, 0x4008, 8) | (unique, 0x100000b1, 4) | inferred |
| 261 | 0x3719b8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 262 | 0x3719b8 | (unique, 0x100000b1, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x100000b1, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 263 | 0x3719b8 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xb6, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xb6, 4) | inferred |
| 264 | 0x3719b8 | (ram, 0x99a6a0, 4) = phi((unique, 0x10000184, 4), (unique, 0x10000188, 4)) | (ram, 0x99a6a0, 4) | (unique, 0x10000184, 4), (unique, 0x10000188, 4) | inferred |
| 265 | 0x3719b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | inferred |
| 266 | 0x3719b8 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 267 | 0x3719b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 268 | 0x3719b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000154, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000154, 8) | inferred |
| 269 | 0x3719c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 270 | 0x3719c4 | (register, 0x4000, 8) = (ram, 0x31c910, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x3719c4 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0xc1, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0xc1, 4) | inferred |
| 272 | 0x3719c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4) | inferred |
| 273 | 0x3719c4 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0xc1, 4) | inferred |
| 274 | 0x3719c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 275 | 0x3719c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000015c, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000015c, 8) | inferred |
| 276 | 0x3719c8 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 277 | 0x3719c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 278 | 0x3719c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 279 | 0x3719c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x3719c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 281 | 0x3719c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 282 | 0x3719e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x3719e4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 284 | 0x3719e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 285 | 0x3719e4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 286 | 0x3719e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 287 | 0x3719e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 288 | 0x3719e4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 289 | 0x3719e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 290 | 0x3719e4 | return (unique, 0x1000030c, 8) |  | (const, 0x0, 8), (unique, 0x1000030c, 8) | inferred |
| 291 | 0x3719e4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 292 | 0x3719e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 293 | 0x3719e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x3719e4 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 295 | 0x3719e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 296 | 0x3719e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x3719e4 | (unique, 0x1000030c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x371758\n0x3717a4"]
    BB1["Block 1\n0x3717a8\n0x3717a8"]
    BB2["Block 2\n0x3717ac\n0x3717b0"]
    BB3["Block 3\n0x3718dc\n0x371904"]
    BB4["Block 4\n0x371908\n0x37190c"]
    BB5["Block 5\n0x371984\n0x371990"]
    BB6["Block 6\n0x371910\n0x37191c"]
    BB7["Block 7\n0x371990\n0x371990"]
    BB8["Block 8\n0x371920\n0x37193c"]
    BB9["Block 9\n0x371940\n0x371948"]
    BB10["Block 10\n0x37194c\n0x371980"]
    BB11["Block 11\n0x3717b4\n0x3717b4"]
    BB12["Block 12\n0x3719c8\n0x3719e4"]
    BB13["Block 13\n0x3717b8\n0x3717bc"]
    BB14["Block 14\n0x3719c8\n0x3719e4"]
    BB15["Block 15\n0x3717c0\n0x3717e8"]
    BB16["Block 16\n0x3717f8\n0x37180c"]
    BB17["Block 17\n0x3717ec\n0x3717f4"]
    BB18["Block 18\n0x371810\n0x37183c"]
    BB19["Block 19\n0x371840\n0x371844"]
    BB20["Block 20\n0x37185c\n0x371868"]
    BB21["Block 21\n0x371848\n0x371854"]
    BB22["Block 22\n0x371868\n0x371868"]
    BB23["Block 23\n0x3719b8\n0x3719e4"]
    BB24["Block 24\n0x37186c\n0x371888"]
    BB25["Block 25\n0x37188c\n0x371894"]
    BB26["Block 26\n0x3719c8\n0x3719e4"]
    BB27["Block 27\n0x371898\n0x3718d4"]
    BB28["Block 28\n0x3719c8\n0x3719e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB23
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371758 | 0x3717a4 | 0 | 2 |
| 1 | 0x3717a8 | 0x3717a8 | 1 | 2 |
| 2 | 0x3717ac | 0x3717b0 | 1 | 2 |
| 3 | 0x3718dc | 0x371904 | 3 | 2 |
| 4 | 0x371908 | 0x37190c | 1 | 2 |
| 5 | 0x371984 | 0x371990 | 1 | 1 |
| 6 | 0x371910 | 0x37191c | 1 | 1 |
| 7 | 0x371990 | 0x371990 | 2 | 2 |
| 8 | 0x371920 | 0x37193c | 1 | 1 |
| 9 | 0x371940 | 0x371948 | 2 | 2 |
| 10 | 0x37194c | 0x371980 | 1 | 0 |
| 11 | 0x3717b4 | 0x3717b4 | 2 | 2 |
| 12 | 0x3719c8 | 0x3719e4 | 1 | 0 |
| 13 | 0x3717b8 | 0x3717bc | 1 | 2 |
| 14 | 0x3719c8 | 0x3719e4 | 1 | 0 |
| 15 | 0x3717c0 | 0x3717e8 | 1 | 2 |
| 16 | 0x3717f8 | 0x37180c | 1 | 1 |
| 17 | 0x3717ec | 0x3717f4 | 1 | 1 |
| 18 | 0x371810 | 0x37183c | 2 | 2 |
| 19 | 0x371840 | 0x371844 | 1 | 2 |
| 20 | 0x37185c | 0x371868 | 1 | 1 |
| 21 | 0x371848 | 0x371854 | 1 | 1 |
| 22 | 0x371868 | 0x371868 | 2 | 2 |
| 23 | 0x3719b8 | 0x3719e4 | 2 | 0 |
| 24 | 0x37186c | 0x371888 | 1 | 1 |
| 25 | 0x37188c | 0x371894 | 2 | 2 |
| 26 | 0x3719c8 | 0x3719e4 | 1 | 0 |
| 27 | 0x371898 | 0x3718d4 | 1 | 2 |
| 28 | 0x3719c8 | 0x3719e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x371758\n0x3717a7"]
    BB1["Block 1\n0x3717a8\n0x3717ab"]
    BB2["Block 2\n0x3717ac\n0x3717b3"]
    BB3["Block 3\n0x3717b4\n0x3717b7"]
    BB4["Block 4\n0x3717b8\n0x3717bf"]
    BB5["Block 5\n0x3717c0\n0x3717eb"]
    BB6["Block 6\n0x3717ec\n0x3717f7"]
    BB7["Block 7\n0x3717f8\n0x37180f"]
    BB8["Block 8\n0x371810\n0x37183f"]
    BB9["Block 9\n0x371840\n0x371847"]
    BB10["Block 10\n0x371848\n0x371857"]
    BB11["Block 11\n0x371858\n0x37185b"]
    BB12["Block 12\n0x37185c\n0x37186b"]
    BB13["Block 13\n0x37186c\n0x37188b"]
    BB14["Block 14\n0x37188c\n0x371897"]
    BB15["Block 15\n0x371898\n0x3718d7"]
    BB16["Block 16\n0x3718d8\n0x3718db"]
    BB17["Block 17\n0x3718dc\n0x371907"]
    BB18["Block 18\n0x371908\n0x37190f"]
    BB19["Block 19\n0x371910\n0x37191f"]
    BB20["Block 20\n0x371920\n0x37193f"]
    BB21["Block 21\n0x371940\n0x37194b"]
    BB22["Block 22\n0x37194c\n0x371983"]
    BB23["Block 23\n0x371984\n0x371993"]
    BB24["Block 24\n0x371994\n0x3719a7"]
    BB25["Block 25\n0x3719a8\n0x3719b7"]
    BB26["Block 26\n0x3719b8\n0x3719c7"]
    BB27["Block 27\n0x3719c8\n0x3719e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371758 | 0x3717a7 | 20 |
| 1 | 0x3717a8 | 0x3717ab | 1 |
| 2 | 0x3717ac | 0x3717b3 | 2 |
| 3 | 0x3717b4 | 0x3717b7 | 1 |
| 4 | 0x3717b8 | 0x3717bf | 2 |
| 5 | 0x3717c0 | 0x3717eb | 11 |
| 6 | 0x3717ec | 0x3717f7 | 3 |
| 7 | 0x3717f8 | 0x37180f | 6 |
| 8 | 0x371810 | 0x37183f | 12 |
| 9 | 0x371840 | 0x371847 | 2 |
| 10 | 0x371848 | 0x371857 | 4 |
| 11 | 0x371858 | 0x37185b | 1 |
| 12 | 0x37185c | 0x37186b | 4 |
| 13 | 0x37186c | 0x37188b | 8 |
| 14 | 0x37188c | 0x371897 | 3 |
| 15 | 0x371898 | 0x3718d7 | 16 |
| 16 | 0x3718d8 | 0x3718db | 1 |
| 17 | 0x3718dc | 0x371907 | 11 |
| 18 | 0x371908 | 0x37190f | 2 |
| 19 | 0x371910 | 0x37191f | 4 |
| 20 | 0x371920 | 0x37193f | 8 |
| 21 | 0x371940 | 0x37194b | 3 |
| 22 | 0x37194c | 0x371983 | 14 |
| 23 | 0x371984 | 0x371993 | 4 |
| 24 | 0x371994 | 0x3719a7 | 5 |
| 25 | 0x3719a8 | 0x3719b7 | 4 |
| 26 | 0x3719b8 | 0x3719c7 | 4 |
| 27 | 0x3719c8 | 0x3719e7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 0 | 23 |
| 22 | 24 |
| 18 | 25 |
| 25 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | RwChar * |
| parameter | extraBytes | typedef RwInt32 sdword |
| parameter | callBack | rwPathCallBack * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ee00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000030c |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ImagePathForAllFullNames["ImagePathForAllFullNames"]
    RwImageFindFileType_caller["RwImageFindFileType"]
    RwImageFindFileType_caller --> ImagePathForAllFullNames
    RwImageRead_caller["RwImageRead"]
    RwImageRead_caller --> ImagePathForAllFullNames
    _rwpathisabsolute_callee["_rwpathisabsolute"]
    ImagePathForAllFullNames -->|"call"| _rwpathisabsolute_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    ImagePathForAllFullNames -->|"call"| memcpy_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    None_callee[""]
    ImagePathForAllFullNames --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    ImagePathForAllFullNames -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    ImagePathForAllFullNames -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageFindFileType` | `—` | `0x371a3c` |
| `RwImageRead` | `—` | `0x371634` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwpathisabsolute` | `—` | `0x32ee00` | `0x3717a0` | No | Yes | _rwpathisabsolute |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3717d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3717e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371804` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37181c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371850` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371864` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3718a8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3718bc` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x3718cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3718e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371918` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x371958` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x371980` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37198c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3719b8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3719c4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868b68` | — | — | INDIRECTION | No | Yes |
| `0x88f7e0` | — | — | DATA | No | Yes |
| `0x371734` | RwImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371a5c` | RwImageFindFileType | — | UNCONDITIONAL_CALL | Yes | Yes |
