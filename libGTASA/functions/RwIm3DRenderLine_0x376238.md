# Function: `RwIm3DRenderLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376238` |
| **Signature** | `RwBool RwIm3DRenderLine(RwInt32 vert1, RwInt32 vert2)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x376238` .. `0x376323` |

## Function Metadata

**Comment:**

baim3d.cpp:776
DWARF DIE: f825f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376238
 * Signature: RwBool RwIm3DRenderLine(RwInt32 vert1, RwInt32 vert2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapGetGlobalHeap @ 0x3253c0 | (global)
 * CALLEE: RxHeapAlloc @ 0x3223c0 | (global)
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RxHeap * | RxHeap
 * TYPE: undefined2 * | undefined2
 * TYPE: void * | void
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
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: undefined8 | undefined8
 */

/* baim3d.cpp:776
   DWARF DIE: f825f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwIm3DRenderLine(RwInt32 vert1,RwInt32 vert2)

{
  void *pvVar1;
  RwInt32 RVar2;
  RxHeap *heap;
  undefined2 *puVar3;
  RxPipeline *pRVar4;
  undefined8 uVar5;
  RwError local_48;
  
                    /* Unresolved local var: RxHeap * heap@[???]
                       Unresolved local var: RwBool im3dactive@[???] */
  heap = RxHeapGetGlobalHeap();
  RVar2 = _rwIm3DModule.globalsOffset;
  pvVar1 = RwEngineInstance;
  if (*(long *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x78) == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(0x23);
    RwErrorSet(&local_48);
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: _rwIm3DPoolStash * stash@[???] */
    uVar5 = *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x20);
    *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0xd8) = 0;
    *(undefined4 *)((long)pvVar1 + (long)RVar2 + 0xd0) = 1;
    *(undefined8 *)((long)pvVar1 + (long)RVar2 + 200) = uVar5;
    *(undefined4 *)((long)pvVar1 + (long)RVar2 + 0xe0) = 2;
    puVar3 = RxHeapAlloc(heap,4);
    *(undefined2 **)((long)pvVar1 + (long)RVar2 + 0xd8) = puVar3;
    *puVar3 = (short)vert1;
    *(short *)(*(long *)((long)pvVar1 + (long)RVar2 + 0xd8) + 2) = (short)vert2;
    pRVar4 = RxPipelineExecute(*(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200),
                               (void *)((long)pvVar1 + (long)RVar2 + 0x88),0);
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
| 0 | `0x376258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3253c0, 8)` | Direct function call |
| 1 | `0x376258` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x376258` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x376258` | **COPY** | `(unique, 0x1000009e, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 4 | `0x376258` | **COPY** | `(unique, 0x100000a6, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 5 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x376274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x37627c` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (unique, 0x1000003e, 8)` | Integer addition |
| 17 | `0x37627c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x37627c` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Integer addition |
| 19 | `0x37627c` | **CAST** | `(unique, 0x100000aa, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x37627c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 21 | `0x376280` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x376280` | **CBRANCH** | `` | `(ram, 0x3762ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x376284` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (unique, 0x10000046, 8)` | Integer addition |
| 24 | `0x376284` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x376284` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 26 | `0x376284` | **CAST** | `(unique, 0x100000ba, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x376284` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 28 | `0x37629c` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (unique, 0x1000004e, 8)` | Integer addition |
| 29 | `0x37629c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x37629c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37629c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37629c` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 33 | `0x37629c` | **CAST** | `(unique, 0x100000ca, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 34 | `0x37629c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 35 | `0x3762a0` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (unique, 0x1000008e, 8)` | Integer addition |
| 36 | `0x3762a0` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 37 | `0x3762a0` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 38 | `0x3762a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 39 | `0x3762a4` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (unique, 0x10000056, 8)` | Integer addition |
| 40 | `0x3762a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 41 | `0x3762a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3762a4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3762a4` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(register, 0x4048, 8), (const, 0xd0, 8)` | Integer addition |
| 44 | `0x3762a4` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 45 | `0x3762a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 46 | `0x3762a8` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (unique, 0x1000005e, 8)` | Integer addition |
| 47 | `0x3762a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 48 | `0x3762a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3762a8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3762a8` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 51 | `0x3762a8` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 52 | `0x3762a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 53 | `0x3762ac` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (unique, 0x10000066, 8)` | Integer addition |
| 54 | `0x3762ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 55 | `0x3762ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3762ac` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3762ac` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(register, 0x4048, 8), (const, 0xe0, 8)` | Integer addition |
| 58 | `0x3762ac` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 59 | `0x3762ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 60 | `0x3762b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223c0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 61 | `0x3762b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3762b0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3762b4` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (unique, 0x1000006e, 8)` | Integer addition |
| 64 | `0x3762b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 65 | `0x3762b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3762b4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3762b4` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 68 | `0x3762b4` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 69 | `0x3762b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 70 | `0x3762b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x3762b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x3762b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3762b8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3762bc` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000076, 8)` | Integer addition |
| 75 | `0x3762bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3762bc` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 77 | `0x3762bc` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 78 | `0x3762bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 79 | `0x3762c8` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 80 | `0x3762c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 81 | `0x3762c8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x3762c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3762c8` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3762c8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 85 | `0x3762cc` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (unique, 0x1000007e, 8)` | Integer addition |
| 86 | `0x3762cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x3762cc` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 88 | `0x3762cc` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 89 | `0x3762cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 90 | `0x3762d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 91 | `0x3762d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3762d0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3762d4` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (unique, 0x10000086, 8)` | Integer addition |
| 94 | `0x3762d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x3762d4` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 96 | `0x3762d4` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 97 | `0x3762d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 98 | `0x3762e0` | **CALL** | `` | `(ram, 0x3299d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 99 | `0x3762e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3762e0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3762e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x3762e4` | **CBRANCH** | `` | `(ram, 0x376308, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3762f0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x3762f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x23, 4)` | Direct function call |
| 105 | `0x3762f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3762f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3762f4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3762fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x376300` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x376300` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x376300` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x376300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x376300` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x376304` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x376304` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x376308` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 117 | `0x376308` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 118 | `0x376320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x376320` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x376320` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 121 | `0x376320` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 122 | `0x376320` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x376320` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 124 | `0x376320` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 125 | `0x376320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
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
| heap | (register, 0x4000, 8) | ? | — | 35 | 112 | 77 |
| puVar3 | (register, 0x4000, 8) | ? | — | 89 | 94 | 5 |
| pvVar1 | (unique, 0x1000009e, 8) | ? | — | 468 | 491 | 23 |
| vert1 | (register, 0x4000, 4) | ? | — | 204 | 204 | 0 |
| RVar2 | (unique, 0x100000a6, 4) | ? | — | 452 | 469 | 17 |
| vert2 | (register, 0x4008, 4) | ? | — | 205 | 205 | 0 |
| local_48 | (register, 0x4000, 4) | ? | — | 157 | 336 | 179 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 336 | 336 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 106 | 113 | 7 |
| uVar5 | (register, 0x4048, 8) | ? | — | 60 | 85 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vert1 | typedef RwInt32 sdword | 1 |
| vert2 | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vert1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_48 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376238 | — |
| block_1 | BlockNode | B1 | 0x3762ec | — |
| block_2 | BlockNode | B2 | 0x376284 | — |
| block_3 | BlockNode | B3 | 0x376308 | — |
| block_4 | BlockNode | B4 | 0x376304 | — |
| stmt_0 | StmtNode | call | 0x376258 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3253c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x376258 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x376258 | 2 |
| expr_5 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x376258 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x376258 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a6, 4) (ram, 0x99a768, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x376274 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x376274 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x376274 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x376274 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x376274 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x376274 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x376274 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x376274 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x376274 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x376274 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x376274 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37627c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x37627c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37627c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4048, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37627c | 19 |
| expr_39 | ExprNode | (unique, 0x100000aa, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37627c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x376280 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x376280 | 22 |
| expr_45 | ExprNode | None (ram, 0x3762ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x376284 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (unique, 0x10000046, 8) | — | — |
| stmt_48 | StmtNode | load | 0x376284 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x376284 | 25 |
| expr_51 | ExprNode | (unique, 0x10000046, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x376284 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ba, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x376284 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37629c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_58 | StmtNode | store | 0x37629c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37629c | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37629c | 31 |
| expr_63 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37629c | 32 |
| expr_65 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37629c | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37629c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3762a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3762a0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3762a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3762a0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3762a4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (unique, 0x10000056, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3762a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3762a4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3762a4 | 42 |
| expr_85 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3762a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000056, 8) (register, 0x4048, 8), (const, 0xd0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3762a4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3762a4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3762a8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3762a8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3762a8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3762a8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3762a8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3762a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3762a8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3762ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (unique, 0x10000066, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3762ac | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3762ac | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3762ac | 56 |
| expr_113 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x57, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3762ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000066, 8) (register, 0x4048, 8), (const, 0xe0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3762ac | 58 |
| expr_117 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3762ac | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3762b0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x3223c0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3762b0 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3762b0 | 62 |
| expr_125 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x59, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3762b4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3762b4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3762b4 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3762b4 | 66 |
| expr_133 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3762b4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3762b4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3762b4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3762b8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x3762b8 | 71 |
| expr_143 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3762b8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3762b8 | 73 |
| expr_147 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x5e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3762bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (unique, 0x10000076, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3762bc | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3762bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000076, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3762bc | 77 |
| expr_155 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3762bc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3762c8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3762c8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x3762c8 | 81 |
| expr_163 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3762c8 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3762c8 | 83 |
| expr_167 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x66, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3762c8 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3762cc | 85 |
| expr_171 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3762cc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3762cc | 87 |
| expr_175 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3762cc | 88 |
| expr_177 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3762cc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_180 | StmtNode | call | 0x3762d0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x3762d0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3762d0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3762d4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (unique, 0x10000086, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3762d4 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3762d4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000086, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3762d4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3762d4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3762e0 | 98 |
| expr_197 | ExprNode | None (ram, 0x3299d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3762e0 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3762e0 | 100 |
| expr_201 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x70, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3762e4 | 101 |
| expr_203 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3762e4 | 102 |
| expr_205 | ExprNode | None (ram, 0x376308, 1), (unique, 0x31400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3762f0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3762f4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x23, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3762f4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3762f4 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3762f4 | 107 |
| expr_215 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3762fc | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x376300 | 109 |
| expr_219 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x376300 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x376300 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x376300 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x376300 | 113 |
| expr_227 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x376304 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x376304 | 115 |
| expr_231 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x376308 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x376308 | 117 |
| expr_235 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_236 | StmtNode | return | 0x376320 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x376320 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x376320 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x376320 | 121 |
| expr_243 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x376320 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x376320 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x376320 | 124 |
| expr_249 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_250 | StmtNode | return | 0x376320 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376258 | (register, 0x4000, 8) = (ram, 0x3253c0, 8)() | (register, 0x4000, 8) | (ram, 0x3253c0, 8) | inferred |
| 1 | 0x376258 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 2 | 0x376258 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x23, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x23, 4) | inferred |
| 3 | 0x376258 | (unique, 0x1000009e, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000009e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x376258 | (unique, 0x100000a6, 4) = copy((ram, 0x99a768, 4)) | (unique, 0x100000a6, 4) | (ram, 0x99a768, 4) | inferred |
| 5 | 0x376274 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 6 | 0x376274 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 7 | 0x376274 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 8 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 9 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 10 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 11 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 12 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 13 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 14 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 15 | 0x376274 | (register, 0x4048, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4048, 8) | (unique, 0x100000a6, 4) | inferred |
| 16 | 0x37627c | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (unique, 0x1000003e, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (unique, 0x1000003e, 8) | exact |
| 17 | 0x37627c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x37627c | (unique, 0x1000003e, 8) = (register, 0x4048, 8) + (const, 0x78, 8) | (unique, 0x1000003e, 8) | (register, 0x4048, 8), (const, 0x78, 8) | exact |
| 19 | 0x37627c | (unique, 0x100000aa, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000aa, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x37627c | (unique, 0xc200, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8) | inferred |
| 21 | 0x376280 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x376280 | if ((unique, 0x31600, 1)) goto (ram, 0x3762ec, 1) |  | (ram, 0x3762ec, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x376284 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (unique, 0x10000046, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (unique, 0x10000046, 8) | exact |
| 24 | 0x376284 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x376284 | (unique, 0x10000046, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000046, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 26 | 0x376284 | (unique, 0x100000ba, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ba, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x376284 | (unique, 0xc200, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8) | inferred |
| 28 | 0x37629c | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (unique, 0x1000004e, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (unique, 0x1000004e, 8) | exact |
| 29 | 0x37629c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x37629c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x37629c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x4a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x37629c | (unique, 0x1000004e, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x1000004e, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 33 | 0x37629c | (unique, 0x100000ca, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ca, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x37629c | (unique, 0xc200, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8) | inferred |
| 35 | 0x3762a0 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (unique, 0x1000008e, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (unique, 0x1000008e, 8) | exact |
| 36 | 0x3762a0 | (unique, 0x1000008e, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x1000008e, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 37 | 0x3762a0 | (unique, 0x100000da, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000009e, 8) | inferred |
| 38 | 0x3762a0 | (unique, 0x23700, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8) | inferred |
| 39 | 0x3762a4 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (unique, 0x10000056, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (unique, 0x10000056, 8) | exact |
| 40 | 0x3762a4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 41 | 0x3762a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 42 | 0x3762a4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x53, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x53, 4) | inferred |
| 43 | 0x3762a4 | (unique, 0x10000056, 8) = (register, 0x4048, 8) + (const, 0xd0, 8) | (unique, 0x10000056, 8) | (register, 0x4048, 8), (const, 0xd0, 8) | exact |
| 44 | 0x3762a4 | (unique, 0x100000ea, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000009e, 8) | inferred |
| 45 | 0x3762a4 | (unique, 0xc000, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8) | inferred |
| 46 | 0x3762a8 | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (unique, 0x1000005e, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (unique, 0x1000005e, 8) | exact |
| 47 | 0x3762a8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 48 | 0x3762a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 49 | 0x3762a8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x55, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x55, 4) | inferred |
| 50 | 0x3762a8 | (unique, 0x1000005e, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x1000005e, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 51 | 0x3762a8 | (unique, 0x100000fa, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000009e, 8) | inferred |
| 52 | 0x3762a8 | (unique, 0xc200, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8) | inferred |
| 53 | 0x3762ac | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (unique, 0x10000066, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (unique, 0x10000066, 8) | exact |
| 54 | 0x3762ac | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 55 | 0x3762ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 56 | 0x3762ac | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x57, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x57, 4) | inferred |
| 57 | 0x3762ac | (unique, 0x10000066, 8) = (register, 0x4048, 8) + (const, 0xe0, 8) | (unique, 0x10000066, 8) | (register, 0x4048, 8), (const, 0xe0, 8) | exact |
| 58 | 0x3762ac | (unique, 0x1000010a, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000009e, 8) | inferred |
| 59 | 0x3762ac | (unique, 0xc000, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8) | inferred |
| 60 | 0x3762b0 | (register, 0x4000, 8) = (ram, 0x3223c0, 8)((register, 0x4000, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x3223c0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 61 | 0x3762b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 62 | 0x3762b0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x59, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x59, 4) | inferred |
| 63 | 0x3762b4 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (unique, 0x1000006e, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (unique, 0x1000006e, 8) | exact |
| 64 | 0x3762b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 65 | 0x3762b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 66 | 0x3762b4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x5b, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x5b, 4) | inferred |
| 67 | 0x3762b4 | (unique, 0x1000006e, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x1000006e, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 68 | 0x3762b4 | (unique, 0x1000011a, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000009e, 8) | inferred |
| 69 | 0x3762b4 | (unique, 0xc200, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8) | inferred |
| 70 | 0x3762b8 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x3762b8 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3762b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 73 | 0x3762b8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x5e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x5e, 4) | inferred |
| 74 | 0x3762bc | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (unique, 0x10000076, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (unique, 0x10000076, 8) | exact |
| 75 | 0x3762bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3762bc | (unique, 0x10000076, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x10000076, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 77 | 0x3762bc | (unique, 0x1000012a, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000009e, 8) | inferred |
| 78 | 0x3762bc | (unique, 0xc200, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8) | inferred |
| 79 | 0x3762c8 | (unique, 0x1000013a, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 80 | 0x3762c8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 81 | 0x3762c8 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3762c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 83 | 0x3762c8 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x66, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x66, 4) | inferred |
| 84 | 0x3762c8 | (unique, 0xbe00, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013a, 8) | inferred |
| 85 | 0x3762cc | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (unique, 0x1000007e, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (unique, 0x1000007e, 8) | exact |
| 86 | 0x3762cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x3762cc | (unique, 0x1000007e, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x1000007e, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 88 | 0x3762cc | (unique, 0x10000142, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000009e, 8) | inferred |
| 89 | 0x3762cc | (unique, 0xc200, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8) | inferred |
| 90 | 0x3762d0 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 91 | 0x3762d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 92 | 0x3762d0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x6a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x6a, 4) | inferred |
| 93 | 0x3762d4 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (unique, 0x10000086, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (unique, 0x10000086, 8) | exact |
| 94 | 0x3762d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x3762d4 | (unique, 0x10000086, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x10000086, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 96 | 0x3762d4 | (unique, 0x10000152, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000009e, 8) | inferred |
| 97 | 0x3762d4 | (unique, 0xc200, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8) | inferred |
| 98 | 0x3762e0 | (ram, 0x3299d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x3762e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 100 | 0x3762e0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x70, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x70, 4) | inferred |
| 101 | 0x3762e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3762e4 | if ((unique, 0x31400, 1)) goto (ram, 0x376308, 1) |  | (ram, 0x376308, 1), (unique, 0x31400, 1) | inferred |
| 103 | 0x3762f0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x3762f4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x23, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x23, 4) | inferred |
| 105 | 0x3762f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4) | inferred |
| 106 | 0x3762f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 107 | 0x3762f4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x9d, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x9d, 4) | inferred |
| 108 | 0x3762fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 109 | 0x376300 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x376300 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 111 | 0x376300 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0xa8, 4) | inferred |
| 112 | 0x376300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 113 | 0x376300 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xa8, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xa8, 4) | inferred |
| 114 | 0x376304 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x376304 | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 116 | 0x376308 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 117 | 0x376308 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 118 | 0x376320 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x376320 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x376320 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 121 | 0x376320 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 122 | 0x376320 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x376320 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 124 | 0x376320 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 125 | 0x376320 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x376238\n0x376280"]
    BB1["Block 1\n0x3762ec\n0x376300"]
    BB2["Block 2\n0x376284\n0x3762e4"]
    BB3["Block 3\n0x376308\n0x376320"]
    BB4["Block 4\n0x376304\n0x376320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376238 | 0x376280 | 0 | 2 |
| 1 | 0x3762ec | 0x376300 | 1 | 1 |
| 2 | 0x376284 | 0x3762e4 | 1 | 2 |
| 3 | 0x376308 | 0x376320 | 1 | 0 |
| 4 | 0x376304 | 0x376320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x376238\n0x376283"]
    BB1["Block 1\n0x376284\n0x3762e7"]
    BB2["Block 2\n0x3762e8\n0x3762eb"]
    BB3["Block 3\n0x3762ec\n0x376303"]
    BB4["Block 4\n0x376304\n0x376307"]
    BB5["Block 5\n0x376308\n0x376323"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376238 | 0x376283 | 19 |
| 1 | 0x376284 | 0x3762e7 | 25 |
| 2 | 0x3762e8 | 0x3762eb | 1 |
| 3 | 0x3762ec | 0x376303 | 6 |
| 4 | 0x376304 | 0x376307 | 1 |
| 5 | 0x376308 | 0x376323 | 7 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3253c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3223c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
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
    RwIm3DRenderLine["RwIm3DRenderLine"]
    RwIm3DRenderLine_caller["RwIm3DRenderLine"]
    RwIm3DRenderLine_caller --> RwIm3DRenderLine
    RxHeapGetGlobalHeap_callee["RxHeapGetGlobalHeap"]
    RwIm3DRenderLine -->|"call"| RxHeapGetGlobalHeap_callee
    RxHeapAlloc_callee["RxHeapAlloc"]
    RwIm3DRenderLine -->|"call"| RxHeapAlloc_callee
    RxPipelineExecute_callee["RxPipelineExecute"]
    RwIm3DRenderLine -->|"call"| RxPipelineExecute_callee
    RxHeapFree_callee["RxHeapFree"]
    RwIm3DRenderLine -->|"call"| RxHeapFree_callee
    _rwerror_callee["_rwerror"]
    RwIm3DRenderLine -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DRenderLine -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderLine` | `—` | `0x31d210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapGetGlobalHeap` | `—` | `0x3253c0` | `0x376258` | No | Yes | RxHeapGetGlobalHeap |
| `RxHeapAlloc` | `—` | `0x3223c0` | `0x3762b0` | No | Yes | RxHeapAlloc |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x3762d0` | No | Yes | RxPipelineExecute |
| `RxHeapFree` | `—` | `0x3299d0` | `0x3762e0` | No | Yes | RxHeapFree |
| `_rwerror` | `—` | `0x32c620` | `0x3762f4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x376300` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9b8` | — | — | DATA | No | Yes |
| `0x31d21c` | RwIm3DRenderLine | — | COMPUTED_CALL | Yes | Yes |
| `0x868ef8` | — | — | INDIRECTION | No | Yes |
| `0x8905f0` | — | — | DATA | No | Yes |
