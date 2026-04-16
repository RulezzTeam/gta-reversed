# Function: `ClumpAtomicStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bb0c4` |
| **Signature** | `RpAtomic * ClumpAtomicStreamWrite(RpAtomic * atomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x3bb0c4` .. `0x3bb23b` |

## Function Metadata

**Comment:**

baclump.cpp:1213
DWARF DIE: 1acac3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bb0c4
 * Signature: RpAtomic * ClumpAtomicStreamWrite(RpAtomic * atomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: RpGeometryStreamGetSize @ 0x32bd50 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: _rwFrameListFindFrame @ 0x32dee0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RpGeometryStreamWrite @ 0x32b8f0 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: long | long
 */

/* baclump.cpp:1213
   DWARF DIE: 1acac3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ClumpAtomicStreamWrite(RpAtomic *atomic,void *pData)

{
  RwInt32 RVar1;
  RwUInt32 RVar2;
  RwBool RVar3;
  RpGeometry *pRVar4;
  RwPluginRegistry *pRVar5;
  int iVar6;
  long lVar7;
  RwStream *pRVar8;
  RwInt32 RStack_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  
                    /* Unresolved local var: RpClumpStreamWriteStatus * status@[???]
                       Unresolved local var: _rpAtomicBinary a@[???] */
  pRVar8 = *(RwStream **)pData;
  if (*(int *)((long)pData + 0x20) == 0) {
                    /* Begin: inline RwUInt32 RpAtomicStreamGetSize(RpAtomic * atomic)
                       Unresolved local var: RwUInt32 size@[???] */
    RVar2 = RpGeometryStreamGetSize(atomic->geometry);
    RVar1 = _rwPluginRegistryGetSize(&atomicTKList,atomic);
    iVar6 = RVar2 + RVar1 + 0x34;
  }
  else {
                    /* Begin: inline RwUInt32 ClumpAtomicStreamGetSize(RpAtomic * atomic)
                       Unresolved local var: RwUInt32 size@[???] */
    RVar1 = _rwPluginRegistryGetSize(&atomicTKList,atomic);
    iVar6 = RVar1 + 0x28;
  }
  pRVar8 = _rwStreamWriteVersionedChunkHeader(pRVar8,0x14,iVar6,0x36003,0xffff);
  if (pRVar8 != (RwStream *)0x0) {
    pRVar8 = _rwStreamWriteVersionedChunkHeader(*(RwStream **)pData,1,0x10,0x36003,0xffff);
    if (pRVar8 == (RwStream *)0x0) {
      return (RpAtomic *)0x0;
    }
    local_38 = (uint)(atomic->object).object.flags;
    uStack_34 = 0;
    if ((*(int *)((long)pData + 0x10) == 0) ||
       (RVar3 = _rwFrameListFindFrame
                          ((rwFrameList *)((long)pData + 8),(atomic->object).object.parent,
                           &RStack_40), RVar3 != 0)) {
      iVar6 = *(int *)((long)pData + 0x20);
      if (iVar6 == 0) {
LAB_003bb1cc:
        RwMemLittleEndian32(&RStack_40,0x10);
        pRVar8 = RwStreamWrite(*(RwStream **)pData,&RStack_40,0x10);
        if ((pRVar8 != (RwStream *)0x0) &&
           (((*(int *)((long)pData + 0x20) != 0 ||
             (pRVar4 = RpGeometryStreamWrite(atomic->geometry,*(RwStream **)pData),
             pRVar4 != (RpGeometry *)0x0)) &&
            (pRVar5 = _rwPluginRegistryWriteDataChunks(&atomicTKList,*(RwStream **)pData,atomic),
            pRVar5 != (RwPluginRegistry *)0x0)))) {
          return atomic;
        }
      }
      else {
                    /* Begin: inline RwBool GeometryListFindGeometry(rpGeometryList * geomList,
                       RpGeometry * geom, RwInt32 * npIndex)
                       Unresolved local var: RwInt32 i@[???] */
        if (0 < iVar6) {
          lVar7 = 0;
          do {
            if (*(RpGeometry **)(*(long *)((long)pData + 0x18) + lVar7 * 8) == atomic->geometry) {
              local_3c = (undefined4)lVar7;
              goto LAB_003bb1cc;
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 < iVar6);
        }
      }
    }
  }
  *(undefined4 *)((long)pData + 0x28) = 0;
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bb0c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bb0c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bb0c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bb0dc` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x20, 8)` | Integer addition |
| 4 | `0x3bb0dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3bb0dc` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x3bb0dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 7 | `0x3bb0e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 8 | `0x3bb0e0` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x3bb0e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3bb0e8` | **CBRANCH** | `` | `(ram, 0x3bb104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bb0f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000007b, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3bb0f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bb0f8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bb0fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x28, 4)` | Integer addition |
| 15 | `0x3bb100` | **BRANCH** | `` | `(ram, 0x3bb128, 1)` | Unconditional jump to target address |
| 16 | `0x3bb104` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3bb104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3bb108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd50, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x3bb108` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3bb11c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000083, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3bb11c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3bb11c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3bb120` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 24 | `0x3bb124` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x34, 4)` | Integer addition |
| 25 | `0x3bb128` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3bb128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3bb13c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x40a8, 8), (const, 0x14, 4), (registe...` | Direct function call |
| 28 | `0x3bb13c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bb140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3bb140` | **CBRANCH** | `` | `(ram, 0x3bb21c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3bb144` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 32 | `0x3bb144` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x3bb15c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 34 | `0x3bb15c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3bb160` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3bb160` | **CBRANCH** | `` | `(ram, 0x3bb1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3bb164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x3bb164` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3bb164` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3bb164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3bb168` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3bb168` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3bb16c` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x10, 8)` | Integer addition |
| 44 | `0x3bb16c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x3bb16c` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x3bb16c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 47 | `0x3bb170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3bb170` | **CBRANCH** | `` | `(ram, 0x3bb188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3bb174` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3bb174` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3bb174` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3bb174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3bb178` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Integer addition |
| 54 | `0x3bb178` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x3bb178` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 56 | `0x3bb180` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 57 | `0x3bb180` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bb180` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4040, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bb180` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bb184` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3bb184` | **CBRANCH** | `` | `(ram, 0x3bb21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3bb188` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x20, 8)` | Integer addition |
| 63 | `0x3bb188` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3bb188` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x3bb188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3bb188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4040, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3bb188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3bb188` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x3bb188` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 70 | `0x3bb18c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x3bb18c` | **CBRANCH** | `` | `(ram, 0x3bb1cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3bb194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 73 | `0x3bb194` | **CBRANCH** | `` | `(ram, 0x3bb21c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3bb198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3bb198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3bb19c` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x18, 8)` | Integer addition |
| 77 | `0x3bb19c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3bb19c` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x3bb19c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 80 | `0x3bb1a0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x3bb1a4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 82 | `0x3bb1a4` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(register, 0x4050, 8), (unique, 0xda00, 8)` | Integer addition |
| 83 | `0x3bb1a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x3bb1a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3bb1a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 86 | `0x3bb1a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 87 | `0x3bb1ac` | **CBRANCH** | `` | `(ram, 0x3bb1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3bb1b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 89 | `0x3bb1b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 90 | `0x3bb1b8` | **CBRANCH** | `` | `(ram, 0x3bb1a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3bb1c8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x3bb1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3bb1d4` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x10, 4)` | Direct function call |
| 94 | `0x3bb1d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3bb1d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bb1d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bb1d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 98 | `0x3bb1d8` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x3bb1e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 100 | `0x3bb1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3bb1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3bb1e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3bb1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x3bb1e8` | **CBRANCH** | `` | `(ram, 0x3bb21c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3bb1ec` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x20, 8)` | Integer addition |
| 106 | `0x3bb1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x3bb1ec` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x3bb1ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 109 | `0x3bb1f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x3bb1f0` | **CBRANCH** | `` | `(ram, 0x3bb204, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3bb1f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3bb1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bb1f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 114 | `0x3bb1f8` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 115 | `0x3bb1fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b8f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x3bb1fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3bb1fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3bb1fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3bb200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x3bb200` | **CBRANCH** | `` | `(ram, 0x3bb21c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3bb204` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 122 | `0x3bb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3bb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3bb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3bb204` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 126 | `0x3bb214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x1000008b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 127 | `0x3bb214` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3bb214` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bb214` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3bb214` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3bb218` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x3bb218` | **CBRANCH** | `` | `(ram, 0x3bb224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3bb220` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x28, 8)` | Integer addition |
| 134 | `0x3bb220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x3bb220` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 136 | `0x3bb220` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 137 | `0x3bb224` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x3bb224` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x3bb224` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 140 | `0x3bb238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x3bb238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 142 | `0x3bb238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | ? | — | 246 | 262 | 16 |
| local_3c | (register, 0x4058, 4) | ? | — | 694 | 772 | 78 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 762 | 764 | 2 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 764 | 777 | 13 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 762 | 763 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 763 | 777 | 14 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 765 | 777 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 765 | 766 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 766 | 776 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 767 | 776 | 9 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 772 | 776 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 768 | 772 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 768 | 769 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 769 | 775 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 770 | 775 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 771 | 775 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 771 | 771 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 258 | 262 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 45 | 49 | 4 |
| local_38 | (register, 0x4040, 4) | ? | — | 637 | 791 | 154 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 783 | 791 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 784 | 791 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 784 | 785 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 785 | 790 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 786 | 790 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 787 | 790 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 787 | 787 | 0 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 91 | 806 | 715 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 798 | 806 | 8 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 799 | 806 | 7 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 799 | 800 | 1 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 800 | 805 | 5 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 801 | 805 | 4 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 802 | 805 | 3 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 802 | 802 | 0 |
| atomic | (register, 0x4000, 8) | ? | — | 45 | 929 | 884 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 49 | 744 | 695 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 269 | 744 | 475 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 112 | 126 | 14 |
| iVar6 | (register, 0x4010, 4) | ? | — | 64 | 744 | 680 |
| pData | (register, 0x4008, 8) | ? | — | 931 | 949 | 18 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 238 | 239 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 223 | 224 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 79 | 80 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 210 | 211 | 1 |
| pRVar8 | (register, 0x40a8, 8) | ? | — | 31 | 64 | 33 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 151 | 705 | 554 |
| lVar7 | (register, 0x4058, 8) | ? | — | 135 | 705 | 570 |
| lVar7 | (register, 0x4058, 8) | ? | — | 132 | 705 | 573 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar5 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar4 | RpGeometry * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x3bb128 | INDIRECT@0x3bb13c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x3bb188 | MULTIEQUAL@0x3bb1cc |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x3bb1cc | INDIRECT@0x3bb1d4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x3bb204 | INDIRECT@0x3bb214 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3bb188 | INDIRECT@0x3bb1d4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3bb204 | INDIRECT@0x3bb214 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x3bb188 | INDIRECT@0x3bb1d4 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x3bb204 | INDIRECT@0x3bb214 |
| iVar6 | (register, 0x4010, 4) | 0x3bb128 | CALL@0x3bb13c |
| lVar7 | (register, 0x4058, 8) | 0x3bb1a4 | INT_MULT@0x3bb1a4, SUBPIECE@0x3bb1c8, INT_ADD@0x3bb1b0 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 127

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bb0c4 | — |
| block_1 | BlockNode | B1 | 0x3bb104 | — |
| block_2 | BlockNode | B2 | 0x3bb0ec | — |
| block_3 | BlockNode | B3 | 0x3bb128 | — |
| block_4 | BlockNode | B4 | 0x3bb144 | — |
| block_5 | BlockNode | B5 | 0x3bb1c0 | — |
| block_6 | BlockNode | B6 | 0x3bb164 | — |
| block_7 | BlockNode | B7 | 0x3bb174 | — |
| block_8 | BlockNode | B8 | 0x3bb188 | — |
| block_9 | BlockNode | B9 | 0x3bb190 | — |
| block_10 | BlockNode | B10 | 0x3bb198 | — |
| block_11 | BlockNode | B11 | 0x3bb1a4 | — |
| block_12 | BlockNode | B12 | 0x3bb1c8 | — |
| block_13 | BlockNode | B13 | 0x3bb1cc | — |
| block_14 | BlockNode | B14 | 0x3bb1ec | — |
| block_15 | BlockNode | B15 | 0x3bb1f4 | — |
| block_16 | BlockNode | B16 | 0x3bb204 | — |
| block_17 | BlockNode | B17 | 0x3bb224 | — |
| block_18 | BlockNode | B18 | 0x3bb1b0 | — |
| block_19 | BlockNode | B19 | 0x3bb21c | — |
| stmt_0 | StmtNode | assignment | 0x3bb0c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bb0c4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bb0c4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bb0dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3bb0dc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bb0dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bb0dc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3bb0e0 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bb0e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bb0e8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3bb0e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3bb104, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3bb0f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000007b, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x3bb0f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bb0f8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bb0fc | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3bb100 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bb128, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3bb104 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bb104 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3bb108 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd50, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bb108 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf6, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3bb11c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000083, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x3bb11c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x102, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bb11c | 22 |
| expr_45 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bb120 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bb124 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bb128 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bb128 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | call | 0x3bb13c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x40a8, 8), (const, 0x14... | — | — |
| stmt_56 | StmtNode | assignment | 0x3bb13c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bb140 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3bb140 | 30 |
| expr_61 | ExprNode | None (ram, 0x3bb21c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3bb144 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bb144 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3bb15c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_68 | StmtNode | assignment | 0x3bb15c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bb160 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3bb160 | 36 |
| expr_73 | ExprNode | None (ram, 0x3bb1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3bb164 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bb164 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bb164 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bb164 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bb168 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bb168 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bb16c | 43 |
| expr_87 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3bb16c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bb16c | 45 |
| expr_91 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bb16c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bb170 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3bb170 | 48 |
| expr_97 | ExprNode | None (ram, 0x3bb188, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3bb174 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bb174 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bb174 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bb174 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bb178 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bb178 | 54 |
| expr_109 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bb178 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_112 | StmtNode | call | 0x3bb180 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x3bb180 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bb180 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x4040, 4), (const, 0x6c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bb180 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bb184 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3bb184 | 61 |
| expr_123 | ExprNode | None (ram, 0x3bb21c, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bb188 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3bb188 | 63 |
| expr_127 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bb188 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bb188 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3bb188 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x4040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x3bb188 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x3bb188 | 68 |
| expr_137 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bb188 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bb18c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3bb18c | 71 |
| expr_143 | ExprNode | None (ram, 0x3bb1cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bb194 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3bb194 | 73 |
| expr_147 | ExprNode | None (ram, 0x3bb21c, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3bb198 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bb198 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bb19c | 76 |
| expr_153 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3bb19c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bb19c | 78 |
| expr_157 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bb19c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bb1a0 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bb1a4 | 81 |
| expr_163 | ExprNode | (unique, 0xda00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bb1a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000173, 8) (register, 0x4050, 8), (unique, 0xda00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3bb1a4 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bb1a4 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bb1a4 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bb1a8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3bb1ac | 87 |
| expr_175 | ExprNode | None (ram, 0x3bb1c8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bb1b0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bb1b8 | 89 |
| expr_179 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3bb1b8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3bb1a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bb1c8 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bb1cc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x4... | — | — |
| stmt_186 | StmtNode | call | 0x3bb1d4 | 93 |
| expr_187 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x10, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bb1d4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bb1d4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bb1d4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3bb1d8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bb1d8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3bb1e4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x3bb1e4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bb1e4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bb1e4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bb1e8 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3bb1e8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3bb21c, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bb1ec | 105 |
| expr_211 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3bb1ec | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bb1ec | 107 |
| expr_215 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bb1ec | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bb1f0 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3bb1f0 | 110 |
| expr_221 | ExprNode | None (ram, 0x3bb204, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | load | 0x3bb1f4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bb1f4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3bb1f8 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bb1f8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3bb1fc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32b8f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x3bb1fc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xdf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bb1fc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bb1fc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bb200 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3bb200 | 120 |
| expr_241 | ExprNode | None (ram, 0x3bb21c, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | load | 0x3bb204 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bb204 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x3bb204 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x3bb204 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3bb204 | 125 |
| expr_251 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | call | 0x3bb214 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x1000008b, 8), (register,... | — | — |
| stmt_254 | StmtNode | assignment | 0x3bb214 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xee, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bb214 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xee, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bb214 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xee, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bb214 | 130 |
| expr_261 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bb218 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3bb218 | 132 |
| expr_265 | ExprNode | None (ram, 0x3bb224, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bb220 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3bb220 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bb220 | 135 |
| expr_271 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bb220 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bb224 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bb224 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bb224 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | return | 0x3bb238 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | return | 0x3bb238 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | return | 0x3bb238 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bb0c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3bb0c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x3bb0c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x3bb0dc | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x20, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x20, 8) | exact |
| 4 | 0x3bb0dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3bb0dc | (unique, 0x10000113, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x3bb0dc | (unique, 0xc000, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8) | inferred |
| 7 | 0x3bb0e0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 8 | 0x3bb0e0 | (unique, 0x10000123, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x3bb0e8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3bb0e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb104, 1) |  | (ram, 0x3bb104, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3bb0f8 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000007b, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000007b, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3bb0f8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x3bb0f8 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 14 | 0x3bb0fc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x28, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x28, 4) | exact |
| 15 | 0x3bb100 | branch((ram, 0x3bb128, 1)) |  | (ram, 0x3bb128, 1) | inferred |
| 16 | 0x3bb104 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3bb104 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x3bb108 | (register, 0x4000, 4) = (ram, 0x32bd50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32bd50, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3bb108 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf6, 4) | inferred |
| 20 | 0x3bb11c | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000083, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000083, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3bb11c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x102, 4) | inferred |
| 22 | 0x3bb11c | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 23 | 0x3bb120 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 24 | 0x3bb124 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x34, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x34, 4) | exact |
| 25 | 0x3bb128 | (register, 0x4010, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x3bb128 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 27 | 0x3bb13c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x40a8, 8), (const, 0x14, 4), (register, 0x4010, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x40a8, 8), (const, 0x14, 4), (regis... | inferred |
| 28 | 0x3bb13c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x40, 4) | inferred |
| 29 | 0x3bb140 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3bb140 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb21c, 1) |  | (ram, 0x3bb21c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3bb144 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 32 | 0x3bb144 | (unique, 0x1000012b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x3bb15c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x10, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 34 | 0x3bb15c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4) | inferred |
| 35 | 0x3bb160 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3bb160 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb1c0, 1) |  | (ram, 0x3bb1c0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3bb164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x3bb164 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3bb164 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3bb164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x2, 8) | inferred |
| 41 | 0x3bb168 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x3bb168 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x3bb16c | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (const, 0x10, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x10, 8) | exact |
| 44 | 0x3bb16c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x3bb16c | (unique, 0x10000133, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x3bb16c | (unique, 0xc000, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8) | inferred |
| 47 | 0x3bb170 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3bb170 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb188, 1) |  | (ram, 0x3bb188, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x3bb174 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3bb174 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3bb174 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3bb174 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3bb178 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x8, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | exact |
| 54 | 0x3bb178 | (unique, 0x10000143, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x3bb178 | (unique, 0x23700, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014b, 8) | inferred |
| 56 | 0x3bb180 | (register, 0x4000, 4) = (ram, 0x32dee0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32dee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 57 | 0x3bb180 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4) | inferred |
| 58 | 0x3bb180 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x4040, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x4040, 4), (const, 0x6c, 4) | inferred |
| 59 | 0x3bb180 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | inferred |
| 60 | 0x3bb184 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3bb184 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb21c, 1) |  | (ram, 0x3bb21c, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x3bb188 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x20, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x20, 8) | exact |
| 63 | 0x3bb188 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3bb188 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 65 | 0x3bb188 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 66 | 0x3bb188 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x4040, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x4040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 67 | 0x3bb188 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 68 | 0x3bb188 | (unique, 0x10000153, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x3bb188 | (unique, 0xc000, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8) | inferred |
| 70 | 0x3bb18c | (unique, 0x31500, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3bb18c | if ((unique, 0x31500, 1)) goto (ram, 0x3bb1cc, 1) |  | (ram, 0x3bb1cc, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x3bb194 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 73 | 0x3bb194 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb21c, 1) |  | (ram, 0x3bb21c, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x3bb198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3bb198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x3bb19c | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (const, 0x18, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x18, 8) | exact |
| 77 | 0x3bb19c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3bb19c | (unique, 0x10000163, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x3bb19c | (unique, 0xc200, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8) | inferred |
| 80 | 0x3bb1a0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x3bb1a4 | (unique, 0xda00, 8) = int_mult((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3bb1a4 | (unique, 0x10000173, 8) = (register, 0x4050, 8) + (unique, 0xda00, 8) | (unique, 0x10000173, 8) | (register, 0x4050, 8), (unique, 0xda00, 8) | exact |
| 83 | 0x3bb1a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x3bb1a4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x3bb1a4 | (unique, 0xe300, 8) = cast((unique, 0x10000173, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8) | inferred |
| 86 | 0x3bb1a8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 87 | 0x3bb1ac | if ((register, 0x108, 1)) goto (ram, 0x3bb1c8, 1) |  | (ram, 0x3bb1c8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3bb1b0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 89 | 0x3bb1b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 90 | 0x3bb1b8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bb1a4, 1) |  | (ram, 0x3bb1a4, 1), (unique, 0x2400, 1) | inferred |
| 91 | 0x3bb1c8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 92 | 0x3bb1cc | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (register, 0x4058, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x4058, 4) | inferred |
| 93 | 0x3bb1d4 | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x10, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x10, 4) | inferred |
| 94 | 0x3bb1d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcc, 4) | inferred |
| 95 | 0x3bb1d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4) | inferred |
| 96 | 0x3bb1d4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4) | inferred |
| 97 | 0x3bb1d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 98 | 0x3bb1d8 | (unique, 0x1000017b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x3bb1e4 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 100 | 0x3bb1e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd2, 4) | inferred |
| 101 | 0x3bb1e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd2, 4) | inferred |
| 102 | 0x3bb1e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd2, 4) | inferred |
| 103 | 0x3bb1e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3bb1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb21c, 1) |  | (ram, 0x3bb21c, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x3bb1ec | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x20, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x20, 8) | exact |
| 106 | 0x3bb1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x3bb1ec | (unique, 0x10000183, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x3bb1ec | (unique, 0xc000, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8) | inferred |
| 109 | 0x3bb1f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3bb1f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3bb204, 1) |  | (ram, 0x3bb204, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x3bb1f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3bb1f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 113 | 0x3bb1f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 114 | 0x3bb1f8 | (unique, 0x10000193, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x3bb1fc | (register, 0x4000, 8) = (ram, 0x32b8f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32b8f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x3bb1fc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xdf, 4) | inferred |
| 117 | 0x3bb1fc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdf, 4) | inferred |
| 118 | 0x3bb1fc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xdf, 4) | inferred |
| 119 | 0x3bb200 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3bb200 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb21c, 1) |  | (ram, 0x3bb21c, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x3bb204 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 122 | 0x3bb204 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 123 | 0x3bb204 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 124 | 0x3bb204 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 125 | 0x3bb204 | (unique, 0x1000019b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8) | inferred |
| 126 | 0x3bb214 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x1000008b, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x1000008b, 8), (register, 0x4008, 8),... | inferred |
| 127 | 0x3bb214 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xee, 4) | inferred |
| 128 | 0x3bb214 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xee, 4) | inferred |
| 129 | 0x3bb214 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xee, 4) | inferred |
| 130 | 0x3bb214 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 131 | 0x3bb218 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3bb218 | if ((unique, 0x31400, 1)) goto (ram, 0x3bb224, 1) |  | (ram, 0x3bb224, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x3bb220 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x28, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x28, 8) | exact |
| 134 | 0x3bb220 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 135 | 0x3bb220 | (unique, 0x100001a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8) | inferred |
| 136 | 0x3bb220 | (unique, 0xc000, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8) | inferred |
| 137 | 0x3bb224 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x3bb224 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x3bb224 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x3bb238 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x3bb238 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x3bb238 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb0c4\n0x3bb0e8"]
    BB1["Block 1\n0x3bb104\n0x3bb124"]
    BB2["Block 2\n0x3bb0ec\n0x3bb100"]
    BB3["Block 3\n0x3bb128\n0x3bb140"]
    BB4["Block 4\n0x3bb144\n0x3bb160"]
    BB5["Block 5\n0x3bb1c0\n0x3bb238"]
    BB6["Block 6\n0x3bb164\n0x3bb170"]
    BB7["Block 7\n0x3bb174\n0x3bb184"]
    BB8["Block 8\n0x3bb188\n0x3bb18c"]
    BB9["Block 9\n0x3bb190\n0x3bb194"]
    BB10["Block 10\n0x3bb198\n0x3bb1a0"]
    BB11["Block 11\n0x3bb1a4\n0x3bb1ac"]
    BB12["Block 12\n0x3bb1c8\n0x3bb1c8"]
    BB13["Block 13\n0x3bb1cc\n0x3bb1e8"]
    BB14["Block 14\n0x3bb1ec\n0x3bb1f0"]
    BB15["Block 15\n0x3bb1f4\n0x3bb200"]
    BB16["Block 16\n0x3bb204\n0x3bb218"]
    BB17["Block 17\n0x3bb224\n0x3bb238"]
    BB18["Block 18\n0x3bb1b0\n0x3bb1b8"]
    BB19["Block 19\n0x3bb21c\n0x3bb238"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bb0c4 | 0x3bb0e8 | 0 | 2 |
| 1 | 0x3bb104 | 0x3bb124 | 1 | 1 |
| 2 | 0x3bb0ec | 0x3bb100 | 1 | 1 |
| 3 | 0x3bb128 | 0x3bb140 | 2 | 2 |
| 4 | 0x3bb144 | 0x3bb160 | 1 | 2 |
| 5 | 0x3bb1c0 | 0x3bb238 | 1 | 0 |
| 6 | 0x3bb164 | 0x3bb170 | 1 | 2 |
| 7 | 0x3bb174 | 0x3bb184 | 1 | 2 |
| 8 | 0x3bb188 | 0x3bb18c | 2 | 2 |
| 9 | 0x3bb190 | 0x3bb194 | 1 | 2 |
| 10 | 0x3bb198 | 0x3bb1a0 | 1 | 1 |
| 11 | 0x3bb1a4 | 0x3bb1ac | 2 | 2 |
| 12 | 0x3bb1c8 | 0x3bb1c8 | 1 | 1 |
| 13 | 0x3bb1cc | 0x3bb1e8 | 2 | 2 |
| 14 | 0x3bb1ec | 0x3bb1f0 | 1 | 2 |
| 15 | 0x3bb1f4 | 0x3bb200 | 1 | 2 |
| 16 | 0x3bb204 | 0x3bb218 | 2 | 2 |
| 17 | 0x3bb224 | 0x3bb238 | 1 | 0 |
| 18 | 0x3bb1b0 | 0x3bb1b8 | 1 | 2 |
| 19 | 0x3bb21c | 0x3bb238 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb0c4\n0x3bb0eb"]
    BB1["Block 1\n0x3bb0ec\n0x3bb103"]
    BB2["Block 2\n0x3bb104\n0x3bb127"]
    BB3["Block 3\n0x3bb128\n0x3bb143"]
    BB4["Block 4\n0x3bb144\n0x3bb163"]
    BB5["Block 5\n0x3bb164\n0x3bb173"]
    BB6["Block 6\n0x3bb174\n0x3bb187"]
    BB7["Block 7\n0x3bb188\n0x3bb18f"]
    BB8["Block 8\n0x3bb190\n0x3bb197"]
    BB9["Block 9\n0x3bb198\n0x3bb1a3"]
    BB10["Block 10\n0x3bb1a4\n0x3bb1af"]
    BB11["Block 11\n0x3bb1b0\n0x3bb1bb"]
    BB12["Block 12\n0x3bb1bc\n0x3bb1bf"]
    BB13["Block 13\n0x3bb1c0\n0x3bb1c7"]
    BB14["Block 14\n0x3bb1c8\n0x3bb1cb"]
    BB15["Block 15\n0x3bb1cc\n0x3bb1eb"]
    BB16["Block 16\n0x3bb1ec\n0x3bb1f3"]
    BB17["Block 17\n0x3bb1f4\n0x3bb203"]
    BB18["Block 18\n0x3bb204\n0x3bb21b"]
    BB19["Block 19\n0x3bb21c\n0x3bb223"]
    BB20["Block 20\n0x3bb224\n0x3bb23b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bb0c4 | 0x3bb0eb | 10 |
| 1 | 0x3bb0ec | 0x3bb103 | 6 |
| 2 | 0x3bb104 | 0x3bb127 | 9 |
| 3 | 0x3bb128 | 0x3bb143 | 7 |
| 4 | 0x3bb144 | 0x3bb163 | 8 |
| 5 | 0x3bb164 | 0x3bb173 | 4 |
| 6 | 0x3bb174 | 0x3bb187 | 5 |
| 7 | 0x3bb188 | 0x3bb18f | 2 |
| 8 | 0x3bb190 | 0x3bb197 | 2 |
| 9 | 0x3bb198 | 0x3bb1a3 | 3 |
| 10 | 0x3bb1a4 | 0x3bb1af | 3 |
| 11 | 0x3bb1b0 | 0x3bb1bb | 3 |
| 12 | 0x3bb1bc | 0x3bb1bf | 1 |
| 13 | 0x3bb1c0 | 0x3bb1c7 | 2 |
| 14 | 0x3bb1c8 | 0x3bb1cb | 1 |
| 15 | 0x3bb1cc | 0x3bb1eb | 8 |
| 16 | 0x3bb1ec | 0x3bb1f3 | 2 |
| 17 | 0x3bb1f4 | 0x3bb203 | 4 |
| 18 | 0x3bb204 | 0x3bb21b | 6 |
| 19 | 0x3bb21c | 0x3bb223 | 2 |
| 20 | 0x3bb224 | 0x3bb23b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 11 | 18 |
| 3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x32bd50, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32dee0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32b8f0, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClumpAtomicStreamWrite["ClumpAtomicStreamWrite"]
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> ClumpAtomicStreamWrite
    RpAtomicStreamWrite_caller["RpAtomicStreamWrite"]
    RpAtomicStreamWrite_caller --> ClumpAtomicStreamWrite
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    ClumpAtomicStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    RpGeometryStreamGetSize_callee["RpGeometryStreamGetSize"]
    ClumpAtomicStreamWrite -->|"call"| RpGeometryStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    ClumpAtomicStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    ClumpAtomicStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    ClumpAtomicStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwFrameListFindFrame_callee["_rwFrameListFindFrame"]
    ClumpAtomicStreamWrite -->|"call"| _rwFrameListFindFrame_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    ClumpAtomicStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    ClumpAtomicStreamWrite -->|"call"| RwStreamWrite_callee
    RpGeometryStreamWrite_callee["RpGeometryStreamWrite"]
    ClumpAtomicStreamWrite -->|"call"| RpGeometryStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    ClumpAtomicStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `RpAtomicStreamWrite` | `—` | `0x3bb090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bb0f8` | No | Yes | _rwPluginRegistryGetSize |
| `RpGeometryStreamGetSize` | `—` | `0x32bd50` | `0x3bb108` | No | Yes | RpGeometryStreamGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bb11c` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb13c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bb15c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwFrameListFindFrame` | `—` | `0x32dee0` | `0x3bb180` | No | Yes | _rwFrameListFindFrame |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bb1d4` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bb1e4` | No | Yes | RwStreamWrite |
| `RpGeometryStreamWrite` | `—` | `0x32b8f0` | `0x3bb1fc` | No | Yes | RpGeometryStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3bb214` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ae50` | — | — | INDIRECTION | No | Yes |
| `0x898408` | — | — | DATA | No | Yes |
| `0x3bb0b4` | RpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb4a0` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
