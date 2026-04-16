# Function: `BreakableStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63950c` |
| **Signature** | `RwStream * BreakableStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x63950c` .. `0x639763` |

## Function Metadata

**Comment:**

BreakObject.cpp:331
DWARF DIE: b8ffe3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63950c
 * Signature: RwStream * BreakableStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ushort | ushort
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined4 * | undefined4
 * TYPE: RwChar * | RwChar
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* BreakObject.cpp:331
   DWARF DIE: b8ffe3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
BreakableStreamRead(RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *buffer;
  RwChar *maskName;
  RwUInt32 length;
  RwUInt32 length_00;
  undefined4 *puVar5;
  RwTexture *pRVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint local_98;
  ushort local_94;
  ushort local_84;
  ushort local_78;
  
                    /* Unresolved local var: BreakInfo_t * * ppInfo@[???]
                       Unresolved local var: int32 sizePInfo@[???]
                       Unresolved local var: int32 sizeVerts@[???]
                       Unresolved local var: int32 sizeTexCoords@[???]
                       Unresolved local var: int32 sizeVtxIndices@[???]
                       Unresolved local var: int32 sizePreLitCols@[???]
                       Unresolved local var: int32 offVerts@[???]
                       Unresolved local var: int32 offGroupId@[???]
                       Unresolved local var: int32 allocSize@[???]
                       Unresolved local var: BreakInfo_t * pInfo@[???]
                       Unresolved local var: char * memPtr@[???]
                       Unresolved local var: BreakInfo_tSerialize info@[???]
                       Unresolved local var: int32 sizeGroupId@[???]
                       Unresolved local var: int32 sizeTexNames@[???]
                       Unresolved local var: int32 sizeTexNamesM@[???]
                       Unresolved local var: int32 sizeMatCols@[???]
                       Unresolved local var: int32 sizePTexture@[???]
                       Unresolved local var: int32 offTexCoords@[???]
                       Unresolved local var: int32 offPreLitCols@[???]
                       Unresolved local var: int32 offVtxIndices@[???]
                       Unresolved local var: int32 offTexNames@[???]
                       Unresolved local var: int32 offTexNamesM@[???]
                       Unresolved local var: int32 offMatCols@[???]
                       Unresolved local var: int32 offPTexture@[???] */
  buffer = (long *)((long)pData + (long)g_BreakablePlugin);
  RwStreamRead(pStream,buffer,4);
  if (*buffer != 0) {
    RwStreamRead(pStream,&local_98,0x34);
    uVar9 = (ulong)local_94;
    length = (uint)local_84 * 2;
    lVar7 = uVar9 * 0x18 + 0x60 + (ulong)(uint)local_84 * 6;
    length_00 = (uint)local_78 * 0x20;
    iVar1 = (int)lVar7 + length;
    iVar2 = iVar1 + length_00;
    iVar3 = iVar2 + length_00;
    iVar4 = iVar3 + (uint)local_78 * 0xc;
    puVar5 = operator_new__((long)(int)(iVar4 + (uint)local_78 * 8));
    *buffer = (long)puVar5;
    *(ushort *)(puVar5 + 1) = local_94;
    *(ushort *)(puVar5 + 8) = local_84;
    *(ushort *)(puVar5 + 0xe) = local_78;
    *puVar5 = local_98;
    *(undefined4 **)(puVar5 + 2) = puVar5 + 0x18;
    RwStreamRead(pStream,puVar5 + 0x18,(uint)local_94 * 0xc);
    *(undefined4 **)(puVar5 + 4) = puVar5 + uVar9 * 3 + 0x18;
    RwStreamRead(pStream,*(void **)(*buffer + 0x10),(uint)local_94 * 8);
    *(undefined4 **)(puVar5 + 6) = puVar5 + uVar9 * 5 + 0x18;
    RwStreamRead(pStream,*(void **)(*buffer + 0x18),(uint)local_94 * 4);
    *(undefined4 **)(puVar5 + 10) = puVar5 + uVar9 * 6 + 0x18;
    RwStreamRead(pStream,*(void **)(*buffer + 0x28),(uint)local_84 * 6);
    *(long *)(puVar5 + 0xc) = (long)puVar5 + lVar7;
    RwStreamRead(pStream,*(void **)(*buffer + 0x30),length);
    *(long *)(puVar5 + 0x12) = (long)puVar5 + (long)iVar1;
    RwStreamRead(pStream,*(void **)(*buffer + 0x48),length_00);
    *(long *)(puVar5 + 0x14) = (long)puVar5 + (long)iVar2;
    RwStreamRead(pStream,*(void **)(*buffer + 0x50),length_00);
    *(long *)(puVar5 + 0x16) = (long)puVar5 + (long)iVar3;
    RwStreamRead(pStream,*(void **)(*buffer + 0x58),(uint)local_78 * 0xc);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 groupId@[???] */
    *(long *)(puVar5 + 0x10) = (long)puVar5 + (long)iVar4;
    if (*(short *)(puVar5 + 0xe) != 0) {
      lVar7 = 0;
      lVar8 = 0;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwTexture * pTexture@[???] */
        maskName = (RwChar *)0x0;
        if (*(RwChar *)(*(long *)(puVar5 + 0x14) + lVar7) != '\0') {
          maskName = (RwChar *)(*(long *)(puVar5 + 0x14) + lVar7);
        }
        pRVar6 = RwTextureRead((RwChar *)(*(long *)(puVar5 + 0x12) + lVar7),maskName);
        lVar7 = lVar7 + 0x20;
        *(RwTexture **)(*(long *)(puVar5 + 0x10) + lVar8 * 8) = pRVar6;
        lVar8 = lVar8 + 1;
      } while (lVar8 < (long)(ulong)*(ushort *)(puVar5 + 0xe));
    }
  }
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639538` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd326f0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x63953c` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x63953c` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x63953c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 4 | `0x639548` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 5 | `0x639548` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x639548` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x639548` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x639548` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x639548` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x63954c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11 | `0x639550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x639550` | **CBRANCH** | `` | `(ram, 0x639740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x639554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x639560` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x639560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x639560` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x639560` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x639560` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x639560` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x639564` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(stack, 0xffffffffffffff6c, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x639578` | **INT_MULT** | `(register, 0x4010, 4)` | `(unique, 0x100001d7, 4), (const, 0xc, 4)` | Integer multiplication |
| 22 | `0x63957c` | **INT_MULT** | `(register, 0x4010, 4)` | `(unique, 0x100001a7, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0x639580` | **INT_MULT** | `(register, 0x4010, 4)` | `(unique, 0x1000008f, 4), (const, 0x6, 4)` | Integer multiplication |
| 24 | `0x639584` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8), (const, 0x60, 8)` | Integer addition |
| 25 | `0x639584` | **INT_MULT** | `(unique, 0x100001cf, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Integer multiplication |
| 26 | `0x639588` | **INT_MULT** | `(register, 0x4010, 4)` | `(unique, 0x100001b7, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x639590` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(stack, 0xffffffffffffff88, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x639598` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0xc, 4)` | Integer multiplication |
| 29 | `0x6395a0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer multiplication |
| 30 | `0x6395a0` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(stack, 0xffffffffffffff7c, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6395a4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6395a4` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0x6, 8)` | Integer multiplication |
| 33 | `0x6395a4` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x83700, 8)` | Integer addition |
| 34 | `0x6395a8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x20, 4)` | Integer multiplication |
| 35 | `0x6395a8` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(stack, 0xffffffffffffff88, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6395b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 37 | `0x6395b0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x6395b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 39 | `0x6395c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 40 | `0x6395c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 41 | `0x6395d0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x6395d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 43 | `0x6395d4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100001ff, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x6395d4` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 45 | `0x6395dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x6395dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6395dc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6395e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000203, 8)` | Store value to memory address |
| 49 | `0x6395e4` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6395e4` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x6395ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6395f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 53 | `0x6395f8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6395f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6395f8` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x6395fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 57 | `0x6395fc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6395fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6395fc` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 60 | `0x639600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 61 | `0x639600` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x639600` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x639600` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 64 | `0x639604` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 65 | `0x639604` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x639608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 67 | `0x639608` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x639608` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x639608` | **CAST** | `(unique, 0x10000223, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 70 | `0x63960c` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 71 | `0x63960c` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x63960c` | **INT_ZEXT** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffff6c, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x639610` | **INT_MULT** | `(unique, 0x100000c7, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8)` | Integer multiplication |
| 74 | `0x639610` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x18, 8)` | Integer addition |
| 75 | `0x639610` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100000cf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x639614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 77 | `0x639614` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x639614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x639614` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 80 | `0x639618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 81 | `0x639624` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 82 | `0x639624` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x639624` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 84 | `0x639628` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 85 | `0x639628` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x639628` | **INT_ZEXT** | `(unique, 0x100001a7, 4)` | `(stack, 0xffffffffffffff6c, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x63962c` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100001af, 8), (const, 0x18, 8)` | Integer addition |
| 88 | `0x63962c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x63962c` | **INT_MULT** | `(unique, 0x100001af, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Integer multiplication |
| 90 | `0x639630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 91 | `0x639630` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x639630` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x639630` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 94 | `0x639634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 95 | `0x639640` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 96 | `0x639640` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x639640` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 98 | `0x639644` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 99 | `0x639644` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x639644` | **INT_ZEXT** | `(unique, 0x100001b7, 4)` | `(stack, 0xffffffffffffff6c, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x639654` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Integer addition |
| 102 | `0x639654` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x639654` | **INT_MULT** | `(unique, 0x100001c7, 8)` | `(register, 0x40d8, 8), (const, 0x6, 8)` | Integer multiplication |
| 104 | `0x639658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 105 | `0x639658` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x639658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x639658` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 108 | `0x63965c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 109 | `0x639660` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 110 | `0x639660` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x639660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 112 | `0x639664` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 113 | `0x639664` | **INT_ZEXT** | `(unique, 0x1000008f, 4)` | `(stack, 0xffffffffffffff7c, 2)` | Zero-extend integer to a larger bit-width |
| 114 | `0x639664` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x639674` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000025b, 8), (register, 0x4040, 8)` | Integer addition |
| 116 | `0x639674` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x639678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 118 | `0x639678` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x639678` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x639678` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 121 | `0x63967c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 122 | `0x639680` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 123 | `0x639680` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x639680` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 125 | `0x639684` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 126 | `0x639684` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x639694` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x639694` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000273, 8), (unique, 0xb700, 8)` | Integer addition |
| 129 | `0x639694` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x639698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 131 | `0x639698` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x639698` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x639698` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 134 | `0x63969c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x6396a4` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 136 | `0x6396a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6396a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 138 | `0x6396a8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 139 | `0x6396a8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6396b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x6396b8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000028b, 8), (unique, 0xb700, 8)` | Integer addition |
| 142 | `0x6396b8` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x6396bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 144 | `0x6396bc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6396bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6396bc` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 147 | `0x6396c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 148 | `0x6396c4` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 149 | `0x6396c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x6396c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 151 | `0x6396c8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 152 | `0x6396c8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6396d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x6396d8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002a3, 8), (unique, 0xb700, 8)` | Integer addition |
| 155 | `0x6396d8` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x6396dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 157 | `0x6396dc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6396dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6396dc` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 160 | `0x6396e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 161 | `0x6396e4` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 162 | `0x6396e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x6396e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 164 | `0x6396e8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 165 | `0x6396e8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6396f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 167 | `0x6396f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6396f0` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 169 | `0x6396f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x6396f4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002c3, 8), (unique, 0xb700, 8)` | Integer addition |
| 171 | `0x6396f4` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 172 | `0x6396f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 173 | `0x6396f8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6396f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6396f8` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 176 | `0x6396fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 177 | `0x6396fc` | **CBRANCH** | `` | `(ram, 0x639740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x639700` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x639704` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 180 | `0x639708` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 181 | `0x639708` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 182 | `0x639708` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x639708` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x639708` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x639708` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x639708` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x639708` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 188 | `0x639708` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 189 | `0x63970c` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x48700, 8), (register, 0x40a0, 8)` | Integer addition |
| 190 | `0x63970c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 191 | `0x639710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 192 | `0x639714` | **INT_ADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x48400, 8), (register, 0x40a0, 8)` | Integer addition |
| 193 | `0x639714` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 194 | `0x639718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x63971c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 196 | `0x63971c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x63971c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001df, 8), (unique, 0x100001e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x63971c` | **COPY** | `(unique, 0x100001df, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 199 | `0x63971c` | **COPY** | `(unique, 0x100001e7, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 200 | `0x639720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)` | Direct function call |
| 201 | `0x639720` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x639724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 203 | `0x639724` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x639724` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 205 | `0x639728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 206 | `0x63972c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer multiplication |
| 207 | `0x63972c` | **INT_ADD** | `(unique, 0x100002fb, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 208 | `0x63972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 209 | `0x63972c` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x63972c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 211 | `0x639730` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000303, 8)` | Load value from memory address |
| 212 | `0x639730` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 213 | `0x639730` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x639730` | **CAST** | `(unique, 0x10000303, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 215 | `0x639734` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 216 | `0x63973c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000030b, 8)` | Signed integer less-than (<) |
| 217 | `0x63973c` | **CBRANCH** | `` | `(ram, 0x639708, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x63973c` | **CAST** | `(unique, 0x1000030b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 219 | `0x639740` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 220 | `0x639740` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x639760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 222 | `0x639760` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length_00 | (unique, 0x4fd00, 4) | ? | — | 142 | 365 | 223 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 1248 | 1248 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 1248 | 1249 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 231 | 1447 | 1216 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1262 | 1262 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 1262 | 1263 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 2) | ? | — | 234 | 1263 | 1029 |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| puVar5 | (register, 0x4000, 8) | ? | — | 210 | 1552 | 1342 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1220 | 1220 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1220 | 1221 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1221 | 1222 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 236 | 1222 | 986 |
| maskName | (unique, 0x3b500, 8) | ? | — | 452 | 617 | 165 |
| maskName | (unique, 0x100001df, 8) | ? | — | 617 | 1523 | 906 |
| maskName | (unique, 0x100001e7, 8) | ? | — | 617 | 1524 | 907 |
| length | (unique, 0x4fd00, 4) | ? | — | 136 | 316 | 180 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1234 | 1234 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 1234 | 1235 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 79 | 1521 | 1442 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 474 | 1023 | 549 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 465 | 1023 | 558 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 412 | 1023 | 611 |
| uVar9 | (register, 0x40d8, 8) | ? | — | 79 | 1520 | 1441 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 452 | 467 | 15 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 458 | 1011 | 553 |
| lVar7 | (register, 0x4040, 8) | ? | — | 141 | 891 | 750 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 422 | 1011 | 589 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 411 | 1011 | 600 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 149 | 324 | 175 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 188 | 397 | 209 |
| buffer | (unique, 0x24100, 8) | ? | — | 61 | 1526 | 1465 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 162 | 348 | 186 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 175 | 373 | 198 |
| pStream | (register, 0x4000, 8) | ? | — | 61 | 489 | 428 |
| pData | (register, 0x4010, 8) | ? | — | 1525 | 1525 | 0 |
| len | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pStream | RwStream * | 1 |
| pData | void * | 1 |
| len | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar5 | undefined4 * | (register, 0x4000, 8) |
| pRVar6 | RwTexture * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| maskName | (unique, 0x3b500, 8) | 0x63971c | CALL@0x639720 |
| lVar8 | (register, 0x40b0, 8) | 0x639708 | INT_MULT@0x63972c, INT_ADD@0x639734 |
| lVar7 | (register, 0x40a0, 8) | 0x639708 | INT_ADD@0x63970c, INT_ADD@0x639714, INT_ADD@0x639728 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 134

## Decompiler AST

Nodes: 454 | Edges: 453

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63950c | — |
| block_1 | BlockNode | B1 | 0x639554 | — |
| block_2 | BlockNode | B2 | 0x639700 | — |
| block_3 | BlockNode | B3 | 0x639708 | — |
| block_4 | BlockNode | B4 | 0x63971c | — |
| block_5 | BlockNode | B5 | 0x63971c | — |
| block_6 | BlockNode | B6 | 0x639740 | — |
| stmt_0 | StmtNode | assignment | 0x639538 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd326f0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63953c | 1 |
| expr_3 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63953c | 2 |
| expr_5 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63953c | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_8 | StmtNode | call | 0x639548 | 4 |
| expr_9 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x639548 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x639548 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x639548 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x639548 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x639548 | 9 |
| expr_19 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | load | 0x63954c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x639550 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x639550 | 12 |
| expr_25 | ExprNode | None (ram, 0x639740, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x639554 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_28 | StmtNode | call | 0x639560 | 14 |
| expr_29 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x639560 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x639560 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x639560 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x639560 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 2) (stack, 0xffffffffffffff88, 2), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x639560 | 19 |
| expr_39 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x639564 | 20 |
| expr_41 | ExprNode | (register, 0x40d8, 8) (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x639578 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 4) (unique, 0x100001d7, 4), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63957c | 22 |
| expr_45 | ExprNode | (register, 0x4010, 4) (unique, 0x100001a7, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x639580 | 23 |
| expr_47 | ExprNode | (register, 0x4010, 4) (unique, 0x1000008f, 4), (const, 0x6, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x639584 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x639584 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cf, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x639588 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (unique, 0x100001b7, 4), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x639590 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 4) (stack, 0xffffffffffffff88, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x639598 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0xc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6395a0 | 29 |
| expr_59 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6395a0 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 4) (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x6395a4 | 31 |
| expr_63 | ExprNode | (unique, 0x83300, 8) (register, 0x40c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6395a4 | 32 |
| expr_65 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6395a4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x83700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6395a8 | 34 |
| expr_69 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6395a8 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 4) (stack, 0xffffffffffffff88, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6395b0 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6395b0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6395b8 | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6395c0 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6395c8 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6395d0 | 41 |
| expr_83 | ExprNode | (unique, 0x7d00, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6395d0 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6395d4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6395d4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ff, 4) (unique, 0x23d00, 4) | — | — |
| stmt_90 | StmtNode | call | 0x6395dc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6395dc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6395dc | 47 |
| expr_95 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xd2, 4) | — | — |
| stmt_96 | StmtNode | store | 0x6395e4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000203, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6395e4 | 49 |
| expr_99 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xd5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6395e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6395ec | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6395f8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x6395f8 | 53 |
| expr_107 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xe4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6395f8 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6395f8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6395fc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x6395fc | 57 |
| expr_115 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xe7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6395fc | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6395fc | 59 |
| expr_119 | ExprNode | (unique, 0x10000213, 8) (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | store | 0x639600 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (stack, 0xffffffffffffff88, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x639600 | 61 |
| expr_123 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xea, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x639600 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x639600 | 63 |
| expr_127 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x639604 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x639604 | 65 |
| expr_131 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xec, 4) | — | — |
| stmt_132 | StmtNode | store | 0x639608 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x639608 | 67 |
| expr_135 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xee, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x639608 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x639608 | 69 |
| expr_139 | ExprNode | (unique, 0x10000223, 8) (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | call | 0x63960c | 70 |
| expr_141 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_142 | StmtNode | assignment | 0x63960c | 71 |
| expr_143 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xf0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63960c | 72 |
| expr_145 | ExprNode | (unique, 0x100001d7, 4) (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x639610 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40d8, 8), (const, 0x3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x639610 | 74 |
| expr_149 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x639610 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x100000cf, 8), (const, ... | — | — |
| stmt_152 | StmtNode | store | 0x639614 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x639614 | 77 |
| expr_155 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xf9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x639614 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x639614 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022b, 8) (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | load | 0x639618 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x639624 | 81 |
| expr_163 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | load | 0x639624 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x639624 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8) | — | — |
| stmt_168 | StmtNode | call | 0x639628 | 84 |
| expr_169 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_170 | StmtNode | assignment | 0x639628 | 85 |
| expr_171 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x101, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x639628 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a7, 4) (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x63962c | 87 |
| expr_175 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100001af, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63962c | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x100000ef, 8), (const, ... | — | — |
| stmt_178 | StmtNode | assignment | 0x63962c | 89 |
| expr_179 | ExprNode | (unique, 0x100001af, 8) (register, 0x40d8, 8), (const, 0x5, 8) | — | — |
| stmt_180 | StmtNode | store | 0x639630 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x639630 | 91 |
| expr_183 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x10a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x639630 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x639630 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | load | 0x639634 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x639640 | 95 |
| expr_191 | ExprNode | (unique, 0x10000243, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | load | 0x639640 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x639640 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000243, 8) | — | — |
| stmt_196 | StmtNode | call | 0x639644 | 98 |
| expr_197 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_198 | StmtNode | assignment | 0x639644 | 99 |
| expr_199 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x113, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x639644 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b7, 4) (stack, 0xffffffffffffff6c, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x639654 | 101 |
| expr_203 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x639654 | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x1000011f, 8), (const, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x639654 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c7, 8) (register, 0x40d8, 8), (const, 0x6, 8) | — | — |
| stmt_208 | StmtNode | store | 0x639658 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x639658 | 105 |
| expr_211 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x121, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x639658 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x639658 | 107 |
| expr_215 | ExprNode | (unique, 0x1000024b, 8) (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | load | 0x63965c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x639660 | 109 |
| expr_219 | ExprNode | (unique, 0x10000253, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | load | 0x639660 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x639660 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8) | — | — |
| stmt_224 | StmtNode | call | 0x639664 | 112 |
| expr_225 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_226 | StmtNode | assignment | 0x639664 | 113 |
| expr_227 | ExprNode | (unique, 0x1000008f, 4) (stack, 0xffffffffffffff7c, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x639664 | 114 |
| expr_229 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x127, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x639674 | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025b, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x639674 | 116 |
| expr_233 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | store | 0x639678 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x639678 | 118 |
| expr_237 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x136, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x639678 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x639678 | 120 |
| expr_241 | ExprNode | (unique, 0x10000263, 8) (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | load | 0x63967c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x639680 | 122 |
| expr_245 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | load | 0x639680 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x639680 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_250 | StmtNode | call | 0x639684 | 125 |
| expr_251 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_252 | StmtNode | assignment | 0x639684 | 126 |
| expr_253 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x13c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x639694 | 127 |
| expr_255 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x639694 | 128 |
| expr_257 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000273, 8), (unique, 0xb700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x639694 | 129 |
| expr_259 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | store | 0x639698 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x22800, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x639698 | 131 |
| expr_263 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x14f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x639698 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x639698 | 133 |
| expr_267 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | load | 0x63969c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6396a4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6396a4 | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6396a4 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6396a8 | 138 |
| expr_277 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_278 | StmtNode | assignment | 0x6396a8 | 139 |
| expr_279 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x156, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6396b8 | 140 |
| expr_281 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6396b8 | 141 |
| expr_283 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000028b, 8), (unique, 0xb700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6396b8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6396bc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x22800, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6396bc | 144 |
| expr_289 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x167, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6396bc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6396bc | 146 |
| expr_293 | ExprNode | (unique, 0x10000293, 8) (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6396c0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6396c4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6396c4 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6396c4 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_302 | StmtNode | call | 0x6396c8 | 151 |
| expr_303 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_304 | StmtNode | assignment | 0x6396c8 | 152 |
| expr_305 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x16d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6396d8 | 153 |
| expr_307 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6396d8 | 154 |
| expr_309 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002a3, 8), (unique, 0xb700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6396d8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6396dc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x22800, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6396dc | 157 |
| expr_315 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x180, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6396dc | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6396dc | 159 |
| expr_319 | ExprNode | (unique, 0x100002ab, 8) (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6396e0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6396e4 | 161 |
| expr_323 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6396e4 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6396e4 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_328 | StmtNode | call | 0x6396e8 | 164 |
| expr_329 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_330 | StmtNode | assignment | 0x6396e8 | 165 |
| expr_331 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x186, 4) | — | — |
| stmt_332 | StmtNode | load | 0x6396f0 | 166 |
| expr_333 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6396f0 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6396f0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6396f4 | 169 |
| expr_339 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6396f4 | 170 |
| expr_341 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002c3, 8), (unique, 0xb700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6396f4 | 171 |
| expr_343 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | store | 0x6396f8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x22800, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6396f8 | 173 |
| expr_347 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x198, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6396f8 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6396f8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002cb, 8) (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6396fc | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x6396fc | 177 |
| expr_355 | ExprNode | None (ram, 0x639740, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x639700 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x639704 | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x639708 | 180 |
| expr_361 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_362 | StmtNode | load | 0x639708 | 181 |
| expr_363 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x639708 | 182 |
| expr_365 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x639708 | 183 |
| expr_367 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x639708 | 184 |
| expr_369 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x639708 | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x639708 | 186 |
| expr_373 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x639708 | 187 |
| expr_375 | ExprNode | (unique, 0x100002d3, 8) (unique, 0xef00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x639708 | 188 |
| expr_377 | ExprNode | (unique, 0x100002db, 8) (unique, 0x48500, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63970c | 189 |
| expr_379 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x48700, 8), (register, 0x40a0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63970c | 190 |
| expr_381 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_382 | StmtNode | load | 0x639710 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x639714 | 192 |
| expr_385 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x48400, 8), (register, 0x40a0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x639714 | 193 |
| expr_387 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x639718 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x63971c | 195 |
| expr_391 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x63971c | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x63971c | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63971c | 198 |
| expr_397 | ExprNode | (unique, 0x100001df, 8) (unique, 0x3b500, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63971c | 199 |
| expr_399 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x24100, 8) | — | — |
| stmt_400 | StmtNode | call | 0x639720 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x24100, 8), (unique, 0x3b... | — | — |
| stmt_402 | StmtNode | assignment | 0x639720 | 201 |
| expr_403 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x1c4, 4) | — | — |
| stmt_404 | StmtNode | load | 0x639724 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x639724 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x639724 | 204 |
| expr_409 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x639728 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63972c | 206 |
| expr_413 | ExprNode | (unique, 0xda00, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63972c | 207 |
| expr_415 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4040, 8), (unique, 0xda00, 8) | — | — |
| stmt_416 | StmtNode | store | 0x63972c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63972c | 209 |
| expr_419 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x1d3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x63972c | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_422 | StmtNode | load | 0x639730 | 211 |
| expr_423 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000303, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x639730 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x639730 | 213 |
| expr_427 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x639730 | 214 |
| expr_429 | ExprNode | (unique, 0x10000303, 8) (unique, 0xbe00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x639734 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63973c | 216 |
| expr_433 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000030b, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x63973c | 217 |
| expr_435 | ExprNode | None (ram, 0x639708, 1), (unique, 0x2400, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x63973c | 218 |
| expr_437 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x639740 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x639740 | 220 |
| expr_441 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_442 | StmtNode | return | 0x639760 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x639760 | 222 |
| expr_445 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639538 | (register, 0x4040, 8) = int_sext((ram, 0xd326f0, 4)) | (register, 0x4040, 8) | (ram, 0xd326f0, 4) | inferred |
| 1 | 0x63953c | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (register, 0x4040, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (register, 0x4040, 8) | exact |
| 2 | 0x63953c | (unique, 0x100001ef, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ef, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x63953c | (unique, 0x24100, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x24100, 8) | (unique, 0x100001f7, 8) | inferred |
| 4 | 0x639548 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 5 | 0x639548 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x639548 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x3d, 4) | inferred |
| 7 | 0x639548 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x3d, 4) | inferred |
| 8 | 0x639548 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x3d, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x3d, 4) | inferred |
| 9 | 0x639548 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x3d, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x3d, 4) | inferred |
| 10 | 0x63954c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 11 | 0x639550 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x639550 | if ((unique, 0x31600, 1)) goto (ram, 0x639740, 1) |  | (ram, 0x639740, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x639554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 14 | 0x639560 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x34, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x639560 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4c, 4) | inferred |
| 16 | 0x639560 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x4c, 4) | inferred |
| 17 | 0x639560 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x4c, 4) | inferred |
| 18 | 0x639560 | (stack, 0xffffffffffffff88, 2) = indirect((stack, 0xffffffffffffff88, 2), (const, 0x4c, 4)) | (stack, 0xffffffffffffff88, 2) | (stack, 0xffffffffffffff88, 2), (const, 0x4c, 4) | inferred |
| 19 | 0x639560 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x4c, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x639564 | (register, 0x40d8, 8) = int_zext((stack, 0xffffffffffffff6c, 2)) | (register, 0x40d8, 8) | (stack, 0xffffffffffffff6c, 2) | inferred |
| 21 | 0x639578 | (register, 0x4010, 4) = int_mult((unique, 0x100001d7, 4), (const, 0xc, 4)) | (register, 0x4010, 4) | (unique, 0x100001d7, 4), (const, 0xc, 4) | inferred |
| 22 | 0x63957c | (register, 0x4010, 4) = int_mult((unique, 0x100001a7, 4), (const, 0x8, 4)) | (register, 0x4010, 4) | (unique, 0x100001a7, 4), (const, 0x8, 4) | inferred |
| 23 | 0x639580 | (register, 0x4010, 4) = int_mult((unique, 0x1000008f, 4), (const, 0x6, 4)) | (register, 0x4010, 4) | (unique, 0x1000008f, 4), (const, 0x6, 4) | inferred |
| 24 | 0x639584 | (unique, 0x23700, 8) = (unique, 0x100001cf, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8), (const, 0x60, 8) | exact |
| 25 | 0x639584 | (unique, 0x100001cf, 8) = int_mult((register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x100001cf, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 26 | 0x639588 | (register, 0x4010, 4) = int_mult((unique, 0x100001b7, 4), (const, 0x4, 4)) | (register, 0x4010, 4) | (unique, 0x100001b7, 4), (const, 0x4, 4) | inferred |
| 27 | 0x639590 | (register, 0x40b0, 4) = int_zext((stack, 0xffffffffffffff88, 2)) | (register, 0x40b0, 4) | (stack, 0xffffffffffffff88, 2) | inferred |
| 28 | 0x639598 | (unique, 0x4fd00, 4) = int_mult((register, 0x40b0, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0xc, 4) | inferred |
| 29 | 0x6395a0 | (unique, 0x4fd00, 4) = int_mult((register, 0x40c0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | inferred |
| 30 | 0x6395a0 | (register, 0x40c0, 4) = int_zext((stack, 0xffffffffffffff7c, 2)) | (register, 0x40c0, 4) | (stack, 0xffffffffffffff7c, 2) | inferred |
| 31 | 0x6395a4 | (unique, 0x83300, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x83300, 8) | (register, 0x40c0, 4) | inferred |
| 32 | 0x6395a4 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0x6, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0x6, 8) | inferred |
| 33 | 0x6395a4 | (register, 0x4040, 8) = (unique, 0x23700, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x83700, 8) | exact |
| 34 | 0x6395a8 | (unique, 0x4fd00, 4) = int_mult((register, 0x40b0, 4), (const, 0x20, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0x20, 4) | inferred |
| 35 | 0x6395a8 | (register, 0x40b0, 4) = int_zext((stack, 0xffffffffffffff88, 2)) | (register, 0x40b0, 4) | (stack, 0xffffffffffffff88, 2) | inferred |
| 36 | 0x6395b0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4) | exact |
| 37 | 0x6395b0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 38 | 0x6395b8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | exact |
| 39 | 0x6395c0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | exact |
| 40 | 0x6395c8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | exact |
| 41 | 0x6395d0 | (unique, 0x7d00, 4) = int_mult((register, 0x40b0, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | inferred |
| 42 | 0x6395d0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 43 | 0x6395d4 | (register, 0x4000, 8) = int_sext((unique, 0x100001ff, 4)) | (register, 0x4000, 8) | (unique, 0x100001ff, 4) | inferred |
| 44 | 0x6395d4 | (unique, 0x100001ff, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001ff, 4) | (unique, 0x23d00, 4) | inferred |
| 45 | 0x6395dc | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x6395dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd2, 4) | inferred |
| 47 | 0x6395dc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xd2, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xd2, 4) | inferred |
| 48 | 0x6395e4 | *((unique, 0x24100, 8)) = (unique, 0x10000203, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000203, 8) | exact |
| 49 | 0x6395e4 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xd5, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xd5, 4) | inferred |
| 50 | 0x6395e4 | (unique, 0x10000203, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x6395ec | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6395f8 | *((unique, 0x1000020b, 8)) = (stack, 0xffffffffffffff6c, 2) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (stack, 0xfffffffffffff... | exact |
| 53 | 0x6395f8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xe4, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xe4, 4) | inferred |
| 54 | 0x6395f8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6395f8 | (unique, 0x1000020b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000020b, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x6395fc | *((unique, 0x10000213, 8)) = (stack, 0xffffffffffffff7c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (stack, 0xfffffffffffff... | exact |
| 57 | 0x6395fc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xe7, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xe7, 4) | inferred |
| 58 | 0x6395fc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6395fc | (unique, 0x10000213, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000213, 8) | (unique, 0xbe00, 8) | inferred |
| 60 | 0x639600 | *((unique, 0x1000021b, 8)) = (stack, 0xffffffffffffff88, 2) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (stack, 0xfffffffffffff... | exact |
| 61 | 0x639600 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xea, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xea, 4) | inferred |
| 62 | 0x639600 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 63 | 0x639600 | (unique, 0x1000021b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000021b, 8) | (unique, 0xbe00, 8) | inferred |
| 64 | 0x639604 | *((register, 0x4000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffff6... | exact |
| 65 | 0x639604 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xec, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xec, 4) | inferred |
| 66 | 0x639608 | *((unique, 0x10000223, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x23700, 8) | exact |
| 67 | 0x639608 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xee, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xee, 4) | inferred |
| 68 | 0x639608 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 69 | 0x639608 | (unique, 0x10000223, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000223, 8) | (unique, 0xc200, 8) | inferred |
| 70 | 0x63960c | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 71 | 0x63960c | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xf0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xf0, 4) | inferred |
| 72 | 0x63960c | (unique, 0x100001d7, 4) = int_zext((stack, 0xffffffffffffff6c, 2)) | (unique, 0x100001d7, 4) | (stack, 0xffffffffffffff6c, 2) | inferred |
| 73 | 0x639610 | (unique, 0x100000c7, 8) = int_mult((register, 0x40d8, 8), (const, 0x3, 8)) | (unique, 0x100000c7, 8) | (register, 0x40d8, 8), (const, 0x3, 8) | inferred |
| 74 | 0x639610 | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x18, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x18, 8) | exact |
| 75 | 0x639610 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x100000cf, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x100000cf, 8), (const, 0x4, 8) | inferred |
| 76 | 0x639614 | *((unique, 0x1000022b, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x24100, 8) | exact |
| 77 | 0x639614 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xf9, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xf9, 4) | inferred |
| 78 | 0x639614 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 79 | 0x639614 | (unique, 0x1000022b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000022b, 8) | (unique, 0xc200, 8) | inferred |
| 80 | 0x639618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 81 | 0x639624 | (unique, 0x10000233, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 82 | 0x639624 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x639624 | (unique, 0xc200, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8) | inferred |
| 84 | 0x639628 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 85 | 0x639628 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x101, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x101, 4) | inferred |
| 86 | 0x639628 | (unique, 0x100001a7, 4) = int_zext((stack, 0xffffffffffffff6c, 2)) | (unique, 0x100001a7, 4) | (stack, 0xffffffffffffff6c, 2) | inferred |
| 87 | 0x63962c | (unique, 0x100000ef, 8) = (unique, 0x100001af, 8) + (const, 0x18, 8) | (unique, 0x100000ef, 8) | (unique, 0x100001af, 8), (const, 0x18, 8) | exact |
| 88 | 0x63962c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 89 | 0x63962c | (unique, 0x100001af, 8) = int_mult((register, 0x40d8, 8), (const, 0x5, 8)) | (unique, 0x100001af, 8) | (register, 0x40d8, 8), (const, 0x5, 8) | inferred |
| 90 | 0x639630 | *((unique, 0x1000023b, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x24100, 8) | exact |
| 91 | 0x639630 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x10a, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x10a, 4) | inferred |
| 92 | 0x639630 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 93 | 0x639630 | (unique, 0x1000023b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000023b, 8) | (unique, 0xc200, 8) | inferred |
| 94 | 0x639634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 95 | 0x639640 | (unique, 0x10000243, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000243, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 96 | 0x639640 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x639640 | (unique, 0xc200, 8) = cast((unique, 0x10000243, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8) | inferred |
| 98 | 0x639644 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 99 | 0x639644 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x113, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x113, 4) | inferred |
| 100 | 0x639644 | (unique, 0x100001b7, 4) = int_zext((stack, 0xffffffffffffff6c, 2)) | (unique, 0x100001b7, 4) | (stack, 0xffffffffffffff6c, 2) | inferred |
| 101 | 0x639654 | (unique, 0x1000011f, 8) = (unique, 0x100001c7, 8) + (const, 0x18, 8) | (unique, 0x1000011f, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | exact |
| 102 | 0x639654 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 103 | 0x639654 | (unique, 0x100001c7, 8) = int_mult((register, 0x40d8, 8), (const, 0x6, 8)) | (unique, 0x100001c7, 8) | (register, 0x40d8, 8), (const, 0x6, 8) | inferred |
| 104 | 0x639658 | *((unique, 0x1000024b, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (unique, 0x24100, 8) | exact |
| 105 | 0x639658 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x121, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x121, 4) | inferred |
| 106 | 0x639658 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 107 | 0x639658 | (unique, 0x1000024b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000024b, 8) | (unique, 0xc200, 8) | inferred |
| 108 | 0x63965c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 109 | 0x639660 | (unique, 0x10000253, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000253, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 110 | 0x639660 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x639660 | (unique, 0xc200, 8) = cast((unique, 0x10000253, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8) | inferred |
| 112 | 0x639664 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 113 | 0x639664 | (unique, 0x1000008f, 4) = int_zext((stack, 0xffffffffffffff7c, 2)) | (unique, 0x1000008f, 4) | (stack, 0xffffffffffffff7c, 2) | inferred |
| 114 | 0x639664 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x127, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x127, 4) | inferred |
| 115 | 0x639674 | (unique, 0x24100, 8) = (unique, 0x1000025b, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x1000025b, 8), (register, 0x4040, 8) | exact |
| 116 | 0x639674 | (unique, 0x1000025b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x639678 | *((unique, 0x10000263, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x24100, 8) | exact |
| 118 | 0x639678 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x136, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x136, 4) | inferred |
| 119 | 0x639678 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 120 | 0x639678 | (unique, 0x10000263, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000263, 8) | (unique, 0xc200, 8) | inferred |
| 121 | 0x63967c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 122 | 0x639680 | (unique, 0x1000026b, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000026b, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 123 | 0x639680 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x639680 | (unique, 0xc200, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8) | inferred |
| 125 | 0x639684 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 126 | 0x639684 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x13c, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x13c, 4) | inferred |
| 127 | 0x639694 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 128 | 0x639694 | (unique, 0x22800, 8) = (unique, 0x10000273, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x10000273, 8), (unique, 0xb700, 8) | exact |
| 129 | 0x639694 | (unique, 0x10000273, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x639698 | *((unique, 0x1000027b, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x22800, 8) | exact |
| 131 | 0x639698 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x14f, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x14f, 4) | inferred |
| 132 | 0x639698 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 133 | 0x639698 | (unique, 0x1000027b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc200, 8) | inferred |
| 134 | 0x63969c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 135 | 0x6396a4 | (unique, 0x10000283, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 136 | 0x6396a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6396a4 | (unique, 0xc200, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8) | inferred |
| 138 | 0x6396a8 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 139 | 0x6396a8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x156, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x156, 4) | inferred |
| 140 | 0x6396b8 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 141 | 0x6396b8 | (unique, 0x22800, 8) = (unique, 0x1000028b, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x1000028b, 8), (unique, 0xb700, 8) | exact |
| 142 | 0x6396b8 | (unique, 0x1000028b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x6396bc | *((unique, 0x10000293, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x22800, 8) | exact |
| 144 | 0x6396bc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x167, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x167, 4) | inferred |
| 145 | 0x6396bc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6396bc | (unique, 0x10000293, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000293, 8) | (unique, 0xc200, 8) | inferred |
| 147 | 0x6396c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 148 | 0x6396c4 | (unique, 0x1000029b, 8) = (register, 0x4040, 8) + (const, 0x50, 8) | (unique, 0x1000029b, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 149 | 0x6396c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x6396c4 | (unique, 0xc200, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8) | inferred |
| 151 | 0x6396c8 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 152 | 0x6396c8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x16d, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x16d, 4) | inferred |
| 153 | 0x6396d8 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 154 | 0x6396d8 | (unique, 0x22800, 8) = (unique, 0x100002a3, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x100002a3, 8), (unique, 0xb700, 8) | exact |
| 155 | 0x6396d8 | (unique, 0x100002a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x6396dc | *((unique, 0x100002ab, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x22800, 8) | exact |
| 157 | 0x6396dc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x180, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x180, 4) | inferred |
| 158 | 0x6396dc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 159 | 0x6396dc | (unique, 0x100002ab, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002ab, 8) | (unique, 0xc200, 8) | inferred |
| 160 | 0x6396e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 161 | 0x6396e4 | (unique, 0x100002b3, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x100002b3, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 162 | 0x6396e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x6396e4 | (unique, 0xc200, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8) | inferred |
| 164 | 0x6396e8 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 165 | 0x6396e8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x186, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x186, 4) | inferred |
| 166 | 0x6396f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 167 | 0x6396f0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 168 | 0x6396f0 | (unique, 0x100002bb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002bb, 8) | (unique, 0xbe00, 8) | inferred |
| 169 | 0x6396f4 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 170 | 0x6396f4 | (unique, 0x22800, 8) = (unique, 0x100002c3, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x100002c3, 8), (unique, 0xb700, 8) | exact |
| 171 | 0x6396f4 | (unique, 0x100002c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x6396f8 | *((unique, 0x100002cb, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x22800, 8) | exact |
| 173 | 0x6396f8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x198, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x198, 4) | inferred |
| 174 | 0x6396f8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 175 | 0x6396f8 | (unique, 0x100002cb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002cb, 8) | (unique, 0xc200, 8) | inferred |
| 176 | 0x6396fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 177 | 0x6396fc | if ((unique, 0x31500, 1)) goto (ram, 0x639740, 1) |  | (ram, 0x639740, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x639700 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x639704 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 180 | 0x639708 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 181 | 0x639708 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 182 | 0x639708 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x639708 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x639708 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 185 | 0x639708 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 186 | 0x639708 | (unique, 0x48500, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 187 | 0x639708 | (unique, 0x100002d3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002d3, 8) | (unique, 0xef00, 8) | inferred |
| 188 | 0x639708 | (unique, 0x100002db, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100002db, 8) | (unique, 0x48500, 8) | inferred |
| 189 | 0x63970c | (unique, 0x100002e3, 8) = (unique, 0x48700, 8) + (register, 0x40a0, 8) | (unique, 0x100002e3, 8) | (unique, 0x48700, 8), (register, 0x40a0, 8) | exact |
| 190 | 0x63970c | (unique, 0x24100, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e3, 8) | inferred |
| 191 | 0x639710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 192 | 0x639714 | (unique, 0x100002eb, 8) = (unique, 0x48400, 8) + (register, 0x40a0, 8) | (unique, 0x100002eb, 8) | (unique, 0x48400, 8), (register, 0x40a0, 8) | exact |
| 193 | 0x639714 | (unique, 0x24100, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x24100, 8) | (unique, 0x100002eb, 8) | inferred |
| 194 | 0x639718 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 195 | 0x63971c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 196 | 0x63971c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x63971c | (unique, 0x3b500, 8) = phi((unique, 0x100001df, 8), (unique, 0x100001e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001df, 8), (unique, 0x100001e7, 8) | inferred |
| 198 | 0x63971c | (unique, 0x100001df, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001df, 8) | (unique, 0x3b500, 8) | inferred |
| 199 | 0x63971c | (unique, 0x100001e7, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001e7, 8) | (unique, 0x24100, 8) | inferred |
| 200 | 0x639720 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 201 | 0x639720 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x1c4, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x1c4, 4) | inferred |
| 202 | 0x639724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 203 | 0x639724 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 204 | 0x639724 | (unique, 0x100002f3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f3, 8) | (unique, 0xc200, 8) | inferred |
| 205 | 0x639728 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 206 | 0x63972c | (unique, 0xda00, 8) = int_mult((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 207 | 0x63972c | (unique, 0x100002fb, 8) = (register, 0x4040, 8) + (unique, 0xda00, 8) | (unique, 0x100002fb, 8) | (register, 0x4040, 8), (unique, 0xda00, 8) | exact |
| 208 | 0x63972c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 209 | 0x63972c | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x1d3, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x1d3, 4) | inferred |
| 210 | 0x63972c | (unique, 0xe300, 8) = cast((unique, 0x100002fb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fb, 8) | inferred |
| 211 | 0x639730 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000303, 8) | exact |
| 212 | 0x639730 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 213 | 0x639730 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 214 | 0x639730 | (unique, 0x10000303, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000303, 8) | (unique, 0xbe00, 8) | inferred |
| 215 | 0x639734 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 216 | 0x63973c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000030b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000030b, 8) | inferred |
| 217 | 0x63973c | if ((unique, 0x2400, 1)) goto (ram, 0x639708, 1) |  | (ram, 0x639708, 1), (unique, 0x2400, 1) | inferred |
| 218 | 0x63973c | (unique, 0x1000030b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000030b, 8) | (register, 0x4040, 8) | inferred |
| 219 | 0x639740 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 220 | 0x639740 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 221 | 0x639760 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x639760 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined2 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined2 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x63950c\n0x639550"]
    BB1["Block 1\n0x639554\n0x6396fc"]
    BB2["Block 2\n0x639700\n0x639704"]
    BB3["Block 3\n0x639708\n0x63971c"]
    BB4["Block 4\n0x63971c\n0x63971c"]
    BB5["Block 5\n0x63971c\n0x63973c"]
    BB6["Block 6\n0x639740\n0x639760"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63950c | 0x639550 | 0 | 2 |
| 1 | 0x639554 | 0x6396fc | 1 | 2 |
| 2 | 0x639700 | 0x639704 | 1 | 1 |
| 3 | 0x639708 | 0x63971c | 2 | 2 |
| 4 | 0x63971c | 0x63971c | 1 | 1 |
| 5 | 0x63971c | 0x63973c | 2 | 2 |
| 6 | 0x639740 | 0x639760 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x63950c\n0x639553"]
    BB1["Block 1\n0x639554\n0x6396ff"]
    BB2["Block 2\n0x639700\n0x639707"]
    BB3["Block 3\n0x639708\n0x63973f"]
    BB4["Block 4\n0x639740\n0x639763"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63950c | 0x639553 | 18 |
| 1 | 0x639554 | 0x6396ff | 107 |
| 2 | 0x639700 | 0x639707 | 2 |
| 3 | 0x639708 | 0x63973f | 14 |
| 4 | 0x639740 | 0x639763 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pStream | RwStream * |
| parameter | pData | void * |
| parameter | len | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BreakableStreamRead["BreakableStreamRead"]
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    operator_new___callee["operator.new[]"]
    BreakableStreamRead -->|"call"| operator_new___callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    BreakableStreamRead -->|"call"| RwStreamRead_callee
    RwTextureRead_callee["RwTextureRead"]
    BreakableStreamRead -->|"call"| RwTextureRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x639548` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x639560` | No | Yes | RwStreamRead |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x6395dc` | No | Yes | operator.new[] |
| `RwStreamRead` | `—` | `0x3291a0` | `0x63960c` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x639628` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x639644` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x639664` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x639684` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x6396a8` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x6396c8` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x6396e8` | No | Yes | RwStreamRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x639720` | No | Yes | RwTextureRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c150` | — | — | DATA | No | Yes |
| `0x87abf0` | — | — | INDIRECTION | No | Yes |
| `0x8d9988` | — | — | DATA | No | Yes |
| `0x6397f8` | BreakablePluginAttach | — | PARAM | No | Yes |
