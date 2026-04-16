# Function: `RpMTEffectFind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3595a0` |
| **Signature** | `RpMTEffect * RpMTEffectFind(RwChar * name)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x3595a0` .. `0x35972b` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:1059
DWARF DIE: 7ce9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3595a0
 * Signature: RpMTEffect * RpMTEffectFind(RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpMTEffectStreamRead @ 0x35917c | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: long * | long
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwChar * | RwChar
 */

/* multiTexEffect.cpp:1059
   DWARF DIE: 7ce9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectFind(RwChar *name)

{
  long *plVar1;
  void *pData;
  int iVar2;
  RwBool RVar3;
  RwStream *stream;
  RpMTEffect *pRVar4;
  long *plVar5;
  long *plVar6;
  
                    /* Unresolved local var: RwChar * scratch@[???]
                       Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: RpMTEffect * effect@[???] */
  plVar1 = (long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset);
  plVar6 = (long *)plVar1[2];
  if (plVar6 == (long *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Iterator iter@[???] */
    for (plVar6 = (long *)*plVar1; plVar6 != plVar1; plVar6 = (long *)*plVar6) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpMTEffectDict * dict@[???]
                       Begin: inline RpMTEffect * RpMTEffectDictFindNamedEffect(RpMTEffectDict *
                       dict, RwChar * name)
                       Unresolved local var: Iterator iter@[???] */
      for (plVar5 = (long *)plVar6[-2]; plVar5 != plVar6 + -2; plVar5 = (long *)*plVar5) {
        iVar2 = (**(code **)((long)RwEngineInstance + 0x210))(plVar5 + -4,name);
        if (iVar2 == 0) goto LAB_0035966c;
      }
    }
  }
  else {
                    /* Begin: inline RpMTEffect * RpMTEffectDictFindNamedEffect(RpMTEffectDict *
                       dict, RwChar * name)
                       Unresolved local var: Iterator iter@[???] */
    for (plVar5 = (long *)*plVar6; plVar5 != plVar6; plVar5 = (long *)*plVar5) {
      iVar2 = (**(code **)((long)RwEngineInstance + 0x210))(plVar5 + -4,name);
      if (iVar2 == 0) {
LAB_0035966c:
                    /* Begin: inline RpMTEffect * RpMTEffectAddRef(RpMTEffect * effect) */
        *(int *)((long)plVar5 + -0x24) = *(int *)((long)plVar5 + -0x24) + 1;
        return (RpMTEffect *)((long)plVar5 + -0x28);
      }
    }
  }
  pData = *(void **)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x28);
  (**(code **)((long)RwEngineInstance + 0x1e0))
            (pData,*(undefined8 *)
                    ((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20));
  (**(code **)((long)RwEngineInstance + 0x1f8))(pData,name,0x1f);
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,pData);
  pRVar4 = (RpMTEffect *)0x0;
  if (stream != (RwStream *)0x0) {
    RVar3 = RwStreamFindChunk(stream,0x20,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    if (RVar3 == 0) {
      RwStreamClose(stream,(void *)0x0);
      pRVar4 = (RpMTEffect *)0x0;
    }
    else {
      pRVar4 = RpMTEffectStreamRead(stream);
      RwStreamClose(stream,(void *)0x0);
    }
  }
  return pRVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3595d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3595d4` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x3595d4` | **CAST** | `(unique, 0x10000120, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3595d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 4 | `0x3595d8` | **LOAD** | `(unique, 0x10000130, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3595d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3595d8` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 7 | `0x3595dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3595dc` | **CBRANCH** | `` | `(ram, 0x359618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3595e0` | **LOAD** | `(unique, 0x10000168, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 10 | `0x3595e0` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 11 | `0x3595e4` | **INT_NOTEQUAL** | `(unique, 0x10000113, 1)` | `(unique, 0x1000010b, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3595e8` | **CBRANCH** | `` | `(ram, 0x3595f4, 1), (unique, 0x10000113, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3595e8` | **MULTIEQUAL** | `(unique, 0x1000010b, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3595e8` | **MULTIEQUAL** | `(unique, 0x10000114, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3595e8` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3595f4` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x210, 8)` | Integer addition |
| 17 | `0x3595f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3595f4` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 19 | `0x3595f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 20 | `0x3595f8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000010b, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x359600` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x359600` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(unique, 0x1000011c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x359600` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000114, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x359604` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x359604` | **CBRANCH** | `` | `(ram, 0x35966c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x359608` | **LOAD** | `(unique, 0x100001b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 27 | `0x359608` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 28 | `0x359618` | **LOAD** | `(unique, 0x10000138, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 29 | `0x359618` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 30 | `0x35961c` | **INT_NOTEQUAL** | `(unique, 0x100000e7, 1)` | `(unique, 0x100000df, 8), (unique, 0x24100, 8)` | Integer inequality comparison (!=) |
| 31 | `0x359620` | **CBRANCH** | `` | `(ram, 0x359634, 1), (unique, 0x100000e7, 1)` | Conditional branch based on boolean condition |
| 32 | `0x359620` | **MULTIEQUAL** | `(unique, 0x100000df, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x359620` | **MULTIEQUAL** | `(unique, 0x100000e8, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000101, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x359620` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(ram, 0x9945c4, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x359628` | **LOAD** | `(unique, 0x10000160, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 36 | `0x359628` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 37 | `0x359638` | **LOAD** | `(unique, 0x10000140, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 38 | `0x359638` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x100000df, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x359638` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 40 | `0x35963c` | **INT_NOTEQUAL** | `(unique, 0x100000fc, 1)` | `(unique, 0x100000f4, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 41 | `0x359640` | **CBRANCH** | `` | `(ram, 0x359654, 1), (unique, 0x100000fc, 1)` | Conditional branch based on boolean condition |
| 42 | `0x359640` | **MULTIEQUAL** | `(unique, 0x100000f4, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x359640` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f0, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x359640` | **MULTIEQUAL** | `(unique, 0x10000101, 8)` | `(unique, 0x100000e8, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x359648` | **LOAD** | `(unique, 0x10000158, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 46 | `0x359648` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 47 | `0x359658` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000f4, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x359660` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x210, 8)` | Integer addition |
| 49 | `0x359660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x359660` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 51 | `0x359660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 52 | `0x359664` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x359664` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(unique, 0x100000fd, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x359664` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000101, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x359668` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x359668` | **CBRANCH** | `` | `(ram, 0x359648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x35966c` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xffffffffffffffdc, 8)` | Integer addition |
| 58 | `0x35966c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 59 | `0x35966c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000010b, 8), (unique, 0x100000f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x35966c` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x35966c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x35966c` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 63 | `0x35966c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 64 | `0x359670` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 65 | `0x359670` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 66 | `0x359670` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 67 | `0x359674` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x359678` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0xffffffffffffffdc, 8)` | Integer addition |
| 69 | `0x359678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 70 | `0x359678` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x359678` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x359678` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 73 | `0x359678` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 74 | `0x359680` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(unique, 0x100000f0, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x359680` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000e8, 8), (unique, 0x10000114, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x359684` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x359684` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x35968c` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100000cf, 8)` | Integer addition |
| 79 | `0x35968c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x35968c` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100000d7, 8)` | Integer addition |
| 81 | `0x35968c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 82 | `0x35968c` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 83 | `0x35968c` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 84 | `0x35968c` | **CAST** | `(unique, 0x100001b8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 85 | `0x35968c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 86 | `0x35968c` | **CAST** | `(unique, 0x100001c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 87 | `0x35968c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 88 | `0x359690` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x1e0, 8)` | Integer addition |
| 89 | `0x359690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x359690` | **CAST** | `(unique, 0x100001d8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x359690` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 92 | `0x359698` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x359698` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x359698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3596ac` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x1f8, 8)` | Integer addition |
| 96 | `0x3596ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3596ac` | **CAST** | `(unique, 0x100001e8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 98 | `0x3596ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 99 | `0x3596b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 100 | `0x3596b0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3596b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3596c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x4870...` | Direct function call |
| 103 | `0x3596c0` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3596c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3596c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x3596c8` | **CBRANCH** | `` | `(ram, 0x359714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3596c8` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x3596dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x20, 4), (const, ...` | Direct function call |
| 109 | `0x3596dc` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3596dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3596e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x3596e0` | **CBRANCH** | `` | `(ram, 0x359704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3596e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35917c, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x3596e8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3596e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3596f8` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 117 | `0x3596f8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3596f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x359700` | **BRANCH** | `` | `(ram, 0x359714, 1)` | Unconditional jump to target address |
| 120 | `0x35970c` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 121 | `0x35970c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x35970c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x359710` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x359714` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x359714` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x359714` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x359714` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x359728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x359728` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 130 | `0x359728` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 131 | `0x359728` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 132 | `0x359728` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 133 | `0x359728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 256 | 257 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 173 | 174 | 1 |
| pData | (unique, 0x48700, 8) | ? | — | 86 | 111 | 25 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 208 | 857 | 649 |
| plVar5 | (unique, 0x100000f4, 8) | ? | — | 228 | 840 | 612 |
| plVar5 | (unique, 0x1000010b, 8) | ? | — | 63 | 846 | 783 |
| plVar5 | (register, 0x40b0, 8) | ? | — | 607 | 872 | 265 |
| plVar5 | (register, 0x40b0, 8) | ? | — | 840 | 860 | 20 |
| plVar5 | (register, 0x40b0, 8) | ? | — | 840 | 863 | 23 |
| plVar5 | (register, 0x40b0, 8) | ? | — | 846 | 865 | 19 |
| plVar5 | (register, 0x40b0, 8) | ? | — | 846 | 874 | 28 |
| pRVar4 | (unique, 0x1000009f, 8) | ? | — | 513 | 790 | 277 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 161 | 513 | 352 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 125 | 513 | 388 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 166 | 513 | 347 |
| stream | (register, 0x4000, 8) | ? | — | 111 | 165 | 54 |
| RVar3 | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| name | (register, 0x4000, 8) | ? | — | 106 | 256 | 150 |
| plVar6 | (unique, 0x100000df, 8) | ? | — | 213 | 836 | 623 |
| plVar6 | (register, 0x40c0, 8) | ? | — | 55 | 858 | 803 |
| plVar6 | (register, 0x40c0, 8) | ? | — | 836 | 859 | 23 |
| plVar6 | (register, 0x40c0, 8) | ? | — | 836 | 864 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar4 | RpMTEffect * | (register, 0x4000, 8) |
| pRVar4 | RpMTEffect * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| name | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar5 | (unique, 0x100000f4, 8) | 0x359640 | INT_NOTEQUAL@0x35963c, PTRADD@0x359658, LOAD@0x359648, MULTIEQUAL@0x35966c |
| plVar5 | (unique, 0x1000010b, 8) | 0x3595e8 | INT_NOTEQUAL@0x3595e4, PTRADD@0x3595f8, MULTIEQUAL@0x35966c, LOAD@0x359608 |
| plVar5 | (register, 0x40b0, 8) | 0x35966c | CAST@0x35966c, CAST@0x359670, CAST@0x359678 |
| pRVar4 | (register, 0x4000, 8) | 0x359714 | RETURN@0x359728 |
| plVar6 | (unique, 0x100000df, 8) | 0x359620 | INT_NOTEQUAL@0x35961c, PTRADD@0x359638, LOAD@0x359628 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 65

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3595a0 | — |
| block_1 | BlockNode | B1 | 0x359618 | — |
| block_2 | BlockNode | B2 | 0x359620 | — |
| block_3 | BlockNode | B3 | 0x359634 | — |
| block_4 | BlockNode | B4 | 0x359640 | — |
| block_5 | BlockNode | B5 | 0x359654 | — |
| block_6 | BlockNode | B6 | 0x359648 | — |
| block_7 | BlockNode | B7 | 0x359628 | — |
| block_8 | BlockNode | B8 | 0x3595e0 | — |
| block_9 | BlockNode | B9 | 0x3595e8 | — |
| block_10 | BlockNode | B10 | 0x3595f4 | — |
| block_11 | BlockNode | B11 | 0x35966c | — |
| block_12 | BlockNode | B12 | 0x359608 | — |
| block_13 | BlockNode | B13 | 0x359680 | — |
| block_14 | BlockNode | B14 | 0x3596cc | — |
| block_15 | BlockNode | B15 | 0x359704 | — |
| block_16 | BlockNode | B16 | 0x3596e4 | — |
| block_17 | BlockNode | B17 | 0x359714 | — |
| stmt_0 | StmtNode | assignment | 0x3595d0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3595d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3595d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000120, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3595d4 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000128, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3595d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000130, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3595d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3595d8 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000130, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3595dc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3595dc | 8 |
| expr_17 | ExprNode | None (ram, 0x359618, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3595e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000168, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3595e0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000168, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3595e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000113, 1) (unique, 0x1000010b, 8), (register, 0x40c0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3595e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3595f4, 1), (unique, 0x10000113, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3595e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3595e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000114, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3595e8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011c, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3595f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x210, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3595f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3595f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000114, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3595f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3595f8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010b, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_42 | StmtNode | call | 0x359600 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x359600 | 22 |
| expr_45 | ExprNode | (ram, 0x9945c4, 4) (unique, 0x1000011c, 4), (const, 0xad, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x359600 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000114, 8), (const, 0xad, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x359604 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x359604 | 25 |
| expr_51 | ExprNode | None (ram, 0x35966c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x359608 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b0, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x359608 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x359618 | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x359618 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000138, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35961c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x100000df, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x359620 | 31 |
| expr_63 | ExprNode | None (ram, 0x359634, 1), (unique, 0x100000e7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x359620 | 32 |
| expr_65 | ExprNode | (unique, 0x100000df, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x359620 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e8, 8) (ram, 0x99a358, 8), (unique, 0x10000101, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x359620 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f0, 4) (ram, 0x9945c4, 4), (unique, 0x100000fd, 4) | — | — |
| stmt_70 | StmtNode | load | 0x359628 | 35 |
| expr_71 | ExprNode | (unique, 0x10000160, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x359628 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000160, 8) | — | — |
| stmt_74 | StmtNode | load | 0x359638 | 37 |
| expr_75 | ExprNode | (unique, 0x10000140, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x359638 | 38 |
| expr_77 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000df, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x359638 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000140, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35963c | 40 |
| expr_81 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x100000f4, 8), (register, 0x40c8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x359640 | 41 |
| expr_83 | ExprNode | None (ram, 0x359654, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x359640 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x359640 | 43 |
| expr_87 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x100000f0, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x359640 | 44 |
| expr_89 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000e8, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | load | 0x359648 | 45 |
| expr_91 | ExprNode | (unique, 0x10000158, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x359648 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x359658 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f4, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x359660 | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x210, 8) | — | — |
| stmt_98 | StmtNode | load | 0x359660 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x359660 | 50 |
| expr_101 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000101, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x359660 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8) | — | — |
| stmt_104 | StmtNode | call | 0x359664 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x359664 | 53 |
| expr_107 | ExprNode | (ram, 0x9945c4, 4) (unique, 0x100000fd, 4), (const, 0x100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x359664 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000101, 8), (const, 0x100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x359668 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x359668 | 56 |
| expr_113 | ExprNode | None (ram, 0x359648, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x35966c | 57 |
| expr_115 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_116 | StmtNode | load | 0x35966c | 58 |
| expr_117 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35966c | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000010b, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35966c | 60 |
| expr_121 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35966c | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35966c | 62 |
| expr_125 | ExprNode | (unique, 0x10000180, 8) (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35966c | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000188, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x359670 | 64 |
| expr_129 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x359670 | 65 |
| expr_131 | ExprNode | (unique, 0x10000190, 8) (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x359670 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000198, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x359674 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x359678 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x359678 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x359678 | 70 |
| expr_141 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x359678 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x359678 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a0, 8) (register, 0x40b0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x359678 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x359680 | 74 |
| expr_149 | ExprNode | (ram, 0x9945c4, 4) (unique, 0x100000f0, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x359680 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000e8, 8), (unique, 0x10000114, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x359684 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x359684 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35968c | 78 |
| expr_157 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_158 | StmtNode | load | 0x35968c | 79 |
| expr_159 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35968c | 80 |
| expr_161 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_162 | StmtNode | load | 0x35968c | 81 |
| expr_163 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35968c | 82 |
| expr_165 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35968c | 83 |
| expr_167 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35968c | 84 |
| expr_169 | ExprNode | (unique, 0x100001b8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35968c | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35968c | 86 |
| expr_173 | ExprNode | (unique, 0x100001c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35968c | 87 |
| expr_175 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x359690 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x1e0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x359690 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x359690 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x359690 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x359698 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x359698 | 93 |
| expr_187 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x359698 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3596ac | 95 |
| expr_191 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x1f8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3596ac | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3596ac | 97 |
| expr_195 | ExprNode | (unique, 0x100001e8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3596ac | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3596b0 | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (unique, 0x48700, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_200 | StmtNode | assignment | 0x3596b0 | 100 |
| expr_201 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x6a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3596b0 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_204 | StmtNode | call | 0x3596c0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_206 | StmtNode | assignment | 0x3596c0 | 103 |
| expr_207 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x6f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3596c0 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3596c8 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3596c8 | 106 |
| expr_213 | ExprNode | None (ram, 0x359714, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3596c8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3596dc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x20... | — | — |
| stmt_218 | StmtNode | assignment | 0x3596dc | 109 |
| expr_219 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3596dc | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3596e0 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3596e0 | 112 |
| expr_225 | ExprNode | None (ram, 0x359704, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | call | 0x3596e8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x35917c, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3596e8 | 114 |
| expr_229 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x7d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3596e8 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_232 | StmtNode | call | 0x3596f8 | 116 |
| expr_233 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3596f8 | 117 |
| expr_235 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3596f8 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x359700 | 119 |
| expr_239 | ExprNode | None (ram, 0x359714, 1) | — | — |
| stmt_240 | StmtNode | call | 0x35970c | 120 |
| expr_241 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35970c | 121 |
| expr_243 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xa5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35970c | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x359710 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x359714 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_250 | StmtNode | assignment | 0x359714 | 125 |
| expr_251 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x359714 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x359714 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x359728 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x359728 | 129 |
| expr_259 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x359728 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x359728 | 131 |
| expr_263 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x359728 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | return | 0x359728 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3595d0 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 1 | 0x3595d4 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (register, 0x4048, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (register, 0x4048, 8) | exact |
| 2 | 0x3595d4 | (unique, 0x10000120, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000120, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3595d4 | (unique, 0x24100, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x24100, 8) | (unique, 0x10000128, 8) | inferred |
| 4 | 0x3595d8 | (unique, 0x10000130, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3595d8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3595d8 | (register, 0x40c0, 8) = cast((unique, 0x10000130, 8)) | (register, 0x40c0, 8) | (unique, 0x10000130, 8) | inferred |
| 7 | 0x3595dc | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3595dc | if ((unique, 0x31600, 1)) goto (ram, 0x359618, 1) |  | (ram, 0x359618, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3595e0 | (unique, 0x10000168, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000168, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 10 | 0x3595e0 | (register, 0x40b0, 8) = cast((unique, 0x10000168, 8)) | (register, 0x40b0, 8) | (unique, 0x10000168, 8) | inferred |
| 11 | 0x3595e4 | (unique, 0x10000113, 1) = int_notequal((unique, 0x1000010b, 8), (register, 0x40c0, 8)) | (unique, 0x10000113, 1) | (unique, 0x1000010b, 8), (register, 0x40c0, 8) | inferred |
| 12 | 0x3595e8 | if ((unique, 0x10000113, 1)) goto (ram, 0x3595f4, 1) |  | (ram, 0x3595f4, 1), (unique, 0x10000113, 1) | inferred |
| 13 | 0x3595e8 | (unique, 0x1000010b, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 14 | 0x3595e8 | (unique, 0x10000114, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000114, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 15 | 0x3595e8 | (unique, 0x1000011c, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (unique, 0x1000011c, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 16 | 0x3595f4 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x210, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x210, 8) | exact |
| 17 | 0x3595f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3595f4 | (unique, 0x10000170, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000114, 8) | inferred |
| 19 | 0x3595f4 | (unique, 0xc200, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8) | inferred |
| 20 | 0x3595f8 | (register, 0x4000, 8) = ptradd((unique, 0x1000010b, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000010b, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 21 | 0x359600 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x359600 | (ram, 0x9945c4, 4) = indirect((unique, 0x1000011c, 4), (const, 0xad, 4)) | (ram, 0x9945c4, 4) | (unique, 0x1000011c, 4), (const, 0xad, 4) | inferred |
| 23 | 0x359600 | (ram, 0x99a358, 8) = indirect((unique, 0x10000114, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000114, 8), (const, 0xad, 4) | inferred |
| 24 | 0x359604 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x359604 | if ((unique, 0x31500, 1)) goto (ram, 0x35966c, 1) |  | (ram, 0x35966c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x359608 | (unique, 0x100001b0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b0, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 27 | 0x359608 | (register, 0x40b0, 8) = cast((unique, 0x100001b0, 8)) | (register, 0x40b0, 8) | (unique, 0x100001b0, 8) | inferred |
| 28 | 0x359618 | (unique, 0x10000138, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000138, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 29 | 0x359618 | (register, 0x40c0, 8) = cast((unique, 0x10000138, 8)) | (register, 0x40c0, 8) | (unique, 0x10000138, 8) | inferred |
| 30 | 0x35961c | (unique, 0x100000e7, 1) = int_notequal((unique, 0x100000df, 8), (unique, 0x24100, 8)) | (unique, 0x100000e7, 1) | (unique, 0x100000df, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x359620 | if ((unique, 0x100000e7, 1)) goto (ram, 0x359634, 1) |  | (ram, 0x359634, 1), (unique, 0x100000e7, 1) | inferred |
| 32 | 0x359620 | (unique, 0x100000df, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100000df, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 33 | 0x359620 | (unique, 0x100000e8, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000101, 8)) | (unique, 0x100000e8, 8) | (ram, 0x99a358, 8), (unique, 0x10000101, 8) | inferred |
| 34 | 0x359620 | (unique, 0x100000f0, 4) = phi((ram, 0x9945c4, 4), (unique, 0x100000fd, 4)) | (unique, 0x100000f0, 4) | (ram, 0x9945c4, 4), (unique, 0x100000fd, 4) | inferred |
| 35 | 0x359628 | (unique, 0x10000160, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000160, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 36 | 0x359628 | (register, 0x40c0, 8) = cast((unique, 0x10000160, 8)) | (register, 0x40c0, 8) | (unique, 0x10000160, 8) | inferred |
| 37 | 0x359638 | (unique, 0x10000140, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 38 | 0x359638 | (register, 0x40c8, 8) = ptradd((unique, 0x100000df, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x100000df, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 39 | 0x359638 | (register, 0x40b0, 8) = cast((unique, 0x10000140, 8)) | (register, 0x40b0, 8) | (unique, 0x10000140, 8) | inferred |
| 40 | 0x35963c | (unique, 0x100000fc, 1) = int_notequal((unique, 0x100000f4, 8), (register, 0x40c8, 8)) | (unique, 0x100000fc, 1) | (unique, 0x100000f4, 8), (register, 0x40c8, 8) | inferred |
| 41 | 0x359640 | if ((unique, 0x100000fc, 1)) goto (ram, 0x359654, 1) |  | (ram, 0x359654, 1), (unique, 0x100000fc, 1) | inferred |
| 42 | 0x359640 | (unique, 0x100000f4, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 43 | 0x359640 | (unique, 0x100000fd, 4) = phi((unique, 0x100000f0, 4), (ram, 0x9945c4, 4)) | (unique, 0x100000fd, 4) | (unique, 0x100000f0, 4), (ram, 0x9945c4, 4) | inferred |
| 44 | 0x359640 | (unique, 0x10000101, 8) = phi((unique, 0x100000e8, 8), (ram, 0x99a358, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000e8, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x359648 | (unique, 0x10000158, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000158, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 46 | 0x359648 | (register, 0x40b0, 8) = cast((unique, 0x10000158, 8)) | (register, 0x40b0, 8) | (unique, 0x10000158, 8) | inferred |
| 47 | 0x359658 | (register, 0x4000, 8) = ptradd((unique, 0x100000f4, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x100000f4, 8), (const, 0xfffffffffffffffc, 8), (const, 0x... | inferred |
| 48 | 0x359660 | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x210, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x210, 8) | exact |
| 49 | 0x359660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x359660 | (unique, 0x10000148, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000101, 8) | inferred |
| 51 | 0x359660 | (unique, 0xc200, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8) | inferred |
| 52 | 0x359664 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x359664 | (ram, 0x9945c4, 4) = indirect((unique, 0x100000fd, 4), (const, 0x100, 4)) | (ram, 0x9945c4, 4) | (unique, 0x100000fd, 4), (const, 0x100, 4) | inferred |
| 54 | 0x359664 | (ram, 0x99a358, 8) = indirect((unique, 0x10000101, 8), (const, 0x100, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000101, 8), (const, 0x100, 4) | inferred |
| 55 | 0x359668 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x359668 | if ((unique, 0x31300, 1)) goto (ram, 0x359648, 1) |  | (ram, 0x359648, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x35966c | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0xffffffffffffffdc, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xffffffffffffffdc, 8) | exact |
| 58 | 0x35966c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 59 | 0x35966c | (register, 0x40b0, 8) = phi((unique, 0x1000010b, 8), (unique, 0x100000f4, 8)) | (register, 0x40b0, 8) | (unique, 0x1000010b, 8), (unique, 0x100000f4, 8) | inferred |
| 60 | 0x35966c | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 61 | 0x35966c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x35966c | (unique, 0x10000180, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000180, 8) | (register, 0x40b0, 8) | inferred |
| 63 | 0x35966c | (unique, 0xcb00, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000188, 8) | inferred |
| 64 | 0x359670 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 65 | 0x359670 | (unique, 0x10000190, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000190, 8) | (register, 0x40b0, 8) | inferred |
| 66 | 0x359670 | (register, 0x4000, 8) = cast((unique, 0x10000198, 8)) | (register, 0x4000, 8) | (unique, 0x10000198, 8) | inferred |
| 67 | 0x359674 | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | exact |
| 68 | 0x359678 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0xffffffffffffffdc, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0xffffffffffffffdc, 8) | exact |
| 69 | 0x359678 | *((unique, 0xcb00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | exact |
| 70 | 0x359678 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xcd, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xcd, 4) | inferred |
| 71 | 0x359678 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 72 | 0x359678 | (unique, 0x100001a0, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001a0, 8) | (register, 0x40b0, 8) | inferred |
| 73 | 0x359678 | (unique, 0xcb00, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a8, 8) | inferred |
| 74 | 0x359680 | (ram, 0x9945c4, 4) = phi((unique, 0x100000f0, 4), (unique, 0x1000011c, 4)) | (ram, 0x9945c4, 4) | (unique, 0x100000f0, 4), (unique, 0x1000011c, 4) | inferred |
| 75 | 0x359680 | (ram, 0x99a358, 8) = phi((unique, 0x100000e8, 8), (unique, 0x10000114, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000e8, 8), (unique, 0x10000114, 8) | inferred |
| 76 | 0x359684 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 77 | 0x359684 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 78 | 0x35968c | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (unique, 0x100000cf, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (unique, 0x100000cf, 8) | exact |
| 79 | 0x35968c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x35968c | (unique, 0x100001d0, 8) = (unique, 0x100001c8, 8) + (unique, 0x100000d7, 8) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (unique, 0x100000d7, 8) | exact |
| 81 | 0x35968c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 82 | 0x35968c | (unique, 0x100000cf, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100000cf, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 83 | 0x35968c | (unique, 0x100000d7, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 84 | 0x35968c | (unique, 0x100001b8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b8, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x35968c | (unique, 0xef00, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c0, 8) | inferred |
| 86 | 0x35968c | (unique, 0x100001c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c8, 8) | (ram, 0x99a358, 8) | inferred |
| 87 | 0x35968c | (unique, 0x48500, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x48500, 8) | (unique, 0x100001d0, 8) | inferred |
| 88 | 0x359690 | (unique, 0x100001e0, 8) = (unique, 0x100001d8, 8) + (const, 0x1e0, 8) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x1e0, 8) | exact |
| 89 | 0x359690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x359690 | (unique, 0x100001d8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d8, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x359690 | (unique, 0xc200, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8) | inferred |
| 92 | 0x359698 | (register, 0x4040, 8)((unique, 0x48700, 8), (unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 93 | 0x359698 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5e, 4) | inferred |
| 94 | 0x359698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 95 | 0x3596ac | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (const, 0x1f8, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x1f8, 8) | exact |
| 96 | 0x3596ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3596ac | (unique, 0x100001e8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e8, 8) | (ram, 0x99a358, 8) | inferred |
| 98 | 0x3596ac | (unique, 0xc200, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8) | inferred |
| 99 | 0x3596b0 | (register, 0x4040, 8)((unique, 0x48700, 8), (register, 0x4000, 8), (const, 0x1f, 8)) |  | (register, 0x4040, 8), (unique, 0x48700, 8), (register, 0x4000, 8),... | inferred |
| 100 | 0x3596b0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x6a, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x6a, 4) | inferred |
| 101 | 0x3596b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 102 | 0x3596c0 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (unique, 0x48700, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x48... | inferred |
| 103 | 0x3596c0 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x6f, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x6f, 4) | inferred |
| 104 | 0x3596c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 105 | 0x3596c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3596c8 | if ((unique, 0x31600, 1)) goto (ram, 0x359714, 1) |  | (ram, 0x359714, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x3596c8 | (unique, 0x1000009f, 8) = copy((const, 0x0, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x3596dc | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x20, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x20, 4), (const... | inferred |
| 109 | 0x3596dc | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x78, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x78, 4) | inferred |
| 110 | 0x3596dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 111 | 0x3596e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3596e0 | if ((unique, 0x31500, 1)) goto (ram, 0x359704, 1) |  | (ram, 0x359704, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x3596e8 | (register, 0x4000, 8) = (ram, 0x35917c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35917c, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x3596e8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x7d, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x7d, 4) | inferred |
| 115 | 0x3596e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 116 | 0x3596f8 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3596f8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x82, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x82, 4) | inferred |
| 118 | 0x3596f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 119 | 0x359700 | branch((ram, 0x359714, 1)) |  | (ram, 0x359714, 1) | inferred |
| 120 | 0x35970c | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x35970c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xa5, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xa5, 4) | inferred |
| 122 | 0x35970c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 123 | 0x359710 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x359714 | (register, 0x4000, 8) = phi((unique, 0x1000009f, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x359714 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 126 | 0x359714 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 127 | 0x359714 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x359728 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x359728 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 130 | 0x359728 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 131 | 0x359728 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 132 | 0x359728 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 133 | 0x359728 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3595a0\n0x3595dc"]
    BB1["Block 1\n0x359618\n0x359620"]
    BB2["Block 2\n0x359620\n0x359620"]
    BB3["Block 3\n0x359634\n0x359640"]
    BB4["Block 4\n0x359640\n0x359640"]
    BB5["Block 5\n0x359654\n0x359668"]
    BB6["Block 6\n0x359648\n0x359650"]
    BB7["Block 7\n0x359628\n0x359630"]
    BB8["Block 8\n0x3595e0\n0x3595e8"]
    BB9["Block 9\n0x3595e8\n0x3595e8"]
    BB10["Block 10\n0x3595f4\n0x359604"]
    BB11["Block 11\n0x35966c\n0x359728"]
    BB12["Block 12\n0x359608\n0x359610"]
    BB13["Block 13\n0x359680\n0x3596c8"]
    BB14["Block 14\n0x3596cc\n0x3596e0"]
    BB15["Block 15\n0x359704\n0x359710"]
    BB16["Block 16\n0x3596e4\n0x359700"]
    BB17["Block 17\n0x359714\n0x359728"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB9
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3595a0 | 0x3595dc | 0 | 2 |
| 1 | 0x359618 | 0x359620 | 1 | 1 |
| 2 | 0x359620 | 0x359620 | 2 | 2 |
| 3 | 0x359634 | 0x359640 | 1 | 1 |
| 4 | 0x359640 | 0x359640 | 2 | 2 |
| 5 | 0x359654 | 0x359668 | 1 | 2 |
| 6 | 0x359648 | 0x359650 | 1 | 1 |
| 7 | 0x359628 | 0x359630 | 1 | 1 |
| 8 | 0x3595e0 | 0x3595e8 | 1 | 1 |
| 9 | 0x3595e8 | 0x3595e8 | 2 | 2 |
| 10 | 0x3595f4 | 0x359604 | 1 | 2 |
| 11 | 0x35966c | 0x359728 | 2 | 0 |
| 12 | 0x359608 | 0x359610 | 1 | 1 |
| 13 | 0x359680 | 0x3596c8 | 2 | 2 |
| 14 | 0x3596cc | 0x3596e0 | 1 | 2 |
| 15 | 0x359704 | 0x359710 | 1 | 1 |
| 16 | 0x3596e4 | 0x359700 | 1 | 1 |
| 17 | 0x359714 | 0x359728 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3595a0\n0x3595df"]
    BB1["Block 1\n0x3595e0\n0x3595eb"]
    BB2["Block 2\n0x3595ec\n0x3595ef"]
    BB3["Block 3\n0x3595f0\n0x3595f3"]
    BB4["Block 4\n0x3595f4\n0x359607"]
    BB5["Block 5\n0x359608\n0x359613"]
    BB6["Block 6\n0x359614\n0x359617"]
    BB7["Block 7\n0x359618\n0x359623"]
    BB8["Block 8\n0x359624\n0x359627"]
    BB9["Block 9\n0x359628\n0x359633"]
    BB10["Block 10\n0x359634\n0x359643"]
    BB11["Block 11\n0x359644\n0x359647"]
    BB12["Block 12\n0x359648\n0x359653"]
    BB13["Block 13\n0x359654\n0x35966b"]
    BB14["Block 14\n0x35966c\n0x35967f"]
    BB15["Block 15\n0x359680\n0x3596cb"]
    BB16["Block 16\n0x3596cc\n0x3596e3"]
    BB17["Block 17\n0x3596e4\n0x359703"]
    BB18["Block 18\n0x359704\n0x359713"]
    BB19["Block 19\n0x359714\n0x35972b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB9
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3595a0 | 0x3595df | 16 |
| 1 | 0x3595e0 | 0x3595eb | 3 |
| 2 | 0x3595ec | 0x3595ef | 1 |
| 3 | 0x3595f0 | 0x3595f3 | 1 |
| 4 | 0x3595f4 | 0x359607 | 5 |
| 5 | 0x359608 | 0x359613 | 3 |
| 6 | 0x359614 | 0x359617 | 1 |
| 7 | 0x359618 | 0x359623 | 3 |
| 8 | 0x359624 | 0x359627 | 1 |
| 9 | 0x359628 | 0x359633 | 3 |
| 10 | 0x359634 | 0x359643 | 4 |
| 11 | 0x359644 | 0x359647 | 1 |
| 12 | 0x359648 | 0x359653 | 3 |
| 13 | 0x359654 | 0x35966b | 6 |
| 14 | 0x35966c | 0x35967f | 5 |
| 15 | 0x359680 | 0x3596cb | 19 |
| 16 | 0x3596cc | 0x3596e3 | 6 |
| 17 | 0x3596e4 | 0x359703 | 8 |
| 18 | 0x359704 | 0x359713 | 4 |
| 19 | 0x359714 | 0x35972b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x35917c, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectFind["RpMTEffectFind"]
    RpMTEffectFind_caller["RpMTEffectFind"]
    RpMTEffectFind_caller --> RpMTEffectFind
    None_callee[""]
    RpMTEffectFind --->|"indirect"| None_callee
    None_callee[""]
    RpMTEffectFind --->|"indirect"| None_callee
    None_callee[""]
    RpMTEffectFind --->|"indirect"| None_callee
    None_callee[""]
    RpMTEffectFind --->|"indirect"| None_callee
    RwStreamOpen_callee["RwStreamOpen"]
    RpMTEffectFind -->|"call"| RwStreamOpen_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMTEffectFind -->|"call"| RwStreamFindChunk_callee
    RpMTEffectStreamRead_callee["RpMTEffectStreamRead"]
    RpMTEffectFind -->|"call"| RpMTEffectStreamRead_callee
    RwStreamClose_callee["RwStreamClose"]
    RpMTEffectFind -->|"call"| RwStreamClose_callee
    RwStreamClose_callee["RwStreamClose"]
    RpMTEffectFind -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectFind` | `—` | `0x32f190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359600` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359664` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359698` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3596b0` | Yes | No |  |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x3596c0` | No | Yes | RwStreamOpen |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3596dc` | No | Yes | RwStreamFindChunk |
| `RpMTEffectStreamRead` | `—` | `0x35917c` | `0x3596e8` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x3596f8` | No | Yes | RwStreamClose |
| `RwStreamClose` | `—` | `0x325d20` | `0x35970c` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948978` | — | — | DATA | No | Yes |
| `0x32f19c` | RpMTEffectFind | — | COMPUTED_CALL | Yes | Yes |
| `0x867cf8` | — | — | INDIRECTION | No | Yes |
| `0x88bfb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpMTEffectFind | — | WRITE | Yes | Yes |
