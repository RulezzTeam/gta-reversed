# Function: `RwIm3DRenderTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37613c` |
| **Signature** | `RwBool RwIm3DRenderTriangle(RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x37613c` .. `0x376237` |

## Function Metadata

**Comment:**

baim3d.cpp:668
DWARF DIE: f81b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37613c
 * Signature: RwBool RwIm3DRenderTriangle(RwInt32 vert1, RwInt32 vert2, RwInt32 vert3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapGetGlobalHeap @ 0x3253c0 | (global)
 * CALLEE: RxHeapAlloc @ 0x3223c0 | (global)
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: void * | void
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
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: undefined2 * | undefined2
 * TYPE: RxHeap * | RxHeap
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 */

/* baim3d.cpp:668
   DWARF DIE: f81b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwIm3DRenderTriangle(RwInt32 vert1,RwInt32 vert2,RwInt32 vert3)

{
  void *data;
  void *pvVar1;
  RwInt32 RVar2;
  RxHeap *heap;
  undefined2 *puVar3;
  RxPipeline *pRVar4;
  undefined8 uVar5;
  long lVar6;
  RwError local_48;
  
                    /* Unresolved local var: RxHeap * heap@[???]
                       Unresolved local var: RwBool im3dactive@[???] */
  lVar6 = *(long *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x78);
  heap = RxHeapGetGlobalHeap();
  RVar2 = _rwIm3DModule.globalsOffset;
  pvVar1 = RwEngineInstance;
  if (lVar6 == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(0x23);
    RwErrorSet(&local_48);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: _rwIm3DPoolStash * stash@[???] */
    uVar5 = *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8);
    data = (void *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x88);
    *(undefined4 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0xd0) = 3;
    *(undefined8 *)((long)pvVar1 + (long)RVar2 + 0xd8) = 0;
    *(undefined8 *)((long)pvVar1 + (long)RVar2 + 200) = uVar5;
    *(undefined4 *)((long)pvVar1 + (long)RVar2 + 0xe0) = 3;
    puVar3 = RxHeapAlloc(heap,6);
    *(undefined2 **)((long)pvVar1 + (long)RVar2 + 0xd8) = puVar3;
    *puVar3 = (short)vert1;
    *(short *)(*(long *)((long)pvVar1 + (long)RVar2 + 0xd8) + 2) = (short)vert2;
    *(short *)(*(long *)((long)pvVar1 + (long)RVar2 + 0xd8) + 4) = (short)vert3;
    pRVar4 = RxPipelineExecute(*(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200),data,0);
    RxHeapFree(heap,*(void **)((long)pvVar1 + (long)RVar2 + 0xd8));
    if (pRVar4 != (RxPipeline *)0x0) {
      return 1;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376170` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37617c` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (unique, 0x10000037, 8)` | Integer addition |
| 2 | `0x37617c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37617c` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Integer addition |
| 4 | `0x37617c` | **CAST** | `(unique, 0x100000ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x37617c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 6 | `0x376180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3253c0, 8)` | Direct function call |
| 7 | `0x376180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x376180` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x376180` | **COPY** | `(unique, 0x1000009f, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 10 | `0x376180` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 11 | `0x376188` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x376188` | **CBRANCH** | `` | `(ram, 0x376204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x376190` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x3761a4` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (unique, 0x1000003f, 8)` | Integer addition |
| 25 | `0x3761a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3761a4` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x3761a4` | **CAST** | `(unique, 0x100000bb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x3761a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 29 | `0x3761a8` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (unique, 0x10000047, 8)` | Integer addition |
| 30 | `0x3761a8` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 31 | `0x3761a8` | **CAST** | `(unique, 0x100000cb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x3761a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 33 | `0x3761ac` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (unique, 0x1000004f, 8)` | Integer addition |
| 34 | `0x3761ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 35 | `0x3761ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3761ac` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3761ac` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4048, 8), (const, 0xd0, 8)` | Integer addition |
| 38 | `0x3761ac` | **CAST** | `(unique, 0x100000db, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 39 | `0x3761ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 40 | `0x3761b0` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (unique, 0x10000057, 8)` | Integer addition |
| 41 | `0x3761b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x3761b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3761b0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3761b0` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 45 | `0x3761b0` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 46 | `0x3761b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 47 | `0x3761b4` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (unique, 0x1000005f, 8)` | Integer addition |
| 48 | `0x3761b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 49 | `0x3761b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3761b4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3761b4` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 52 | `0x3761b4` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 53 | `0x3761b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 54 | `0x3761b8` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000067, 8)` | Integer addition |
| 55 | `0x3761b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 56 | `0x3761b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3761b8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3761b8` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8), (const, 0xe0, 8)` | Integer addition |
| 59 | `0x3761b8` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 60 | `0x3761b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 61 | `0x3761bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223c0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 62 | `0x3761bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3761bc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3761c0` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (unique, 0x1000006f, 8)` | Integer addition |
| 65 | `0x3761c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x3761c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3761c0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3761c0` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 69 | `0x3761c0` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 70 | `0x3761c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 71 | `0x3761c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 72 | `0x3761c4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x3761c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3761c4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3761c8` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (unique, 0x10000077, 8)` | Integer addition |
| 76 | `0x3761c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x3761c8` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 78 | `0x3761c8` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 79 | `0x3761c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 80 | `0x3761d4` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 81 | `0x3761d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 82 | `0x3761d4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x3761d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3761d4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3761d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 86 | `0x3761d8` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (unique, 0x1000007f, 8)` | Integer addition |
| 87 | `0x3761d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3761d8` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 89 | `0x3761d8` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 90 | `0x3761d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 91 | `0x3761dc` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x3761dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 93 | `0x3761dc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x3761dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3761dc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3761dc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 97 | `0x3761e0` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (unique, 0x10000087, 8)` | Integer addition |
| 98 | `0x3761e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3761e0` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 100 | `0x3761e0` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 101 | `0x3761e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 102 | `0x3761e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 103 | `0x3761e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3761e4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3761e8` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (unique, 0x1000008f, 8)` | Integer addition |
| 106 | `0x3761e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x3761e8` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 108 | `0x3761e8` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 109 | `0x3761e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 110 | `0x3761f4` | **CALL** | `` | `(ram, 0x3299d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 111 | `0x3761f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3761f4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3761f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x3761f8` | **CBRANCH** | `` | `(ram, 0x37621c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x376208` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x37620c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x23, 4)` | Direct function call |
| 117 | `0x37620c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x37620c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x37620c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x376214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x376218` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x376218` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x376218` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x376218` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x376218` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x37621c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x37621c` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x376220` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 129 | `0x376220` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 130 | `0x376234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 131 | `0x376234` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x376234` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 133 | `0x376234` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 134 | `0x376234` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 135 | `0x376234` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 136 | `0x376234` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 137 | `0x376234` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000009f, 8) | ? | — | 512 | 538 | 26 |
| data | (unique, 0x23700, 8) | ? | — | 122 | 519 | 397 |
| local_48 | (register, 0x4000, 4) | ? | — | 169 | 376 | 207 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 376 | 376 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 122 | 129 | 7 |
| puVar3 | (register, 0x4000, 8) | ? | — | 100 | 105 | 5 |
| heap | (register, 0x4000, 8) | ? | — | 58 | 128 | 70 |
| RVar2 | (unique, 0x100000a7, 4) | ? | — | 503 | 513 | 10 |
| vert1 | (register, 0x4000, 4) | ? | — | 231 | 231 | 0 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 56 | 60 | 4 |
| vert2 | (register, 0x4008, 4) | ? | — | 232 | 232 | 0 |
| uVar5 | (register, 0x4040, 8) | ? | — | 82 | 96 | 14 |
| vert3 | (register, 0x4010, 4) | ? | — | 233 | 233 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vert1 | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |
| vert3 | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_48 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| vert1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37613c | — |
| block_1 | BlockNode | B1 | 0x376204 | — |
| block_2 | BlockNode | B2 | 0x37618c | — |
| block_3 | BlockNode | B3 | 0x3761fc | — |
| block_4 | BlockNode | B4 | 0x37621c | — |
| stmt_0 | StmtNode | assignment | 0x376170 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37617c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (unique, 0x10000037, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37617c | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37617c | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (register, 0x4048, 8), (const, 0x78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37617c | 4 |
| expr_9 | ExprNode | (unique, 0x100000ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37617c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_12 | StmtNode | call | 0x376180 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3253c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x376180 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x376180 | 8 |
| expr_17 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x376180 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x376180 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a7, 4) (ram, 0x99a768, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x376188 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x376188 | 12 |
| expr_25 | ExprNode | None (ram, 0x376204, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x376190 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x376190 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x376190 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x376190 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x376190 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x376190 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x376190 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x376190 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x376190 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x376190 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x376190 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3761a4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3761a4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3761a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3761a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3761a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3761a8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (unique, 0x10000047, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3761a8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3761a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3761a8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3761ac | 33 |
| expr_67 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3761ac | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3761ac | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3761ac | 36 |
| expr_73 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3761ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4048, 8), (const, 0xd0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3761ac | 38 |
| expr_77 | ExprNode | (unique, 0x100000db, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3761ac | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3761b0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (unique, 0x10000057, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3761b0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3761b0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3761b0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3761b0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000057, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3761b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3761b0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3761b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3761b4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3761b4 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3761b4 | 50 |
| expr_101 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3761b4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3761b4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3761b4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3761b8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (unique, 0x10000067, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3761b8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3761b8 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3761b8 | 57 |
| expr_115 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3761b8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8), (const, 0xe0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3761b8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3761b8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3761bc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x3223c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3761bc | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3761bc | 63 |
| expr_127 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x64, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3761c0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3761c0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3761c0 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3761c0 | 67 |
| expr_135 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3761c0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3761c0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3761c0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3761c4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x3761c4 | 72 |
| expr_145 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3761c4 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3761c4 | 74 |
| expr_149 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3761c8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (unique, 0x10000077, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3761c8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3761c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000077, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3761c8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3761c8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3761d4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3761d4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x3761d4 | 82 |
| expr_165 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3761d4 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3761d4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3761d4 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3761d8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3761d8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3761d8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3761d8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3761d8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3761dc | 91 |
| expr_183 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3761dc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x3761dc | 93 |
| expr_187 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3761dc | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3761dc | 95 |
| expr_191 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x76, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3761dc | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000153, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3761e0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (unique, 0x10000087, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3761e0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3761e0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000087, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3761e0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3761e0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8) | — | — |
| stmt_204 | StmtNode | call | 0x3761e4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_206 | StmtNode | assignment | 0x3761e4 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3761e4 | 104 |
| expr_209 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x7a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3761e8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3761e8 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3761e8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3761e8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3761e8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3761f4 | 110 |
| expr_221 | ExprNode | None (ram, 0x3299d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3761f4 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3761f4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3761f8 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x3761f8 | 114 |
| expr_229 | ExprNode | None (ram, 0x37621c, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x376208 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x37620c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x23, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37620c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37620c | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37620c | 119 |
| expr_239 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xa9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x376214 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x376218 | 121 |
| expr_243 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x376218 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x376218 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0xb4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x376218 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x376218 | 125 |
| expr_251 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37621c | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37621c | 127 |
| expr_255 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x376220 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x376220 | 129 |
| expr_259 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_260 | StmtNode | return | 0x376234 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x376234 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x376234 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x376234 | 133 |
| expr_267 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x376234 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x376234 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x376234 | 136 |
| expr_273 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_274 | StmtNode | return | 0x376234 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376170 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 1 | 0x37617c | (unique, 0x100000b3, 8) = (unique, 0x100000ab, 8) + (unique, 0x10000037, 8) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (unique, 0x10000037, 8) | exact |
| 2 | 0x37617c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37617c | (unique, 0x10000037, 8) = (register, 0x4048, 8) + (const, 0x78, 8) | (unique, 0x10000037, 8) | (register, 0x4048, 8), (const, 0x78, 8) | exact |
| 4 | 0x37617c | (unique, 0x100000ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ab, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x37617c | (unique, 0xc200, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8) | inferred |
| 6 | 0x376180 | (register, 0x4000, 8) = (ram, 0x3253c0, 8)() | (register, 0x4000, 8) | (ram, 0x3253c0, 8) | inferred |
| 7 | 0x376180 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 8 | 0x376180 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x3a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x3a, 4) | inferred |
| 9 | 0x376180 | (unique, 0x1000009f, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000009f, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x376180 | (unique, 0x100000a7, 4) = copy((ram, 0x99a768, 4)) | (unique, 0x100000a7, 4) | (ram, 0x99a768, 4) | inferred |
| 11 | 0x376188 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x376188 | if ((unique, 0x31600, 1)) goto (ram, 0x376204, 1) |  | (ram, 0x376204, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x376190 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 14 | 0x376190 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 15 | 0x376190 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 16 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 17 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 18 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 19 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 20 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 21 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 22 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 23 | 0x376190 | (register, 0x4048, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4048, 8) | (unique, 0x100000a7, 4) | inferred |
| 24 | 0x3761a4 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (unique, 0x1000003f, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (unique, 0x1000003f, 8) | exact |
| 25 | 0x3761a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3761a4 | (unique, 0x1000003f, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000003f, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 27 | 0x3761a4 | (unique, 0x100000bb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000bb, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x3761a4 | (unique, 0xc200, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8) | inferred |
| 29 | 0x3761a8 | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (unique, 0x10000047, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (unique, 0x10000047, 8) | exact |
| 30 | 0x3761a8 | (unique, 0x10000047, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x10000047, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 31 | 0x3761a8 | (unique, 0x100000cb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000cb, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x3761a8 | (unique, 0x23700, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d3, 8) | inferred |
| 33 | 0x3761ac | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (unique, 0x1000004f, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (unique, 0x1000004f, 8) | exact |
| 34 | 0x3761ac | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 35 | 0x3761ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 36 | 0x3761ac | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x5b, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x5b, 4) | inferred |
| 37 | 0x3761ac | (unique, 0x1000004f, 8) = (register, 0x4048, 8) + (const, 0xd0, 8) | (unique, 0x1000004f, 8) | (register, 0x4048, 8), (const, 0xd0, 8) | exact |
| 38 | 0x3761ac | (unique, 0x100000db, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000db, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x3761ac | (unique, 0xc000, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8) | inferred |
| 40 | 0x3761b0 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (unique, 0x10000057, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (unique, 0x10000057, 8) | exact |
| 41 | 0x3761b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x3761b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 43 | 0x3761b0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x5e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x3761b0 | (unique, 0x10000057, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x10000057, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 45 | 0x3761b0 | (unique, 0x100000eb, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000009f, 8) | inferred |
| 46 | 0x3761b0 | (unique, 0xc200, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8) | inferred |
| 47 | 0x3761b4 | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (unique, 0x1000005f, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (unique, 0x1000005f, 8) | exact |
| 48 | 0x3761b4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 49 | 0x3761b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 50 | 0x3761b4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x60, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x60, 4) | inferred |
| 51 | 0x3761b4 | (unique, 0x1000005f, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x1000005f, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 52 | 0x3761b4 | (unique, 0x100000fb, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000009f, 8) | inferred |
| 53 | 0x3761b4 | (unique, 0xc200, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8) | inferred |
| 54 | 0x3761b8 | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (unique, 0x10000067, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (unique, 0x10000067, 8) | exact |
| 55 | 0x3761b8 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 56 | 0x3761b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 57 | 0x3761b8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x62, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x62, 4) | inferred |
| 58 | 0x3761b8 | (unique, 0x10000067, 8) = (register, 0x4048, 8) + (const, 0xe0, 8) | (unique, 0x10000067, 8) | (register, 0x4048, 8), (const, 0xe0, 8) | exact |
| 59 | 0x3761b8 | (unique, 0x1000010b, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000009f, 8) | inferred |
| 60 | 0x3761b8 | (unique, 0xc000, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8) | inferred |
| 61 | 0x3761bc | (register, 0x4000, 8) = (ram, 0x3223c0, 8)((register, 0x4000, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x3223c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 62 | 0x3761bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 63 | 0x3761bc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x64, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x64, 4) | inferred |
| 64 | 0x3761c0 | (unique, 0x10000123, 8) = (unique, 0x1000011b, 8) + (unique, 0x1000006f, 8) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (unique, 0x1000006f, 8) | exact |
| 65 | 0x3761c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x3761c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 67 | 0x3761c0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x66, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x66, 4) | inferred |
| 68 | 0x3761c0 | (unique, 0x1000006f, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x1000006f, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 69 | 0x3761c0 | (unique, 0x1000011b, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000009f, 8) | inferred |
| 70 | 0x3761c0 | (unique, 0xc200, 8) = cast((unique, 0x10000123, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8) | inferred |
| 71 | 0x3761c4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 72 | 0x3761c4 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 73 | 0x3761c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 74 | 0x3761c4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x69, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x69, 4) | inferred |
| 75 | 0x3761c8 | (unique, 0x10000133, 8) = (unique, 0x1000012b, 8) + (unique, 0x10000077, 8) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (unique, 0x10000077, 8) | exact |
| 76 | 0x3761c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x3761c8 | (unique, 0x10000077, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x10000077, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 78 | 0x3761c8 | (unique, 0x1000012b, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000009f, 8) | inferred |
| 79 | 0x3761c8 | (unique, 0xc200, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8) | inferred |
| 80 | 0x3761d4 | (unique, 0x1000013b, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 81 | 0x3761d4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 82 | 0x3761d4 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3761d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 84 | 0x3761d4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x71, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x71, 4) | inferred |
| 85 | 0x3761d4 | (unique, 0xbe00, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8) | inferred |
| 86 | 0x3761d8 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (unique, 0x1000007f, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (unique, 0x1000007f, 8) | exact |
| 87 | 0x3761d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3761d8 | (unique, 0x1000007f, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x1000007f, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 89 | 0x3761d8 | (unique, 0x10000143, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000009f, 8) | inferred |
| 90 | 0x3761d8 | (unique, 0xc200, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8) | inferred |
| 91 | 0x3761dc | (unique, 0x10000153, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 92 | 0x3761dc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 93 | 0x3761dc | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3761dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 95 | 0x3761dc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x76, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x76, 4) | inferred |
| 96 | 0x3761dc | (unique, 0xbe00, 8) = cast((unique, 0x10000153, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000153, 8) | inferred |
| 97 | 0x3761e0 | (unique, 0x10000163, 8) = (unique, 0x1000015b, 8) + (unique, 0x10000087, 8) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (unique, 0x10000087, 8) | exact |
| 98 | 0x3761e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3761e0 | (unique, 0x10000087, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x10000087, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 100 | 0x3761e0 | (unique, 0x1000015b, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000009f, 8) | inferred |
| 101 | 0x3761e0 | (unique, 0xc200, 8) = cast((unique, 0x10000163, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8) | inferred |
| 102 | 0x3761e4 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 103 | 0x3761e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 104 | 0x3761e4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x7a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x7a, 4) | inferred |
| 105 | 0x3761e8 | (unique, 0x10000173, 8) = (unique, 0x1000016b, 8) + (unique, 0x1000008f, 8) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (unique, 0x1000008f, 8) | exact |
| 106 | 0x3761e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x3761e8 | (unique, 0x1000008f, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x1000008f, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 108 | 0x3761e8 | (unique, 0x1000016b, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000009f, 8) | inferred |
| 109 | 0x3761e8 | (unique, 0xc200, 8) = cast((unique, 0x10000173, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8) | inferred |
| 110 | 0x3761f4 | (ram, 0x3299d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x3761f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 112 | 0x3761f4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x80, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x80, 4) | inferred |
| 113 | 0x3761f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3761f8 | if ((unique, 0x31600, 1)) goto (ram, 0x37621c, 1) |  | (ram, 0x37621c, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x376208 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x37620c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x23, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x23, 4) | inferred |
| 117 | 0x37620c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4) | inferred |
| 118 | 0x37620c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 119 | 0x37620c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xa9, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xa9, 4) | inferred |
| 120 | 0x376214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 121 | 0x376218 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x376218 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4) | inferred |
| 123 | 0x376218 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0xb4, 4) | inferred |
| 124 | 0x376218 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 125 | 0x376218 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xb4, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xb4, 4) | inferred |
| 126 | 0x37621c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 127 | 0x37621c | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 128 | 0x376220 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 129 | 0x376220 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 130 | 0x376234 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 131 | 0x376234 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x376234 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 133 | 0x376234 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 134 | 0x376234 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 135 | 0x376234 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 136 | 0x376234 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 137 | 0x376234 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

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

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x37613c\n0x376188"]
    BB1["Block 1\n0x376204\n0x376218"]
    BB2["Block 2\n0x37618c\n0x3761f8"]
    BB3["Block 3\n0x3761fc\n0x376234"]
    BB4["Block 4\n0x37621c\n0x376234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37613c | 0x376188 | 0 | 2 |
| 1 | 0x376204 | 0x376218 | 1 | 1 |
| 2 | 0x37618c | 0x3761f8 | 1 | 2 |
| 3 | 0x3761fc | 0x376234 | 1 | 0 |
| 4 | 0x37621c | 0x376234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37613c\n0x37618b"]
    BB1["Block 1\n0x37618c\n0x3761fb"]
    BB2["Block 2\n0x3761fc\n0x376203"]
    BB3["Block 3\n0x376204\n0x37621b"]
    BB4["Block 4\n0x37621c\n0x37621f"]
    BB5["Block 5\n0x376220\n0x376237"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37613c | 0x37618b | 20 |
| 1 | 0x37618c | 0x3761fb | 28 |
| 2 | 0x3761fc | 0x376203 | 2 |
| 3 | 0x376204 | 0x37621b | 6 |
| 4 | 0x37621c | 0x37621f | 1 |
| 5 | 0x376220 | 0x376237 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vert1 | typedef RwInt32 sdword |
| parameter | vert2 | typedef RwInt32 sdword |
| parameter | vert3 | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3253c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3223c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x330f40, 8) |
| call_arg | callee: (ram, 0x3299d0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DRenderTriangle["RwIm3DRenderTriangle"]
    RxHeapGetGlobalHeap_callee["RxHeapGetGlobalHeap"]
    RwIm3DRenderTriangle -->|"call"| RxHeapGetGlobalHeap_callee
    RxHeapAlloc_callee["RxHeapAlloc"]
    RwIm3DRenderTriangle -->|"call"| RxHeapAlloc_callee
    RxPipelineExecute_callee["RxPipelineExecute"]
    RwIm3DRenderTriangle -->|"call"| RxPipelineExecute_callee
    RxHeapFree_callee["RxHeapFree"]
    RwIm3DRenderTriangle -->|"call"| RxHeapFree_callee
    _rwerror_callee["_rwerror"]
    RwIm3DRenderTriangle -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DRenderTriangle -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapGetGlobalHeap` | `—` | `0x3253c0` | `0x376180` | No | Yes | RxHeapGetGlobalHeap |
| `RxHeapAlloc` | `—` | `0x3223c0` | `0x3761bc` | No | Yes | RxHeapAlloc |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x3761e4` | No | Yes | RxPipelineExecute |
| `RxHeapFree` | `—` | `0x3299d0` | `0x3761f4` | No | Yes | RxHeapFree |
| `_rwerror` | `—` | `0x32c620` | `0x37620c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x376218` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868ef0` | — | — | INDIRECTION | No | Yes |
| `0x8905c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RwIm3DRenderTriangle | — | WRITE | Yes | Yes |
