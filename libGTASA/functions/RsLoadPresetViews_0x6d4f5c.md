# Function: `RsLoadPresetViews`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4f5c` |
| **Signature** | `RwBool RsLoadPresetViews(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x6d4f5c` .. `0x6d526b` |

## Function Metadata

**Comment:**

skeleton.cpp:1071
DWARF DIE: e679cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4f5c
 * Signature: RwBool RsLoadPresetViews(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RwOsGetFileInterface @ 0x31ea00 | (global)
 * CALLEE: psPathnameCreate @ 0x31aa20 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: psPathnameDestroy @ 0x32bba0 | (global)
 * CALLEE: isprint @ 0x31aa70 | <EXTERNAL>
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: ? @ (ram, 0xd9b348, 8) | (global)
 * CALLEE: psErrorMessage @ 0x32cb70 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: PresetView * | PresetView
 * TYPE: long | long
 * TYPE: RwReal[2] | RwReal[2
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: byte[1024] | byte[1024
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: RwFileFunctions * | RwFileFunctions
 * TYPE: RwChar * | RwChar
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:1071
   DWARF DIE: e679cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsLoadPresetViews(void)

{
  PresetView *pPVar1;
  long lVar2;
  int iVar3;
  RwFileFunctions *pRVar4;
  RwChar *pRVar5;
  void *pvVar6;
  PresetView *pPVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  RwReal local_4d0;
  RwReal local_4cc;
  ulonglong local_4c8;
  RwReal local_4c0 [2];
  RwReal local_4b8;
  RwReal local_4b4;
  undefined4[2] local_4b0 [2];
  undefined1[64] auStack_4a8 [64];
  byte local_468 [1024];
  long local_68;
  
                    /* Unresolved local var: RwChar[1024] line@[DW_OP_breg31(sp): +136]
                       Unresolved local var: RwChar[64] description@[DW_OP_breg31(sp): +72]
                       Unresolved local var: RwFileFunctions * fileFuncs@[???]
                       Unresolved local var: RwChar * path@[???]
                       Unresolved local var: void * fp@[???]
                       Unresolved local var: RwReal nearClip@[???]
                       Unresolved local var: RwReal az@[???]
                       Unresolved local var: RwReal el@[???]
                       Unresolved local var: RwReal farClip@[???]
                       Unresolved local var: RwInt32 result@[???]
                       Unresolved local var: PresetView * view@[???]
                       Unresolved local var: RwV3d pos@[???]
                       Unresolved local var: RwInt32 length@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pPVar7 = PresetViews;
                    /* Begin: inline RwBool RsDestroyPresetViews(void)
                       Unresolved local var: PresetView * ptr@[???]
                       Unresolved local var: PresetView * view@[???] */
  while (pPVar7 != (PresetView *)0x0) {
    pPVar1 = pPVar7->next;
    if (pPVar7->description != (RwChar *)0x0) {
      CMemoryMgr::Free(pPVar7->description);
    }
    CMemoryMgr::Free(pPVar7);
    pPVar7 = pPVar1;
  }
  PresetViews = (PresetView *)0x0;
  NumPresetViews = 0;
  CurrentPresetView = -1;
  pRVar4 = RwOsGetFileInterface();
  if (pRVar4 != (RwFileFunctions *)0x0) {
                    /* Begin: inline RwChar * RsPathnameCreate(RwChar * srcBuffer) */
    pRVar5 = psPathnameCreate(ViewsFileName);
    pvVar6 = (*pRVar4->rwfopen)(pRVar5,(RwChar *)"r");
                    /* Begin: inline void RsPathnameDestroy(RwChar * buffer) */
    psPathnameDestroy(pRVar5);
    if (pvVar6 != (void *)0x0) {
      pRVar5 = (*pRVar4->rwfgets)(local_468,0x3ff,pvVar6);
      if (pRVar5 != (RwChar *)0x0) {
        do {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwChar * dst@[???]
                       Unresolved local var: RwChar * src@[???] */
          pbVar11 = local_468;
          (**(code **)((long)RwEngineInstance + 0x220))(local_468);
          uVar12 = (uint)local_468[0];
          if (local_468[0] != 0) {
            pbVar9 = (byte *)((ulong)local_468 | 1);
            pbVar10 = local_468;
            do {
              iVar3 = isprint(uVar12);
              pbVar11 = pbVar10;
              if (iVar3 != 0) {
                pbVar11 = pbVar10 + 1;
                *pbVar10 = (byte)uVar12;
              }
              uVar12 = (uint)*pbVar9;
              pbVar9 = pbVar9 + 1;
              pbVar10 = pbVar11;
            } while (uVar12 != 0);
          }
          *pbVar11 = 0;
          iVar3 = (**(code **)((long)RwEngineInstance + 0x240))
                            (local_468,"%f%f%f%f%f%f%f %[^",&local_4c8,(ulong)&local_4c8 | 4,
                             local_4c0,&local_4b4,&local_4b8,&local_4d0,&local_4cc,auStack_4a8);
          if (6 < iVar3) {
            if (iVar3 == 7) {
              (**(code **)((long)RwEngineInstance + 0x1d0))
                        (auStack_4a8,&DAT_0085ec55,&DAT_0085ec5a,NumPresetViews);
            }
            pPVar7 = CMemoryMgr::Malloc(0x30);
            if (pPVar7 == (PresetView *)0x0) {
                    /* Begin: inline void RsErrorMessage(RwChar * text)
                       Begin: inline RsEventStatus RsKeyboardEventHandler(RsEvent event, void *
                       param) */
              local_4b0[0] = 0x420;
              if (RsGlobal.keyboard.used != 0) {
                (*RsGlobal.keyboard.inputEventHandler)(rsKEYUP,local_4b0);
              }
              psErrorMessage((RwChar *)"Out of memory - not all preset views loaded");
            }
            else {
              (pPVar7->pos).z = local_4c0[0];
              (pPVar7->pos).x = (RwReal)(undefined4)local_4c8;
              (pPVar7->pos).y = (RwReal)local_4c8._4_4_;
              pPVar7->el = local_4b4;
              pPVar7->az = local_4b8;
              pPVar7->nearClip = local_4d0;
              pPVar7->farClip = local_4cc;
              lVar8 = (**(code **)((long)RwEngineInstance + 0x220))(auStack_4a8);
              pRVar5 = CMemoryMgr::Malloc(lVar8 + 1);
              pPVar7->description = pRVar5;
              if (pRVar5 != (RwChar *)0x0) {
                (**(code **)((long)RwEngineInstance + 0x1e0))(pRVar5,auStack_4a8);
                pPVar7->next = PresetViews;
                NumPresetViews = NumPresetViews + 1;
                PresetViews = pPVar7;
                goto LAB_006d5184;
              }
                    /* Begin: inline void RsErrorMessage(RwChar * text)
                       Begin: inline RsEventStatus RsKeyboardEventHandler(RsEvent event, void *
                       param) */
              local_4b0[0] = 0x420;
              if (RsGlobal.keyboard.used != 0) {
                (*RsGlobal.keyboard.inputEventHandler)(rsKEYUP,local_4b0);
              }
              psErrorMessage((RwChar *)"Out of memory - not all preset views loaded");
              CMemoryMgr::Free(pPVar7);
            }
            uVar12 = 0;
            goto LAB_006d51b8;
          }
LAB_006d5184:
          pRVar5 = (*pRVar4->rwfgets)(local_468,0x3ff,pvVar6);
        } while (pRVar5 != (RwChar *)0x0);
      }
      (*pRVar4->rwfclose)(pvVar6);
    }
  }
  uVar12 = (uint)(NumPresetViews != 0);
LAB_006d51b8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4f7c` | **CALLOTHER** | `(unique, 0x100000cf, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d4f80` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x100000cf, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6d4f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d4f80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 4 | `0x6d4f90` | **INT_NOTEQUAL** | `(unique, 0x10000170, 1)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d4f90` | **CBRANCH** | `` | `(ram, 0x6d4fb0, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000171, 8)` | `(unique, 0x1000037b, 8), (unique, 0x10000383, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000179, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x10000192, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x100001b2, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6d4f90` | **MULTIEQUAL** | `(unique, 0x100001b6, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d4f90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d4f90` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d4f90` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6d4f90` | **COPY** | `(unique, 0x1000037b, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 23 | `0x6d4f94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x6d4f94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 25 | `0x6d4f94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d4f94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000171, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d4f98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6d4f98` | **CBRANCH** | `` | `(ram, 0x6d4fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d4f9c` | **CALL** | `` | `(ram, 0x323480, 8), (unique, 0x48400, 8)` | Direct function call |
| 30 | `0x6d4f9c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(unique, 0x100001b6, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d4f9c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(unique, 0x100001b2, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6d4f9c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(unique, 0x10000179, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(unique, 0x1000019e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(unique, 0x1000019a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(unique, 0x10000192, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(unique, 0x1000018e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(unique, 0x1000018a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(unique, 0x10000186, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(unique, 0x10000182, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(unique, 0x10000181, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000168, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d4f9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d4f9c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d4f9c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d4fa0` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(unique, 0x100001b6, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6d4fa0` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(unique, 0x100001b2, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6d4fa0` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(unique, 0x10000179, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(unique, 0x1000019e, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb34, 4)` | `(unique, 0x1000019a, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(unique, 0x10000192, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(unique, 0x1000018e, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(unique, 0x1000018a, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(unique, 0x10000186, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(unique, 0x10000182, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(unique, 0x10000181, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6d4fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000168, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6d4fa0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6d4fa0` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d4fa0` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6d4fa4` | **CALL** | `` | `(ram, 0x323480, 8), (unique, 0x10000171, 8)` | Direct function call |
| 61 | `0x6d4fa4` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d4fa4` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d4fa4` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d4fa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d4fa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d4fa4` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d4fa4` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d4fac` | **COPY** | `(unique, 0x10000383, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 77 | `0x6d4fb4` | **COPY** | `(ram, 0xd9b388, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x6d4fc4` | **COPY** | `(ram, 0xd9b380, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x6d4fc8` | **COPY** | `(ram, 0x98cd2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 80 | `0x6d4fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea00, 8)` | Direct function call |
| 81 | `0x6d4fcc` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d4fcc` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6d4fcc` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(unique, 0x1000019e, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(unique, 0x1000019a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(unique, 0x10000192, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(unique, 0x1000018e, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(unique, 0x1000018a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(unique, 0x10000186, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(unique, 0x10000182, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(unique, 0x10000181, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6d4fcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000168, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6d4fcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d4fcc` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d4fcc` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d4fd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6d4fd4` | **CBRANCH** | `` | `(ram, 0x6d51ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6d4fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aa20, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 99 | `0x6d4fe0` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d4fe0` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d4fe0` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d4fe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d4fe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6d4fe0` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d4fe0` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d4fe0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0x98cd48, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d4fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6d4fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d4ff4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000393, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x6d4ff4` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d4ff4` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6d4ff4` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d4ff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d4ff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d4ff4` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d4ff4` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d4ff4` | **COPY** | `(unique, 0x100001cb, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 134 | `0x6d4ff4` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 135 | `0x6d5000` | **CALL** | `` | `(ram, 0x32bba0, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x6d5000` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d5000` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d5000` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6d5000` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6d5000` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6d5000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6d5000` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6d5000` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6d5004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x6d5004` | **CBRANCH** | `` | `(ram, 0x6d51ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6d500c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x6d500c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6d5010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d501c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d5020` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x3ff, 4), (regi...` | Indirect (virtual/computed) function call |
| 158 | `0x6d5020` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6d5020` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6d5020` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6d5020` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d5020` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6d5020` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6d5020` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6d5020` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6d5024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x6d5024` | **CBRANCH** | `` | `(ram, 0x6d519c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6d5030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6d5034` | **INT_OR** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x1, 8)` | Bitwise OR |
| 177 | `0x6d5034` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x6d5034` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 179 | `0x6d5038` | **INT_OR** | `(register, 0x40b8, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Bitwise OR |
| 180 | `0x6d5038` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x6d503c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6d5040` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6d5040` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6d5040` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6d5040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6d5040` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6d5040` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6d5040` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6d5044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6d5048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6d504c` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x220, 8)` | Integer addition |
| 200 | `0x6d504c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x6d504c` | **CAST** | `(unique, 0x100003b3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 202 | `0x6d504c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 203 | `0x6d5050` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 204 | `0x6d5050` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6d5050` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6d5050` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6d5050` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6d5050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6d5050` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6d5050` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6d5050` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6d5054` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(stack, 0xfffffffffffffb98, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x6d5058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x6d5058` | **CBRANCH** | `` | `(ram, 0x6d507c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6d505c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6d5060` | **COPY** | `(unique, 0x10000343, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 224 | `0x6d5060` | **COPY** | `(unique, 0x1000035b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 225 | `0x6d5064` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000343, 8), (unique, 0x1000034b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6d5064` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x1000035b, 8), (unique, 0x10000363, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6d5064` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6d5064` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6d5064` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6d5064` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6d5064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6d5064` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6d5064` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6d5064` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6d5068` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31aa70, 8), (register, 0x40e0, 4)` | Direct function call |
| 244 | `0x6d5068` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6d5068` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6d5068` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6d5068` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6d5068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6d5068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6d5068` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6d5068` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6d506c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x6d506c` | **CBRANCH** | `` | `(ram, 0x6d5074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6d506c` | **COPY** | `(unique, 0x10000353, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 262 | `0x6d5070` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6d5070` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 264 | `0x6d5070` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x6d5070` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6d5070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6d5074` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6d5074` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 269 | `0x6d5074` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 270 | `0x6d5074` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000353, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6d5074` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6d5074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6d5078` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 274 | `0x6d5078` | **CBRANCH** | `` | `(ram, 0x6d5064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6d5078` | **COPY** | `(unique, 0x1000034b, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 276 | `0x6d5078` | **COPY** | `(unique, 0x10000363, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 277 | `0x6d507c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6d507c` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6d507c` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6d507c` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6d507c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6d507c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6d507c` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6d507c` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6d5080` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 294 | `0x6d5080` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6d5080` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6d5084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb34, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6d508c` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x240, 8)` | Integer addition |
| 298 | `0x6d508c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x6d508c` | **CAST** | `(unique, 0x100003c3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 300 | `0x6d508c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 301 | `0x6d5090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6d5094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6d5098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb4c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6d509c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6d50a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6d50a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6d50bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100001d3, 8),...` | Indirect (virtual/computed) function call |
| 308 | `0x6d50bc` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6d50bc` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6d50bc` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6d50bc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6d50bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d50bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6d50bc` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6d50bc` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6d50bc` | **COPY** | `(unique, 0x100001d3, 8)` | `(const, 0x85ec24, 8)` | Direct copy/assignment of a value |
| 324 | `0x6d50c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x6, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 325 | `0x6d50c4` | **CBRANCH** | `` | `(ram, 0x6d5184, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6d50c4` | **COPY** | `(unique, 0x1000036b, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 327 | `0x6d50c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 328 | `0x6d50cc` | **CBRANCH** | `` | `(ram, 0x6d50f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6d50e0` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x1d0, 8)` | Integer addition |
| 330 | `0x6d50e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x6d50e0` | **CAST** | `(unique, 0x100003d3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 332 | `0x6d50e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 333 | `0x6d50e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6d50f0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100001db, 8),...` | Indirect (virtual/computed) function call |
| 335 | `0x6d50f0` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6d50f0` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6d50f0` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6d50f0` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6d50f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6d50f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6d50f0` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6d50f0` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6d50f0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0x85ec55, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6d50f0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0x85ec5a, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6d50f4` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6d50f4` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6d50f4` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6d50f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6d50f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6d50f4` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6d50f4` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6d50f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x30, 8)` | Direct function call |
| 368 | `0x6d50f8` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6d50f8` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6d50f8` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6d50f8` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6d50f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6d50f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6d50f8` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6d50f8` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6d5100` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 384 | `0x6d5100` | **CBRANCH** | `` | `(ram, 0x6d51e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6d5108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6d510c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb40, 4)` | Store value to memory address |
| 387 | `0x6d510c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6d510c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6d510c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6d510c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6d510c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6d510c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6d510c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6d510c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6d5114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x100003eb, 4)` | Store value to memory address |
| 396 | `0x6d5114` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6d5114` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6d5114` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6d5114` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6d5114` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6d5114` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6d5114` | **SUBPIECE** | `(stack, 0xfffffffffffffb38, 4)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x6d5114` | **SUBPIECE** | `(stack, 0xfffffffffffffb3c, 4)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x6d5114` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6d5114` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6d5114` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6d5114` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6d5114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x100003ef, 4)` | Store value to memory address |
| 409 | `0x6d5114` | **CAST** | `(unique, 0x100003eb, 4)` | `(stack, 0xfffffffffffffb38, 4)` | Type cast without changing bit representation |
| 410 | `0x6d5114` | **CAST** | `(unique, 0x100003ef, 4)` | `(stack, 0xfffffffffffffb3c, 4)` | Type cast without changing bit representation |
| 411 | `0x6d511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb4c, 4)` | Store value to memory address |
| 412 | `0x6d511c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6d511c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6d511c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6d511c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6d511c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6d511c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6d511c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6d5124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb48, 4)` | Store value to memory address |
| 420 | `0x6d5124` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6d5124` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6d5124` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6d5124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6d5124` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6d5124` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6d5124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6d512c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb30, 4)` | Store value to memory address |
| 428 | `0x6d512c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6d512c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6d512c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6d512c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6d512c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6d512c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6d512c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6d5134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb34, 4)` | Store value to memory address |
| 436 | `0x6d5134` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6d5134` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6d5134` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6d5134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6d5134` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6d5134` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6d5134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6d513c` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x220, 8)` | Integer addition |
| 444 | `0x6d513c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x6d513c` | **CAST** | `(unique, 0x100003f3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 446 | `0x6d513c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 447 | `0x6d5140` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 448 | `0x6d5140` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6d5140` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6d5140` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6d5140` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6d5140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6d5140` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6d5140` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6d5140` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6d5144` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 464 | `0x6d5148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 465 | `0x6d5148` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6d5148` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6d5148` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6d5148` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6d5148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6d5148` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6d5148` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6d5148` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6d514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 481 | `0x6d514c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6d514c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6d514c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6d514c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6d514c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6d514c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6d514c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6d5150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x6d5150` | **CBRANCH** | `` | `(ram, 0x6d5220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 490 | `0x6d5158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6d515c` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x1e0, 8)` | Integer addition |
| 492 | `0x6d515c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x6d515c` | **CAST** | `(unique, 0x10000403, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 494 | `0x6d515c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 495 | `0x6d5160` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 496 | `0x6d5160` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6d5160` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6d5160` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6d5160` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6d5160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6d5160` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6d5160` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6d5160` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6d5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xd9b388, 8)` | Store value to memory address |
| 512 | `0x6d5170` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6d5170` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6d5170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6d5170` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6d5170` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6d5170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6d517c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9b380, 4), (const, 0x1, 4)` | Integer addition |
| 519 | `0x6d5180` | **COPY** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 520 | `0x6d5184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x6d5184` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6d5184` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6d5184` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(unique, 0x1000036b, 8), (unique, 0x10000373, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6d5184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6d5184` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x6d5184` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6d5184` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6d5184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6d5188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6d5194` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x3ff, 4), (regi...` | Indirect (virtual/computed) function call |
| 539 | `0x6d5194` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6d5194` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6d5194` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb30, 4)` | `(stack, 0xfffffffffffffb30, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb34, 4)` | `(stack, 0xfffffffffffffb34, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb38, 8)` | `(stack, 0xfffffffffffffb38, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb40, 4)` | `(stack, 0xfffffffffffffb40, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6d5194` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 1)` | `(stack, 0xfffffffffffffb98, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6d5194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6d5194` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6d5194` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6d5194` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6d5198` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 555 | `0x6d5198` | **CBRANCH** | `` | `(ram, 0x6d5040, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 556 | `0x6d519c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x6d519c` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6d519c` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6d519c` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6d519c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6d519c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6d519c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6d519c` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6d519c` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6d519c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6d51a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 567 | `0x6d51a4` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6d51a4` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6d51a4` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6d51a4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6d51a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6d51a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6d51a4` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6d51a4` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6d51ac` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6d51ac` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x6d51ac` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x6d51ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6d51ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6d51ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6d51ac` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6d51ac` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6d51b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b380, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 584 | `0x6d51b4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 585 | `0x6d51b8` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x100000cf, 8), (const, 0x28, 8)` | Integer addition |
| 586 | `0x6d51b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x6d51b8` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6d51b8` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6d51b8` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6d51b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6d51b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6d51b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6d51b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x6d51b8` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x6d51b8` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x6d51b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 597 | `0x6d51c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 598 | `0x6d51c4` | **CBRANCH** | `` | `(ram, 0x6d5268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x6d51e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 600 | `0x6d51e4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 601 | `0x6d51e4` | **COPY** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 602 | `0x6d51e4` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 603 | `0x6d51e4` | **COPY** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 604 | `0x6d51e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 605 | `0x6d51e4` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 606 | `0x6d51e4` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |
| 607 | `0x6d51f4` | **COPY** | `(stack, 0xfffffffffffffb50, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| 608 | `0x6d51fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 609 | `0x6d51fc` | **CBRANCH** | `` | `(ram, 0x6d5210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6d5208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6d520c` | **CALLIND** | `` | `(ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 612 | `0x6d520c` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6d520c` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6d520c` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6d520c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6d520c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6d520c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6d520c` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6d520c` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6d5210` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6d5210` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6d5210` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6d5210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6d5210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6d5210` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6d5210` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6d5210` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6d5218` | **CALL** | `` | `(ram, 0x32cb70, 8), (unique, 0x100003e3, 8)` | Direct function call |
| 629 | `0x6d5218` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6d5218` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6d5218` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6d5218` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6d5218` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6d5218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6d5218` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6d5218` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6d5218` | **COPY** | `(unique, 0x100001eb, 8)` | `(const, 0x85ec5f, 8)` | Direct copy/assignment of a value |
| 638 | `0x6d5218` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 639 | `0x6d521c` | **BRANCH** | `` | `(ram, 0x6d525c, 1)` | Unconditional jump to target address |
| 640 | `0x6d522c` | **COPY** | `(stack, 0xfffffffffffffb50, 4)` | `(const, 0x420, 4)` | Direct copy/assignment of a value |
| 641 | `0x6d5234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b344, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x6d5234` | **CBRANCH** | `` | `(ram, 0x6d5248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 643 | `0x6d5240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6d5244` | **CALLIND** | `` | `(ram, 0xd9b348, 8), (const, 0x1d, 4), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 645 | `0x6d5244` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6d5244` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6d5244` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6d5244` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6d5244` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6d5244` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6d5244` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6d5244` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6d5248` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6d5248` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6d5248` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6d5248` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6d5248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6d5248` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6d5248` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6d5248` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6d5250` | **CALL** | `` | `(ram, 0x32cb70, 8), (unique, 0x10000413, 8)` | Direct function call |
| 662 | `0x6d5250` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6d5250` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6d5250` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6d5250` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6d5250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6d5250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6d5250` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6d5250` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6d5250` | **COPY** | `(unique, 0x100001f3, 8)` | `(const, 0x85ec5f, 8)` | Direct copy/assignment of a value |
| 671 | `0x6d5250` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 672 | `0x6d5258` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 673 | `0x6d5258` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6d5258` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6d5258` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6d5258` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6d5258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6d5258` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6d5258` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6d5258` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6d525c` | **MULTIEQUAL** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6d525c` | **MULTIEQUAL** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (ram, 0xd9b380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x6d525c` | **MULTIEQUAL** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (ram, 0xd9b388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6d525c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6d525c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6d525c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6d525c` | **MULTIEQUAL** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (ram, 0xd9b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6d525c` | **MULTIEQUAL** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (ram, 0xd9b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6d5260` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 690 | `0x6d5264` | **BRANCH** | `` | `(ram, 0x6d51b8, 1)` | Unconditional jump to target address |
| 691 | `0x6d5268` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 692 | `0x6d5268` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 693 | `0x6d5268` | **INDIRECT** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6d5268` | **COPY** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 695 | `0x6d5268` | **INDIRECT** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6d5268` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 697 | `0x6d5268` | **INDIRECT** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6d5268` | **COPY** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 699 | `0x6d5268` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6d5268` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6d5268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6d5268` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 703 | `0x6d5268` | **INDIRECT** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6d5268` | **COPY** | `(ram, 0xd9b344, 4)` | `(ram, 0xd9b344, 4)` | Direct copy/assignment of a value |
| 705 | `0x6d5268` | **INDIRECT** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6d5268` | **COPY** | `(ram, 0xd9b348, 8)` | `(ram, 0xd9b348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar11 | (unique, 0x23700, 8) | ? | — | 1642 | 3020 | 1378 |
| pbVar11 | (unique, 0x10000353, 8) | ? | — | 1641 | 3056 | 1415 |
| pbVar11 | (register, 0x40d0, 8) | ? | — | 219 | 1642 | 1423 |
| pbVar11 | (register, 0x40d0, 8) | ? | — | 1641 | 3058 | 1417 |
| pbVar11 | (register, 0x40d0, 8) | ? | — | 206 | 1641 | 1435 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1193 | 2833 | 1640 |
| uVar12 | (register, 0x4000, 4) | ? | — | 2831 | 2833 | 2 |
| uVar12 | (register, 0x4000, 4) | ? | — | 2832 | 2833 | 1 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 201 | 1679 | 1478 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 187 | 1679 | 1492 |
| uVar12 | (register, 0x40e0, 4) | ? | — | 211 | 1679 | 1468 |
| pPVar7 | (unique, 0x10000171, 8) | ? | — | 53 | 3012 | 2959 |
| pPVar7 | (unique, 0x1000037b, 8) | ? | — | 2838 | 3061 | 223 |
| pPVar7 | (unique, 0x10000383, 8) | ? | — | 2838 | 3062 | 224 |
| pPVar7 | (register, 0x4000, 8) | ? | — | 350 | 3060 | 2710 |
| lVar8 | (register, 0x4000, 8) | ? | — | 396 | 400 | 4 |
| pbVar9 | (unique, 0x10000343, 8) | ? | — | 1634 | 3054 | 1420 |
| pbVar9 | (unique, 0x1000034b, 8) | ? | — | 1634 | 3055 | 1421 |
| pbVar9 | (register, 0x40c8, 8) | ? | — | 209 | 1634 | 1425 |
| pbVar10 | (unique, 0x1000035b, 8) | ? | — | 1643 | 3057 | 1414 |
| pbVar10 | (unique, 0x10000363, 8) | ? | — | 1643 | 3058 | 1415 |
| pbVar10 | (register, 0x40d0, 8) | ? | — | 206 | 3056 | 2850 |
| local_4c0 | (unique, 0x1000018e, 4) | ? | — | 2099 | 2844 | 745 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2844 | 2844 | 0 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2099 | 2138 | 39 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2100 | 2138 | 38 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2100 | 2844 | 744 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2101 | 2102 | 1 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2102 | 2103 | 1 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2103 | 2104 | 1 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2104 | 2105 | 1 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2105 | 2134 | 29 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2106 | 2134 | 28 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2106 | 2131 | 25 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2107 | 2131 | 24 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2107 | 2131 | 24 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2108 | 2130 | 22 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2108 | 2132 | 24 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2109 | 2132 | 23 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2110 | 2132 | 22 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 365 | 2113 | 1748 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2113 | 2114 | 1 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2114 | 2118 | 4 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2118 | 2126 | 8 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2119 | 2126 | 7 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 2119 | 2134 | 15 |
| local_4c8 | (unique, 0x10000192, 8) | ? | — | 2059 | 2845 | 786 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2845 | 2845 | 0 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2059 | 2098 | 39 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2060 | 2098 | 38 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2060 | 2845 | 785 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2061 | 2062 | 1 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2062 | 2063 | 1 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2063 | 2064 | 1 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2064 | 2065 | 1 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2065 | 2094 | 29 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2066 | 2094 | 28 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2066 | 2091 | 25 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2067 | 2091 | 24 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2067 | 2091 | 24 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2068 | 2090 | 22 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2068 | 2092 | 24 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2069 | 2092 | 23 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2070 | 2092 | 22 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2070 | 3048 | 978 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2073 | 2074 | 1 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2074 | 2078 | 4 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2078 | 2086 | 8 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2079 | 2086 | 7 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | ? | — | 2079 | 2094 | 15 |
| local_4cc | (unique, 0x1000019a, 4) | ? | — | 2019 | 2846 | 827 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2846 | 2846 | 0 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2019 | 2058 | 39 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2020 | 2058 | 38 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2020 | 2846 | 826 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2021 | 2022 | 1 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2022 | 2023 | 1 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2023 | 2024 | 1 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2024 | 2025 | 1 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2025 | 2054 | 29 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2026 | 2054 | 28 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2026 | 2051 | 25 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2027 | 2051 | 24 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2027 | 2051 | 24 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2028 | 2050 | 22 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2028 | 2052 | 24 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2029 | 2052 | 23 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2030 | 2052 | 22 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 389 | 2033 | 1644 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2033 | 2034 | 1 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2034 | 2038 | 4 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2038 | 2046 | 8 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2039 | 2046 | 7 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | ? | — | 2039 | 2054 | 15 |
| local_4d0 | (unique, 0x1000019e, 4) | ? | — | 1979 | 2847 | 868 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 2847 | 2847 | 0 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1979 | 2018 | 39 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1980 | 2018 | 38 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1980 | 2847 | 867 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1981 | 1982 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1982 | 1983 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1983 | 1984 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1984 | 1985 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1985 | 2014 | 29 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1986 | 2014 | 28 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1986 | 2011 | 25 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1987 | 2011 | 24 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1987 | 2011 | 24 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1988 | 2010 | 22 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1988 | 2012 | 24 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1989 | 2012 | 23 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1990 | 2012 | 22 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 384 | 1993 | 1609 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1993 | 1994 | 1 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1994 | 1998 | 4 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1998 | 2006 | 8 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1999 | 2006 | 7 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | ? | — | 1999 | 2014 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 287 | 306 | 19 |
| local_468 | (unique, 0x10000181, 1) | ? | — | 2259 | 2840 | 581 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2840 | 2840 | 0 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2259 | 2298 | 39 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2260 | 2298 | 38 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2260 | 2840 | 580 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2261 | 2262 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2262 | 2263 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2263 | 2264 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2264 | 2265 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2265 | 2294 | 29 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2266 | 2294 | 28 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 187 | 2291 | 2104 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2267 | 2291 | 24 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2267 | 2289 | 22 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2282 | 2289 | 7 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2289 | 2291 | 2 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2283 | 2290 | 7 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2268 | 2283 | 15 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2268 | 2292 | 24 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2269 | 2292 | 23 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2270 | 2292 | 22 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2270 | 2273 | 3 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2273 | 2274 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2274 | 2278 | 4 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2278 | 2286 | 8 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2279 | 2286 | 7 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | ? | — | 2279 | 2294 | 15 |
| local_4b0 | (unique, 0x10000182, 4) | ? | — | 2219 | 2841 | 622 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2841 | 2841 | 0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2219 | 2258 | 39 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2220 | 2258 | 38 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2220 | 2841 | 621 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2221 | 2255 | 34 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2222 | 2223 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2223 | 2224 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2224 | 2255 | 31 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2225 | 2254 | 29 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2226 | 2254 | 28 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2226 | 2251 | 25 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2227 | 2251 | 24 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2227 | 2251 | 24 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2228 | 2250 | 22 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2228 | 2252 | 24 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2229 | 2252 | 23 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2230 | 2252 | 22 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2230 | 2233 | 3 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2233 | 2234 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2234 | 2238 | 4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2238 | 2246 | 8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2239 | 2246 | 7 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2239 | 2254 | 15 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2240 | 2253 | 13 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2240 | 2255 | 15 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2248 | 2255 | 7 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2241 | 2248 | 7 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 597 | 2247 | 1650 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2231 | 2247 | 16 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2232 | 2247 | 15 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2232 | 2244 | 12 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 555 | 2245 | 1690 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2235 | 2245 | 10 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2236 | 2245 | 9 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2236 | 2237 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2237 | 2244 | 7 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2244 | 2248 | 4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 2241 | 2241 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 84 | 3043 | 2959 |
| local_4b4 | (unique, 0x10000186, 4) | ? | — | 2179 | 2842 | 663 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2842 | 2842 | 0 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2179 | 2218 | 39 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2180 | 2218 | 38 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2180 | 2842 | 662 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2181 | 2182 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2182 | 2183 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2183 | 2184 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2184 | 2185 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2185 | 2214 | 29 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2186 | 2214 | 28 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2186 | 2211 | 25 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2187 | 2211 | 24 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2187 | 2211 | 24 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2188 | 2210 | 22 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2188 | 2212 | 24 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2189 | 2212 | 23 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2190 | 2212 | 22 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 374 | 2193 | 1819 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2193 | 2194 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2194 | 2198 | 4 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2198 | 2206 | 8 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2199 | 2206 | 7 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 2199 | 2214 | 15 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 97 | 115 | 18 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 405 | 423 | 18 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 459 | 460 | 1 |
| local_4b8 | (unique, 0x1000018a, 4) | ? | — | 2139 | 2843 | 704 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2843 | 2843 | 0 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2139 | 2178 | 39 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2140 | 2178 | 38 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2140 | 2843 | 703 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2141 | 2142 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2142 | 2143 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2143 | 2144 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2144 | 2145 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2145 | 2174 | 29 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2146 | 2174 | 28 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2146 | 2171 | 25 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2147 | 2171 | 24 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2147 | 2171 | 24 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2148 | 2170 | 22 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2148 | 2172 | 24 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2149 | 2172 | 23 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2150 | 2172 | 22 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 379 | 2153 | 1774 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2153 | 2154 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2154 | 2158 | 4 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2158 | 2166 | 8 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2159 | 2166 | 7 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 2159 | 2174 | 15 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 111 | 467 | 356 |
| local_68 | (unique, 0x10000168, 8) | ? | — | 2299 | 2836 | 537 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2836 | 2790 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2299 | 2338 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2300 | 2338 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2300 | 2836 | 536 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2301 | 2335 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2302 | 2303 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2303 | 2304 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2304 | 2335 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2305 | 2334 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2306 | 2334 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2306 | 2331 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2307 | 2331 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2307 | 2329 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2322 | 2329 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2329 | 2331 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2323 | 2330 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2308 | 2323 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2308 | 2332 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2309 | 2332 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2310 | 2332 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2310 | 2327 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2313 | 2314 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2314 | 2325 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2318 | 2326 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2319 | 2326 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2319 | 2334 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2320 | 2333 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2320 | 2335 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2328 | 2335 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 493 | 2328 | 1835 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2311 | 2327 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2312 | 2327 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2312 | 2324 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2315 | 2325 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2316 | 2325 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2316 | 2317 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2317 | 2324 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2324 | 2328 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2321 | 2321 | 0 |
| pPVar1 | (unique, 0x48700, 8) | ? | — | 58 | 3062 | 3004 |
| lVar2 | (unique, 0x100000cf, 8) | ? | — | 45 | 674 | 629 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar12 | uint | (register, 0x4000, 4) |
| uVar12 | uint | (register, 0x4000, 4) |
| uVar12 | uint | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar11 | (register, 0x40d0, 8) | 0x6d507c | STORE@0x6d5080 |
| pbVar11 | (register, 0x40d0, 8) | 0x6d5074 | COPY@0x6d5078, MULTIEQUAL@0x6d507c |
| uVar12 | (register, 0x4000, 4) | 0x6d51b8 | COPY@0x6d51e4 |
| uVar12 | (register, 0x40e0, 4) | 0x6d5064 | CALL@0x6d5068, SUBPIECE@0x6d5070 |
| pPVar7 | (unique, 0x10000171, 8) | 0x6d4f90 | INT_NOTEQUAL@0x6d4f90, PTRSUB@0x6d4f94, PTRSUB@0x6d4f94, CALL@0x6d4fa4 |
| pbVar9 | (register, 0x40c8, 8) | 0x6d5064 | PTRADD@0x6d5074, LOAD@0x6d5074 |
| pbVar10 | (register, 0x40d0, 8) | 0x6d5064 | COPY@0x6d506c, PTRADD@0x6d5070, STORE@0x6d5070 |
| local_4c0 | (unique, 0x1000018e, 4) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_4c8 | (unique, 0x10000192, 8) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4c8 | (stack, 0xfffffffffffffb38, 8) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_4cc | (unique, 0x1000019a, 4) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4cc | (stack, 0xfffffffffffffb34, 4) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_4d0 | (unique, 0x1000019e, 4) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4d0 | (stack, 0xfffffffffffffb30, 4) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_468 | (unique, 0x10000181, 1) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d5074 | MULTIEQUAL@0x6d5064, MULTIEQUAL@0x6d507c |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d507c | INDIRECT@0x6d5080 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_468 | (stack, 0xfffffffffffffb98, 1) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_4b0 | (unique, 0x10000182, 4) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d519c | INDIRECT@0x6d51a4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d51ac | MULTIEQUAL@0x6d51b8 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d51b8 | INDIRECT@0x6d5268 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d5210 | INDIRECT@0x6d5218 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d5248 | INDIRECT@0x6d5250 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6d525c | MULTIEQUAL@0x6d51b8 |
| local_4b4 | (unique, 0x10000186, 4) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_4b8 | (unique, 0x1000018a, 4) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x6d507c | INDIRECT@0x6d50bc |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_68 | (unique, 0x10000168, 8) | 0x6d4f90 | INDIRECT@0x6d4f9c, MULTIEQUAL@0x6d4fa0, INDIRECT@0x6d4fcc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d4fa0 | INDIRECT@0x6d4fa4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d5040 | INDIRECT@0x6d5050 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d5064 | INDIRECT@0x6d5068 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d5074 | MULTIEQUAL@0x6d5064, MULTIEQUAL@0x6d507c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d507c | INDIRECT@0x6d5080 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d50f4 | INDIRECT@0x6d50f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d5184 | INDIRECT@0x6d5194 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d519c | INDIRECT@0x6d51a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d51ac | MULTIEQUAL@0x6d51b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d51b8 | INT_NOTEQUAL@0x6d51c0, INDIRECT@0x6d5268 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d5210 | INDIRECT@0x6d5218 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d5248 | INDIRECT@0x6d5250 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6d525c | MULTIEQUAL@0x6d51b8 |

### SSA Def-Use Graph

Nodes: 282 | Edges: 666

## Decompiler AST

Nodes: 1448 | Edges: 1447

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4f5c | — |
| block_1 | BlockNode | B1 | 0x6d4f90 | — |
| block_2 | BlockNode | B2 | 0x6d4f94 | — |
| block_3 | BlockNode | B3 | 0x6d4f9c | — |
| block_4 | BlockNode | B4 | 0x6d4fa0 | — |
| block_5 | BlockNode | B5 | 0x6d4fb0 | — |
| block_6 | BlockNode | B6 | 0x6d4fd8 | — |
| block_7 | BlockNode | B7 | 0x6d5008 | — |
| block_8 | BlockNode | B8 | 0x6d5028 | — |
| block_9 | BlockNode | B9 | 0x6d5040 | — |
| block_10 | BlockNode | B10 | 0x6d505c | — |
| block_11 | BlockNode | B11 | 0x6d5064 | — |
| block_12 | BlockNode | B12 | 0x6d5070 | — |
| block_13 | BlockNode | B13 | 0x6d5074 | — |
| block_14 | BlockNode | B14 | 0x6d507c | — |
| block_15 | BlockNode | B15 | 0x6d50c8 | — |
| block_16 | BlockNode | B16 | 0x6d50d0 | — |
| block_17 | BlockNode | B17 | 0x6d50f4 | — |
| block_18 | BlockNode | B18 | 0x6d51e8 | — |
| block_19 | BlockNode | B19 | 0x6d5200 | — |
| block_20 | BlockNode | B20 | 0x6d5210 | — |
| block_21 | BlockNode | B21 | 0x6d5104 | — |
| block_22 | BlockNode | B22 | 0x6d5154 | — |
| block_23 | BlockNode | B23 | 0x6d5220 | — |
| block_24 | BlockNode | B24 | 0x6d5238 | — |
| block_25 | BlockNode | B25 | 0x6d5248 | — |
| block_26 | BlockNode | B26 | 0x6d525c | — |
| block_27 | BlockNode | B27 | 0x6d5184 | — |
| block_28 | BlockNode | B28 | 0x6d519c | — |
| block_29 | BlockNode | B29 | 0x6d51ac | — |
| block_30 | BlockNode | B30 | 0x6d51b8 | — |
| block_31 | BlockNode | B31 | 0x6d51c8 | — |
| block_32 | BlockNode | B32 | 0x6d5268 | — |
| stmt_0 | StmtNode | call | 0x6d4f7c | 0 |
| expr_1 | ExprNode | (unique, 0x100000cf, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4f80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100000cf, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d4f80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4f80 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4f90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000170, 1) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d4f90 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d4fb0, 1), (unique, 0x10000170, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4f90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4f90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000171, 8) (unique, 0x1000037b, 8), (unique, 0x10000383, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4f90 | 8 |
| expr_17 | ExprNode | (unique, 0x10000179, 8) (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4f90 | 9 |
| expr_19 | ExprNode | (unique, 0x10000181, 1) (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4f90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000182, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4f90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000186, 4) (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4f90 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018a, 4) (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4f90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018e, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4f90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000192, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4f90 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019a, 4) (stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4f90 | 16 |
| expr_33 | ExprNode | (unique, 0x1000019e, 4) (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4f90 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b2, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4f90 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b6, 4) (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4f90 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4f90 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4f90 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4f90 | 22 |
| expr_45 | ExprNode | (unique, 0x1000037b, 8) (ram, 0xd9b388, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6d4f94 | 23 |
| expr_47 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6d4f94 | 24 |
| expr_49 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4f94 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4f94 | 26 |
| expr_53 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000171, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4f98 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d4f98 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d4fa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6d4f9c | 29 |
| expr_59 | ExprNode | None (ram, 0x323480, 8), (unique, 0x48400, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4f9c | 30 |
| expr_61 | ExprNode | (ram, 0x98cd2c, 4) (unique, 0x100001b6, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4f9c | 31 |
| expr_63 | ExprNode | (ram, 0xd9b380, 4) (unique, 0x100001b2, 4), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4f9c | 32 |
| expr_65 | ExprNode | (ram, 0xd9b388, 8) (unique, 0x10000179, 8), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d4f9c | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffb30, 4) (unique, 0x1000019e, 4), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d4f9c | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffb34, 4) (unique, 0x1000019a, 4), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4f9c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffb38, 8) (unique, 0x10000192, 8), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4f9c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffb40, 4) (unique, 0x1000018e, 4), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4f9c | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffb48, 4) (unique, 0x1000018a, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d4f9c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (unique, 0x10000186, 4), (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d4f9c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffb50, 4) (unique, 0x10000182, 4), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d4f9c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffb98, 1) (unique, 0x10000181, 1), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d4f9c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000168, 8), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d4f9c | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d4f9c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d4f9c | 44 |
| expr_89 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d4fa0 | 45 |
| expr_91 | ExprNode | (ram, 0x98cd2c, 4) (unique, 0x100001b6, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d4fa0 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b380, 4) (unique, 0x100001b2, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d4fa0 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b388, 8) (unique, 0x10000179, 8), (ram, 0xd9b388, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d4fa0 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffb30, 4) (unique, 0x1000019e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d4fa0 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffb34, 4) (unique, 0x1000019a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6d4fa0 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffb38, 8) (unique, 0x10000192, 8), (stack, 0xfffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d4fa0 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffb40, 4) (unique, 0x1000018e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6d4fa0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffb48, 4) (unique, 0x1000018a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6d4fa0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (unique, 0x10000186, 4), (stack, 0xfffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d4fa0 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffb50, 4) (unique, 0x10000182, 4), (stack, 0xfffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6d4fa0 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffb98, 1) (unique, 0x10000181, 1), (stack, 0xfffffffffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6d4fa0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000168, 8), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6d4fa0 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d4fa0 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d4fa0 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6d4fa4 | 60 |
| expr_121 | ExprNode | None (ram, 0x323480, 8), (unique, 0x10000171, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d4fa4 | 61 |
| expr_123 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x43, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d4fa4 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x43, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d4fa4 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x43, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d4fa4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x43, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d4fa4 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (const, 0x43, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d4fa4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x43, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d4fa4 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x43, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d4fa4 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x43, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d4fa4 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x43, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d4fa4 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x43, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d4fa4 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (const, 0x43, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d4fa4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d4fa4 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d4fa4 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x43, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d4fa4 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x43, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d4fac | 76 |
| expr_153 | ExprNode | (unique, 0x10000383, 8) (unique, 0x48700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d4fb4 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b388, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d4fc4 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b380, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d4fc8 | 79 |
| expr_159 | ExprNode | (ram, 0x98cd2c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | call | 0x6d4fcc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d4fcc | 81 |
| expr_163 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x54, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d4fcc | 82 |
| expr_165 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x54, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d4fcc | 83 |
| expr_167 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x54, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d4fcc | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffb30, 4) (unique, 0x1000019e, 4), (const, 0x54, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d4fcc | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffb34, 4) (unique, 0x1000019a, 4), (const, 0x54, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d4fcc | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffb38, 8) (unique, 0x10000192, 8), (const, 0x54, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d4fcc | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffb40, 4) (unique, 0x1000018e, 4), (const, 0x54, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d4fcc | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffb48, 4) (unique, 0x1000018a, 4), (const, 0x54, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d4fcc | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (unique, 0x10000186, 4), (const, 0x54, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d4fcc | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffb50, 4) (unique, 0x10000182, 4), (const, 0x54, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d4fcc | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffb98, 1) (unique, 0x10000181, 1), (const, 0x54, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d4fcc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000168, 8), (const, 0x54, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d4fcc | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d4fcc | 94 |
| expr_189 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x54, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d4fcc | 95 |
| expr_191 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x54, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d4fd4 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6d4fd4 | 97 |
| expr_195 | ExprNode | None (ram, 0x6d51ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6d4fe0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31aa20, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d4fe0 | 99 |
| expr_199 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x61, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d4fe0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x61, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d4fe0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x61, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d4fe0 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x61, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d4fe0 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (const, 0x61, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d4fe0 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x61, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d4fe0 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x61, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d4fe0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x61, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d4fe0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x61, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d4fe0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x61, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d4fe0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (const, 0x61, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d4fe0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d4fe0 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d4fe0 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x61, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d4fe0 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x61, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d4fe0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0x98cd48, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6d4fe4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d4fe4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6d4ff4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_236 | StmtNode | assignment | 0x6d4ff4 | 118 |
| expr_237 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x6f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d4ff4 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x6f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d4ff4 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x6f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d4ff4 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x6f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d4ff4 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (const, 0x6f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d4ff4 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x6f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d4ff4 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x6f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d4ff4 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x6f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d4ff4 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x6f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d4ff4 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x6f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d4ff4 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (const, 0x6f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d4ff4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d4ff4 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d4ff4 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x6f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d4ff4 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x6f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d4ff4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001cb, 8) (const, 0x845fd1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d4ff4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6d5000 | 135 |
| expr_271 | ExprNode | None (ram, 0x32bba0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d5000 | 136 |
| expr_273 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x73, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d5000 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x73, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d5000 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x73, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d5000 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x73, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d5000 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (const, 0x73, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d5000 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x73, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d5000 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x73, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d5000 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x73, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d5000 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x73, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d5000 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x73, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d5000 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (const, 0x73, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d5000 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d5000 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d5000 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x73, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d5000 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x73, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d5004 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6d5004 | 152 |
| expr_305 | ExprNode | None (ram, 0x6d51ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6d500c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d500c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d5010 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d501c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6d5020 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x6d5020 | 158 |
| expr_317 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0x8e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d5020 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0x8e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d5020 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0x8e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d5020 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0x8e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d5020 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (const, 0x8e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d5020 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0x8e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d5020 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0x8e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d5020 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x8e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d5020 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x8e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d5020 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x8e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d5020 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (const, 0x8e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d5020 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d5020 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d5020 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0x8e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d5020 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0x8e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d5024 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6d5024 | 174 |
| expr_349 | ExprNode | None (ram, 0x6d519c, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d5030 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb38, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d5034 | 176 |
| expr_353 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d5034 | 177 |
| expr_355 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d5034 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d5038 | 179 |
| expr_359 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003ab, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d5038 | 180 |
| expr_361 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d503c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb40, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d5040 | 182 |
| expr_365 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d5040 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d5040 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d5040 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x6d5040 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x6d5040 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x6d5040 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x6d5040 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6d5040 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6d5040 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x6d5040 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x6d5040 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x6d5040 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d5040 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d5040 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d5044 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d5048 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d504c | 199 |
| expr_399 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x220, 8) | — | — |
| stmt_400 | StmtNode | load | 0x6d504c | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d504c | 201 |
| expr_403 | ExprNode | (unique, 0x100003b3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d504c | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_406 | StmtNode | call | 0x6d5050 | 203 |
| expr_407 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d5050 | 204 |
| expr_409 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (const, 0xb8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d5050 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (const, 0xb8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d5050 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (const, 0xb8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d5050 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (const, 0xb8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d5050 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (const, 0xb8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d5050 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffb38, 8) (stack, 0xfffffffffffffb38, 8), (const, 0xb8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d5050 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffb40, 4) (stack, 0xfffffffffffffb40, 4), (const, 0xb8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d5050 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0xb8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d5050 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0xb8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d5050 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0xb8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d5050 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffb98, 1) (stack, 0xfffffffffffffb98, 1), (const, 0xb8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d5050 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d5050 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d5050 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b344, 4) (ram, 0xd9b344, 4), (const, 0xb8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d5050 | 218 |
| expr_437 | ExprNode | (ram, 0xd9b348, 8) (ram, 0xd9b348, 8), (const, 0xb8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6d5054 | 219 |
| expr_439 | ExprNode | (register, 0x40e0, 4) (stack, 0xfffffffffffffb98, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d5058 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (stack, 0xfffffffffffffb98, 1), (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x6d5058 | 221 |
| expr_443 | ExprNode | None (ram, 0x6d507c, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d505c | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6d5060 | 223 |
| expr_447 | ExprNode | (unique, 0x10000343, 8) (register, 0x40a8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6d5060 | 224 |
| expr_449 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6d5064 | 225 |
| expr_451 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000343, 8), (unique, 0x1000034b, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6d5064 | 226 |
| expr_453 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000035b, 8), (unique, 0x10000363, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6d5064 | 227 |
| expr_455 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6d5064 | 228 |
| expr_457 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6d5064 | 229 |
| expr_459 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6d5064 | 230 |
| expr_461 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6d5064 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffb30, 4) (stack, 0xfffffffffffffb30, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x6d5064 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffb34, 4) (stack, 0xfffffffffffffb34, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4f7c | (unique, 0x100000cf, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000cf, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6d4f80 | (unique, 0x1000038b, 8) = (unique, 0x100000cf, 8) + (const, 0x28, 8) | (unique, 0x1000038b, 8) | (unique, 0x100000cf, 8), (const, 0x28, 8) | exact |
| 2 | 0x6d4f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d4f80 | (unique, 0xc200, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038b, 8) | inferred |
| 4 | 0x6d4f90 | (unique, 0x10000170, 1) = int_notequal((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000170, 1) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d4f90 | if ((unique, 0x10000170, 1)) goto (ram, 0x6d4fb0, 1) |  | (ram, 0x6d4fb0, 1), (unique, 0x10000170, 1) | inferred |
| 6 | 0x6d4f90 | (unique, 0x10000168, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 7 | 0x6d4f90 | (unique, 0x10000171, 8) = phi((unique, 0x1000037b, 8), (unique, 0x10000383, 8)) | (unique, 0x10000171, 8) | (unique, 0x1000037b, 8), (unique, 0x10000383, 8) | inferred |
| 8 | 0x6d4f90 | (unique, 0x10000179, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (unique, 0x10000179, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | inferred |
| 9 | 0x6d4f90 | (unique, 0x10000181, 1) = phi((stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)) | (unique, 0x10000181, 1) | (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 10 | 0x6d4f90 | (unique, 0x10000182, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (unique, 0x10000182, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 11 | 0x6d4f90 | (unique, 0x10000186, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (unique, 0x10000186, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 12 | 0x6d4f90 | (unique, 0x1000018a, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (unique, 0x1000018a, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 13 | 0x6d4f90 | (unique, 0x1000018e, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (unique, 0x1000018e, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 14 | 0x6d4f90 | (unique, 0x10000192, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (unique, 0x10000192, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 15 | 0x6d4f90 | (unique, 0x1000019a, 4) = phi((stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)) | (unique, 0x1000019a, 4) | (stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4) | inferred |
| 16 | 0x6d4f90 | (unique, 0x1000019e, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (unique, 0x1000019e, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 17 | 0x6d4f90 | (unique, 0x100001b2, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (unique, 0x100001b2, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 18 | 0x6d4f90 | (unique, 0x100001b6, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (unique, 0x100001b6, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 19 | 0x6d4f90 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 20 | 0x6d4f90 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 21 | 0x6d4f90 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 22 | 0x6d4f90 | (unique, 0x1000037b, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x1000037b, 8) | (ram, 0xd9b388, 8) | inferred |
| 23 | 0x6d4f94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x6d4f94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 25 | 0x6d4f94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6d4f94 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (unique, 0x10000171, 8), (const, 0x28, 8) | inferred |
| 27 | 0x6d4f98 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d4f98 | if ((unique, 0x31600, 1)) goto (ram, 0x6d4fa0, 1) |  | (ram, 0x6d4fa0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6d4f9c | (ram, 0x323480, 8)((unique, 0x48400, 8)) |  | (ram, 0x323480, 8), (unique, 0x48400, 8) | inferred |
| 30 | 0x6d4f9c | (ram, 0x98cd2c, 4) = indirect((unique, 0x100001b6, 4), (const, 0x40, 4)) | (ram, 0x98cd2c, 4) | (unique, 0x100001b6, 4), (const, 0x40, 4) | inferred |
| 31 | 0x6d4f9c | (ram, 0xd9b380, 4) = indirect((unique, 0x100001b2, 4), (const, 0x40, 4)) | (ram, 0xd9b380, 4) | (unique, 0x100001b2, 4), (const, 0x40, 4) | inferred |
| 32 | 0x6d4f9c | (ram, 0xd9b388, 8) = indirect((unique, 0x10000179, 8), (const, 0x40, 4)) | (ram, 0xd9b388, 8) | (unique, 0x10000179, 8), (const, 0x40, 4) | inferred |
| 33 | 0x6d4f9c | (stack, 0xfffffffffffffb30, 4) = indirect((unique, 0x1000019e, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffb30, 4) | (unique, 0x1000019e, 4), (const, 0x40, 4) | inferred |
| 34 | 0x6d4f9c | (stack, 0xfffffffffffffb34, 4) = indirect((unique, 0x1000019a, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffb34, 4) | (unique, 0x1000019a, 4), (const, 0x40, 4) | inferred |
| 35 | 0x6d4f9c | (stack, 0xfffffffffffffb38, 8) = indirect((unique, 0x10000192, 8), (const, 0x40, 4)) | (stack, 0xfffffffffffffb38, 8) | (unique, 0x10000192, 8), (const, 0x40, 4) | inferred |
| 36 | 0x6d4f9c | (stack, 0xfffffffffffffb40, 4) = indirect((unique, 0x1000018e, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffb40, 4) | (unique, 0x1000018e, 4), (const, 0x40, 4) | inferred |
| 37 | 0x6d4f9c | (stack, 0xfffffffffffffb48, 4) = indirect((unique, 0x1000018a, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffb48, 4) | (unique, 0x1000018a, 4), (const, 0x40, 4) | inferred |
| 38 | 0x6d4f9c | (stack, 0xfffffffffffffb4c, 4) = indirect((unique, 0x10000186, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffb4c, 4) | (unique, 0x10000186, 4), (const, 0x40, 4) | inferred |
| 39 | 0x6d4f9c | (stack, 0xfffffffffffffb50, 4) = indirect((unique, 0x10000182, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffb50, 4) | (unique, 0x10000182, 4), (const, 0x40, 4) | inferred |
| 40 | 0x6d4f9c | (stack, 0xfffffffffffffb98, 1) = indirect((unique, 0x10000181, 1), (const, 0x40, 4)) | (stack, 0xfffffffffffffb98, 1) | (unique, 0x10000181, 1), (const, 0x40, 4) | inferred |
| 41 | 0x6d4f9c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000168, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000168, 8), (const, 0x40, 4) | inferred |
| 42 | 0x6d4f9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 43 | 0x6d4f9c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x40, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x40, 4) | inferred |
| 44 | 0x6d4f9c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x40, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x40, 4) | inferred |
| 45 | 0x6d4fa0 | (ram, 0x98cd2c, 4) = phi((unique, 0x100001b6, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (unique, 0x100001b6, 4), (ram, 0x98cd2c, 4) | inferred |
| 46 | 0x6d4fa0 | (ram, 0xd9b380, 4) = phi((unique, 0x100001b2, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (unique, 0x100001b2, 4), (ram, 0xd9b380, 4) | inferred |
| 47 | 0x6d4fa0 | (ram, 0xd9b388, 8) = phi((unique, 0x10000179, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (unique, 0x10000179, 8), (ram, 0xd9b388, 8) | inferred |
| 48 | 0x6d4fa0 | (stack, 0xfffffffffffffb30, 4) = phi((unique, 0x1000019e, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (unique, 0x1000019e, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 49 | 0x6d4fa0 | (stack, 0xfffffffffffffb34, 4) = phi((unique, 0x1000019a, 4), (stack, 0xfffffffffffffb34, 4)) | (stack, 0xfffffffffffffb34, 4) | (unique, 0x1000019a, 4), (stack, 0xfffffffffffffb34, 4) | inferred |
| 50 | 0x6d4fa0 | (stack, 0xfffffffffffffb38, 8) = phi((unique, 0x10000192, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (unique, 0x10000192, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 51 | 0x6d4fa0 | (stack, 0xfffffffffffffb40, 4) = phi((unique, 0x1000018e, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (unique, 0x1000018e, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 52 | 0x6d4fa0 | (stack, 0xfffffffffffffb48, 4) = phi((unique, 0x1000018a, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (unique, 0x1000018a, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 53 | 0x6d4fa0 | (stack, 0xfffffffffffffb4c, 4) = phi((unique, 0x10000186, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (unique, 0x10000186, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 54 | 0x6d4fa0 | (stack, 0xfffffffffffffb50, 4) = phi((unique, 0x10000182, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (unique, 0x10000182, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 55 | 0x6d4fa0 | (stack, 0xfffffffffffffb98, 1) = phi((unique, 0x10000181, 1), (stack, 0xfffffffffffffb98, 1)) | (stack, 0xfffffffffffffb98, 1) | (unique, 0x10000181, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 56 | 0x6d4fa0 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000168, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000168, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 57 | 0x6d4fa0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x6d4fa0 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 59 | 0x6d4fa0 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 60 | 0x6d4fa4 | (ram, 0x323480, 8)((unique, 0x10000171, 8)) |  | (ram, 0x323480, 8), (unique, 0x10000171, 8) | inferred |
| 61 | 0x6d4fa4 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x43, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x43, 4) | inferred |
| 62 | 0x6d4fa4 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x43, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x43, 4) | inferred |
| 63 | 0x6d4fa4 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x43, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x43, 4) | inferred |
| 64 | 0x6d4fa4 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x43, 4) | inferred |
| 65 | 0x6d4fa4 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x43, 4) | inferred |
| 66 | 0x6d4fa4 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x43, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x43, 4) | inferred |
| 67 | 0x6d4fa4 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x43, 4) | inferred |
| 68 | 0x6d4fa4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x43, 4) | inferred |
| 69 | 0x6d4fa4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x43, 4) | inferred |
| 70 | 0x6d4fa4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x43, 4) | inferred |
| 71 | 0x6d4fa4 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x43, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x43, 4) | inferred |
| 72 | 0x6d4fa4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | inferred |
| 73 | 0x6d4fa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 74 | 0x6d4fa4 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x43, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x43, 4) | inferred |
| 75 | 0x6d4fa4 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x43, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x43, 4) | inferred |
| 76 | 0x6d4fac | (unique, 0x10000383, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000383, 8) | (unique, 0x48700, 8) | inferred |
| 77 | 0x6d4fb4 | (ram, 0xd9b388, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b388, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x6d4fc4 | (ram, 0xd9b380, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b380, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x6d4fc8 | (ram, 0x98cd2c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98cd2c, 4) | (const, 0xffffffff, 4) | inferred |
| 80 | 0x6d4fcc | (register, 0x4000, 8) = (ram, 0x31ea00, 8)() | (register, 0x4000, 8) | (ram, 0x31ea00, 8) | inferred |
| 81 | 0x6d4fcc | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x54, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x54, 4) | inferred |
| 82 | 0x6d4fcc | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x54, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x54, 4) | inferred |
| 83 | 0x6d4fcc | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x54, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x54, 4) | inferred |
| 84 | 0x6d4fcc | (stack, 0xfffffffffffffb30, 4) = indirect((unique, 0x1000019e, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffb30, 4) | (unique, 0x1000019e, 4), (const, 0x54, 4) | inferred |
| 85 | 0x6d4fcc | (stack, 0xfffffffffffffb34, 4) = indirect((unique, 0x1000019a, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffb34, 4) | (unique, 0x1000019a, 4), (const, 0x54, 4) | inferred |
| 86 | 0x6d4fcc | (stack, 0xfffffffffffffb38, 8) = indirect((unique, 0x10000192, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffffb38, 8) | (unique, 0x10000192, 8), (const, 0x54, 4) | inferred |
| 87 | 0x6d4fcc | (stack, 0xfffffffffffffb40, 4) = indirect((unique, 0x1000018e, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffb40, 4) | (unique, 0x1000018e, 4), (const, 0x54, 4) | inferred |
| 88 | 0x6d4fcc | (stack, 0xfffffffffffffb48, 4) = indirect((unique, 0x1000018a, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffb48, 4) | (unique, 0x1000018a, 4), (const, 0x54, 4) | inferred |
| 89 | 0x6d4fcc | (stack, 0xfffffffffffffb4c, 4) = indirect((unique, 0x10000186, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffb4c, 4) | (unique, 0x10000186, 4), (const, 0x54, 4) | inferred |
| 90 | 0x6d4fcc | (stack, 0xfffffffffffffb50, 4) = indirect((unique, 0x10000182, 4), (const, 0x54, 4)) | (stack, 0xfffffffffffffb50, 4) | (unique, 0x10000182, 4), (const, 0x54, 4) | inferred |
| 91 | 0x6d4fcc | (stack, 0xfffffffffffffb98, 1) = indirect((unique, 0x10000181, 1), (const, 0x54, 4)) | (stack, 0xfffffffffffffb98, 1) | (unique, 0x10000181, 1), (const, 0x54, 4) | inferred |
| 92 | 0x6d4fcc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000168, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000168, 8), (const, 0x54, 4) | inferred |
| 93 | 0x6d4fcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 94 | 0x6d4fcc | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x54, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x54, 4) | inferred |
| 95 | 0x6d4fcc | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x54, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x54, 4) | inferred |
| 96 | 0x6d4fd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d4fd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d51ac, 1) |  | (ram, 0x6d51ac, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6d4fe0 | (register, 0x4000, 8) = (ram, 0x31aa20, 8)((unique, 0x100001fb, 8)) | (register, 0x4000, 8) | (ram, 0x31aa20, 8), (unique, 0x100001fb, 8) | inferred |
| 99 | 0x6d4fe0 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x61, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x61, 4) | inferred |
| 100 | 0x6d4fe0 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x61, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x61, 4) | inferred |
| 101 | 0x6d4fe0 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x61, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x61, 4) | inferred |
| 102 | 0x6d4fe0 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x61, 4) | inferred |
| 103 | 0x6d4fe0 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x61, 4) | inferred |
| 104 | 0x6d4fe0 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x61, 4) | inferred |
| 105 | 0x6d4fe0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x61, 4) | inferred |
| 106 | 0x6d4fe0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x61, 4) | inferred |
| 107 | 0x6d4fe0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x61, 4) | inferred |
| 108 | 0x6d4fe0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x61, 4) | inferred |
| 109 | 0x6d4fe0 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x61, 4) | inferred |
| 110 | 0x6d4fe0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | inferred |
| 111 | 0x6d4fe0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 112 | 0x6d4fe0 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x61, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x61, 4) | inferred |
| 113 | 0x6d4fe0 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x61, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x61, 4) | inferred |
| 114 | 0x6d4fe0 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd48, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0x98cd48, 8) | inferred |
| 115 | 0x6d4fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6d4fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6d4ff4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000393, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000393, 8) | inferred |
| 118 | 0x6d4ff4 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x6f, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x6f, 4) | inferred |
| 119 | 0x6d4ff4 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x6f, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x6f, 4) | inferred |
| 120 | 0x6d4ff4 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x6f, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x6f, 4) | inferred |
| 121 | 0x6d4ff4 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x6f, 4) | inferred |
| 122 | 0x6d4ff4 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x6f, 4) | inferred |
| 123 | 0x6d4ff4 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x6f, 4) | inferred |
| 124 | 0x6d4ff4 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x6f, 4) | inferred |
| 125 | 0x6d4ff4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x6f, 4) | inferred |
| 126 | 0x6d4ff4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x6f, 4) | inferred |
| 127 | 0x6d4ff4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x6f, 4) | inferred |
| 128 | 0x6d4ff4 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x6f, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x6f, 4) | inferred |
| 129 | 0x6d4ff4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | inferred |
| 130 | 0x6d4ff4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 131 | 0x6d4ff4 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x6f, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x6f, 4) | inferred |
| 132 | 0x6d4ff4 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x6f, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x6f, 4) | inferred |
| 133 | 0x6d4ff4 | (unique, 0x100001cb, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100001cb, 8) | (const, 0x845fd1, 8) | inferred |
| 134 | 0x6d4ff4 | (unique, 0x10000393, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x10000393, 8) | (unique, 0x100001cb, 8) | inferred |
| 135 | 0x6d5000 | (ram, 0x32bba0, 8)((register, 0x4000, 8)) |  | (ram, 0x32bba0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x6d5000 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x73, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x73, 4) | inferred |
| 137 | 0x6d5000 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x73, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x73, 4) | inferred |
| 138 | 0x6d5000 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x73, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x73, 4) | inferred |
| 139 | 0x6d5000 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x73, 4) | inferred |
| 140 | 0x6d5000 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x73, 4) | inferred |
| 141 | 0x6d5000 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x73, 4) | inferred |
| 142 | 0x6d5000 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x73, 4) | inferred |
| 143 | 0x6d5000 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x73, 4) | inferred |
| 144 | 0x6d5000 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x73, 4) | inferred |
| 145 | 0x6d5000 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x73, 4) | inferred |
| 146 | 0x6d5000 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x73, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x73, 4) | inferred |
| 147 | 0x6d5000 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | inferred |
| 148 | 0x6d5000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 149 | 0x6d5000 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x73, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x73, 4) | inferred |
| 150 | 0x6d5000 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x73, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x73, 4) | inferred |
| 151 | 0x6d5004 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6d5004 | if ((unique, 0x31600, 1)) goto (ram, 0x6d51ac, 1) |  | (ram, 0x6d51ac, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x6d500c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x6d500c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 155 | 0x6d5010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 156 | 0x6d501c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 157 | 0x6d5020 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x23700, 8), (const, 0x3ff, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x3ff, 4), (re... | inferred |
| 158 | 0x6d5020 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x8e, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x8e, 4) | inferred |
| 159 | 0x6d5020 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x8e, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x8e, 4) | inferred |
| 160 | 0x6d5020 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x8e, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x8e, 4) | inferred |
| 161 | 0x6d5020 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x8e, 4) | inferred |
| 162 | 0x6d5020 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x8e, 4) | inferred |
| 163 | 0x6d5020 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x8e, 4) | inferred |
| 164 | 0x6d5020 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x8e, 4) | inferred |
| 165 | 0x6d5020 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x8e, 4) | inferred |
| 166 | 0x6d5020 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x8e, 4) | inferred |
| 167 | 0x6d5020 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x8e, 4) | inferred |
| 168 | 0x6d5020 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x8e, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x8e, 4) | inferred |
| 169 | 0x6d5020 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | inferred |
| 170 | 0x6d5020 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 171 | 0x6d5020 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x8e, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x8e, 4) | inferred |
| 172 | 0x6d5020 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x8e, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x8e, 4) | inferred |
| 173 | 0x6d5024 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6d5024 | if ((unique, 0x31600, 1)) goto (ram, 0x6d519c, 1) |  | (ram, 0x6d519c, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x6d5030 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb38, 8) | inferred |
| 176 | 0x6d5034 | (unique, 0x100003a3, 8) = int_or((unique, 0x1000039b, 8), (const, 0x1, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x1, 8) | inferred |
| 177 | 0x6d5034 | (unique, 0x1000039b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039b, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x6d5034 | (register, 0x40a8, 8) = cast((unique, 0x100003a3, 8)) | (register, 0x40a8, 8) | (unique, 0x100003a3, 8) | inferred |
| 179 | 0x6d5038 | (register, 0x40b8, 8) = int_or((unique, 0x100003ab, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 180 | 0x6d5038 | (unique, 0x100003ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ab, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x6d503c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb40, 8) | inferred |
| 182 | 0x6d5040 | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 183 | 0x6d5040 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 184 | 0x6d5040 | (ram, 0xd9b388, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | inferred |
| 185 | 0x6d5040 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 186 | 0x6d5040 | (stack, 0xfffffffffffffb34, 4) = phi((stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4) | inferred |
| 187 | 0x6d5040 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 188 | 0x6d5040 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 189 | 0x6d5040 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 190 | 0x6d5040 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 191 | 0x6d5040 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 192 | 0x6d5040 | (stack, 0xfffffffffffffb98, 1) = phi((stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 193 | 0x6d5040 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 194 | 0x6d5040 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 195 | 0x6d5040 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 196 | 0x6d5040 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 197 | 0x6d5044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 198 | 0x6d5048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 199 | 0x6d504c | (unique, 0x100003bb, 8) = (unique, 0x100003b3, 8) + (const, 0x220, 8) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x220, 8) | exact |
| 200 | 0x6d504c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x6d504c | (unique, 0x100003b3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b3, 8) | (ram, 0x99a358, 8) | inferred |
| 202 | 0x6d504c | (unique, 0xc200, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8) | inferred |
| 203 | 0x6d5050 | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x6d5050 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0xb8, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0xb8, 4) | inferred |
| 205 | 0x6d5050 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0xb8, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0xb8, 4) | inferred |
| 206 | 0x6d5050 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0xb8, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0xb8, 4) | inferred |
| 207 | 0x6d5050 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0xb8, 4) | inferred |
| 208 | 0x6d5050 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0xb8, 4) | inferred |
| 209 | 0x6d5050 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xb8, 4) | inferred |
| 210 | 0x6d5050 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xb8, 4) | inferred |
| 211 | 0x6d5050 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0xb8, 4) | inferred |
| 212 | 0x6d5050 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0xb8, 4) | inferred |
| 213 | 0x6d5050 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0xb8, 4) | inferred |
| 214 | 0x6d5050 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0xb8, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0xb8, 4) | inferred |
| 215 | 0x6d5050 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb8, 4) | inferred |
| 216 | 0x6d5050 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 217 | 0x6d5050 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0xb8, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0xb8, 4) | inferred |
| 218 | 0x6d5050 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xb8, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xb8, 4) | inferred |
| 219 | 0x6d5054 | (register, 0x40e0, 4) = int_zext((stack, 0xfffffffffffffb98, 1)) | (register, 0x40e0, 4) | (stack, 0xfffffffffffffb98, 1) | inferred |
| 220 | 0x6d5058 | (unique, 0x31500, 1) = int_notequal((stack, 0xfffffffffffffb98, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x0, 1) | inferred |
| 221 | 0x6d5058 | if ((unique, 0x31500, 1)) goto (ram, 0x6d507c, 1) |  | (ram, 0x6d507c, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x6d505c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 223 | 0x6d5060 | (unique, 0x10000343, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000343, 8) | (register, 0x40a8, 8) | inferred |
| 224 | 0x6d5060 | (unique, 0x1000035b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000035b, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x6d5064 | (register, 0x40c8, 8) = phi((unique, 0x10000343, 8), (unique, 0x1000034b, 8)) | (register, 0x40c8, 8) | (unique, 0x10000343, 8), (unique, 0x1000034b, 8) | inferred |
| 226 | 0x6d5064 | (register, 0x40d0, 8) = phi((unique, 0x1000035b, 8), (unique, 0x10000363, 8)) | (register, 0x40d0, 8) | (unique, 0x1000035b, 8), (unique, 0x10000363, 8) | inferred |
| 227 | 0x6d5064 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 228 | 0x6d5064 | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 229 | 0x6d5064 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 230 | 0x6d5064 | (ram, 0xd9b388, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | inferred |
| 231 | 0x6d5064 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 232 | 0x6d5064 | (stack, 0xfffffffffffffb34, 4) = phi((stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4) | inferred |
| 233 | 0x6d5064 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 234 | 0x6d5064 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 235 | 0x6d5064 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 236 | 0x6d5064 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 237 | 0x6d5064 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 238 | 0x6d5064 | (stack, 0xfffffffffffffb98, 1) = phi((stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 239 | 0x6d5064 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 240 | 0x6d5064 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 241 | 0x6d5064 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 242 | 0x6d5064 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 243 | 0x6d5068 | (register, 0x4000, 4) = (ram, 0x31aa70, 8)((register, 0x40e0, 4)) | (register, 0x4000, 4) | (ram, 0x31aa70, 8), (register, 0x40e0, 4) | inferred |
| 244 | 0x6d5068 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0xc9, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0xc9, 4) | inferred |
| 245 | 0x6d5068 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0xc9, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0xc9, 4) | inferred |
| 246 | 0x6d5068 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0xc9, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0xc9, 4) | inferred |
| 247 | 0x6d5068 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0xc9, 4) | inferred |
| 248 | 0x6d5068 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0xc9, 4) | inferred |
| 249 | 0x6d5068 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0xc9, 4) | inferred |
| 250 | 0x6d5068 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0xc9, 4) | inferred |
| 251 | 0x6d5068 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0xc9, 4) | inferred |
| 252 | 0x6d5068 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0xc9, 4) | inferred |
| 253 | 0x6d5068 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0xc9, 4) | inferred |
| 254 | 0x6d5068 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0xc9, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0xc9, 4) | inferred |
| 255 | 0x6d5068 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | inferred |
| 256 | 0x6d5068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 257 | 0x6d5068 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0xc9, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0xc9, 4) | inferred |
| 258 | 0x6d5068 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0xc9, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0xc9, 4) | inferred |
| 259 | 0x6d506c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 260 | 0x6d506c | if ((unique, 0x31500, 1)) goto (ram, 0x6d5074, 1) |  | (ram, 0x6d5074, 1), (unique, 0x31500, 1) | inferred |
| 261 | 0x6d506c | (unique, 0x10000353, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000353, 8) | (register, 0x40d0, 8) | inferred |
| 262 | 0x6d5070 | (register, 0x40d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 263 | 0x6d5070 | *((register, 0x40d0, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x74800, 1) | exact |
| 264 | 0x6d5070 | (unique, 0x74800, 1) = subpiece((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 265 | 0x6d5070 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0xcf, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0xcf, 4) | inferred |
| 266 | 0x6d5070 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | inferred |
| 267 | 0x6d5074 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 268 | 0x6d5074 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 269 | 0x6d5074 | (register, 0x40e0, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x40e0, 4) | (unique, 0x49f00, 1) | inferred |
| 270 | 0x6d5074 | (register, 0x40d0, 8) = phi((unique, 0x10000353, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x10000353, 8), (register, 0x40d0, 8) | inferred |
| 271 | 0x6d5074 | (stack, 0xfffffffffffffb98, 1) = phi((stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 272 | 0x6d5074 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 273 | 0x6d5078 | (unique, 0x31300, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 274 | 0x6d5078 | if ((unique, 0x31300, 1)) goto (ram, 0x6d5064, 1) |  | (ram, 0x6d5064, 1), (unique, 0x31300, 1) | inferred |
| 275 | 0x6d5078 | (unique, 0x1000034b, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000034b, 8) | (register, 0x40c8, 8) | inferred |
| 276 | 0x6d5078 | (unique, 0x10000363, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000363, 8) | (register, 0x40d0, 8) | inferred |
| 277 | 0x6d507c | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 278 | 0x6d507c | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 279 | 0x6d507c | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 280 | 0x6d507c | (ram, 0xd9b388, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | inferred |
| 281 | 0x6d507c | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 282 | 0x6d507c | (stack, 0xfffffffffffffb34, 4) = phi((stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4) | inferred |
| 283 | 0x6d507c | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 284 | 0x6d507c | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 285 | 0x6d507c | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 286 | 0x6d507c | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 287 | 0x6d507c | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 288 | 0x6d507c | (stack, 0xfffffffffffffb98, 1) = phi((stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 289 | 0x6d507c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 290 | 0x6d507c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 291 | 0x6d507c | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 292 | 0x6d507c | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 293 | 0x6d5080 | *((register, 0x40d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 1) | exact |
| 294 | 0x6d5080 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0xdb, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0xdb, 4) | inferred |
| 295 | 0x6d5080 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 296 | 0x6d5084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb34, 8) | inferred |
| 297 | 0x6d508c | (unique, 0x100003cb, 8) = (unique, 0x100003c3, 8) + (const, 0x240, 8) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x240, 8) | exact |
| 298 | 0x6d508c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x6d508c | (unique, 0x100003c3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c3, 8) | (ram, 0x99a358, 8) | inferred |
| 300 | 0x6d508c | (unique, 0xc200, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8) | inferred |
| 301 | 0x6d5090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 302 | 0x6d5094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb38, 8) | inferred |
| 303 | 0x6d5098 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb4c, 8) | inferred |
| 304 | 0x6d509c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb48, 8) | inferred |
| 305 | 0x6d50a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | inferred |
| 306 | 0x6d50a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 307 | 0x6d50bc | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x100001d3, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100001d3, 8... | inferred |
| 308 | 0x6d50bc | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x11f, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x11f, 4) | inferred |
| 309 | 0x6d50bc | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x11f, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x11f, 4) | inferred |
| 310 | 0x6d50bc | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x11f, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x11f, 4) | inferred |
| 311 | 0x6d50bc | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x11f, 4) | inferred |
| 312 | 0x6d50bc | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x11f, 4) | inferred |
| 313 | 0x6d50bc | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x11f, 4) | inferred |
| 314 | 0x6d50bc | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x11f, 4) | inferred |
| 315 | 0x6d50bc | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x11f, 4) | inferred |
| 316 | 0x6d50bc | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x11f, 4) | inferred |
| 317 | 0x6d50bc | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x11f, 4) | inferred |
| 318 | 0x6d50bc | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x11f, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x11f, 4) | inferred |
| 319 | 0x6d50bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | inferred |
| 320 | 0x6d50bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11f, 4) | inferred |
| 321 | 0x6d50bc | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x11f, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x11f, 4) | inferred |
| 322 | 0x6d50bc | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x11f, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x11f, 4) | inferred |
| 323 | 0x6d50bc | (unique, 0x100001d3, 8) = copy((const, 0x85ec24, 8)) | (unique, 0x100001d3, 8) | (const, 0x85ec24, 8) | inferred |
| 324 | 0x6d50c4 | (unique, 0x2b00, 1) = int_sless((const, 0x6, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (const, 0x6, 4), (register, 0x4000, 4) | inferred |
| 325 | 0x6d50c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d5184, 1) |  | (ram, 0x6d5184, 1), (unique, 0x2b00, 1) | inferred |
| 326 | 0x6d50c4 | (unique, 0x1000036b, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x1000036b, 8) | (ram, 0xd9b388, 8) | inferred |
| 327 | 0x6d50c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 328 | 0x6d50cc | if ((register, 0x108, 1)) goto (ram, 0x6d50f4, 1) |  | (ram, 0x6d50f4, 1), (register, 0x108, 1) | inferred |
| 329 | 0x6d50e0 | (unique, 0x100003db, 8) = (unique, 0x100003d3, 8) + (const, 0x1d0, 8) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x1d0, 8) | exact |
| 330 | 0x6d50e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x6d50e0 | (unique, 0x100003d3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003d3, 8) | (ram, 0x99a358, 8) | inferred |
| 332 | 0x6d50e0 | (unique, 0xc200, 8) = cast((unique, 0x100003db, 8)) | (unique, 0xc200, 8) | (unique, 0x100003db, 8) | inferred |
| 333 | 0x6d50e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 334 | 0x6d50f0 | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x100001db, 8), (unique, 0x100001e3, 8), (ram, 0xd9b380, 4)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100001db, 8... | inferred |
| 335 | 0x6d50f0 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x159, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x159, 4) | inferred |
| 336 | 0x6d50f0 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x159, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x159, 4) | inferred |
| 337 | 0x6d50f0 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x159, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x159, 4) | inferred |
| 338 | 0x6d50f0 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x159, 4) | inferred |
| 339 | 0x6d50f0 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x159, 4) | inferred |
| 340 | 0x6d50f0 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x159, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x159, 4) | inferred |
| 341 | 0x6d50f0 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x159, 4) | inferred |
| 342 | 0x6d50f0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x159, 4) | inferred |
| 343 | 0x6d50f0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x159, 4) | inferred |
| 344 | 0x6d50f0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x159, 4) | inferred |
| 345 | 0x6d50f0 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x159, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x159, 4) | inferred |
| 346 | 0x6d50f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x159, 4) | inferred |
| 347 | 0x6d50f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 348 | 0x6d50f0 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x159, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x159, 4) | inferred |
| 349 | 0x6d50f0 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x159, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x159, 4) | inferred |
| 350 | 0x6d50f0 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0x85ec55, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0x85ec55, 8) | inferred |
| 351 | 0x6d50f0 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0x85ec5a, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0x85ec5a, 8) | inferred |
| 352 | 0x6d50f4 | (ram, 0x98cd2c, 4) = phi((ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (ram, 0x98cd2c, 4) | inferred |
| 353 | 0x6d50f4 | (ram, 0xd9b380, 4) = phi((ram, 0xd9b380, 4), (ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (ram, 0xd9b380, 4) | inferred |
| 354 | 0x6d50f4 | (ram, 0xd9b388, 8) = phi((ram, 0xd9b388, 8), (ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (ram, 0xd9b388, 8) | inferred |
| 355 | 0x6d50f4 | (stack, 0xfffffffffffffb30, 4) = phi((stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (stack, 0xfffffffffffffb30, 4) | inferred |
| 356 | 0x6d50f4 | (stack, 0xfffffffffffffb34, 4) = phi((stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (stack, 0xfffffffffffffb34, 4) | inferred |
| 357 | 0x6d50f4 | (stack, 0xfffffffffffffb38, 8) = phi((stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (stack, 0xfffffffffffffb38, 8) | inferred |
| 358 | 0x6d50f4 | (stack, 0xfffffffffffffb40, 4) = phi((stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (stack, 0xfffffffffffffb40, 4) | inferred |
| 359 | 0x6d50f4 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 360 | 0x6d50f4 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 361 | 0x6d50f4 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 362 | 0x6d50f4 | (stack, 0xfffffffffffffb98, 1) = phi((stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (stack, 0xfffffffffffffb98, 1) | inferred |
| 363 | 0x6d50f4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 364 | 0x6d50f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 365 | 0x6d50f4 | (ram, 0xd9b344, 4) = phi((ram, 0xd9b344, 4), (ram, 0xd9b344, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (ram, 0xd9b344, 4) | inferred |
| 366 | 0x6d50f4 | (ram, 0xd9b348, 8) = phi((ram, 0xd9b348, 8), (ram, 0xd9b348, 8)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (ram, 0xd9b348, 8) | inferred |
| 367 | 0x6d50f8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x30, 8) | inferred |
| 368 | 0x6d50f8 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x15e, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x15e, 4) | inferred |
| 369 | 0x6d50f8 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x15e, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x15e, 4) | inferred |
| 370 | 0x6d50f8 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x15e, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x15e, 4) | inferred |
| 371 | 0x6d50f8 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x15e, 4) | inferred |
| 372 | 0x6d50f8 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x15e, 4) | inferred |
| 373 | 0x6d50f8 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x15e, 4) | inferred |
| 374 | 0x6d50f8 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x15e, 4) | inferred |
| 375 | 0x6d50f8 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x15e, 4) | inferred |
| 376 | 0x6d50f8 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x15e, 4) | inferred |
| 377 | 0x6d50f8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x15e, 4) | inferred |
| 378 | 0x6d50f8 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x15e, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x15e, 4) | inferred |
| 379 | 0x6d50f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15e, 4) | inferred |
| 380 | 0x6d50f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15e, 4) | inferred |
| 381 | 0x6d50f8 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x15e, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x15e, 4) | inferred |
| 382 | 0x6d50f8 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x15e, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x15e, 4) | inferred |
| 383 | 0x6d5100 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6d5100 | if ((unique, 0x31600, 1)) goto (ram, 0x6d51e8, 1) |  | (ram, 0x6d51e8, 1), (unique, 0x31600, 1) | inferred |
| 385 | 0x6d5108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 386 | 0x6d510c | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffb40, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb40, 4) | exact |
| 387 | 0x6d510c | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x16d, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x16d, 4) | inferred |
| 388 | 0x6d510c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x16d, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x16d, 4) | inferred |
| 389 | 0x6d510c | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x16d, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x16d, 4) | inferred |
| 390 | 0x6d510c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16d, 4) | inferred |
| 391 | 0x6d510c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x16d, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x16d, 4) | inferred |
| 392 | 0x6d510c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x16d, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x16d, 4) | inferred |
| 393 | 0x6d510c | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6d510c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 395 | 0x6d5114 | *((unique, 0x1000032b, 8)) = (unique, 0x100003eb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x100003eb, 4) | exact |
| 396 | 0x6d5114 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x171, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x171, 4) | inferred |
| 397 | 0x6d5114 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x171, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x171, 4) | inferred |
| 398 | 0x6d5114 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x171, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x171, 4) | inferred |
| 399 | 0x6d5114 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x171, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x171, 4) | inferred |
| 400 | 0x6d5114 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x171, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x171, 4) | inferred |
| 401 | 0x6d5114 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x171, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x171, 4) | inferred |
| 402 | 0x6d5114 | (stack, 0xfffffffffffffb38, 4) = subpiece((stack, 0xfffffffffffffb38, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffb38, 4) | (stack, 0xfffffffffffffb38, 8), (const, 0x0, 4) | inferred |
| 403 | 0x6d5114 | (stack, 0xfffffffffffffb3c, 4) = subpiece((stack, 0xfffffffffffffb38, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffb3c, 4) | (stack, 0xfffffffffffffb38, 8), (const, 0x4, 4) | inferred |
| 404 | 0x6d5114 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6d5114 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6d5114 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6d5114 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 408 | 0x6d5114 | *((unique, 0x1000033b, 8)) = (unique, 0x100003ef, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x100003ef, 4) | exact |
| 409 | 0x6d5114 | (unique, 0x100003eb, 4) = cast((stack, 0xfffffffffffffb38, 4)) | (unique, 0x100003eb, 4) | (stack, 0xfffffffffffffb38, 4) | inferred |
| 410 | 0x6d5114 | (unique, 0x100003ef, 4) = cast((stack, 0xfffffffffffffb3c, 4)) | (unique, 0x100003ef, 4) | (stack, 0xfffffffffffffb3c, 4) | inferred |
| 411 | 0x6d511c | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffb4c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb4c, 4) | exact |
| 412 | 0x6d511c | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x176, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x176, 4) | inferred |
| 413 | 0x6d511c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x176, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x176, 4) | inferred |
| 414 | 0x6d511c | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x176, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x176, 4) | inferred |
| 415 | 0x6d511c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 416 | 0x6d511c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x176, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x176, 4) | inferred |
| 417 | 0x6d511c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x176, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x176, 4) | inferred |
| 418 | 0x6d511c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 419 | 0x6d5124 | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffb48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb48, 4) | exact |
| 420 | 0x6d5124 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x17b, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x17b, 4) | inferred |
| 421 | 0x6d5124 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x17b, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x17b, 4) | inferred |
| 422 | 0x6d5124 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x17b, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x17b, 4) | inferred |
| 423 | 0x6d5124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17b, 4) | inferred |
| 424 | 0x6d5124 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x17b, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x17b, 4) | inferred |
| 425 | 0x6d5124 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x17b, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x17b, 4) | inferred |
| 426 | 0x6d5124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 427 | 0x6d512c | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffb30, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb30, 4) | exact |
| 428 | 0x6d512c | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x180, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x180, 4) | inferred |
| 429 | 0x6d512c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x180, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x180, 4) | inferred |
| 430 | 0x6d512c | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x180, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x180, 4) | inferred |
| 431 | 0x6d512c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x180, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x180, 4) | inferred |
| 432 | 0x6d512c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x180, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x180, 4) | inferred |
| 433 | 0x6d512c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x180, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x180, 4) | inferred |
| 434 | 0x6d512c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 435 | 0x6d5134 | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffb34, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb34, 4) | exact |
| 436 | 0x6d5134 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x185, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x185, 4) | inferred |
| 437 | 0x6d5134 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x185, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x185, 4) | inferred |
| 438 | 0x6d5134 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x185, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x185, 4) | inferred |
| 439 | 0x6d5134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 440 | 0x6d5134 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x185, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x185, 4) | inferred |
| 441 | 0x6d5134 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x185, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x185, 4) | inferred |
| 442 | 0x6d5134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 443 | 0x6d513c | (unique, 0x100003fb, 8) = (unique, 0x100003f3, 8) + (const, 0x220, 8) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x220, 8) | exact |
| 444 | 0x6d513c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x6d513c | (unique, 0x100003f3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003f3, 8) | (ram, 0x99a358, 8) | inferred |
| 446 | 0x6d513c | (unique, 0xc200, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fb, 8) | inferred |
| 447 | 0x6d5140 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 448 | 0x6d5140 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x18c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x18c, 4) | inferred |
| 449 | 0x6d5140 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x18c, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x18c, 4) | inferred |
| 450 | 0x6d5140 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x18c, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x18c, 4) | inferred |
| 451 | 0x6d5140 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x18c, 4) | inferred |
| 452 | 0x6d5140 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x18c, 4) | inferred |
| 453 | 0x6d5140 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x18c, 4) | inferred |
| 454 | 0x6d5140 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x18c, 4) | inferred |
| 455 | 0x6d5140 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x18c, 4) | inferred |
| 456 | 0x6d5140 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x18c, 4) | inferred |
| 457 | 0x6d5140 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x18c, 4) | inferred |
| 458 | 0x6d5140 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x18c, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x18c, 4) | inferred |
| 459 | 0x6d5140 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18c, 4) | inferred |
| 460 | 0x6d5140 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18c, 4) | inferred |
| 461 | 0x6d5140 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x18c, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x18c, 4) | inferred |
| 462 | 0x6d5140 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x18c, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x18c, 4) | inferred |
| 463 | 0x6d5144 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 464 | 0x6d5148 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x6d5148 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x195, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x195, 4) | inferred |
| 466 | 0x6d5148 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x195, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x195, 4) | inferred |
| 467 | 0x6d5148 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x195, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x195, 4) | inferred |
| 468 | 0x6d5148 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x195, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x195, 4) | inferred |
| 469 | 0x6d5148 | (stack, 0xfffffffffffffb34, 4) = indirect((stack, 0xfffffffffffffb34, 4), (const, 0x195, 4)) | (stack, 0xfffffffffffffb34, 4) | (stack, 0xfffffffffffffb34, 4), (const, 0x195, 4) | inferred |
| 470 | 0x6d5148 | (stack, 0xfffffffffffffb38, 8) = indirect((stack, 0xfffffffffffffb38, 8), (const, 0x195, 4)) | (stack, 0xfffffffffffffb38, 8) | (stack, 0xfffffffffffffb38, 8), (const, 0x195, 4) | inferred |
| 471 | 0x6d5148 | (stack, 0xfffffffffffffb40, 4) = indirect((stack, 0xfffffffffffffb40, 4), (const, 0x195, 4)) | (stack, 0xfffffffffffffb40, 4) | (stack, 0xfffffffffffffb40, 4), (const, 0x195, 4) | inferred |
| 472 | 0x6d5148 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x195, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x195, 4) | inferred |
| 473 | 0x6d5148 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x195, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x195, 4) | inferred |
| 474 | 0x6d5148 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x195, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x195, 4) | inferred |
| 475 | 0x6d5148 | (stack, 0xfffffffffffffb98, 1) = indirect((stack, 0xfffffffffffffb98, 1), (const, 0x195, 4)) | (stack, 0xfffffffffffffb98, 1) | (stack, 0xfffffffffffffb98, 1), (const, 0x195, 4) | inferred |
| 476 | 0x6d5148 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x195, 4) | inferred |
| 477 | 0x6d5148 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x195, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x195, 4) | inferred |
| 478 | 0x6d5148 | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x195, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x195, 4) | inferred |
| 479 | 0x6d5148 | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x195, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x195, 4) | inferred |
| 480 | 0x6d514c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 481 | 0x6d514c | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x197, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x197, 4) | inferred |
| 482 | 0x6d514c | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x197, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x197, 4) | inferred |
| 483 | 0x6d514c | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x197, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x197, 4) | inferred |
| 484 | 0x6d514c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x197, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x197, 4) | inferred |
| 485 | 0x6d514c | (ram, 0xd9b344, 4) = indirect((ram, 0xd9b344, 4), (const, 0x197, 4)) | (ram, 0xd9b344, 4) | (ram, 0xd9b344, 4), (const, 0x197, 4) | inferred |
| 486 | 0x6d514c | (ram, 0xd9b348, 8) = indirect((ram, 0xd9b348, 8), (const, 0x197, 4)) | (ram, 0xd9b348, 8) | (ram, 0xd9b348, 8), (const, 0x197, 4) | inferred |
| 487 | 0x6d514c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 488 | 0x6d5150 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x6d5150 | if ((unique, 0x31600, 1)) goto (ram, 0x6d5220, 1) |  | (ram, 0x6d5220, 1), (unique, 0x31600, 1) | inferred |
| 490 | 0x6d5158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 491 | 0x6d515c | (unique, 0x1000040b, 8) = (unique, 0x10000403, 8) + (const, 0x1e0, 8) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x1e0, 8) | exact |
| 492 | 0x6d515c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x6d515c | (unique, 0x10000403, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000403, 8) | (ram, 0x99a358, 8) | inferred |
| 494 | 0x6d515c | (unique, 0xc200, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040b, 8) | inferred |
| 495 | 0x6d5160 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 496 | 0x6d5160 | (ram, 0x98cd2c, 4) = indirect((ram, 0x98cd2c, 4), (const, 0x1a7, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4), (const, 0x1a7, 4) | inferred |
| 497 | 0x6d5160 | (ram, 0xd9b380, 4) = indirect((ram, 0xd9b380, 4), (const, 0x1a7, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4), (const, 0x1a7, 4) | inferred |
| 498 | 0x6d5160 | (ram, 0xd9b388, 8) = indirect((ram, 0xd9b388, 8), (const, 0x1a7, 4)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8), (const, 0x1a7, 4) | inferred |
| 499 | 0x6d5160 | (stack, 0xfffffffffffffb30, 4) = indirect((stack, 0xfffffffffffffb30, 4), (const, 0x1a7, 4)) | (stack, 0xfffffffffffffb30, 4) | (stack, 0xfffffffffffffb30, 4), (const, 0x1a7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1264 | local_4f0 | undefined8 | local | 0 | 0 | 0 |
| -1256 | local_4e8 | undefined8 | local | 0 | 0 | 0 |
| -1240 | local_4d8 | undefined8 | local | 0 | 0 | 0 |
| -1232 | local_4d0 | undefined4 | local | 0 | 0 | 0 |
| -1228 | local_4cc | undefined4 | local | 0 | 0 | 0 |
| -1224 | local_4c8 | undefined8 | local | 0 | 0 | 0 |
| -1216 | local_4c0 | undefined4 | local | 0 | 0 | 0 |
| -1208 | local_4b8 | undefined4 | local | 0 | 0 | 0 |
| -1204 | local_4b4 | undefined4 | local | 0 | 0 | 0 |
| -1200 | local_4b0 | undefined4 | local | 0 | 0 | 0 |
| -1128 | local_468 | undefined1 | local | 0 | 0 | 0 |
| -1127 | local_467 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4f5c\n0x6d4f90"]
    BB1["Block 1\n0x6d4f90\n0x6d4f90"]
    BB2["Block 2\n0x6d4f94\n0x6d4f98"]
    BB3["Block 3\n0x6d4f9c\n0x6d4f9c"]
    BB4["Block 4\n0x6d4fa0\n0x6d4fac"]
    BB5["Block 5\n0x6d4fb0\n0x6d4fd4"]
    BB6["Block 6\n0x6d4fd8\n0x6d5004"]
    BB7["Block 7\n0x6d5008\n0x6d5024"]
    BB8["Block 8\n0x6d5028\n0x6d503c"]
    BB9["Block 9\n0x6d5040\n0x6d5058"]
    BB10["Block 10\n0x6d505c\n0x6d5060"]
    BB11["Block 11\n0x6d5064\n0x6d506c"]
    BB12["Block 12\n0x6d5070\n0x6d5070"]
    BB13["Block 13\n0x6d5074\n0x6d5078"]
    BB14["Block 14\n0x6d507c\n0x6d50c4"]
    BB15["Block 15\n0x6d50c8\n0x6d50cc"]
    BB16["Block 16\n0x6d50d0\n0x6d50f0"]
    BB17["Block 17\n0x6d50f4\n0x6d5100"]
    BB18["Block 18\n0x6d51e8\n0x6d51fc"]
    BB19["Block 19\n0x6d5200\n0x6d520c"]
    BB20["Block 20\n0x6d5210\n0x6d521c"]
    BB21["Block 21\n0x6d5104\n0x6d5150"]
    BB22["Block 22\n0x6d5154\n0x6d5180"]
    BB23["Block 23\n0x6d5220\n0x6d5234"]
    BB24["Block 24\n0x6d5238\n0x6d5244"]
    BB25["Block 25\n0x6d5248\n0x6d5258"]
    BB26["Block 26\n0x6d525c\n0x6d5264"]
    BB27["Block 27\n0x6d5184\n0x6d5198"]
    BB28["Block 28\n0x6d519c\n0x6d51a8"]
    BB29["Block 29\n0x6d51ac\n0x6d51b4"]
    BB30["Block 30\n0x6d51b8\n0x6d51c4"]
    BB31["Block 31\n0x6d51c8\n0x6d51e4"]
    BB32["Block 32\n0x6d5268\n0x6d5268"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB9
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4f5c | 0x6d4f90 | 0 | 1 |
| 1 | 0x6d4f90 | 0x6d4f90 | 2 | 2 |
| 2 | 0x6d4f94 | 0x6d4f98 | 1 | 2 |
| 3 | 0x6d4f9c | 0x6d4f9c | 1 | 1 |
| 4 | 0x6d4fa0 | 0x6d4fac | 2 | 1 |
| 5 | 0x6d4fb0 | 0x6d4fd4 | 1 | 2 |
| 6 | 0x6d4fd8 | 0x6d5004 | 1 | 2 |
| 7 | 0x6d5008 | 0x6d5024 | 1 | 2 |
| 8 | 0x6d5028 | 0x6d503c | 1 | 1 |
| 9 | 0x6d5040 | 0x6d5058 | 2 | 2 |
| 10 | 0x6d505c | 0x6d5060 | 1 | 1 |
| 11 | 0x6d5064 | 0x6d506c | 2 | 2 |
| 12 | 0x6d5070 | 0x6d5070 | 1 | 1 |
| 13 | 0x6d5074 | 0x6d5078 | 2 | 2 |
| 14 | 0x6d507c | 0x6d50c4 | 2 | 2 |
| 15 | 0x6d50c8 | 0x6d50cc | 1 | 2 |
| 16 | 0x6d50d0 | 0x6d50f0 | 1 | 1 |
| 17 | 0x6d50f4 | 0x6d5100 | 2 | 2 |
| 18 | 0x6d51e8 | 0x6d51fc | 1 | 2 |
| 19 | 0x6d5200 | 0x6d520c | 1 | 1 |
| 20 | 0x6d5210 | 0x6d521c | 2 | 1 |
| 21 | 0x6d5104 | 0x6d5150 | 1 | 2 |
| 22 | 0x6d5154 | 0x6d5180 | 1 | 1 |
| 23 | 0x6d5220 | 0x6d5234 | 1 | 2 |
| 24 | 0x6d5238 | 0x6d5244 | 1 | 1 |
| 25 | 0x6d5248 | 0x6d5258 | 2 | 1 |
| 26 | 0x6d525c | 0x6d5264 | 2 | 1 |
| 27 | 0x6d5184 | 0x6d5198 | 2 | 2 |
| 28 | 0x6d519c | 0x6d51a8 | 2 | 1 |
| 29 | 0x6d51ac | 0x6d51b4 | 3 | 1 |
| 30 | 0x6d51b8 | 0x6d51c4 | 2 | 2 |
| 31 | 0x6d51c8 | 0x6d51e4 | 1 | 0 |
| 32 | 0x6d5268 | 0x6d5268 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4f5c\n0x6d4f93"]
    BB1["Block 1\n0x6d4f94\n0x6d4f9b"]
    BB2["Block 2\n0x6d4f9c\n0x6d4f9f"]
    BB3["Block 3\n0x6d4fa0\n0x6d4faf"]
    BB4["Block 4\n0x6d4fb0\n0x6d4fd7"]
    BB5["Block 5\n0x6d4fd8\n0x6d5007"]
    BB6["Block 6\n0x6d5008\n0x6d5027"]
    BB7["Block 7\n0x6d5028\n0x6d503f"]
    BB8["Block 8\n0x6d5040\n0x6d505b"]
    BB9["Block 9\n0x6d505c\n0x6d5063"]
    BB10["Block 10\n0x6d5064\n0x6d506f"]
    BB11["Block 11\n0x6d5070\n0x6d5073"]
    BB12["Block 12\n0x6d5074\n0x6d507b"]
    BB13["Block 13\n0x6d507c\n0x6d50c7"]
    BB14["Block 14\n0x6d50c8\n0x6d50cf"]
    BB15["Block 15\n0x6d50d0\n0x6d50f3"]
    BB16["Block 16\n0x6d50f4\n0x6d5103"]
    BB17["Block 17\n0x6d5104\n0x6d5153"]
    BB18["Block 18\n0x6d5154\n0x6d5183"]
    BB19["Block 19\n0x6d5184\n0x6d519b"]
    BB20["Block 20\n0x6d519c\n0x6d51ab"]
    BB21["Block 21\n0x6d51ac\n0x6d51b7"]
    BB22["Block 22\n0x6d51b8\n0x6d51c7"]
    BB23["Block 23\n0x6d51c8\n0x6d51e7"]
    BB24["Block 24\n0x6d51e8\n0x6d51ff"]
    BB25["Block 25\n0x6d5200\n0x6d520f"]
    BB26["Block 26\n0x6d5210\n0x6d521f"]
    BB27["Block 27\n0x6d5220\n0x6d5237"]
    BB28["Block 28\n0x6d5238\n0x6d5247"]
    BB29["Block 29\n0x6d5248\n0x6d525b"]
    BB30["Block 30\n0x6d525c\n0x6d5267"]
    BB31["Block 31\n0x6d5268\n0x6d526b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4f5c | 0x6d4f93 | 14 |
| 1 | 0x6d4f94 | 0x6d4f9b | 2 |
| 2 | 0x6d4f9c | 0x6d4f9f | 1 |
| 3 | 0x6d4fa0 | 0x6d4faf | 4 |
| 4 | 0x6d4fb0 | 0x6d4fd7 | 10 |
| 5 | 0x6d4fd8 | 0x6d5007 | 12 |
| 6 | 0x6d5008 | 0x6d5027 | 8 |
| 7 | 0x6d5028 | 0x6d503f | 6 |
| 8 | 0x6d5040 | 0x6d505b | 7 |
| 9 | 0x6d505c | 0x6d5063 | 2 |
| 10 | 0x6d5064 | 0x6d506f | 3 |
| 11 | 0x6d5070 | 0x6d5073 | 1 |
| 12 | 0x6d5074 | 0x6d507b | 2 |
| 13 | 0x6d507c | 0x6d50c7 | 19 |
| 14 | 0x6d50c8 | 0x6d50cf | 2 |
| 15 | 0x6d50d0 | 0x6d50f3 | 9 |
| 16 | 0x6d50f4 | 0x6d5103 | 4 |
| 17 | 0x6d5104 | 0x6d5153 | 20 |
| 18 | 0x6d5154 | 0x6d5183 | 12 |
| 19 | 0x6d5184 | 0x6d519b | 6 |
| 20 | 0x6d519c | 0x6d51ab | 4 |
| 21 | 0x6d51ac | 0x6d51b7 | 3 |
| 22 | 0x6d51b8 | 0x6d51c7 | 4 |
| 23 | 0x6d51c8 | 0x6d51e7 | 8 |
| 24 | 0x6d51e8 | 0x6d51ff | 6 |
| 25 | 0x6d5200 | 0x6d520f | 4 |
| 26 | 0x6d5210 | 0x6d521f | 4 |
| 27 | 0x6d5220 | 0x6d5237 | 6 |
| 28 | 0x6d5238 | 0x6d5247 | 4 |
| 29 | 0x6d5248 | 0x6d525b | 5 |
| 30 | 0x6d525c | 0x6d5267 | 3 |
| 31 | 0x6d5268 | 0x6d526b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 17 | 26 |
| 14 | 27 |
| 7 | 28 |
| 5 | 29 |
| 5 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31ea00, 8) |
| call_arg | callee: (ram, 0x31aa20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bba0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31aa70, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsLoadPresetViews["RsLoadPresetViews"]
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> RsLoadPresetViews
    None_callee[""]
    RsLoadPresetViews -->|"call"| None_callee
    Free_callee["Free"]
    RsLoadPresetViews -->|"call"| Free_callee
    Free_callee["Free"]
    RsLoadPresetViews -->|"call"| Free_callee
    RwOsGetFileInterface_callee["RwOsGetFileInterface"]
    RsLoadPresetViews -->|"call"| RwOsGetFileInterface_callee
    psPathnameCreate_callee["psPathnameCreate"]
    RsLoadPresetViews -->|"call"| psPathnameCreate_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    psPathnameDestroy_callee["psPathnameDestroy"]
    RsLoadPresetViews -->|"call"| psPathnameDestroy_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    isprint_callee["isprint"]
    RsLoadPresetViews -->|"call"| isprint_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    RsLoadPresetViews -->|"call"| Malloc_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    RsLoadPresetViews -->|"call"| Malloc_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    psErrorMessage_callee["psErrorMessage"]
    RsLoadPresetViews -->|"call"| psErrorMessage_callee
    None_callee[""]
    RsLoadPresetViews --->|"indirect"| None_callee
    psErrorMessage_callee["psErrorMessage"]
    RsLoadPresetViews -->|"call"| psErrorMessage_callee
    Free_callee["Free"]
    RsLoadPresetViews -->|"call"| Free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RsLoadPresetViews -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsSavePresetView` | `—` | `0x6d52c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6d4f7c` | No | No |  |
| `Free` | `CMemoryMgr` | `0x323480` | `0x6d4f9c` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x6d4fa4` | No | Yes | Free |
| `RwOsGetFileInterface` | `—` | `0x31ea00` | `0x6d4fcc` | No | Yes | RwOsGetFileInterface |
| `psPathnameCreate` | `—` | `0x31aa20` | `0x6d4fe0` | No | Yes | psPathnameCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4ff4` | Yes | No |  |
| `psPathnameDestroy` | `—` | `0x32bba0` | `0x6d5000` | No | Yes | psPathnameDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5020` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5050` | Yes | No |  |
| `isprint` | `<EXTERNAL>` | `0x31aa70` | `0x6d5068` | No | Yes | isprint |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d50bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d50f0` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x6d50f8` | No | Yes | Malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5140` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x6d5148` | No | Yes | Malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5160` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d5194` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d51a4` | Yes | No |  |
| `(ram, 0xd9b348, 8)` | `—` | `(ram, 0xd9b348, 8)` | `0x6d520c` | Yes | No |  |
| `psErrorMessage` | `—` | `0x32cb70` | `0x6d5218` | No | Yes | psErrorMessage |
| `(ram, 0xd9b348, 8)` | `—` | `(ram, 0xd9b348, 8)` | `0x6d5244` | Yes | No |  |
| `psErrorMessage` | `—` | `0x32cb70` | `0x6d5250` | No | Yes | psErrorMessage |
| `Free` | `CMemoryMgr` | `0x323480` | `0x6d5258` | No | Yes | Free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6d5268` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e910` | — | — | INDIRECTION | No | Yes |
| `0x8e9c60` | — | — | DATA | No | Yes |
| `0x6d54e4` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RsLoadPresetViews | — | WRITE | Yes | Yes |
