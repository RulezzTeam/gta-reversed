# Function: `RwResourcesAllocateResEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38035c` |
| **Signature** | `RwResEntry * RwResourcesAllocateResEntry(void * owner, RwResEntry * * ownerRef, RwInt32 size, RwResEntryDestroyNotify destroyNotify)` |
| **Return Type** | `RwResEntry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x38035c` .. `0x38054f` |

## Function Metadata

**Comment:**

baresour.cpp:348
DWARF DIE: 135820
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38035c
 * Signature: RwResEntry * RwResourcesAllocateResEntry(void * owner, RwResEntry * * ownerRef, RwInt32 size, RwResEntryDestroyNotify destroyNotify)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x10000177, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: RwResEntry * | RwResEntry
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
 * TYPE: void * | void
 * TYPE: typedef RwResEntryDestroyNotify _func_void_RwResEntry_ptr * | typedef RwResEntryDestroyNotify _func_void_RwResEntry_ptr
 */

/* baresour.cpp:348
   DWARF DIE: 135820
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwResEntry *
RwResourcesAllocateResEntry
          (void *owner,RwResEntry **ownerRef,RwInt32 size,RwResEntryDestroyNotify destroyNotify)

{
  void *pvVar1;
  RwInt32 RVar2;
  RwResEntry *pRVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  RwError local_48;
  
                    /* Unresolved local var: RwBool exhaustedOptions@[???]
                       Unresolved local var: RwResEntry * entry@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  lVar6 = (long)resourcesModule.globalsOffset;
  if (*(int *)((long)RwEngineInstance + lVar6) < ((int *)((long)RwEngineInstance + lVar6))[1] + size
     ) {
    do {
      iVar5 = (int)lVar6;
      plVar7 = *(long **)((long)RwEngineInstance + (long)iVar5 + 0x38);
      plVar8 = (long *)plVar7[1];
      if (plVar8 == plVar7) {
        plVar7 = *(long **)((long)RwEngineInstance + (long)iVar5 + 0x40);
        plVar8 = (long *)plVar7[1];
        if (plVar8 == plVar7) {
          if (ownerRef != (RwResEntry **)0x0) {
            *ownerRef = (RwResEntry *)0x0;
          }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_48.pluginID = 0;
          local_48.errorCode = _rwerror(0xc,(ulong)(uint)size);
          goto LAB_00380528;
        }
        *(int *)((long)RwEngineInstance + (long)iVar5 + 8) =
             *(int *)((long)RwEngineInstance + (long)iVar5 + 8) + (int)plVar8[2];
                    /* Begin: inline RwBool RwResourcesFreeResEntry(RwResEntry * entry) */
        pcVar4 = (code *)plVar8[5];
      }
      else {
        pcVar4 = (code *)plVar8[5];
      }
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(plVar8);
      }
      if ((undefined8 *)plVar8[4] != (undefined8 *)0x0) {
        *(undefined8 *)plVar8[4] = 0;
      }
      if (*plVar8 != 0) {
        *(long *)plVar8[1] = *plVar8;
        *(long *)(*plVar8 + 8) = plVar8[1];
        *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) =
             *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) -
             (int)plVar8[2];
      }
      (**(code **)((long)RwEngineInstance + 0x250))(plVar8);
      lVar6 = (long)resourcesModule.globalsOffset;
    } while (*(int *)((long)RwEngineInstance + lVar6) <
             ((int *)((long)RwEngineInstance + lVar6))[1] + size);
  }
  pRVar3 = (RwResEntry *)(**(code **)((long)RwEngineInstance + 0x248))((long)size + 0x30);
  if (pRVar3 == (RwResEntry *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(-0x7fffffed,(long)size + 0x30);
LAB_00380528:
    RwErrorSet(&local_48);
    pRVar3 = (RwResEntry *)0x0;
  }
  else {
    (pRVar3->link).next =
         (RwLLLink *)
         **(undefined8 **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40);
    RVar2 = resourcesModule.globalsOffset;
    pvVar1 = RwEngineInstance;
    (pRVar3->link).prev =
         *(RwLLLink **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40);
    *(RwResEntry **)(**(long **)((long)pvVar1 + (long)RVar2 + 0x40) + 8) = pRVar3;
    **(long **)((long)pvVar1 + (long)RVar2 + 0x40) = (long)pRVar3;
    pRVar3->size = size;
    pRVar3->owner = owner;
    pRVar3->ownerRef = ownerRef;
    pRVar3->destroyNotify = destroyNotify;
    *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) =
         *(int *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 4) + size;
    if (ownerRef != (RwResEntry **)0x0) {
      *ownerRef = pRVar3;
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380390` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x38039c` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x38039c` | **CAST** | `(unique, 0x100001b8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x38039c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 4 | `0x3803a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3803a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x3803a0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3803a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4010, 4)` | Integer addition |
| 8 | `0x3803ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 9 | `0x3803ac` | **CBRANCH** | `` | `(ram, 0x3803e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3803b4` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (unique, 0x10000077, 8)` | Integer addition |
| 11 | `0x3803b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3803b4` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x10000097, 8), (const, 0x40, 8)` | Integer addition |
| 13 | `0x3803b4` | **CAST** | `(unique, 0x100001e0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3803b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 15 | `0x3803b8` | **LOAD** | `(unique, 0x100001f0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3803b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3803b8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 18 | `0x3803bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 19 | `0x3803c0` | **CBRANCH** | `` | `(ram, 0x380510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3803c4` | **LOAD** | `(unique, 0x1000019c, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3803c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3803c4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000019c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x3803c8` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (unique, 0x1000007f, 8)` | Integer addition |
| 24 | `0x3803c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3803c8` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Integer addition |
| 26 | `0x3803c8` | **CAST** | `(unique, 0x100001fc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x3803c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 28 | `0x3803cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 29 | `0x3803d0` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (unique, 0x10000087, 8)` | Integer addition |
| 30 | `0x3803d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 31 | `0x3803d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3803d0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3803d0` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x3803d0` | **CAST** | `(unique, 0x1000020c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 35 | `0x3803d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 36 | `0x3803d4` | **LOAD** | `(unique, 0x1000021c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3803d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3803d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 39 | `0x3803d8` | **INT_NOTEQUAL** | `(unique, 0x1000017f, 1)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3803d8` | **CBRANCH** | `` | `(ram, 0x3803fc, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3803d8` | **MULTIEQUAL** | `(unique, 0x1000016f, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3803d8` | **MULTIEQUAL** | `(unique, 0x10000177, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3803d8` | **MULTIEQUAL** | `(unique, 0x10000180, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3803d8` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3803e0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x3803e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3803e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3803e0` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3803e0` | **INT_SEXT** | `(unique, 0x10000097, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3803e0` | **INT_SEXT** | `(unique, 0x1000009f, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x3803e0` | **INT_SEXT** | `(unique, 0x100000a7, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x3803e0` | **INT_SEXT** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x3803e4` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (unique, 0x1000008f, 8)` | Integer addition |
| 54 | `0x3803e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3803e4` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x100000af, 8), (const, 0x38, 8)` | Integer addition |
| 56 | `0x3803e4` | **CAST** | `(unique, 0x100001c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x3803e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 58 | `0x3803e8` | **LOAD** | `(unique, 0x100001d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3803e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3803e8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 61 | `0x3803ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 62 | `0x3803f0` | **CBRANCH** | `` | `(ram, 0x3803b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3803f4` | **LOAD** | `(unique, 0x10000224, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3803f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3803f4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 66 | `0x380400` | **CALLIND** | `` | `(unique, 0x10000177, 8), (unique, 0x1000016f, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x380400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000180, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x380400` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(unique, 0x10000188, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x380404` | **LOAD** | `(unique, 0x1000022c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x380404` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000180, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x380404` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(unique, 0x10000188, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x380404` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x380404` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 74 | `0x380408` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x380408` | **CBRANCH** | `` | `(ram, 0x380410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x38040c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x38040c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x38040c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x380410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 80 | `0x380410` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x380410` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x380414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x380414` | **CBRANCH** | `` | `(ram, 0x380444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x380418` | **LOAD** | `(unique, 0x10000234, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x380418` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x380418` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 87 | `0x38041c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 88 | `0x38041c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x38041c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x380420` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 91 | `0x380420` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 92 | `0x380420` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x380424` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 94 | `0x380424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 95 | `0x380424` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x380424` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x380424` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 98 | `0x38042c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x38042c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x380430` | **LOAD** | `(unique, 0x100001a4, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x380430` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x380430` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100001a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x380438` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (unique, 0x100000e7, 8)` | Integer addition |
| 104 | `0x380438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x380438` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 106 | `0x380438` | **CAST** | `(unique, 0x10000244, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 107 | `0x380438` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 108 | `0x38043c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 109 | `0x380440` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (unique, 0x100000ef, 8)` | Integer addition |
| 110 | `0x380440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 111 | `0x380440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x380440` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x380440` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 114 | `0x380440` | **CAST** | `(unique, 0x10000254, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 115 | `0x380440` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 116 | `0x380444` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x380444` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x38044c` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x250, 8)` | Integer addition |
| 119 | `0x38044c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x38044c` | **CAST** | `(unique, 0x10000264, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 121 | `0x38044c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 122 | `0x380450` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000016f, 8)` | Indirect (virtual/computed) function call |
| 123 | `0x380450` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x380450` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x380458` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x38045c` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (register, 0x4048, 8)` | Integer addition |
| 127 | `0x38045c` | **CAST** | `(unique, 0x10000274, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 128 | `0x38045c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 129 | `0x380460` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 130 | `0x380460` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 131 | `0x380460` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x380464` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4010, 4)` | Integer addition |
| 133 | `0x38046c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 134 | `0x38046c` | **CBRANCH** | `` | `(ram, 0x3803e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x380470` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x248, 8)` | Integer addition |
| 136 | `0x380470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x380470` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x380470` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x380470` | **CAST** | `(unique, 0x10000284, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 140 | `0x380470` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 141 | `0x380474` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x380478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 143 | `0x380480` | **CALLIND** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x380480` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x380480` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x380480` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 147 | `0x380484` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x380484` | **CBRANCH** | `` | `(ram, 0x3804f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x38048c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x380494` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (unique, 0x100000ff, 8)` | Integer addition |
| 151 | `0x380494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x380494` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 153 | `0x380494` | **CAST** | `(unique, 0x1000029c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 154 | `0x380494` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 155 | `0x380498` | **LOAD** | `(unique, 0x100002ac, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 156 | `0x380498` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 157 | `0x38049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x4040, 8)` | Store value to memory address |
| 158 | `0x38049c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x38049c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38049c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x38049c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38049c` | **COPY** | `(unique, 0x100001ac, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 163 | `0x38049c` | **COPY** | `(unique, 0x100001b4, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3804a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x3804a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001b4, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x3804a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001b4, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x3804ac` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (unique, 0x1000010f, 8)` | Integer addition |
| 168 | `0x3804ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3804ac` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 170 | `0x3804ac` | **CAST** | `(unique, 0x100002b4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 171 | `0x3804ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 172 | `0x3804b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 173 | `0x3804b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3804b0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3804b0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3804b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3804b4` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (unique, 0x10000117, 8)` | Integer addition |
| 178 | `0x3804b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x3804b4` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 180 | `0x3804b4` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 181 | `0x3804b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 182 | `0x3804b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 183 | `0x3804bc` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 184 | `0x3804bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 185 | `0x3804bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3804bc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3804bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 188 | `0x3804c0` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (unique, 0x1000011f, 8)` | Integer addition |
| 189 | `0x3804c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x3804c0` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 191 | `0x3804c0` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 192 | `0x3804c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 193 | `0x3804c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100002ec, 8)` | Store value to memory address |
| 194 | `0x3804c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3804c4` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3804c4` | **CAST** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x3804c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 198 | `0x3804c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3804c8` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3804c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3804cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 202 | `0x3804cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 203 | `0x3804cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3804cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3804cc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3804cc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3804cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3804cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3804d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 210 | `0x3804d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3804d0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3804d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3804d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x3804d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x3804e0` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (unique, 0x10000157, 8)` | Integer addition |
| 216 | `0x3804e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x3804e0` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 218 | `0x3804e0` | **CAST** | `(unique, 0x100002f4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 219 | `0x3804e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 220 | `0x3804e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 221 | `0x3804e8` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (unique, 0x1000015f, 8)` | Integer addition |
| 222 | `0x3804e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 223 | `0x3804e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3804e8` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3804e8` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 226 | `0x3804e8` | **CAST** | `(unique, 0x10000304, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 227 | `0x3804e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 228 | `0x3804ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x3804ec` | **CBRANCH** | `` | `(ram, 0x380538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3804f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 231 | `0x3804f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3804f0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3804f4` | **BRANCH** | `` | `(ram, 0x380538, 1)` | Unconditional jump to target address |
| 234 | `0x380504` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x380508` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (unique, 0x23700, 8)` | Direct function call |
| 236 | `0x380508` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x380508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x380508` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x38050c` | **BRANCH** | `` | `(ram, 0x380528, 1)` | Unconditional jump to target address |
| 240 | `0x380510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x380510` | **CBRANCH** | `` | `(ram, 0x380518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x380514` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 243 | `0x380514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x380514` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x380518` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x380518` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x38051c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100001f8, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x38051c` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 249 | `0x380520` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x380524` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 251 | `0x380524` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x380524` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x380524` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x380528` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x380528` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x380528` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x380528` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x38052c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x380530` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 260 | `0x380530` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x380530` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x380530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x380530` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x380534` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 265 | `0x380538` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x380538` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x380538` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x38054c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 269 | `0x38054c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 270 | `0x38054c` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar8 | (unique, 0x1000016f, 8) | ? | — | 267 | 1128 | 861 |
| plVar8 | (register, 0x40b8, 8) | ? | — | 369 | 1146 | 777 |
| plVar8 | (register, 0x40b8, 8) | ? | — | 254 | 1143 | 889 |
| plVar7 | (register, 0x4048, 8) | ? | — | 247 | 1098 | 851 |
| plVar7 | (register, 0x4048, 8) | ? | — | 362 | 1087 | 725 |
| lVar6 | (register, 0x4048, 8) | ? | — | 784 | 796 | 12 |
| lVar6 | (register, 0x4048, 8) | ? | — | 46 | 796 | 750 |
| lVar6 | (register, 0x4048, 8) | ? | — | 325 | 796 | 471 |
| iVar5 | (register, 0x4048, 4) | ? | — | 784 | 1097 | 313 |
| pcVar4 | (unique, 0x10000177, 8) | ? | — | 267 | 1129 | 862 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 1129 | 1152 | 23 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 1129 | 1153 | 24 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 212 | 731 | 519 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 99 | 1178 | 1079 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 235 | 731 | 496 |
| RVar2 | (unique, 0x100001b4, 4) | ? | — | 1115 | 1138 | 23 |
| local_48 | (register, 0x4000, 4) | ? | — | 893 | 923 | 30 |
| local_48 | (register, 0x4000, 4) | ? | — | 222 | 893 | 671 |
| local_48 | (register, 0x4000, 4) | ? | — | 408 | 893 | 485 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 923 | 923 | 0 |
| pvVar1 | (unique, 0x100001ac, 8) | ? | — | 1137 | 1176 | 39 |
| owner | (register, 0x4000, 8) | ? | — | 150 | 150 | 0 |
| ownerRef | (register, 0x4008, 8) | ? | — | 152 | 399 | 247 |
| size | (register, 0x4010, 4) | ? | — | 67 | 1147 | 1080 |
| destroyNotify | (register, 0x4018, 8) | ? | — | 154 | 154 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| owner | void * | 1 |
| ownerRef | RwResEntry * * | 1 |
| size | typedef RwInt32 sdword | 1 |
| destroyNotify | typedef RwResEntryDestroyNotify _func_void_RwResEntry_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwResEntry * | (register, 0x4000, 8) |
| pRVar3 | RwResEntry * | (register, 0x4000, 8) |
| pRVar3 | RwResEntry * | (register, 0x4000, 8) |
| owner | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar8 | (unique, 0x1000016f, 8) | 0x3803d8 | CALLIND@0x380400, PTRADD@0x380404, LOAD@0x380410, PTRADD@0x380418, LOAD@0x380420, PTRAD... |
| lVar6 | (register, 0x4048, 8) | 0x3803e0 | SUBPIECE@0x3803e0 |
| pcVar4 | (unique, 0x10000177, 8) | 0x3803d8 | INT_NOTEQUAL@0x3803d8, CALLIND@0x380400 |
| pRVar3 | (register, 0x4000, 8) | 0x380538 | RETURN@0x38054c |
| local_48 | (register, 0x4000, 4) | 0x380528 | INDIRECT@0x380530 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 87

## Decompiler AST

Nodes: 564 | Edges: 563

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38035c | — |
| block_1 | BlockNode | B1 | 0x3803e0 | — |
| block_2 | BlockNode | B2 | 0x3803b4 | — |
| block_3 | BlockNode | B3 | 0x380510 | — |
| block_4 | BlockNode | B4 | 0x380514 | — |
| block_5 | BlockNode | B5 | 0x380518 | — |
| block_6 | BlockNode | B6 | 0x3803c4 | — |
| block_7 | BlockNode | B7 | 0x3803f4 | — |
| block_8 | BlockNode | B8 | 0x3803d8 | — |
| block_9 | BlockNode | B9 | 0x3803fc | — |
| block_10 | BlockNode | B10 | 0x380404 | — |
| block_11 | BlockNode | B11 | 0x38040c | — |
| block_12 | BlockNode | B12 | 0x380410 | — |
| block_13 | BlockNode | B13 | 0x380418 | — |
| block_14 | BlockNode | B14 | 0x380444 | — |
| block_15 | BlockNode | B15 | 0x380470 | — |
| block_16 | BlockNode | B16 | 0x3804f8 | — |
| block_17 | BlockNode | B17 | 0x380528 | — |
| block_18 | BlockNode | B18 | 0x380488 | — |
| block_19 | BlockNode | B19 | 0x3804f0 | — |
| block_20 | BlockNode | B20 | 0x380538 | — |
| stmt_0 | StmtNode | assignment | 0x380390 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38039c | 1 |
| expr_3 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38039c | 2 |
| expr_5 | ExprNode | (unique, 0x100001b8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38039c | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3803a0 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3803a0 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3803a0 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3803a4 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3803ac | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3803ac | 9 |
| expr_19 | ExprNode | None (ram, 0x3803e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3803b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (unique, 0x10000077, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3803b4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3803b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000097, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3803b4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3803b4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3803b8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3803b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3803b8 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3803bc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3803c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x380510, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3803c4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019c, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3803c4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3803c4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000019c, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3803c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3803c8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3803c8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3803c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001fc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3803c8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3803cc | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3803d0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (unique, 0x10000087, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3803d0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3803d0 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x185, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3803d0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x185, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3803d0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000087, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3803d0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000020c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3803d0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3803d4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000021c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3803d4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3803d4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3803d8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3803d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x3803fc, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3803d8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016f, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3803d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000177, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3803d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000180, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3803d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000188, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3803e0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3803e0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3803e0 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3803e0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3803e0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000097, 8) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3803e0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3803e0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4048, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3803e0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3803e4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3803e4 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3803e4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x100000af, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3803e4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3803e4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3803e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3803e8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3803e8 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3803ec | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3803f0 | 62 |
| expr_125 | ExprNode | None (ram, 0x3803b4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3803f4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000224, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3803f4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3803f4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x10000224, 8) | — | — |
| stmt_132 | StmtNode | call | 0x380400 | 66 |
| expr_133 | ExprNode | None (unique, 0x10000177, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x380400 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000180, 8), (const, 0x10b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x380400 | 68 |
| expr_137 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x10000188, 4), (const, 0x10b, 4) | — | — |
| stmt_138 | StmtNode | load | 0x380404 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x380404 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000180, 8), (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x380404 | 71 |
| expr_143 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x10000188, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x380404 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x380404 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x380408 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x380408 | 75 |
| expr_151 | ExprNode | None (ram, 0x380410, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | store | 0x38040c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38040c | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x112, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38040c | 78 |
| expr_157 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x112, 4) | — | — |
| stmt_158 | StmtNode | load | 0x380410 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x380410 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x380410 | 81 |
| expr_163 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x380414 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x380414 | 83 |
| expr_167 | ExprNode | None (ram, 0x380444, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x380418 | 84 |
| expr_169 | ExprNode | (unique, 0x10000234, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x380418 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x380418 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x10000234, 8) | — | — |
| stmt_174 | StmtNode | store | 0x38041c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38041c | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38041c | 89 |
| expr_179 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x11a, 4) | — | — |
| stmt_180 | StmtNode | load | 0x380420 | 90 |
| expr_181 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_182 | StmtNode | load | 0x380420 | 91 |
| expr_183 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x380420 | 92 |
| expr_185 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x380424 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x380424 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x380424 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x122, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x380424 | 96 |
| expr_193 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x122, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x380424 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38042c | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38042c | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x380430 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a4, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x380430 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x380430 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x380438 | 103 |
| expr_207 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_208 | StmtNode | load | 0x380438 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x380438 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x380438 | 106 |
| expr_213 | ExprNode | (unique, 0x10000244, 8) (ram, 0x99a358, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x380438 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x38043c | 108 |
| expr_217 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x380440 | 109 |
| expr_219 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_220 | StmtNode | store | 0x380440 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x380440 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x138, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x380440 | 112 |
| expr_225 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x138, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x380440 | 113 |
| expr_227 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x380440 | 114 |
| expr_229 | ExprNode | (unique, 0x10000254, 8) (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x380440 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x380444 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x380444 | 117 |
| expr_235 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38044c | 118 |
| expr_237 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x250, 8) | — | — |
| stmt_238 | StmtNode | load | 0x38044c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x38044c | 120 |
| expr_241 | ExprNode | (unique, 0x10000264, 8) (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38044c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_244 | StmtNode | call | 0x380450 | 122 |
| expr_245 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x380450 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x380450 | 124 |
| expr_249 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x140, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x380458 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38045c | 126 |
| expr_253 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38045c | 127 |
| expr_255 | ExprNode | (unique, 0x10000274, 8) (ram, 0x99a358, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x38045c | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_258 | StmtNode | load | 0x380460 | 129 |
| expr_259 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | load | 0x380460 | 130 |
| expr_261 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x380460 | 131 |
| expr_263 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x380464 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4010, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38046c | 133 |
| expr_267 | ExprNode | (unique, 0x2800, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x38046c | 134 |
| expr_269 | ExprNode | None (ram, 0x3803e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x380470 | 135 |
| expr_271 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x248, 8) | — | — |
| stmt_272 | StmtNode | load | 0x380470 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x380470 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x380470 | 138 |
| expr_277 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x380470 | 139 |
| expr_279 | ExprNode | (unique, 0x10000284, 8) (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x380470 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x380474 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x380478 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | call | 0x380480 | 143 |
| expr_287 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x380480 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x380480 | 145 |
| expr_291 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x62, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x380480 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (unique, 0x10000294, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x380484 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x380484 | 148 |
| expr_297 | ExprNode | None (ram, 0x3804f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x38048c | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x380494 | 150 |
| expr_301 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_302 | StmtNode | load | 0x380494 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x380494 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x380494 | 153 |
| expr_307 | ExprNode | (unique, 0x1000029c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x380494 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x380498 | 155 |
| expr_311 | ExprNode | (unique, 0x100002ac, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x380498 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_314 | StmtNode | store | 0x38049c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x38049c | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38049c | 159 |
| expr_319 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x76, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38049c | 160 |
| expr_321 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x38049c | 161 |
| expr_323 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38049c | 162 |
| expr_325 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x99a358, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x38049c | 163 |
| expr_327 | ExprNode | (unique, 0x100001b4, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3804a4 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3804a4 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3804a4 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3804ac | 167 |
| expr_335 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3804ac | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3804ac | 169 |
| expr_339 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3804ac | 170 |
| expr_341 | ExprNode | (unique, 0x100002b4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3804ac | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3804b0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3804b0 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3804b0 | 174 |
| expr_349 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x86, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3804b0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3804b0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3804b4 | 177 |
| expr_355 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (unique, 0x10000117, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3804b4 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3804b4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000117, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3804b4 | 180 |
| expr_361 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3804b4 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3804b8 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3804bc | 183 |
| expr_367 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3804bc | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3804bc | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3804bc | 186 |
| expr_373 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x8c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3804bc | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3804c0 | 188 |
| expr_377 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3804c0 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3804c0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3804c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3804c0 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_386 | StmtNode | store | 0x3804c4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3804c4 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3804c4 | 195 |
| expr_391 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x90, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3804c4 | 196 |
| expr_393 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3804c8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3804c8 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3804c8 | 199 |
| expr_399 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x92, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3804c8 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | store | 0x3804cc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3804cc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3804cc | 203 |
| expr_407 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3804cc | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3804cc | 205 |
| expr_411 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x96, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3804cc | 206 |
| expr_413 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x98, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3804cc | 207 |
| expr_415 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3804cc | 208 |
| expr_417 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | store | 0x3804d0 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3804d0 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3804d0 | 211 |
| expr_423 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x9a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3804d0 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3804d8 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3804d8 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3804e0 | 215 |
| expr_431 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (unique, 0x10000157, 8) | — | — |
| stmt_432 | StmtNode | load | 0x3804e0 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3804e0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000157, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3804e0 | 218 |
| expr_437 | ExprNode | (unique, 0x100002f4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3804e0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3804e4 | 220 |
| expr_441 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3804e8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3804e8 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3804e8 | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3804e8 | 224 |
| expr_449 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xb2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3804e8 | 225 |
| expr_451 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3804e8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000304, 8) (ram, 0x99a358, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3804e8 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3804ec | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x3804ec | 229 |
| expr_459 | ExprNode | None (ram, 0x380538, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | store | 0x3804f0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3804f0 | 231 |
| expr_463 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3804f0 | 232 |
| expr_465 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xb6, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x3804f4 | 233 |
| expr_467 | ExprNode | None (ram, 0x380538, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x380504 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | call | 0x380508 | 235 |
| expr_471 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (unique, 0x... | — | — |
| stmt_472 | StmtNode | assignment | 0x380508 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x380508 | 237 |
| expr_475 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x380508 | 238 |
| expr_477 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xde, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380390 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 1 | 0x38039c | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (register, 0x4048, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (register, 0x4048, 8) | exact |
| 2 | 0x38039c | (unique, 0x100001b8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b8, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x38039c | (unique, 0x24100, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c0, 8) | inferred |
| 4 | 0x3803a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3803a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x3803a0 | (unique, 0x47f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3803a4 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4010, 4) | exact |
| 8 | 0x3803ac | (unique, 0x2800, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x3803ac | if ((unique, 0x2800, 1)) goto (ram, 0x3803e0, 1) |  | (ram, 0x3803e0, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x3803b4 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (unique, 0x10000077, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (unique, 0x10000077, 8) | exact |
| 11 | 0x3803b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3803b4 | (unique, 0x10000077, 8) = (unique, 0x10000097, 8) + (const, 0x40, 8) | (unique, 0x10000077, 8) | (unique, 0x10000097, 8), (const, 0x40, 8) | exact |
| 13 | 0x3803b4 | (unique, 0x100001e0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e0, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3803b4 | (unique, 0xc200, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8) | inferred |
| 15 | 0x3803b8 | (unique, 0x100001f0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3803b8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3803b8 | (register, 0x40b8, 8) = cast((unique, 0x100001f0, 8)) | (register, 0x40b8, 8) | (unique, 0x100001f0, 8) | inferred |
| 18 | 0x3803bc | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x3803c0 | if ((register, 0x108, 1)) goto (ram, 0x380510, 1) |  | (ram, 0x380510, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3803c4 | (unique, 0x1000019c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019c, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3803c4 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3803c4 | (unique, 0x48f00, 4) = subpiece((unique, 0x1000019c, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000019c, 8), (const, 0x0, 4) | inferred |
| 23 | 0x3803c8 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (unique, 0x1000007f, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (unique, 0x1000007f, 8) | exact |
| 24 | 0x3803c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3803c8 | (unique, 0x1000007f, 8) = (unique, 0x1000009f, 8) + (const, 0x8, 8) | (unique, 0x1000007f, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | exact |
| 26 | 0x3803c8 | (unique, 0x100001fc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001fc, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x3803c8 | (unique, 0xc000, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8) | inferred |
| 28 | 0x3803cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 29 | 0x3803d0 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (unique, 0x10000087, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (unique, 0x10000087, 8) | exact |
| 30 | 0x3803d0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 31 | 0x3803d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 32 | 0x3803d0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x185, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x185, 4) | inferred |
| 33 | 0x3803d0 | (unique, 0x10000087, 8) = (unique, 0x100000a7, 8) + (const, 0x8, 8) | (unique, 0x10000087, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | exact |
| 34 | 0x3803d0 | (unique, 0x1000020c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000020c, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x3803d0 | (unique, 0xc000, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8) | inferred |
| 36 | 0x3803d4 | (unique, 0x1000021c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3803d4 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3803d4 | (register, 0x4040, 8) = cast((unique, 0x1000021c, 8)) | (register, 0x4040, 8) | (unique, 0x1000021c, 8) | inferred |
| 39 | 0x3803d8 | (unique, 0x1000017f, 1) = int_notequal((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 1) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3803d8 | if ((unique, 0x1000017f, 1)) goto (ram, 0x3803fc, 1) |  | (ram, 0x3803fc, 1), (unique, 0x1000017f, 1) | inferred |
| 41 | 0x3803d8 | (unique, 0x1000016f, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000016f, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 42 | 0x3803d8 | (unique, 0x10000177, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000177, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x3803d8 | (unique, 0x10000180, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000180, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 44 | 0x3803d8 | (unique, 0x10000188, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (unique, 0x10000188, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 45 | 0x3803e0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 46 | 0x3803e0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x3803e0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x3803e0 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 49 | 0x3803e0 | (unique, 0x10000097, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000097, 8) | (register, 0x4048, 4) | inferred |
| 50 | 0x3803e0 | (unique, 0x1000009f, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000009f, 8) | (register, 0x4048, 4) | inferred |
| 51 | 0x3803e0 | (unique, 0x100000a7, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100000a7, 8) | (register, 0x4048, 4) | inferred |
| 52 | 0x3803e0 | (unique, 0x100000af, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100000af, 8) | (register, 0x4048, 4) | inferred |
| 53 | 0x3803e4 | (unique, 0x100001d0, 8) = (unique, 0x100001c8, 8) + (unique, 0x1000008f, 8) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (unique, 0x1000008f, 8) | exact |
| 54 | 0x3803e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3803e4 | (unique, 0x1000008f, 8) = (unique, 0x100000af, 8) + (const, 0x38, 8) | (unique, 0x1000008f, 8) | (unique, 0x100000af, 8), (const, 0x38, 8) | exact |
| 56 | 0x3803e4 | (unique, 0x100001c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c8, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3803e4 | (unique, 0xc200, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8) | inferred |
| 58 | 0x3803e8 | (unique, 0x100001d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3803e8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3803e8 | (register, 0x40b8, 8) = cast((unique, 0x100001d8, 8)) | (register, 0x40b8, 8) | (unique, 0x100001d8, 8) | inferred |
| 61 | 0x3803ec | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4048, 8) | inferred |
| 62 | 0x3803f0 | if ((register, 0x108, 1)) goto (ram, 0x3803b4, 1) |  | (ram, 0x3803b4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3803f4 | (unique, 0x10000224, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000224, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3803f4 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3803f4 | (register, 0x4040, 8) = cast((unique, 0x10000224, 8)) | (register, 0x4040, 8) | (unique, 0x10000224, 8) | inferred |
| 66 | 0x380400 | (unique, 0x10000177, 8)((unique, 0x1000016f, 8)) |  | (unique, 0x10000177, 8), (unique, 0x1000016f, 8) | inferred |
| 67 | 0x380400 | (ram, 0x99a358, 8) = indirect((unique, 0x10000180, 8), (const, 0x10b, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000180, 8), (const, 0x10b, 4) | inferred |
| 68 | 0x380400 | (ram, 0x99a8d0, 4) = indirect((unique, 0x10000188, 4), (const, 0x10b, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x10000188, 4), (const, 0x10b, 4) | inferred |
| 69 | 0x380404 | (unique, 0x1000022c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x380404 | (ram, 0x99a358, 8) = phi((unique, 0x10000180, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000180, 8), (ram, 0x99a358, 8) | inferred |
| 71 | 0x380404 | (ram, 0x99a8d0, 4) = phi((unique, 0x10000188, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x10000188, 4), (ram, 0x99a8d0, 4) | inferred |
| 72 | 0x380404 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 73 | 0x380404 | (register, 0x4040, 8) = cast((unique, 0x1000022c, 8)) | (register, 0x4040, 8) | (unique, 0x1000022c, 8) | inferred |
| 74 | 0x380408 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x380408 | if ((unique, 0x31600, 1)) goto (ram, 0x380410, 1) |  | (ram, 0x380410, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x38040c | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 77 | 0x38040c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x112, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x112, 4) | inferred |
| 78 | 0x38040c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x112, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x112, 4) | inferred |
| 79 | 0x380410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 80 | 0x380410 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 81 | 0x380410 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 82 | 0x380414 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x380414 | if ((unique, 0x31600, 1)) goto (ram, 0x380444, 1) |  | (ram, 0x380444, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x380418 | (unique, 0x10000234, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000234, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x380418 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 86 | 0x380418 | (register, 0x4048, 8) = cast((unique, 0x10000234, 8)) | (register, 0x4048, 8) | (unique, 0x10000234, 8) | inferred |
| 87 | 0x38041c | *((register, 0x4048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 88 | 0x38041c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 89 | 0x38041c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x11a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x11a, 4) | inferred |
| 90 | 0x380420 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 91 | 0x380420 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 92 | 0x380420 | (unique, 0x48500, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x380424 | (unique, 0x1000023c, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x1000023c, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 94 | 0x380424 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 95 | 0x380424 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x122, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x122, 4) | inferred |
| 96 | 0x380424 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x122, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x122, 4) | inferred |
| 97 | 0x380424 | (unique, 0xc200, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8) | inferred |
| 98 | 0x38042c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 99 | 0x38042c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 100 | 0x380430 | (unique, 0x100001a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a4, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x380430 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 102 | 0x380430 | (unique, 0x48f00, 4) = subpiece((unique, 0x100001a4, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100001a4, 8), (const, 0x0, 4) | inferred |
| 103 | 0x380438 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (unique, 0x100000e7, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (unique, 0x100000e7, 8) | exact |
| 104 | 0x380438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x380438 | (unique, 0x100000e7, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100000e7, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 106 | 0x380438 | (unique, 0x10000244, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000244, 8) | (ram, 0x99a358, 8) | inferred |
| 107 | 0x380438 | (unique, 0xc000, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8) | inferred |
| 108 | 0x38043c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 109 | 0x380440 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (unique, 0x100000ef, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (unique, 0x100000ef, 8) | exact |
| 110 | 0x380440 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 111 | 0x380440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x138, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x138, 4) | inferred |
| 112 | 0x380440 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x138, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x138, 4) | inferred |
| 113 | 0x380440 | (unique, 0x100000ef, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100000ef, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 114 | 0x380440 | (unique, 0x10000254, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000254, 8) | (ram, 0x99a358, 8) | inferred |
| 115 | 0x380440 | (unique, 0xc000, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8) | inferred |
| 116 | 0x380444 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 117 | 0x380444 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 118 | 0x38044c | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x250, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x250, 8) | exact |
| 119 | 0x38044c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x38044c | (unique, 0x10000264, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000264, 8) | (ram, 0x99a358, 8) | inferred |
| 121 | 0x38044c | (unique, 0xc200, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8) | inferred |
| 122 | 0x380450 | (register, 0x4040, 8)((unique, 0x1000016f, 8)) |  | (register, 0x4040, 8), (unique, 0x1000016f, 8) | inferred |
| 123 | 0x380450 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 124 | 0x380450 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x140, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x140, 4) | inferred |
| 125 | 0x380458 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 126 | 0x38045c | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (register, 0x4048, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (register, 0x4048, 8) | exact |
| 127 | 0x38045c | (unique, 0x10000274, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000274, 8) | (ram, 0x99a358, 8) | inferred |
| 128 | 0x38045c | (unique, 0x24100, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000027c, 8) | inferred |
| 129 | 0x380460 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 130 | 0x380460 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 131 | 0x380460 | (unique, 0x47f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x380464 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4010, 4) | exact |
| 133 | 0x38046c | (unique, 0x2800, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 134 | 0x38046c | if ((unique, 0x2800, 1)) goto (ram, 0x3803e0, 1) |  | (ram, 0x3803e0, 1), (unique, 0x2800, 1) | inferred |
| 135 | 0x380470 | (unique, 0x1000028c, 8) = (unique, 0x10000284, 8) + (const, 0x248, 8) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x248, 8) | exact |
| 136 | 0x380470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x380470 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 138 | 0x380470 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 139 | 0x380470 | (unique, 0x10000284, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000284, 8) | (ram, 0x99a358, 8) | inferred |
| 140 | 0x380470 | (unique, 0xc200, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8) | inferred |
| 141 | 0x380474 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 142 | 0x380478 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 143 | 0x380480 | (unique, 0x10000294, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x380480 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 145 | 0x380480 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x62, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x62, 4) | inferred |
| 146 | 0x380480 | (register, 0x4000, 8) = cast((unique, 0x10000294, 8)) | (register, 0x4000, 8) | (unique, 0x10000294, 8) | inferred |
| 147 | 0x380484 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x380484 | if ((unique, 0x31600, 1)) goto (ram, 0x3804f8, 1) |  | (ram, 0x3804f8, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x38048c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 150 | 0x380494 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (unique, 0x100000ff, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (unique, 0x100000ff, 8) | exact |
| 151 | 0x380494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x380494 | (unique, 0x100000ff, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x100000ff, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 153 | 0x380494 | (unique, 0x1000029c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000029c, 8) | (ram, 0x99a358, 8) | inferred |
| 154 | 0x380494 | (unique, 0xc200, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8) | inferred |
| 155 | 0x380498 | (unique, 0x100002ac, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ac, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 156 | 0x380498 | (register, 0x4040, 8) = cast((unique, 0x100002ac, 8)) | (register, 0x4040, 8) | (unique, 0x100002ac, 8) | inferred |
| 157 | 0x38049c | *((unique, 0x1000018c, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x4040, 8) | exact |
| 158 | 0x38049c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 159 | 0x38049c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x76, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x76, 4) | inferred |
| 160 | 0x38049c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x38049c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 162 | 0x38049c | (unique, 0x100001ac, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001ac, 8) | (ram, 0x99a358, 8) | inferred |
| 163 | 0x38049c | (unique, 0x100001b4, 4) = copy((ram, 0x99a8d0, 4)) | (unique, 0x100001b4, 4) | (ram, 0x99a8d0, 4) | inferred |
| 164 | 0x3804a4 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 165 | 0x3804a4 | (register, 0x4048, 8) = int_sext((unique, 0x100001b4, 4)) | (register, 0x4048, 8) | (unique, 0x100001b4, 4) | inferred |
| 166 | 0x3804a4 | (register, 0x4048, 8) = int_sext((unique, 0x100001b4, 4)) | (register, 0x4048, 8) | (unique, 0x100001b4, 4) | inferred |
| 167 | 0x3804ac | (unique, 0x100002bc, 8) = (unique, 0x100002b4, 8) + (unique, 0x1000010f, 8) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (unique, 0x1000010f, 8) | exact |
| 168 | 0x3804ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x3804ac | (unique, 0x1000010f, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 170 | 0x3804ac | (unique, 0x100002b4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002b4, 8) | (ram, 0x99a358, 8) | inferred |
| 171 | 0x3804ac | (unique, 0xc200, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8) | inferred |
| 172 | 0x3804b0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 173 | 0x3804b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 174 | 0x3804b0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x86, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x86, 4) | inferred |
| 175 | 0x3804b0 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3804b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3804b4 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (unique, 0x10000117, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (unique, 0x10000117, 8) | exact |
| 178 | 0x3804b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x3804b4 | (unique, 0x10000117, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000117, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 180 | 0x3804b4 | (unique, 0x100002c4, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001ac, 8) | inferred |
| 181 | 0x3804b4 | (unique, 0xc200, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8) | inferred |
| 182 | 0x3804b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 183 | 0x3804bc | (unique, 0x100002d4, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100002d4, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 184 | 0x3804bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 185 | 0x3804bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 186 | 0x3804bc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x8c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x8c, 4) | inferred |
| 187 | 0x3804bc | (unique, 0xc200, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8) | inferred |
| 188 | 0x3804c0 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (unique, 0x1000011f, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (unique, 0x1000011f, 8) | exact |
| 189 | 0x3804c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x3804c0 | (unique, 0x1000011f, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000011f, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 191 | 0x3804c0 | (unique, 0x100002dc, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001ac, 8) | inferred |
| 192 | 0x3804c0 | (unique, 0xc200, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e4, 8) | inferred |
| 193 | 0x3804c4 | *((register, 0x4040, 8)) = (unique, 0x100002ec, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100002ec, 8) | exact |
| 194 | 0x3804c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 195 | 0x3804c4 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x90, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x90, 4) | inferred |
| 196 | 0x3804c4 | (unique, 0x100002ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x3804c8 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 198 | 0x3804c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 199 | 0x3804c8 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x92, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x92, 4) | inferred |
| 200 | 0x3804c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 201 | 0x3804cc | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 202 | 0x3804cc | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 203 | 0x3804cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 204 | 0x3804cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 205 | 0x3804cc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x96, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x96, 4) | inferred |
| 206 | 0x3804cc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x98, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x98, 4) | inferred |
| 207 | 0x3804cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 208 | 0x3804cc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 209 | 0x3804d0 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 210 | 0x3804d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 211 | 0x3804d0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x9a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x9a, 4) | inferred |
| 212 | 0x3804d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 213 | 0x3804d8 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 214 | 0x3804d8 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 215 | 0x3804e0 | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (unique, 0x10000157, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (unique, 0x10000157, 8) | exact |
| 216 | 0x3804e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x3804e0 | (unique, 0x10000157, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000157, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 218 | 0x3804e0 | (unique, 0x100002f4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002f4, 8) | (ram, 0x99a358, 8) | inferred |
| 219 | 0x3804e0 | (unique, 0xc000, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8) | inferred |
| 220 | 0x3804e4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 221 | 0x3804e8 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (unique, 0x1000015f, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (unique, 0x1000015f, 8) | exact |
| 222 | 0x3804e8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 223 | 0x3804e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 224 | 0x3804e8 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xb2, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xb2, 4) | inferred |
| 225 | 0x3804e8 | (unique, 0x1000015f, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x1000015f, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 226 | 0x3804e8 | (unique, 0x10000304, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000304, 8) | (ram, 0x99a358, 8) | inferred |
| 227 | 0x3804e8 | (unique, 0xc000, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030c, 8) | inferred |
| 228 | 0x3804ec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3804ec | if ((unique, 0x31600, 1)) goto (ram, 0x380538, 1) |  | (ram, 0x380538, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x3804f0 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 231 | 0x3804f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 232 | 0x3804f0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xb6, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xb6, 4) | inferred |
| 233 | 0x3804f4 | branch((ram, 0x380538, 1)) |  | (ram, 0x380538, 1) | inferred |
| 234 | 0x380504 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 235 | 0x380508 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (unique, 0x23700, 8) | inferred |
| 236 | 0x380508 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xde, 4) | inferred |
| 237 | 0x380508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 238 | 0x380508 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xde, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xde, 4) | inferred |
| 239 | 0x38050c | branch((ram, 0x380528, 1)) |  | (ram, 0x380528, 1) | inferred |
| 240 | 0x380510 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 241 | 0x380510 | if ((unique, 0x31600, 1)) goto (ram, 0x380518, 1) |  | (ram, 0x380518, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x380514 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 243 | 0x380514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18f, 4) | inferred |
| 244 | 0x380514 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x18f, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x18f, 4) | inferred |
| 245 | 0x380518 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 246 | 0x380518 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 247 | 0x38051c | (register, 0x4008, 8) = int_zext((unique, 0x100001f8, 4)) | (register, 0x4008, 8) | (unique, 0x100001f8, 4) | inferred |
| 248 | 0x38051c | (unique, 0x100001f8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001f8, 4) | (register, 0x4010, 4) | inferred |
| 249 | 0x380520 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x380524 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0xc, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 251 | 0x380524 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x198, 4) | inferred |
| 252 | 0x380524 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x198, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x198, 4) | inferred |
| 253 | 0x380524 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x198, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x198, 4) | inferred |
| 254 | 0x380528 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 255 | 0x380528 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 256 | 0x380528 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 257 | 0x380528 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 258 | 0x38052c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 259 | 0x380530 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x380530 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | inferred |
| 261 | 0x380530 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0xea, 4) | inferred |
| 262 | 0x380530 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 263 | 0x380530 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xea, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xea, 4) | inferred |
| 264 | 0x380534 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 265 | 0x380538 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x380538 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 267 | 0x380538 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 268 | 0x38054c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x38054c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 270 | 0x38054c | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x38035c\n0x3803ac"]
    BB1["Block 1\n0x3803e0\n0x3803f0"]
    BB2["Block 2\n0x3803b4\n0x3803c0"]
    BB3["Block 3\n0x380510\n0x380510"]
    BB4["Block 4\n0x380514\n0x380514"]
    BB5["Block 5\n0x380518\n0x380524"]
    BB6["Block 6\n0x3803c4\n0x3803d8"]
    BB7["Block 7\n0x3803f4\n0x3803f8"]
    BB8["Block 8\n0x3803d8\n0x3803d8"]
    BB9["Block 9\n0x3803fc\n0x380400"]
    BB10["Block 10\n0x380404\n0x380408"]
    BB11["Block 11\n0x38040c\n0x38040c"]
    BB12["Block 12\n0x380410\n0x380414"]
    BB13["Block 13\n0x380418\n0x380440"]
    BB14["Block 14\n0x380444\n0x38046c"]
    BB15["Block 15\n0x380470\n0x380484"]
    BB16["Block 16\n0x3804f8\n0x38050c"]
    BB17["Block 17\n0x380528\n0x380534"]
    BB18["Block 18\n0x380488\n0x3804ec"]
    BB19["Block 19\n0x3804f0\n0x3804f4"]
    BB20["Block 20\n0x380538\n0x38054c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38035c | 0x3803ac | 0 | 2 |
| 1 | 0x3803e0 | 0x3803f0 | 2 | 2 |
| 2 | 0x3803b4 | 0x3803c0 | 1 | 2 |
| 3 | 0x380510 | 0x380510 | 1 | 2 |
| 4 | 0x380514 | 0x380514 | 1 | 1 |
| 5 | 0x380518 | 0x380524 | 2 | 1 |
| 6 | 0x3803c4 | 0x3803d8 | 1 | 1 |
| 7 | 0x3803f4 | 0x3803f8 | 1 | 1 |
| 8 | 0x3803d8 | 0x3803d8 | 2 | 2 |
| 9 | 0x3803fc | 0x380400 | 1 | 1 |
| 10 | 0x380404 | 0x380408 | 2 | 2 |
| 11 | 0x38040c | 0x38040c | 1 | 1 |
| 12 | 0x380410 | 0x380414 | 2 | 2 |
| 13 | 0x380418 | 0x380440 | 1 | 1 |
| 14 | 0x380444 | 0x38046c | 2 | 2 |
| 15 | 0x380470 | 0x380484 | 2 | 2 |
| 16 | 0x3804f8 | 0x38050c | 1 | 1 |
| 17 | 0x380528 | 0x380534 | 2 | 1 |
| 18 | 0x380488 | 0x3804ec | 1 | 2 |
| 19 | 0x3804f0 | 0x3804f4 | 1 | 1 |
| 20 | 0x380538 | 0x38054c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x38035c\n0x3803af"]
    BB1["Block 1\n0x3803b0\n0x3803b3"]
    BB2["Block 2\n0x3803b4\n0x3803c3"]
    BB3["Block 3\n0x3803c4\n0x3803db"]
    BB4["Block 4\n0x3803dc\n0x3803df"]
    BB5["Block 5\n0x3803e0\n0x3803f3"]
    BB6["Block 6\n0x3803f4\n0x3803fb"]
    BB7["Block 7\n0x3803fc\n0x380403"]
    BB8["Block 8\n0x380404\n0x38040b"]
    BB9["Block 9\n0x38040c\n0x38040f"]
    BB10["Block 10\n0x380410\n0x380417"]
    BB11["Block 11\n0x380418\n0x380443"]
    BB12["Block 12\n0x380444\n0x38046f"]
    BB13["Block 13\n0x380470\n0x380487"]
    BB14["Block 14\n0x380488\n0x3804ef"]
    BB15["Block 15\n0x3804f0\n0x3804f7"]
    BB16["Block 16\n0x3804f8\n0x38050f"]
    BB17["Block 17\n0x380510\n0x380513"]
    BB18["Block 18\n0x380514\n0x380517"]
    BB19["Block 19\n0x380518\n0x380527"]
    BB20["Block 20\n0x380528\n0x380537"]
    BB21["Block 21\n0x380538\n0x38054f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38035c | 0x3803af | 21 |
| 1 | 0x3803b0 | 0x3803b3 | 1 |
| 2 | 0x3803b4 | 0x3803c3 | 4 |
| 3 | 0x3803c4 | 0x3803db | 6 |
| 4 | 0x3803dc | 0x3803df | 1 |
| 5 | 0x3803e0 | 0x3803f3 | 5 |
| 6 | 0x3803f4 | 0x3803fb | 2 |
| 7 | 0x3803fc | 0x380403 | 2 |
| 8 | 0x380404 | 0x38040b | 2 |
| 9 | 0x38040c | 0x38040f | 1 |
| 10 | 0x380410 | 0x380417 | 2 |
| 11 | 0x380418 | 0x380443 | 11 |
| 12 | 0x380444 | 0x38046f | 11 |
| 13 | 0x380470 | 0x380487 | 6 |
| 14 | 0x380488 | 0x3804ef | 26 |
| 15 | 0x3804f0 | 0x3804f7 | 2 |
| 16 | 0x3804f8 | 0x38050f | 6 |
| 17 | 0x380510 | 0x380513 | 1 |
| 18 | 0x380514 | 0x380517 | 1 |
| 19 | 0x380518 | 0x380527 | 4 |
| 20 | 0x380528 | 0x380537 | 4 |
| 21 | 0x380538 | 0x38054f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 15 | 16 |
| 0 | 17 |
| 15 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | owner | void * |
| parameter | ownerRef | RwResEntry * * |
| parameter | size | typedef RwInt32 sdword |
| parameter | destroyNotify | typedef RwResEntryDestroyNotify _func... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (unique, 0x10000177, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwResourcesAllocateResEntry["RwResourcesAllocateResEntry"]
    RwResourcesAllocateResEntry_caller["RwResourcesAllocateResEntry"]
    RwResourcesAllocateResEntry_caller --> RwResourcesAllocateResEntry
    None_callee[""]
    RwResourcesAllocateResEntry --->|"indirect"| None_callee
    None_callee[""]
    RwResourcesAllocateResEntry --->|"indirect"| None_callee
    None_callee[""]
    RwResourcesAllocateResEntry --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwResourcesAllocateResEntry -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RwResourcesAllocateResEntry -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwResourcesAllocateResEntry -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwResourcesAllocateResEntry` | `—` | `0x325830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000177, 8)` | `—` | `(unique, 0x10000177, 8)` | `0x380400` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380450` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380480` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x380508` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x380524` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x380530` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943cc8` | — | — | DATA | No | Yes |
| `0x32583c` | RwResourcesAllocateResEntry | — | COMPUTED_CALL | Yes | Yes |
| `0x869560` | — | — | INDIRECTION | No | Yes |
| `0x891ec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RwResourcesAllocateResEntry | — | WRITE | Yes | Yes |
