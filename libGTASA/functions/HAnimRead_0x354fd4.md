# Function: `HAnimRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354fd4` |
| **Signature** | `RwStream * HAnimRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x354fd4` .. `0x3551fb` |

## Function Metadata

**Comment:**

rphanim.cpp:665
DWARF DIE: 6e75d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354fd4
 * Signature: RwStream * HAnimRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimInterpolatorCreate @ 0x3238c0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: uint | uint
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:665
   DWARF DIE: 6e75d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
HAnimRead(RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
         RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  uint *puVar2;
  RtAnimInterpolator *pRVar3;
  void *pvVar4;
  RwStream *pRVar5;
  ulong uVar6;
  long lVar7;
  RwInt32 *ints;
  int iVar8;
  int local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  
                    /* Unresolved local var: RwInt32 streamVersion@[???]
                       Unresolved local var: RpHAnimFrameExtension * frameExt@[???]
                       Unresolved local var: RwInt32 numNodes@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpHAnimNodeInfo * pNodeInfo@[???] */
  lVar7 = (long)RpHAnimAtomicGlobals.engineOffset;
  pRVar1 = RwStreamReadInt32(stream,&local_48,4);
  pRVar5 = (RwStream *)0x0;
  if ((pRVar1 != (RwStream *)0x0) && (local_48 == 0x100)) {
    pRVar1 = RwStreamReadInt32(stream,(RwInt32 *)((long)object + lVar7),4);
    pRVar5 = (RwStream *)0x0;
    if (pRVar1 != (RwStream *)0x0) {
      pRVar1 = RwStreamReadInt32(stream,(RwInt32 *)&local_44,4);
      pRVar5 = (RwStream *)0x0;
      if ((pRVar1 != (RwStream *)0x0) && (pRVar5 = stream, 0 < (int)local_44)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpHAnimHierarchyFlag flags@[???]
                       Unresolved local var: RwInt32 maxInterpKeyFrameSize@[???] */
        pRVar1 = RwStreamReadInt32(stream,(RwInt32 *)&local_4c,4);
        if ((pRVar1 == (RwStream *)0x0) ||
           (pRVar1 = RwStreamReadInt32(stream,&local_50,4), pRVar1 == (RwStream *)0x0)) {
LAB_003551e0:
          pRVar5 = (RwStream *)0x0;
        }
        else {
          local_50 = local_50 + 8;
          puVar2 = (uint *)(**(code **)((long)RwEngineInstance + 0x268))
                                     (RpHAnimAtomicGlobals.HAnimFreeList);
          puVar2[0xc] = 0;
          puVar2[0xd] = 0;
          puVar2[0xe] = 0;
          puVar2[0xf] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          puVar2[0] = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          if (puVar2 != (uint *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: void * ptr@[???] */
            pRVar3 = RtAnimInterpolatorCreate(local_44,local_50);
            *(RtAnimInterpolator **)(puVar2 + 0xe) = pRVar3;
            *(void **)(puVar2 + 8) = object;
            *(uint **)(puVar2 + 10) = puVar2;
            *puVar2 = local_4c;
            puVar2[1] = local_44;
            if ((local_4c >> 1 & 1) == 0) {
              pvVar4 = (void *)(**(code **)((long)RwEngineInstance + 0x248))
                                         ((long)(int)local_44 << 6 | 0xf);
              memset(pvVar4,0,(long)(int)local_44 << 6 | 0xf);
              uVar6 = (long)pvVar4 + 0xfU & 0xfffffffffffffff0;
            }
            else {
              uVar6 = 0;
              pvVar4 = (void *)0x0;
            }
            *(ulong *)(puVar2 + 2) = uVar6;
            *(void **)(puVar2 + 4) = pvVar4;
            pvVar4 = (void *)(**(code **)((long)RwEngineInstance + 0x248))
                                       ((long)(int)local_44 * 0x18);
            *(void **)(puVar2 + 6) = pvVar4;
            memset(pvVar4,0,(long)(int)local_44 * 0x18);
            if (0 < (int)puVar2[1]) {
              ints = *(RwInt32 **)(puVar2 + 6);
              iVar8 = 0;
              do {
                pRVar1 = RwStreamReadInt32(stream,ints,4);
                if (((pRVar1 == (RwStream *)0x0) ||
                    (pRVar1 = RwStreamReadInt32(stream,ints + 1,4), pRVar1 == (RwStream *)0x0)) ||
                   (pRVar1 = RwStreamReadInt32(stream,ints + 2,4), pRVar1 == (RwStream *)0x0))
                goto LAB_003551e0;
                ints[4] = 0;
                ints[5] = 0;
                iVar8 = iVar8 + 1;
                ints = ints + 6;
              } while (iVar8 < (int)puVar2[1]);
            }
          }
          *(uint **)((RwInt32 *)((long)object + lVar7) + 2) = puVar2;
        }
      }
    }
  }
  return pRVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354fd4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x354ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x355000` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x355008` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4 | `0x355008` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x355008` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x355008` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x355008` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x355008` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x355008` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x355008` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x355010` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x355014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x355014` | **CBRANCH** | `` | `(ram, 0x3551e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x355014` | **COPY** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x35501c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| 16 | `0x355020` | **CBRANCH** | `` | `(ram, 0x3551e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x355024` | **INT_ADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (register, 0x40a0, 8)` | Integer addition |
| 18 | `0x355024` | **CAST** | `(unique, 0x1000029d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 19 | `0x355024` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 20 | `0x355034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 21 | `0x355034` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x355034` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x355034` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x355034` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x355034` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x355034` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x355038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x355038` | **CBRANCH** | `` | `(ram, 0x3551e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x355038` | **COPY** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x355038` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x100000f5, 8)` | Direct copy/assignment of a value |
| 31 | `0x35503c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x355048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002ad, 8), (...` | Direct function call |
| 33 | `0x355048` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x355048` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x355048` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x355048` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x355048` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x355048` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x355048` | **CAST** | `(unique, 0x100002ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x35504c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x35504c` | **CBRANCH** | `` | `(ram, 0x3551e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x35504c` | **COPY** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x35504c` | **COPY** | `(unique, 0x1000027d, 8)` | `(unique, 0x100000fd, 8)` | Direct copy/assignment of a value |
| 44 | `0x355058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100002b5, 4)` | Signed integer less-than (<) |
| 45 | `0x355058` | **CBRANCH** | `` | `(ram, 0x3551d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x355058` | **COPY** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x355058` | **CAST** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 48 | `0x35505c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x355068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002b9, 8), (...` | Direct function call |
| 50 | `0x355068` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x355068` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x355068` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x355068` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x355068` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x355068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x355068` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x35506c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x35506c` | **CBRANCH** | `` | `(ram, 0x3551e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x35507c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 60 | `0x35507c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35507c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x35507c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x35507c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35507c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35507c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x355080` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x355080` | **CBRANCH** | `` | `(ram, 0x3551e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x355094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x3550a0` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x268, 8)` | Integer addition |
| 70 | `0x3550a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3550a0` | **CAST** | `(unique, 0x100002c1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 72 | `0x3550a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 73 | `0x3550a4` | **CALLIND** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (ram, 0x9944b8, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x3550a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x22f00, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3550a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3550a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3550a4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3550a4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3550a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3550a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 81 | `0x3550ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x3550ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x3550ac` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3550ac` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3550ac` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3550ac` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3550ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3550ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3550ac` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3550ac` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3550ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x3550ac` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3550ac` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3550ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x3550b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x3550b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x3550b0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3550b0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3550b0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3550b0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3550b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3550b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3550b0` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3550b0` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3550b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x3550b0` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3550b0` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3550b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x3550b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x3550b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x3550b4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3550b4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3550b4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3550b4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3550b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3550b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3550b4` | **PTRADD** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3550b4` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3550b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x3550b4` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3550b4` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3550b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x3550b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x3550b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x3550b8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3550b8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3550b8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3550b8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3550b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3550b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3550b8` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3550b8` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3550b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x3550b8` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3550b8` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3550b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x3550bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x3550bc` | **CBRANCH** | `` | `(ram, 0x3551d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3550c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3238c0, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffff...` | Direct function call |
| 140 | `0x3550c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3550c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3550c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3550c8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3550c8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3550c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3550cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x3550cc` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3550cc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3550cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3550cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3550cc` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 152 | `0x3550d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4010, 8)` | Store value to memory address |
| 153 | `0x3550d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 154 | `0x3550d4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3550d4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3550d4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3550d4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3550d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3550d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3550d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3550d4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3550d4` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 163 | `0x3550d4` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 164 | `0x3550d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 165 | `0x3550d8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3550d8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3550d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3550e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 169 | `0x3550e0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3550e0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3550e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3550e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3550e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x3550e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 175 | `0x3550e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x3550e4` | **CBRANCH** | `` | `(ram, 0x35512c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3550ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002f1, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x3550ec` | **CAST** | `(unique, 0x100002f1, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 179 | `0x3550f4` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x1000009e, 8), (const, 0xf, 8)` | Bitwise OR |
| 180 | `0x3550f4` | **INT_LEFT** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Left bit shift |
| 181 | `0x3550f8` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x248, 8)` | Integer addition |
| 182 | `0x3550f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x3550f8` | **CAST** | `(unique, 0x100002f5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 184 | `0x3550f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 185 | `0x355100` | **CALLIND** | `(unique, 0x10000305, 8)` | `(register, 0x4048, 8), (unique, 0x29600, 8)` | Indirect (virtual/computed) function call |
| 186 | `0x355100` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x355100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x355100` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x355100` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x355100` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x355100` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 192 | `0x355104` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000030d, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x355104` | **CAST** | `(unique, 0x1000030d, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 194 | `0x355110` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x100000b6, 8), (const, 0xf, 8)` | Bitwise OR |
| 195 | `0x355110` | **INT_LEFT** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Left bit shift |
| 196 | `0x355118` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 197 | `0x355118` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x355118` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x355118` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x355118` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x355118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x355120` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0xf, 8)` | Integer addition |
| 203 | `0x355120` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x355124` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 205 | `0x355128` | **BRANCH** | `` | `(ram, 0x355134, 1)` | Unconditional jump to target address |
| 206 | `0x35512c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x355130` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x355134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x4048, 8)` | Store value to memory address |
| 209 | `0x355134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 210 | `0x355134` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x355134` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x355134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x355134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x355134` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x355134` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x355134` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x355134` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x355134` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x355134` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x355134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x355134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x355134` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x355134` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x355134` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x355134` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 226 | `0x355134` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 227 | `0x355140` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000329, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x355140` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0x18, 8)` | Integer multiplication |
| 229 | `0x355140` | **CAST** | `(unique, 0x10000329, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 230 | `0x355144` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x248, 8)` | Integer addition |
| 231 | `0x355144` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x355144` | **CAST** | `(unique, 0x1000032d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 233 | `0x355144` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 234 | `0x355148` | **CALLIND** | `(unique, 0x1000033d, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 235 | `0x355148` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x355148` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x355148` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x355148` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x355148` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x355148` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 241 | `0x35514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4000, 8)` | Store value to memory address |
| 242 | `0x35514c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x35514c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x35514c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x35514c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x35514c` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 247 | `0x355150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000034d, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x355150` | **CAST** | `(unique, 0x1000034d, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| 249 | `0x35515c` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer multiplication |
| 250 | `0x355160` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 251 | `0x355160` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x355160` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x355160` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x355160` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x355164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x355164` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x35516c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000351, 4)` | Signed integer less-than (<) |
| 258 | `0x35516c` | **CBRANCH** | `` | `(ram, 0x3551d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 259 | `0x35516c` | **CAST** | `(unique, 0x10000351, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 260 | `0x355170` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 261 | `0x355170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x355170` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 263 | `0x355174` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x355178` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x355178` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x355178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x355178` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x355178` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x355178` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x355184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (co...` | Direct function call |
| 271 | `0x355184` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x355184` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x355184` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x355184` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x355188` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 276 | `0x355188` | **CBRANCH** | `` | `(ram, 0x3551e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x35518c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x35519c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 279 | `0x35519c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x35519c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x35519c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x35519c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3551a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x3551a0` | **CBRANCH** | `` | `(ram, 0x3551e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3551a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3551b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 287 | `0x3551b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3551b4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3551b4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3551b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3551b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 292 | `0x3551b8` | **CBRANCH** | `` | `(ram, 0x3551e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3551bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x3551bc` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3551bc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3551bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3551bc` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3551bc` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x40b0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3551bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x3551c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x3551c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3551c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 303 | `0x3551c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3551d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000035d, 4)` | Signed integer less-than (<) |
| 305 | `0x3551d0` | **CBRANCH** | `` | `(ram, 0x355178, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3551d0` | **CAST** | `(unique, 0x1000035d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 307 | `0x3551d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x4000, 8)` | Store value to memory address |
| 308 | `0x3551d4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3551d4` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3551d4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3551d4` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3551d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3551d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3551d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3551d4` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 316 | `0x3551e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 317 | `0x3551e0` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3551e0` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3551e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3551e0` | **COPY** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 321 | `0x3551e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000265, 8), (unique, 0x10000265, 8), (unique, 0x10000275...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3551e4` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3551e4` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3551e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3551f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 326 | `0x3551f8` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 327 | `0x3551f8` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 328 | `0x3551f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1181 | 1181 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 62 | 1181 | 1119 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 49 | 52 | 3 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 80 | 81 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 93 | 94 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 128 | 129 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 348 | 349 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 362 | 363 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 376 | 377 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1161 | 1161 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1161 | 1162 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1162 | 1163 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1163 | 1164 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1164 | 1165 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1165 | 1166 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 1166 | 1167 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 210 | 1167 | 957 |
| puVar2 | (register, 0x4000, 8) | ? | — | 188 | 1574 | 1386 |
| local_50 | (unique, 0x22f00, 4) | ? | — | 142 | 1146 | 1004 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1141 | 1141 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1141 | 1142 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1142 | 1143 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1143 | 1144 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1144 | 1145 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 142 | 1145 | 1003 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 197 | 1147 | 950 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1147 | 1158 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1148 | 1149 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1149 | 1158 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1150 | 1158 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1150 | 1151 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1151 | 1157 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1152 | 1157 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1152 | 1153 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1153 | 1154 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1154 | 1157 | 3 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 197 | 199 | 2 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 275 | 1583 | 1308 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 308 | 1589 | 1281 |
| pvVar4 | (register, 0x40b0, 8) | ? | — | 293 | 1085 | 792 |
| pvVar4 | (register, 0x40b0, 8) | ? | — | 449 | 1085 | 636 |
| pRVar5 | (unique, 0x10000265, 8) | ? | — | 901 | 1560 | 659 |
| pRVar5 | (unique, 0x10000275, 8) | ? | — | 901 | 1562 | 661 |
| pRVar5 | (unique, 0x1000027d, 8) | ? | — | 901 | 1563 | 662 |
| pRVar5 | (unique, 0x10000285, 8) | ? | — | 901 | 1564 | 663 |
| pRVar5 | (unique, 0x1000028d, 8) | ? | — | 901 | 1565 | 664 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 446 | 901 | 455 |
| uVar6 | (register, 0x4048, 8) | ? | — | 291 | 1054 | 763 |
| uVar6 | (register, 0x4048, 8) | ? | — | 286 | 1054 | 768 |
| uVar6 | (register, 0x4048, 8) | ? | — | 448 | 1054 | 606 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 46 | 72 | 26 |
| ints | (unique, 0x23700, 8) | ? | — | 1083 | 1531 | 448 |
| ints | (register, 0x40b0, 8) | ? | — | 348 | 1558 | 1210 |
| ints | (register, 0x40b0, 8) | ? | — | 341 | 1083 | 742 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1201 | 1201 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1201 | 1202 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1202 | 1203 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1203 | 1570 | 367 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1204 | 1205 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1205 | 1206 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 197 | 1207 | 1010 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 215 | 1578 | 1363 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1208 | 1582 | 374 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1209 | 1218 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1210 | 1586 | 376 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1210 | 1591 | 381 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 388 | 1132 | 744 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 388 | 1132 | 744 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 1131 | 1132 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 49 | 1565 | 1516 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 206 | 1567 | 1361 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| puVar2 | uint * | (register, 0x4000, 8) |
| pRVar3 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| pRVar5 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x355134 | INDIRECT@0x355148 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x355178 | INDIRECT@0x355184 |
| pvVar4 | (register, 0x40b0, 8) | 0x355134 | STORE@0x355134 |
| pRVar5 | (register, 0x4000, 8) | 0x3551e4 | RETURN@0x3551f8 |
| uVar6 | (register, 0x4048, 8) | 0x355134 | STORE@0x355134 |
| ints | (register, 0x40b0, 8) | 0x355178 | CALL@0x355184, PTRADD@0x35518c, PTRADD@0x3551a4, PTRADD@0x3551bc, PTRADD@0x3551bc, PTRA... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x355134 | CAST@0x355140, INDIRECT@0x355148 |
| iVar8 | (register, 0x40b8, 4) | 0x355178 | INT_ADD@0x3551c4 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 197

## Decompiler AST

Nodes: 679 | Edges: 678

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354fd4 | — |
| block_1 | BlockNode | B1 | 0x355018 | — |
| block_2 | BlockNode | B2 | 0x355024 | — |
| block_3 | BlockNode | B3 | 0x35503c | — |
| block_4 | BlockNode | B4 | 0x355050 | — |
| block_5 | BlockNode | B5 | 0x35505c | — |
| block_6 | BlockNode | B6 | 0x355070 | — |
| block_7 | BlockNode | B7 | 0x355084 | — |
| block_8 | BlockNode | B8 | 0x3550c0 | — |
| block_9 | BlockNode | B9 | 0x35512c | — |
| block_10 | BlockNode | B10 | 0x3550e8 | — |
| block_11 | BlockNode | B11 | 0x355134 | — |
| block_12 | BlockNode | B12 | 0x355170 | — |
| block_13 | BlockNode | B13 | 0x355178 | — |
| block_14 | BlockNode | B14 | 0x35518c | — |
| block_15 | BlockNode | B15 | 0x3551a4 | — |
| block_16 | BlockNode | B16 | 0x3551e0 | — |
| block_17 | BlockNode | B17 | 0x3551bc | — |
| block_18 | BlockNode | B18 | 0x3551d4 | — |
| block_19 | BlockNode | B19 | 0x3551e4 | — |
| stmt_0 | StmtNode | assignment | 0x354fd4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x354ff8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355000 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x355008 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_8 | StmtNode | assignment | 0x355008 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x355008 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x355008 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x355008 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x355008 | 8 |
| expr_17 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x355008 | 9 |
| expr_19 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x355008 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x355010 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x355014 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x355014 | 13 |
| expr_27 | ExprNode | None (ram, 0x3551e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x355014 | 14 |
| expr_29 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35501c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x355020 | 16 |
| expr_33 | ExprNode | None (ram, 0x3551e4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x355024 | 17 |
| expr_35 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x355024 | 18 |
| expr_37 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x355024 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_40 | StmtNode | call | 0x355034 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x355034 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x355034 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x355034 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x355034 | 24 |
| expr_49 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x355034 | 25 |
| expr_51 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x355034 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x355038 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x355038 | 28 |
| expr_57 | ExprNode | None (ram, 0x3551e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x355038 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x355038 | 30 |
| expr_61 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35503c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_64 | StmtNode | call | 0x355048 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x355048 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x355048 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x355048 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x355048 | 36 |
| expr_73 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x355048 | 37 |
| expr_75 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x355048 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x355048 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35504c | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x35504c | 41 |
| expr_83 | ExprNode | None (ram, 0x3551e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x35504c | 42 |
| expr_85 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35504c | 43 |
| expr_87 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x355058 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100002b5, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x355058 | 45 |
| expr_91 | ExprNode | None (ram, 0x3551d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x355058 | 46 |
| expr_93 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x355058 | 47 |
| expr_95 | ExprNode | (unique, 0x100002b5, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35505c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_98 | StmtNode | call | 0x355068 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x355068 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x355068 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x355068 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x355068 | 53 |
| expr_107 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x355068 | 54 |
| expr_109 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x79, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x355068 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x355068 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35506c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x35506c | 58 |
| expr_117 | ExprNode | None (ram, 0x3551e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x35507c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x35507c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35507c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35507c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x80, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35507c | 63 |
| expr_127 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x80, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35507c | 64 |
| expr_129 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35507c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x355080 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x355080 | 67 |
| expr_135 | ExprNode | None (ram, 0x3551e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x355094 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3550a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x268, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3550a0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3550a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100002c1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3550a0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3550a4 | 73 |
| expr_147 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4040, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3550a4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x22f00, 4), (const, 0x9a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3550a4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3550a4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3550a4 | 77 |
| expr_155 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3550a4 | 78 |
| expr_157 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3550a4 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3550a4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3550ac | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | store | 0x3550ac | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3550ac | 83 |
| expr_167 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3550ac | 84 |
| expr_169 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3550ac | 85 |
| expr_171 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3550ac | 86 |
| expr_173 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3550ac | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3550ac | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3550ac | 89 |
| expr_179 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3550ac | 90 |
| expr_181 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3550ac | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3550ac | 92 |
| expr_185 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3550ac | 93 |
| expr_187 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3550ac | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | store | 0x3550b0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3550b0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3550b0 | 97 |
| expr_195 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3550b0 | 98 |
| expr_197 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3550b0 | 99 |
| expr_199 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3550b0 | 100 |
| expr_201 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3550b0 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3550b0 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3550b0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3550b0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3550b0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3550b0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3550b0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3550b0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x3550b4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | store | 0x3550b4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3550b4 | 111 |
| expr_223 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xb1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3550b4 | 112 |
| expr_225 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3550b4 | 113 |
| expr_227 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3550b4 | 114 |
| expr_229 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3550b4 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3550b4 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3550b4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3550b4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3550b4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3550b4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3550b4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3550b4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x3550b8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | store | 0x3550b8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3550b8 | 125 |
| expr_251 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xb9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3550b8 | 126 |
| expr_253 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xbb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3550b8 | 127 |
| expr_255 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3550b8 | 128 |
| expr_257 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xbb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3550b8 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3550b8 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3550b8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3550b8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3550b8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3550b8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3550b8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3550b8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3550bc | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3550bc | 138 |
| expr_277 | ExprNode | None (ram, 0x3551d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x3550c8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x3238c0, 8), (stack, 0xffffffffffffffbc, 4), (st... | — | — |
| stmt_280 | StmtNode | assignment | 0x3550c8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3550c8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3550c8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3550c8 | 143 |
| expr_287 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xc5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3550c8 | 144 |
| expr_289 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3550c8 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3550cc | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3550cc | 147 |
| expr_295 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xc7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3550cc | 148 |
| expr_297 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3550cc | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3550cc | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3550cc | 151 |
| expr_303 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | store | 0x3550d4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4010, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3550d4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3550d4 | 154 |
| expr_309 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xce, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3550d4 | 155 |
| expr_311 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xd0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3550d4 | 156 |
| expr_313 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xce, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3550d4 | 157 |
| expr_315 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xd0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3550d4 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3550d4 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3550d4 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3550d4 | 161 |
| expr_323 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3550d4 | 162 |
| expr_325 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xef00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3550d4 | 163 |
| expr_327 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x74100, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3550d8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3550d8 | 165 |
| expr_331 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3550d8 | 166 |
| expr_333 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xd2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3550d8 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | store | 0x3550e0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3550e0 | 169 |
| expr_339 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xd7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3550e0 | 170 |
| expr_341 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xd7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3550e0 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3550e0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3550e4 | 173 |
| expr_347 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3550e4 | 174 |
| expr_349 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3550e4 | 175 |
| expr_351 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3550e4 | 176 |
| expr_353 | ExprNode | None (ram, 0x35512c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3550ec | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3550ec | 178 |
| expr_357 | ExprNode | (unique, 0x100002f1, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3550f4 | 179 |
| expr_359 | ExprNode | (unique, 0x29600, 8) (unique, 0x1000009e, 8), (const, 0xf, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3550f4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3550f8 | 181 |
| expr_363 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x248, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3550f8 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3550f8 | 183 |
| expr_367 | ExprNode | (unique, 0x100002f5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3550f8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_370 | StmtNode | call | 0x355100 | 185 |
| expr_371 | ExprNode | (unique, 0x10000305, 8) (register, 0x4048, 8), (unique, 0x29600, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x355100 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x355100 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x355100 | 188 |
| expr_377 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xfa, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x355100 | 189 |
| expr_379 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xfa, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x355100 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x355100 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (unique, 0x10000305, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x355104 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x1000030d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x355104 | 193 |
| expr_387 | ExprNode | (unique, 0x1000030d, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x355110 | 194 |
| expr_389 | ExprNode | (unique, 0x29600, 8) (unique, 0x100000b6, 8), (const, 0xf, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x355110 | 195 |
| expr_391 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_392 | StmtNode | call | 0x355118 | 196 |
| expr_393 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_394 | StmtNode | assignment | 0x355118 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x113, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x355118 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x113, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x355118 | 199 |
| expr_399 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x113, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x355118 | 200 |
| expr_401 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x113, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x355118 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x113, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x355120 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000311, 8), (const, 0xf, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x355120 | 203 |
| expr_407 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x355124 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x355128 | 205 |
| expr_411 | ExprNode | None (ram, 0x355134, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x35512c | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x355130 | 207 |
| expr_415 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | store | 0x355134 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x4048, 8) | — | — |
| stmt_418 | StmtNode | store | 0x355134 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000321, 8), (register, 0x40b0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x355134 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x355134 | 211 |
| expr_423 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x355134 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x355134 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x355134 | 214 |
| expr_429 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x123, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x355134 | 215 |
| expr_431 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x125, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x355134 | 216 |
| expr_433 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x355134 | 217 |
| expr_435 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x123, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x355134 | 218 |
| expr_437 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x125, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x355134 | 219 |
| expr_439 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x355134 | 220 |
| expr_441 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x123, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x355134 | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x125, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x355134 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x355134 | 223 |
| expr_447 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x355134 | 224 |
| expr_449 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x355134 | 225 |
| expr_451 | ExprNode | (unique, 0x10000319, 8) (unique, 0xef00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x355134 | 226 |
| expr_453 | ExprNode | (unique, 0x10000321, 8) (unique, 0x74100, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x355140 | 227 |
| expr_455 | ExprNode | (unique, 0x70200, 8) (unique, 0x10000329, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x355140 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (unique, 0x70200, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x355140 | 229 |
| expr_459 | ExprNode | (unique, 0x10000329, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x355144 | 230 |
| expr_461 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x248, 8) | — | — |
| stmt_462 | StmtNode | load | 0x355144 | 231 |
| expr_463 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x355144 | 232 |
| expr_465 | ExprNode | (unique, 0x1000032d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x355144 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8) | — | — |
| stmt_468 | StmtNode | call | 0x355148 | 234 |
| expr_469 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x355148 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x132, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x355148 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x132, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x355148 | 237 |
| expr_475 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x132, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x355148 | 238 |
| expr_477 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x132, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x355148 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354fd4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x354ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 2 | 0x355000 | (register, 0x40a0, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x40a0, 8) | (ram, 0x9944b0, 4) | inferred |
| 3 | 0x355008 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 4 | 0x355008 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x31, 4) | inferred |
| 5 | 0x355008 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x31, 4) | inferred |
| 6 | 0x355008 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x31, 4) | inferred |
| 7 | 0x355008 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x31, 4) | inferred |
| 8 | 0x355008 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x31, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x31, 4) | inferred |
| 9 | 0x355008 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x31, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x31, 4) | inferred |
| 10 | 0x355008 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 11 | 0x355010 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x355014 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x355014 | if ((unique, 0x31600, 1)) goto (ram, 0x3551e4, 1) |  | (ram, 0x3551e4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x355014 | (unique, 0x10000265, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x35501c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb8, 4), (const, 0x100, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x100, 4) | inferred |
| 16 | 0x355020 | if ((register, 0x108, 1)) goto (ram, 0x3551e4, 1) |  | (ram, 0x3551e4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x355024 | (unique, 0x100002a5, 8) = (unique, 0x1000029d, 8) + (register, 0x40a0, 8) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (register, 0x40a0, 8) | exact |
| 18 | 0x355024 | (unique, 0x1000029d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000029d, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x355024 | (unique, 0x24100, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a5, 8) | inferred |
| 20 | 0x355034 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 21 | 0x355034 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | inferred |
| 22 | 0x355034 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | inferred |
| 23 | 0x355034 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x50, 4) | inferred |
| 24 | 0x355034 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x50, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x50, 4) | inferred |
| 25 | 0x355034 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x50, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x50, 4) | inferred |
| 26 | 0x355034 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 27 | 0x355038 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x355038 | if ((unique, 0x31600, 1)) goto (ram, 0x3551e4, 1) |  | (ram, 0x3551e4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x355038 | (unique, 0x100000f5, 8) = copy((const, 0x0, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x355038 | (unique, 0x10000275, 8) = copy((unique, 0x100000f5, 8)) | (unique, 0x10000275, 8) | (unique, 0x100000f5, 8) | inferred |
| 31 | 0x35503c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 32 | 0x355048 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100002ad, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002ad, 8),... | inferred |
| 33 | 0x355048 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x355048 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x355048 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x355048 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x5d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x355048 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x5d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x5d, 4) | inferred |
| 38 | 0x355048 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 39 | 0x355048 | (unique, 0x100002ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ad, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x35504c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35504c | if ((unique, 0x31600, 1)) goto (ram, 0x3551e4, 1) |  | (ram, 0x3551e4, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x35504c | (unique, 0x100000fd, 8) = copy((const, 0x0, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x35504c | (unique, 0x1000027d, 8) = copy((unique, 0x100000fd, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100000fd, 8) | inferred |
| 44 | 0x355058 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100002b5, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100002b5, 4) | inferred |
| 45 | 0x355058 | if ((unique, 0x2400, 1)) goto (ram, 0x3551d8, 1) |  | (ram, 0x3551d8, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x355058 | (unique, 0x1000028d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x355058 | (unique, 0x100002b5, 4) = cast((stack, 0xffffffffffffffbc, 4)) | (unique, 0x100002b5, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 48 | 0x35505c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 49 | 0x355068 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100002b9, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002b9, 8),... | inferred |
| 50 | 0x355068 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x79, 4) | inferred |
| 51 | 0x355068 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x79, 4) | inferred |
| 52 | 0x355068 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x79, 4) | inferred |
| 53 | 0x355068 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x79, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x79, 4) | inferred |
| 54 | 0x355068 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x79, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x79, 4) | inferred |
| 55 | 0x355068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 56 | 0x355068 | (unique, 0x100002b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b9, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x35506c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x35506c | if ((unique, 0x31600, 1)) goto (ram, 0x3551e0, 1) |  | (ram, 0x3551e0, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x35507c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 60 | 0x35507c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x80, 4) | inferred |
| 61 | 0x35507c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x80, 4) | inferred |
| 62 | 0x35507c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x80, 4) | inferred |
| 63 | 0x35507c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x80, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x80, 4) | inferred |
| 64 | 0x35507c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x80, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x80, 4) | inferred |
| 65 | 0x35507c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 66 | 0x355080 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x355080 | if ((unique, 0x31600, 1)) goto (ram, 0x3551e0, 1) |  | (ram, 0x3551e0, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x355094 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffb0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8, 4) | exact |
| 69 | 0x3550a0 | (unique, 0x100002c9, 8) = (unique, 0x100002c1, 8) + (const, 0x268, 8) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x268, 8) | exact |
| 70 | 0x3550a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3550a0 | (unique, 0x100002c1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c1, 8) | (ram, 0x99a358, 8) | inferred |
| 72 | 0x3550a0 | (unique, 0xc200, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8) | inferred |
| 73 | 0x3550a4 | (unique, 0x100002d1, 8) = (register, 0x4040, 8)((ram, 0x9944b8, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (ram, 0x9944b8, 8) | inferred |
| 74 | 0x3550a4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x22f00, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x22f00, 4), (const, 0x9a, 4) | inferred |
| 75 | 0x3550a4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | inferred |
| 76 | 0x3550a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | inferred |
| 77 | 0x3550a4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x9a, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x9a, 4) | inferred |
| 78 | 0x3550a4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x9a, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x9a, 4) | inferred |
| 79 | 0x3550a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 80 | 0x3550a4 | (register, 0x4000, 8) = cast((unique, 0x100002d1, 8)) | (register, 0x4000, 8) | (unique, 0x100002d1, 8) | inferred |
| 81 | 0x3550ac | *((unique, 0x100001d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | exact |
| 82 | 0x3550ac | *((unique, 0x100001e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 4) | exact |
| 83 | 0x3550ac | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa1, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa1, 4) | inferred |
| 84 | 0x3550ac | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa3, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa3, 4) | inferred |
| 85 | 0x3550ac | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa1, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa1, 4) | inferred |
| 86 | 0x3550ac | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa3, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa3, 4) | inferred |
| 87 | 0x3550ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 88 | 0x3550ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 89 | 0x3550ac | (unique, 0x100001d5, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 90 | 0x3550ac | (unique, 0x100001dd, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 91 | 0x3550ac | *((unique, 0x100001dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | exact |
| 92 | 0x3550ac | (unique, 0x100001e5, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3550ac | (unique, 0x100001ed, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 94 | 0x3550ac | *((unique, 0x100001ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4) | exact |
| 95 | 0x3550b0 | *((unique, 0x100001f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 4) | exact |
| 96 | 0x3550b0 | *((unique, 0x10000205, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4) | exact |
| 97 | 0x3550b0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa9, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa9, 4) | inferred |
| 98 | 0x3550b0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xab, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xab, 4) | inferred |
| 99 | 0x3550b0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa9, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa9, 4) | inferred |
| 100 | 0x3550b0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xab, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xab, 4) | inferred |
| 101 | 0x3550b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 102 | 0x3550b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 103 | 0x3550b0 | (unique, 0x100001f5, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 104 | 0x3550b0 | (unique, 0x100001fd, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3550b0 | *((unique, 0x100001fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 4) | exact |
| 106 | 0x3550b0 | (unique, 0x10000205, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 107 | 0x3550b0 | (unique, 0x1000020d, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3550b0 | *((unique, 0x1000020d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | exact |
| 109 | 0x3550b4 | *((unique, 0x10000215, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 4) | exact |
| 110 | 0x3550b4 | *((unique, 0x10000225, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 4) | exact |
| 111 | 0x3550b4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xb1, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xb1, 4) | inferred |
| 112 | 0x3550b4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xb3, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xb3, 4) | inferred |
| 113 | 0x3550b4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb1, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb1, 4) | inferred |
| 114 | 0x3550b4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb3, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb3, 4) | inferred |
| 115 | 0x3550b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 116 | 0x3550b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 117 | 0x3550b4 | (unique, 0x10000215, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 118 | 0x3550b4 | (unique, 0x1000021d, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 119 | 0x3550b4 | *((unique, 0x1000021d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 4) | exact |
| 120 | 0x3550b4 | (unique, 0x10000225, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 121 | 0x3550b4 | (unique, 0x1000022d, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 122 | 0x3550b4 | *((unique, 0x1000022d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4) | exact |
| 123 | 0x3550b8 | *((unique, 0x10000235, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 4) | exact |
| 124 | 0x3550b8 | *((unique, 0x10000245, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 4) | exact |
| 125 | 0x3550b8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xb9, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xb9, 4) | inferred |
| 126 | 0x3550b8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xbb, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xbb, 4) | inferred |
| 127 | 0x3550b8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb9, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb9, 4) | inferred |
| 128 | 0x3550b8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xbb, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xbb, 4) | inferred |
| 129 | 0x3550b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 130 | 0x3550b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 131 | 0x3550b8 | (unique, 0x10000235, 8) = ptradd((register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 132 | 0x3550b8 | (unique, 0x1000023d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 133 | 0x3550b8 | *((unique, 0x1000023d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 4) | exact |
| 134 | 0x3550b8 | (unique, 0x10000245, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 135 | 0x3550b8 | (unique, 0x1000024d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 136 | 0x3550b8 | *((unique, 0x1000024d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 4) | exact |
| 137 | 0x3550bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3550bc | if ((unique, 0x31600, 1)) goto (ram, 0x3551d4, 1) |  | (ram, 0x3551d4, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x3550c8 | (register, 0x4000, 8) = (ram, 0x3238c0, 8)((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x4000, 8) | (ram, 0x3238c0, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xfffff... | inferred |
| 140 | 0x3550c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc5, 4) | inferred |
| 141 | 0x3550c8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4) | inferred |
| 142 | 0x3550c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc5, 4) | inferred |
| 143 | 0x3550c8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xc5, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xc5, 4) | inferred |
| 144 | 0x3550c8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc5, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc5, 4) | inferred |
| 145 | 0x3550c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 146 | 0x3550cc | *((unique, 0x100002d9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x4000, 8) | exact |
| 147 | 0x3550cc | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xc7, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xc7, 4) | inferred |
| 148 | 0x3550cc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc7, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc7, 4) | inferred |
| 149 | 0x3550cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 150 | 0x3550cc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 151 | 0x3550cc | (unique, 0x100002d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d9, 8) | (unique, 0xc200, 8) | inferred |
| 152 | 0x3550d4 | *((unique, 0x100002e1, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4010, 8) | exact |
| 153 | 0x3550d4 | *((unique, 0x100002e9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4000, 8) | exact |
| 154 | 0x3550d4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xce, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xce, 4) | inferred |
| 155 | 0x3550d4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xd0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xd0, 4) | inferred |
| 156 | 0x3550d4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xce, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xce, 4) | inferred |
| 157 | 0x3550d4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xd0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xd0, 4) | inferred |
| 158 | 0x3550d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 159 | 0x3550d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 160 | 0x3550d4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 161 | 0x3550d4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 162 | 0x3550d4 | (unique, 0x100002e1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002e1, 8) | (unique, 0xef00, 8) | inferred |
| 163 | 0x3550d4 | (unique, 0x100002e9, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100002e9, 8) | (unique, 0x74100, 8) | inferred |
| 164 | 0x3550d8 | *((register, 0x4000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffb... | exact |
| 165 | 0x3550d8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xd2, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xd2, 4) | inferred |
| 166 | 0x3550d8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xd2, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xd2, 4) | inferred |
| 167 | 0x3550d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 168 | 0x3550e0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | exact |
| 169 | 0x3550e0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xd7, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xd7, 4) | inferred |
| 170 | 0x3550e0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xd7, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xd7, 4) | inferred |
| 171 | 0x3550e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 172 | 0x3550e0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 173 | 0x3550e4 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1, 4) | inferred |
| 174 | 0x3550e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 175 | 0x3550e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3550e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x35512c, 1) |  | (ram, 0x35512c, 1), (unique, 0x30c00, 1) | inferred |
| 177 | 0x3550ec | (register, 0x4040, 8) = int_sext((unique, 0x100002f1, 4)) | (register, 0x4040, 8) | (unique, 0x100002f1, 4) | inferred |
| 178 | 0x3550ec | (unique, 0x100002f1, 4) = cast((stack, 0xffffffffffffffbc, 4)) | (unique, 0x100002f1, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 179 | 0x3550f4 | (unique, 0x29600, 8) = int_or((unique, 0x1000009e, 8), (const, 0xf, 8)) | (unique, 0x29600, 8) | (unique, 0x1000009e, 8), (const, 0xf, 8) | inferred |
| 180 | 0x3550f4 | (unique, 0x1000009e, 8) = int_left((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 181 | 0x3550f8 | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (const, 0x248, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x248, 8) | exact |
| 182 | 0x3550f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x3550f8 | (unique, 0x100002f5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002f5, 8) | (ram, 0x99a358, 8) | inferred |
| 184 | 0x3550f8 | (unique, 0xc200, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8) | inferred |
| 185 | 0x355100 | (unique, 0x10000305, 8) = (register, 0x4048, 8)((unique, 0x29600, 8)) | (unique, 0x10000305, 8) | (register, 0x4048, 8), (unique, 0x29600, 8) | inferred |
| 186 | 0x355100 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | inferred |
| 187 | 0x355100 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | inferred |
| 188 | 0x355100 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xfa, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xfa, 4) | inferred |
| 189 | 0x355100 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xfa, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xfa, 4) | inferred |
| 190 | 0x355100 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 191 | 0x355100 | (register, 0x4000, 8) = cast((unique, 0x10000305, 8)) | (register, 0x4000, 8) | (unique, 0x10000305, 8) | inferred |
| 192 | 0x355104 | (register, 0x4040, 8) = int_sext((unique, 0x1000030d, 4)) | (register, 0x4040, 8) | (unique, 0x1000030d, 4) | inferred |
| 193 | 0x355104 | (unique, 0x1000030d, 4) = cast((stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000030d, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 194 | 0x355110 | (unique, 0x29600, 8) = int_or((unique, 0x100000b6, 8), (const, 0xf, 8)) | (unique, 0x29600, 8) | (unique, 0x100000b6, 8), (const, 0xf, 8) | inferred |
| 195 | 0x355110 | (unique, 0x100000b6, 8) = int_left((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 196 | 0x355118 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x29600, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 197 | 0x355118 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x113, 4) | inferred |
| 198 | 0x355118 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x113, 4) | inferred |
| 199 | 0x355118 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x113, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x113, 4) | inferred |
| 200 | 0x355118 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x113, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x113, 4) | inferred |
| 201 | 0x355118 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 202 | 0x355120 | (unique, 0x23700, 8) = (unique, 0x10000311, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (unique, 0x10000311, 8), (const, 0xf, 8) | exact |
| 203 | 0x355120 | (unique, 0x10000311, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x355124 | (register, 0x4048, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 205 | 0x355128 | branch((ram, 0x355134, 1)) |  | (ram, 0x355134, 1) | inferred |
| 206 | 0x35512c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 207 | 0x355130 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x355134 | *((unique, 0x10000319, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x4048, 8) | exact |
| 209 | 0x355134 | *((unique, 0x10000321, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (register, 0x40b0, 8) | exact |
| 210 | 0x355134 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 211 | 0x355134 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 212 | 0x355134 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 213 | 0x355134 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 214 | 0x355134 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x123, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x123, 4) | inferred |
| 215 | 0x355134 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x125, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x125, 4) | inferred |
| 216 | 0x355134 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 217 | 0x355134 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x123, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x123, 4) | inferred |
| 218 | 0x355134 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x125, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x125, 4) | inferred |
| 219 | 0x355134 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 220 | 0x355134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x123, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x123, 4) | inferred |
| 221 | 0x355134 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x125, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x125, 4) | inferred |
| 222 | 0x355134 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 223 | 0x355134 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 224 | 0x355134 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 225 | 0x355134 | (unique, 0x10000319, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000319, 8) | (unique, 0xef00, 8) | inferred |
| 226 | 0x355134 | (unique, 0x10000321, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000321, 8) | (unique, 0x74100, 8) | inferred |
| 227 | 0x355140 | (unique, 0x70200, 8) = int_sext((unique, 0x10000329, 4)) | (unique, 0x70200, 8) | (unique, 0x10000329, 4) | inferred |
| 228 | 0x355140 | (register, 0x4000, 8) = int_mult((unique, 0x70200, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 229 | 0x355140 | (unique, 0x10000329, 4) = cast((stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000329, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 230 | 0x355144 | (unique, 0x10000335, 8) = (unique, 0x1000032d, 8) + (const, 0x248, 8) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x248, 8) | exact |
| 231 | 0x355144 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x355144 | (unique, 0x1000032d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000032d, 8) | (ram, 0x99a358, 8) | inferred |
| 233 | 0x355144 | (unique, 0xc200, 8) = cast((unique, 0x10000335, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8) | inferred |
| 234 | 0x355148 | (unique, 0x1000033d, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x355148 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x132, 4) | inferred |
| 236 | 0x355148 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x132, 4) | inferred |
| 237 | 0x355148 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x132, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x132, 4) | inferred |
| 238 | 0x355148 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x132, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x132, 4) | inferred |
| 239 | 0x355148 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 240 | 0x355148 | (register, 0x4000, 8) = cast((unique, 0x1000033d, 8)) | (register, 0x4000, 8) | (unique, 0x1000033d, 8) | inferred |
| 241 | 0x35514c | *((unique, 0x10000345, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4000, 8) | exact |
| 242 | 0x35514c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x134, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x134, 4) | inferred |
| 243 | 0x35514c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x134, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x134, 4) | inferred |
| 244 | 0x35514c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 245 | 0x35514c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 246 | 0x35514c | (unique, 0x10000345, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000345, 8) | (unique, 0xc200, 8) | inferred |
| 247 | 0x355150 | (register, 0x4040, 8) = int_sext((unique, 0x1000034d, 4)) | (register, 0x4040, 8) | (unique, 0x1000034d, 4) | inferred |
| 248 | 0x355150 | (unique, 0x1000034d, 4) = cast((stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000034d, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 249 | 0x35515c | (register, 0x4010, 8) = int_mult((register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 250 | 0x355160 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 251 | 0x355160 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x144, 4) | inferred |
| 252 | 0x355160 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x144, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x144, 4) | inferred |
| 253 | 0x355160 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x144, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x144, 4) | inferred |
| 254 | 0x355160 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 255 | 0x355164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x355164 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 257 | 0x35516c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000351, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000351, 4) | inferred |
| 258 | 0x35516c | if ((unique, 0x2400, 1)) goto (ram, 0x3551d4, 1) |  | (ram, 0x3551d4, 1), (unique, 0x2400, 1) | inferred |
| 259 | 0x35516c | (unique, 0x10000351, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000351, 4) | (unique, 0x48f00, 4) | inferred |
| 260 | 0x355170 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 261 | 0x355170 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 262 | 0x355170 | (unique, 0x10000355, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000355, 8) | (unique, 0xc200, 8) | inferred |
| 263 | 0x355174 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x355178 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x355178 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 266 | 0x355178 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 267 | 0x355178 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 268 | 0x355178 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 269 | 0x355178 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 270 | 0x355184 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 271 | 0x355184 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4) | inferred |
| 272 | 0x355184 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x15c, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x15c, 4) | inferred |
| 273 | 0x355184 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x15c, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x15c, 4) | inferred |
| 274 | 0x355184 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15c, 4) | inferred |
| 275 | 0x355188 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x355188 | if ((unique, 0x31600, 1)) goto (ram, 0x3551e0, 1) |  | (ram, 0x3551e0, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x35518c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 278 | 0x35519c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 279 | 0x35519c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x16a, 4) | inferred |
| 280 | 0x35519c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x16a, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x16a, 4) | inferred |
| 281 | 0x35519c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x16a, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x16a, 4) | inferred |
| 282 | 0x35519c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16a, 4) | inferred |
| 283 | 0x3551a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3551a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3551e0, 1) |  | (ram, 0x3551e0, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x3551a4 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 286 | 0x3551b4 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 287 | 0x3551b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x178, 4) | inferred |
| 288 | 0x3551b4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x178, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x178, 4) | inferred |
| 289 | 0x3551b4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x178, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x178, 4) | inferred |
| 290 | 0x3551b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x178, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x178, 4) | inferred |
| 291 | 0x3551b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3551b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3551e0, 1) |  | (ram, 0x3551e0, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x3551bc | *((unique, 0x10000255, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 4) | exact |
| 294 | 0x3551bc | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x17d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x17d, 4) | inferred |
| 295 | 0x3551bc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x17d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x17d, 4) | inferred |
| 296 | 0x3551bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17d, 4) | inferred |
| 297 | 0x3551bc | (unique, 0x10000255, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000255, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 298 | 0x3551bc | (unique, 0x1000025d, 8) = ptradd((register, 0x40b0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000025d, 8) | (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 299 | 0x3551bc | *((unique, 0x1000025d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 4) | exact |
| 300 | 0x3551c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x3551c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 302 | 0x3551c4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 303 | 0x3551c8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 304 | 0x3551d0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000035d, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000035d, 4) | inferred |
| 305 | 0x3551d0 | if ((unique, 0x2400, 1)) goto (ram, 0x355178, 1) |  | (ram, 0x355178, 1), (unique, 0x2400, 1) | inferred |
| 306 | 0x3551d0 | (unique, 0x1000035d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000035d, 4) | (unique, 0x48f00, 4) | inferred |
| 307 | 0x3551d4 | *((unique, 0x10000361, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x4000, 8) | exact |
| 308 | 0x3551d4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x19b, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x19b, 4) | inferred |
| 309 | 0x3551d4 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 310 | 0x3551d4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x19b, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x19b, 4) | inferred |
| 311 | 0x3551d4 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 312 | 0x3551d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19b, 4) | inferred |
| 313 | 0x3551d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 314 | 0x3551d4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 315 | 0x3551d4 | (unique, 0x10000361, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000361, 8) | (unique, 0xc200, 8) | inferred |
| 316 | 0x3551e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 317 | 0x3551e0 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0... | inferred |
| 318 | 0x3551e0 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0... | inferred |
| 319 | 0x3551e0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 320 | 0x3551e0 | (unique, 0x10000285, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8) | inferred |
| 321 | 0x3551e4 | (register, 0x4000, 8) = phi((unique, 0x10000265, 8), (unique, 0x10000265, 8), (unique, 0x10000275, 8), (unique, 0x1000027d, 8), (unique, 0x10000285, 8), (unique, 0x1000028d, 8), (unique, 0x1000028d, 8)) | (register, 0x4000, 8) | (unique, 0x10000265, 8), (unique, 0x10000265, 8), (unique, 0x100002... | inferred |
| 322 | 0x3551e4 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0... | inferred |
| 323 | 0x3551e4 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0... | inferred |
| 324 | 0x3551e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 325 | 0x3551f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x3551f8 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 327 | 0x3551f8 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 328 | 0x3551f8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x354fd4\n0x355014"]
    BB1["Block 1\n0x355018\n0x355020"]
    BB2["Block 2\n0x355024\n0x355038"]
    BB3["Block 3\n0x35503c\n0x35504c"]
    BB4["Block 4\n0x355050\n0x355058"]
    BB5["Block 5\n0x35505c\n0x35506c"]
    BB6["Block 6\n0x355070\n0x355080"]
    BB7["Block 7\n0x355084\n0x3550bc"]
    BB8["Block 8\n0x3550c0\n0x3550e4"]
    BB9["Block 9\n0x35512c\n0x355130"]
    BB10["Block 10\n0x3550e8\n0x355128"]
    BB11["Block 11\n0x355134\n0x35516c"]
    BB12["Block 12\n0x355170\n0x355174"]
    BB13["Block 13\n0x355178\n0x355188"]
    BB14["Block 14\n0x35518c\n0x3551a0"]
    BB15["Block 15\n0x3551a4\n0x3551b8"]
    BB16["Block 16\n0x3551e0\n0x3551e0"]
    BB17["Block 17\n0x3551bc\n0x3551d0"]
    BB18["Block 18\n0x3551d4\n0x3551d4"]
    BB19["Block 19\n0x3551e4\n0x3551f8"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354fd4 | 0x355014 | 0 | 2 |
| 1 | 0x355018 | 0x355020 | 1 | 2 |
| 2 | 0x355024 | 0x355038 | 1 | 2 |
| 3 | 0x35503c | 0x35504c | 1 | 2 |
| 4 | 0x355050 | 0x355058 | 1 | 2 |
| 5 | 0x35505c | 0x35506c | 1 | 2 |
| 6 | 0x355070 | 0x355080 | 1 | 2 |
| 7 | 0x355084 | 0x3550bc | 1 | 2 |
| 8 | 0x3550c0 | 0x3550e4 | 1 | 2 |
| 9 | 0x35512c | 0x355130 | 1 | 1 |
| 10 | 0x3550e8 | 0x355128 | 1 | 1 |
| 11 | 0x355134 | 0x35516c | 2 | 2 |
| 12 | 0x355170 | 0x355174 | 1 | 1 |
| 13 | 0x355178 | 0x355188 | 2 | 2 |
| 14 | 0x35518c | 0x3551a0 | 1 | 2 |
| 15 | 0x3551a4 | 0x3551b8 | 1 | 2 |
| 16 | 0x3551e0 | 0x3551e0 | 5 | 1 |
| 17 | 0x3551bc | 0x3551d0 | 1 | 2 |
| 18 | 0x3551d4 | 0x3551d4 | 3 | 1 |
| 19 | 0x3551e4 | 0x3551f8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x354fd4\n0x355017"]
    BB1["Block 1\n0x355018\n0x355023"]
    BB2["Block 2\n0x355024\n0x35503b"]
    BB3["Block 3\n0x35503c\n0x35504f"]
    BB4["Block 4\n0x355050\n0x35505b"]
    BB5["Block 5\n0x35505c\n0x35506f"]
    BB6["Block 6\n0x355070\n0x355083"]
    BB7["Block 7\n0x355084\n0x3550bf"]
    BB8["Block 8\n0x3550c0\n0x3550e7"]
    BB9["Block 9\n0x3550e8\n0x35512b"]
    BB10["Block 10\n0x35512c\n0x355133"]
    BB11["Block 11\n0x355134\n0x35516f"]
    BB12["Block 12\n0x355170\n0x355177"]
    BB13["Block 13\n0x355178\n0x35518b"]
    BB14["Block 14\n0x35518c\n0x3551a3"]
    BB15["Block 15\n0x3551a4\n0x3551bb"]
    BB16["Block 16\n0x3551bc\n0x3551d3"]
    BB17["Block 17\n0x3551d4\n0x3551d7"]
    BB18["Block 18\n0x3551d8\n0x3551df"]
    BB19["Block 19\n0x3551e0\n0x3551e3"]
    BB20["Block 20\n0x3551e4\n0x3551fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354fd4 | 0x355017 | 17 |
| 1 | 0x355018 | 0x355023 | 3 |
| 2 | 0x355024 | 0x35503b | 6 |
| 3 | 0x35503c | 0x35504f | 5 |
| 4 | 0x355050 | 0x35505b | 3 |
| 5 | 0x35505c | 0x35506f | 5 |
| 6 | 0x355070 | 0x355083 | 5 |
| 7 | 0x355084 | 0x3550bf | 15 |
| 8 | 0x3550c0 | 0x3550e7 | 10 |
| 9 | 0x3550e8 | 0x35512b | 17 |
| 10 | 0x35512c | 0x355133 | 2 |
| 11 | 0x355134 | 0x35516f | 15 |
| 12 | 0x355170 | 0x355177 | 2 |
| 13 | 0x355178 | 0x35518b | 5 |
| 14 | 0x35518c | 0x3551a3 | 6 |
| 15 | 0x3551a4 | 0x3551bb | 6 |
| 16 | 0x3551bc | 0x3551d3 | 6 |
| 17 | 0x3551d4 | 0x3551d7 | 1 |
| 18 | 0x3551d8 | 0x3551df | 2 |
| 19 | 0x3551e0 | 0x3551e3 | 1 |
| 20 | 0x3551e4 | 0x3551fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 5 | 16 |
| 15 | 17 |
| 7 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0x10000215, 8) |
| global_write | addr: (unique, 0x10000225, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| call_arg | callee: (ram, 0x3238c0, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |

## Call Graph

```mermaid
flowchart LR
    HAnimRead["HAnimRead"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    None_callee[""]
    HAnimRead --->|"indirect"| None_callee
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    HAnimRead -->|"call"| RtAnimInterpolatorCreate_callee
    None_callee[""]
    HAnimRead --->|"indirect"| None_callee
    memset_callee["memset"]
    HAnimRead -->|"call"| memset_callee
    None_callee[""]
    HAnimRead --->|"indirect"| None_callee
    memset_callee["memset"]
    HAnimRead -->|"call"| memset_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    HAnimRead -->|"call"| RwStreamReadInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x355008` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x355034` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x355048` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x355068` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35507c` | No | Yes | RwStreamReadInt32 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3550a4` | Yes | No |  |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` | `0x3550c8` | No | Yes | RtAnimInterpolatorCreate |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x355100` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x355118` | No | Yes | memset |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x355148` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x355160` | No | Yes | memset |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x355184` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35519c` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3551b4` | No | Yes | RwStreamReadInt32 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a30` | — | — | INDIRECTION | No | Yes |
| `0x88b468` | — | — | DATA | No | Yes |
| `0x354b94` | RpHAnimPluginAttach | — | PARAM | No | Yes |
