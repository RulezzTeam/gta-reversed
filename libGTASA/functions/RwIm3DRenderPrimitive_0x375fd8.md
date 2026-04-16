# Function: `RwIm3DRenderPrimitive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375fd8` |
| **Signature** | `RwBool RwIm3DRenderPrimitive(RwPrimitiveType primType)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x375fd8` .. `0x37613b` |

## Function Metadata

**Comment:**

baim3d.cpp:507
DWARF DIE: f811f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375fd8
 * Signature: RwBool RwIm3DRenderPrimitive(RwPrimitiveType primType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapGetGlobalHeap @ 0x3253c0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * TYPE: long | long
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
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPrimitiveType | RwPrimitiveType
 */

/* baim3d.cpp:507
   DWARF DIE: f811f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwIm3DRenderPrimitive(RwPrimitiveType primType)

{
  void *pvVar1;
  RwInt32 RVar2;
  RxPipeline *pRVar3;
  long lVar4;
  RwError local_38;
  
                    /* Unresolved local var: RwBool im3dactive@[???]
                       Unresolved local var: RxHeap * heap@[???] */
  lVar4 = *(long *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x78);
  RxHeapGetGlobalHeap();
  RVar2 = _rwIm3DModule.globalsOffset;
  pvVar1 = RwEngineInstance;
  if (lVar4 == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x23);
    RwErrorSet(&local_38);
    return 0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: _rwIm3DPoolStash * stash@[???] */
  *(undefined8 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 200) = 0;
  *(RwPrimitiveType *)((long)pvVar1 + (long)RVar2 + 0xd0) = primType;
  *(undefined8 *)((long)pvVar1 + (long)RVar2 + 0xd8) = 0;
  *(uint *)((long)pvVar1 + (long)RVar2 + 0xe0) =
       (uint)*(ushort *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x70);
  switch(primType) {
  case rwPRIMTYPELINELIST:
    pRVar3 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x20);
    break;
  case rwPRIMTYPEPOLYLINE:
    pRVar3 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x28);
    break;
  case rwPRIMTYPETRILIST:
    pRVar3 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8);
    break;
  case rwPRIMTYPETRISTRIP:
    pRVar3 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x18);
    break;
  case rwPRIMTYPETRIFAN:
    pRVar3 = *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x10);
    break;
  default:
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x25,(ulong)primType);
    RwErrorSet(&local_38);
    pRVar3 = *(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200);
    goto LAB_0037610c;
  }
  *(RxPipeline **)((long)pvVar1 + (long)RVar2 + 200) = pRVar3;
LAB_0037610c:
  pRVar3 = RxPipelineExecute(pRVar3,(void *)((long)pvVar1 + (long)RVar2 + 0x88),0);
  if (pRVar3 == (RxPipeline *)0x0) {
    return 0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375ffc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x376004` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x37600c` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (unique, 0x10000047, 8)` | Integer addition |
| 3 | `0x37600c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x37600c` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Integer addition |
| 5 | `0x37600c` | **CAST** | `(unique, 0x100000d4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x37600c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 7 | `0x376010` | **CALL** | `` | `(ram, 0x3253c0, 8)` | Direct function call |
| 8 | `0x376010` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x376010` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x376010` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x376010` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x376010` | **COPY** | `(unique, 0x100000c8, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 13 | `0x376010` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 14 | `0x376014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x376014` | **CBRANCH** | `` | `(ram, 0x37607c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x37601c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x376024` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (unique, 0x1000004f, 8)` | Integer addition |
| 24 | `0x376024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x376024` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x376024` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x376024` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 28 | `0x376024` | **CAST** | `(unique, 0x100000e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x376024` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 30 | `0x376028` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (unique, 0x10000057, 8)` | Integer addition |
| 31 | `0x376028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 32 | `0x376028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x376028` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x376028` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(register, 0x4048, 8), (const, 0xd0, 8)` | Integer addition |
| 35 | `0x376028` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 36 | `0x376028` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 37 | `0x37602c` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (unique, 0x1000005f, 8)` | Integer addition |
| 38 | `0x37602c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x37602c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x37602c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37602c` | **INT_ADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4048, 8), (const, 0xd8, 8)` | Integer addition |
| 42 | `0x37602c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 43 | `0x37602c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 44 | `0x376034` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x376038` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (unique, 0x10000067, 8)` | Integer addition |
| 46 | `0x376038` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer addition |
| 47 | `0x376038` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 48 | `0x376038` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 49 | `0x376040` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (unique, 0x10000087, 8)` | Integer addition |
| 50 | `0x376040` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x376040` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(register, 0x4050, 8), (const, 0x70, 8)` | Integer addition |
| 52 | `0x376040` | **CAST** | `(unique, 0x10000124, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x376040` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 54 | `0x37604c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (unique, 0x1000006f, 8)` | Integer addition |
| 55 | `0x37604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 56 | `0x37604c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x37604c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37604c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x37604c` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8), (const, 0xe0, 8)` | Integer addition |
| 60 | `0x37604c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 61 | `0x37604c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 62 | `0x376064` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 63 | `0x37606c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x376074` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (unique, 0x1000008f, 8)` | Integer addition |
| 65 | `0x376074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x376074` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 67 | `0x376074` | **CAST** | `(unique, 0x10000194, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 68 | `0x376074` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 69 | `0x376078` | **BRANCH** | `` | `(ram, 0x376108, 1)` | Unconditional jump to target address |
| 70 | `0x376080` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x376084` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x23, 4)` | Direct function call |
| 72 | `0x376084` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x376084` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x376084` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37608c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x376090` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x376090` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x376090` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x376090` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x376090` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3760a0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x3760a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x40a0, 8)` | Direct function call |
| 83 | `0x3760a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3760a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3760a4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3760ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3760b0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x3760b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3760b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3760b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3760b0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3760b4` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (unique, 0x10000077, 8)` | Integer addition |
| 93 | `0x3760b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3760b4` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 95 | `0x3760b4` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 96 | `0x3760b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 97 | `0x3760b8` | **BRANCH** | `` | `(ram, 0x37610c, 1)` | Unconditional jump to target address |
| 98 | `0x3760c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x3760c8` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (unique, 0x100000a7, 8)` | Integer addition |
| 100 | `0x3760c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x3760c8` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 102 | `0x3760c8` | **CAST** | `(unique, 0x10000184, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 103 | `0x3760c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 104 | `0x3760cc` | **BRANCH** | `` | `(ram, 0x376108, 1)` | Unconditional jump to target address |
| 105 | `0x3760d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x3760dc` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (unique, 0x100000af, 8)` | Integer addition |
| 107 | `0x3760dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3760dc` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 109 | `0x3760dc` | **CAST** | `(unique, 0x10000174, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 110 | `0x3760dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 111 | `0x3760e0` | **BRANCH** | `` | `(ram, 0x376108, 1)` | Unconditional jump to target address |
| 112 | `0x3760e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x3760f0` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (unique, 0x100000b7, 8)` | Integer addition |
| 114 | `0x3760f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3760f0` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 116 | `0x3760f0` | **CAST** | `(unique, 0x10000164, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 117 | `0x3760f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 118 | `0x3760f4` | **BRANCH** | `` | `(ram, 0x376108, 1)` | Unconditional jump to target address |
| 119 | `0x3760fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x376104` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (unique, 0x100000bf, 8)` | Integer addition |
| 121 | `0x376104` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x376104` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 123 | `0x376104` | **CAST** | `(unique, 0x10000154, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 124 | `0x376104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 125 | `0x376108` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (unique, 0x1000007f, 8)` | Integer addition |
| 126 | `0x376108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 127 | `0x376108` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x376108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x376108` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x376108` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Integer addition |
| 131 | `0x376108` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 132 | `0x376108` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 133 | `0x37610c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x37610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x37610c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x37610c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x37610c` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x376114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 139 | `0x376114` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x376114` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x376114` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x376114` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x376118` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x376118` | **CBRANCH** | `` | `(ram, 0x376124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x376128` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 146 | `0x376128` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 147 | `0x376138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x376138` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x376138` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 150 | `0x376138` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 151 | `0x376138` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 152 | `0x376138` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 153 | `0x376138` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 154 | `0x376138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 155 | `0x376138` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x376138` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 157 | `0x376138` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 158 | `0x376138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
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
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4098, 8) | ? | — | 46 | 49 | 3 |
| local_38 | (register, 0x4000, 4) | ? | — | 139 | 558 | 419 |
| local_38 | (register, 0x4000, 4) | ? | — | 197 | 556 | 359 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 554 | 554 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 554 | 562 | 8 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 556 | 556 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 558 | 562 | 4 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 559 | 562 | 3 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 559 | 559 | 0 |
| pvVar1 | (unique, 0x100000c8, 8) | ? | — | 687 | 715 | 28 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 158 | 471 | 313 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 152 | 471 | 319 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 225 | 471 | 246 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 223 | 470 | 247 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 239 | 470 | 231 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 254 | 470 | 216 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 269 | 470 | 201 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 284 | 470 | 186 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 158 | 159 | 1 |
| RVar2 | (unique, 0x100000d0, 4) | ? | — | 657 | 688 | 31 |
| primType | (register, 0x4000, 4) | ? | — | 32 | 132 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| primType | RwPrimitiveType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37610c | INDIRECT@0x376114 |
| pRVar3 | (register, 0x4000, 8) | 0x37610c | CALL@0x376114 |
| pRVar3 | (register, 0x4000, 8) | 0x376108 | STORE@0x376108, MULTIEQUAL@0x37610c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 51

## Decompiler AST

Nodes: 332 | Edges: 331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375fd8 | — |
| block_1 | BlockNode | B1 | 0x37607c | — |
| block_2 | BlockNode | B2 | 0x376018 | — |
| block_3 | BlockNode | B3 | 0x376098 | — |
| block_4 | BlockNode | B4 | 0x3760f8 | — |
| block_5 | BlockNode | B5 | 0x3760e4 | — |
| block_6 | BlockNode | B6 | 0x3760d0 | — |
| block_7 | BlockNode | B7 | 0x3760bc | — |
| block_8 | BlockNode | B8 | 0x376068 | — |
| block_9 | BlockNode | B9 | 0x376108 | — |
| block_10 | BlockNode | B10 | 0x37610c | — |
| block_11 | BlockNode | B11 | 0x37611c | — |
| block_12 | BlockNode | B12 | 0x376124 | — |
| stmt_0 | StmtNode | assignment | 0x375ffc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x376004 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37600c | 2 |
| expr_5 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (unique, 0x10000047, 8) | — | — |
| stmt_6 | StmtNode | load | 0x37600c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37600c | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4048, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37600c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37600c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_14 | StmtNode | call | 0x376010 | 7 |
| expr_15 | ExprNode | None (ram, 0x3253c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x376010 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x376010 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x376010 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x376010 | 11 |
| expr_23 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x376010 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x376010 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d0, 4) (ram, 0x99a768, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x376014 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x376014 | 15 |
| expr_31 | ExprNode | None (ram, 0x37607c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x37601c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37601c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37601c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37601c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37601c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37601c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37601c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x376024 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_48 | StmtNode | store | 0x376024 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x376024 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x376024 | 26 |
| expr_53 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x376024 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x376024 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x376024 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x376028 | 30 |
| expr_61 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (unique, 0x10000057, 8) | — | — |
| stmt_62 | StmtNode | store | 0x376028 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x376028 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x376028 | 33 |
| expr_67 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x376028 | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 8) (register, 0x4048, 8), (const, 0xd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x376028 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x376028 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37602c | 37 |
| expr_75 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37602c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37602c | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37602c | 40 |
| expr_81 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37602c | 41 |
| expr_83 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4048, 8), (const, 0xd8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37602c | 42 |
| expr_85 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37602c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x376034 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (ram, 0x99a768, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x376038 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (unique, 0x10000067, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x376038 | 46 |
| expr_93 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x376038 | 47 |
| expr_95 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x376038 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x376040 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (unique, 0x10000087, 8) | — | — |
| stmt_100 | StmtNode | load | 0x376040 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x376040 | 51 |
| expr_103 | ExprNode | (unique, 0x10000087, 8) (register, 0x4050, 8), (const, 0x70, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x376040 | 52 |
| expr_105 | ExprNode | (unique, 0x10000124, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x376040 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37604c | 54 |
| expr_109 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_110 | StmtNode | store | 0x37604c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37604c | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x37604c | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37604c | 58 |
| expr_117 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x6a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37604c | 59 |
| expr_119 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8), (const, 0xe0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37604c | 60 |
| expr_121 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37604c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x376064 | 62 |
| expr_125 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37606c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x376074 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_130 | StmtNode | load | 0x376074 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x376074 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x376074 | 67 |
| expr_135 | ExprNode | (unique, 0x10000194, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x376074 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x376078 | 69 |
| expr_139 | ExprNode | None (ram, 0x376108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x376080 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x376084 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x23, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x376084 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x376084 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x376084 | 74 |
| expr_149 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xc5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37608c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x376090 | 76 |
| expr_153 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x376090 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x376090 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x376090 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x376090 | 80 |
| expr_161 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xd0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3760a0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x3760a4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x40a0... | — | — |
| stmt_166 | StmtNode | assignment | 0x3760a4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3760a4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3760a4 | 85 |
| expr_171 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x8b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3760ac | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3760b0 | 87 |
| expr_175 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3760b0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3760b0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3760b0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3760b0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x96, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3760b4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (unique, 0x10000077, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3760b4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3760b4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000077, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3760b4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3760b4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3760b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x37610c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3760c0 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3760c8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3760c8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3760c8 | 101 |
| expr_203 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3760c8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000184, 8) (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3760c8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3760cc | 104 |
| expr_209 | ExprNode | None (ram, 0x376108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3760d4 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3760dc | 106 |
| expr_213 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (unique, 0x100000af, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3760dc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3760dc | 108 |
| expr_217 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3760dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000174, 8) (ram, 0x99a358, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3760dc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3760e0 | 111 |
| expr_223 | ExprNode | None (ram, 0x376108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3760e8 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3760f0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3760f0 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3760f0 | 115 |
| expr_231 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3760f0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000164, 8) (ram, 0x99a358, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3760f0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3760f4 | 118 |
| expr_237 | ExprNode | None (ram, 0x376108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3760fc | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x376104 | 120 |
| expr_241 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_242 | StmtNode | load | 0x376104 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x376104 | 122 |
| expr_245 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x376104 | 123 |
| expr_247 | ExprNode | (unique, 0x10000154, 8) (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x376104 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x376108 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_252 | StmtNode | store | 0x376108 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x376108 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x376108 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x376108 | 129 |
| expr_259 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0xe1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x376108 | 130 |
| expr_261 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4048, 8), (const, 0xc8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x376108 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x376108 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37610c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37610c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x37610c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x37610c | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37610c | 137 |
| expr_275 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_276 | StmtNode | call | 0x376114 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_278 | StmtNode | assignment | 0x376114 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x376114 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x376114 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x376114 | 142 |
| expr_285 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x9e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x376118 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x376118 | 144 |
| expr_289 | ExprNode | None (ram, 0x376124, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x376128 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x376128 | 146 |
| expr_293 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_294 | StmtNode | return | 0x376138 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x376138 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x376138 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x376138 | 150 |
| expr_301 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x376138 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x376138 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x376138 | 153 |
| expr_307 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_308 | StmtNode | return | 0x376138 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x376138 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x376138 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x376138 | 157 |
| expr_315 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_316 | StmtNode | return | 0x376138 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375ffc | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x376004 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 2 | 0x37600c | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (unique, 0x10000047, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (unique, 0x10000047, 8) | exact |
| 3 | 0x37600c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x37600c | (unique, 0x10000047, 8) = (register, 0x4048, 8) + (const, 0x78, 8) | (unique, 0x10000047, 8) | (register, 0x4048, 8), (const, 0x78, 8) | exact |
| 5 | 0x37600c | (unique, 0x100000d4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d4, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x37600c | (unique, 0xc200, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8) | inferred |
| 7 | 0x376010 | (ram, 0x3253c0, 8)() |  | (ram, 0x3253c0, 8) | inferred |
| 8 | 0x376010 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 9 | 0x376010 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 10 | 0x376010 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 11 | 0x376010 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x30, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x30, 4) | inferred |
| 12 | 0x376010 | (unique, 0x100000c8, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x376010 | (unique, 0x100000d0, 4) = copy((ram, 0x99a768, 4)) | (unique, 0x100000d0, 4) | (ram, 0x99a768, 4) | inferred |
| 14 | 0x376014 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x376014 | if ((unique, 0x31600, 1)) goto (ram, 0x37607c, 1) |  | (ram, 0x37607c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x37601c | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 17 | 0x37601c | (register, 0x4048, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4048, 8) | (unique, 0x100000d0, 4) | inferred |
| 18 | 0x37601c | (register, 0x4048, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4048, 8) | (unique, 0x100000d0, 4) | inferred |
| 19 | 0x37601c | (register, 0x4048, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4048, 8) | (unique, 0x100000d0, 4) | inferred |
| 20 | 0x37601c | (register, 0x4048, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4048, 8) | (unique, 0x100000d0, 4) | inferred |
| 21 | 0x37601c | (register, 0x4048, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4048, 8) | (unique, 0x100000d0, 4) | inferred |
| 22 | 0x37601c | (register, 0x4048, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4048, 8) | (unique, 0x100000d0, 4) | inferred |
| 23 | 0x376024 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (unique, 0x1000004f, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (unique, 0x1000004f, 8) | exact |
| 24 | 0x376024 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x376024 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 26 | 0x376024 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x41, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x41, 4) | inferred |
| 27 | 0x376024 | (unique, 0x1000004f, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x1000004f, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 28 | 0x376024 | (unique, 0x100000e4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e4, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x376024 | (unique, 0xc200, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8) | inferred |
| 30 | 0x376028 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (unique, 0x10000057, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (unique, 0x10000057, 8) | exact |
| 31 | 0x376028 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 32 | 0x376028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 33 | 0x376028 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x43, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x43, 4) | inferred |
| 34 | 0x376028 | (unique, 0x10000057, 8) = (register, 0x4048, 8) + (const, 0xd0, 8) | (unique, 0x10000057, 8) | (register, 0x4048, 8), (const, 0xd0, 8) | exact |
| 35 | 0x376028 | (unique, 0x100000f4, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000c8, 8) | inferred |
| 36 | 0x376028 | (unique, 0xc000, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8) | inferred |
| 37 | 0x37602c | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (unique, 0x1000005f, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (unique, 0x1000005f, 8) | exact |
| 38 | 0x37602c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x37602c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 40 | 0x37602c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x46, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x46, 4) | inferred |
| 41 | 0x37602c | (unique, 0x1000005f, 8) = (register, 0x4048, 8) + (const, 0xd8, 8) | (unique, 0x1000005f, 8) | (register, 0x4048, 8), (const, 0xd8, 8) | exact |
| 42 | 0x37602c | (unique, 0x10000104, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000c8, 8) | inferred |
| 43 | 0x37602c | (unique, 0xc200, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8) | inferred |
| 44 | 0x376034 | (register, 0x4050, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4050, 8) | (ram, 0x99a768, 4) | inferred |
| 45 | 0x376038 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (unique, 0x10000067, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (unique, 0x10000067, 8) | exact |
| 46 | 0x376038 | (unique, 0x10000067, 8) = (register, 0x4048, 8) + (const, 0x88, 8) | (unique, 0x10000067, 8) | (register, 0x4048, 8), (const, 0x88, 8) | exact |
| 47 | 0x376038 | (unique, 0x10000114, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000c8, 8) | inferred |
| 48 | 0x376038 | (unique, 0x23700, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8) | inferred |
| 49 | 0x376040 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (unique, 0x10000087, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (unique, 0x10000087, 8) | exact |
| 50 | 0x376040 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x376040 | (unique, 0x10000087, 8) = (register, 0x4050, 8) + (const, 0x70, 8) | (unique, 0x10000087, 8) | (register, 0x4050, 8), (const, 0x70, 8) | exact |
| 52 | 0x376040 | (unique, 0x10000124, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000124, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x376040 | (unique, 0xbe00, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8) | inferred |
| 54 | 0x37604c | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (unique, 0x1000006f, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (unique, 0x1000006f, 8) | exact |
| 55 | 0x37604c | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 56 | 0x37604c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 57 | 0x37604c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 58 | 0x37604c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x6a, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x6a, 4) | inferred |
| 59 | 0x37604c | (unique, 0x1000006f, 8) = (register, 0x4048, 8) + (const, 0xe0, 8) | (unique, 0x1000006f, 8) | (register, 0x4048, 8), (const, 0xe0, 8) | exact |
| 60 | 0x37604c | (unique, 0x10000134, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000c8, 8) | inferred |
| 61 | 0x37604c | (unique, 0xc000, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8) | inferred |
| 62 | 0x376064 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 63 | 0x37606c | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 64 | 0x376074 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (unique, 0x1000008f, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (unique, 0x1000008f, 8) | exact |
| 65 | 0x376074 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x376074 | (unique, 0x1000008f, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000008f, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 67 | 0x376074 | (unique, 0x10000194, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000194, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x376074 | (unique, 0xc200, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8) | inferred |
| 69 | 0x376078 | branch((ram, 0x376108, 1)) |  | (ram, 0x376108, 1) | inferred |
| 70 | 0x376080 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x376084 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x23, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x23, 4) | inferred |
| 72 | 0x376084 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 73 | 0x376084 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 74 | 0x376084 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xc5, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xc5, 4) | inferred |
| 75 | 0x37608c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 76 | 0x376090 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x376090 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | inferred |
| 78 | 0x376090 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 79 | 0x376090 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 80 | 0x376090 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xd0, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xd0, 4) | inferred |
| 81 | 0x3760a0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x3760a4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x25, 4), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x40a0, 8) | inferred |
| 83 | 0x3760a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x3760a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 85 | 0x3760a4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x8b, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x8b, 4) | inferred |
| 86 | 0x3760ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 87 | 0x3760b0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x3760b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | inferred |
| 89 | 0x3760b0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x96, 4) | inferred |
| 90 | 0x3760b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 91 | 0x3760b0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x96, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x96, 4) | inferred |
| 92 | 0x3760b4 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (unique, 0x10000077, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (unique, 0x10000077, 8) | exact |
| 93 | 0x3760b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3760b4 | (unique, 0x10000077, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x10000077, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 95 | 0x3760b4 | (unique, 0x10000144, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000c8, 8) | inferred |
| 96 | 0x3760b4 | (unique, 0xc200, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8) | inferred |
| 97 | 0x3760b8 | branch((ram, 0x37610c, 1)) |  | (ram, 0x37610c, 1) | inferred |
| 98 | 0x3760c0 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 99 | 0x3760c8 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (unique, 0x100000a7, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (unique, 0x100000a7, 8) | exact |
| 100 | 0x3760c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x3760c8 | (unique, 0x100000a7, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x100000a7, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 102 | 0x3760c8 | (unique, 0x10000184, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000184, 8) | (ram, 0x99a358, 8) | inferred |
| 103 | 0x3760c8 | (unique, 0xc200, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8) | inferred |
| 104 | 0x3760cc | branch((ram, 0x376108, 1)) |  | (ram, 0x376108, 1) | inferred |
| 105 | 0x3760d4 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 106 | 0x3760dc | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (unique, 0x100000af, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (unique, 0x100000af, 8) | exact |
| 107 | 0x3760dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3760dc | (unique, 0x100000af, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000af, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 109 | 0x3760dc | (unique, 0x10000174, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000174, 8) | (ram, 0x99a358, 8) | inferred |
| 110 | 0x3760dc | (unique, 0xc200, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8) | inferred |
| 111 | 0x3760e0 | branch((ram, 0x376108, 1)) |  | (ram, 0x376108, 1) | inferred |
| 112 | 0x3760e8 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 113 | 0x3760f0 | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (unique, 0x100000b7, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (unique, 0x100000b7, 8) | exact |
| 114 | 0x3760f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3760f0 | (unique, 0x100000b7, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000b7, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 116 | 0x3760f0 | (unique, 0x10000164, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000164, 8) | (ram, 0x99a358, 8) | inferred |
| 117 | 0x3760f0 | (unique, 0xc200, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8) | inferred |
| 118 | 0x3760f4 | branch((ram, 0x376108, 1)) |  | (ram, 0x376108, 1) | inferred |
| 119 | 0x3760fc | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 120 | 0x376104 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (unique, 0x100000bf, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (unique, 0x100000bf, 8) | exact |
| 121 | 0x376104 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x376104 | (unique, 0x100000bf, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000bf, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 123 | 0x376104 | (unique, 0x10000154, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000154, 8) | (ram, 0x99a358, 8) | inferred |
| 124 | 0x376104 | (unique, 0xc200, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8) | inferred |
| 125 | 0x376108 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (unique, 0x1000007f, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (unique, 0x1000007f, 8) | exact |
| 126 | 0x376108 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 127 | 0x376108 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 128 | 0x376108 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe1, 4) | inferred |
| 129 | 0x376108 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0xe1, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0xe1, 4) | inferred |
| 130 | 0x376108 | (unique, 0x1000007f, 8) = (register, 0x4048, 8) + (const, 0xc8, 8) | (unique, 0x1000007f, 8) | (register, 0x4048, 8), (const, 0xc8, 8) | exact |
| 131 | 0x376108 | (unique, 0x100001a4, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000c8, 8) | inferred |
| 132 | 0x376108 | (unique, 0xc200, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8) | inferred |
| 133 | 0x37610c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x37610c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 135 | 0x37610c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 136 | 0x37610c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 137 | 0x37610c | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 138 | 0x376114 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 139 | 0x376114 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | inferred |
| 140 | 0x376114 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4) | inferred |
| 141 | 0x376114 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 142 | 0x376114 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x9e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x9e, 4) | inferred |
| 143 | 0x376118 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x376118 | if ((unique, 0x31600, 1)) goto (ram, 0x376124, 1) |  | (ram, 0x376124, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x376128 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 146 | 0x376128 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 147 | 0x376138 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x376138 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x376138 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 150 | 0x376138 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 151 | 0x376138 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 152 | 0x376138 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 153 | 0x376138 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 154 | 0x376138 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 155 | 0x376138 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x376138 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 157 | 0x376138 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 158 | 0x376138 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x375fd8\n0x376014"]
    BB1["Block 1\n0x37607c\n0x376138"]
    BB2["Block 2\n0x376018\n0x376064"]
    BB3["Block 3\n0x376098\n0x3760b8"]
    BB4["Block 4\n0x3760f8\n0x376104"]
    BB5["Block 5\n0x3760e4\n0x3760f4"]
    BB6["Block 6\n0x3760d0\n0x3760e0"]
    BB7["Block 7\n0x3760bc\n0x3760cc"]
    BB8["Block 8\n0x376068\n0x376078"]
    BB9["Block 9\n0x376108\n0x376108"]
    BB10["Block 10\n0x37610c\n0x376118"]
    BB11["Block 11\n0x37611c\n0x376138"]
    BB12["Block 12\n0x376124\n0x376138"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375fd8 | 0x376014 | 0 | 2 |
| 1 | 0x37607c | 0x376138 | 1 | 0 |
| 2 | 0x376018 | 0x376064 | 1 | 6 |
| 3 | 0x376098 | 0x3760b8 | 1 | 1 |
| 4 | 0x3760f8 | 0x376104 | 1 | 1 |
| 5 | 0x3760e4 | 0x3760f4 | 1 | 1 |
| 6 | 0x3760d0 | 0x3760e0 | 1 | 1 |
| 7 | 0x3760bc | 0x3760cc | 1 | 1 |
| 8 | 0x376068 | 0x376078 | 1 | 1 |
| 9 | 0x376108 | 0x376108 | 5 | 1 |
| 10 | 0x37610c | 0x376118 | 2 | 2 |
| 11 | 0x37611c | 0x376138 | 1 | 0 |
| 12 | 0x376124 | 0x376138 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x375fd8\n0x376017"]
    BB1["Block 1\n0x376018\n0x376053"]
    BB2["Block 2\n0x376054\n0x376063"]
    BB3["Block 3\n0x376064\n0x376067"]
    BB4["Block 4\n0x376068\n0x37607b"]
    BB5["Block 5\n0x37607c\n0x376097"]
    BB6["Block 6\n0x376098\n0x3760bb"]
    BB7["Block 7\n0x3760bc\n0x3760cf"]
    BB8["Block 8\n0x3760d0\n0x3760e3"]
    BB9["Block 9\n0x3760e4\n0x3760f7"]
    BB10["Block 10\n0x3760f8\n0x376107"]
    BB11["Block 11\n0x376108\n0x37610b"]
    BB12["Block 12\n0x37610c\n0x37611b"]
    BB13["Block 13\n0x37611c\n0x376123"]
    BB14["Block 14\n0x376124\n0x376127"]
    BB15["Block 15\n0x376128\n0x37613b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375fd8 | 0x376017 | 16 |
| 1 | 0x376018 | 0x376053 | 15 |
| 2 | 0x376054 | 0x376063 | 4 |
| 3 | 0x376064 | 0x376067 | 1 |
| 4 | 0x376068 | 0x37607b | 5 |
| 5 | 0x37607c | 0x376097 | 7 |
| 6 | 0x376098 | 0x3760bb | 9 |
| 7 | 0x3760bc | 0x3760cf | 5 |
| 8 | 0x3760d0 | 0x3760e3 | 5 |
| 9 | 0x3760e4 | 0x3760f7 | 5 |
| 10 | 0x3760f8 | 0x376107 | 4 |
| 11 | 0x376108 | 0x37610b | 1 |
| 12 | 0x37610c | 0x37611b | 4 |
| 13 | 0x37611c | 0x376123 | 2 |
| 14 | 0x376124 | 0x376127 | 1 |
| 15 | 0x376128 | 0x37613b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 8, 7, 6, 5, 4, 3 | out_edges=6 |
| jump_table_candidate | 2 | 0x376064 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3253c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DRenderPrimitive["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive_caller["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive_caller --> RwIm3DRenderPrimitive
    RxHeapGetGlobalHeap_callee["RxHeapGetGlobalHeap"]
    RwIm3DRenderPrimitive -->|"call"| RxHeapGetGlobalHeap_callee
    _rwerror_callee["_rwerror"]
    RwIm3DRenderPrimitive -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DRenderPrimitive -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwIm3DRenderPrimitive -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DRenderPrimitive -->|"call"| RwErrorSet_callee
    RxPipelineExecute_callee["RxPipelineExecute"]
    RwIm3DRenderPrimitive -->|"call"| RxPipelineExecute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapGetGlobalHeap` | `—` | `0x3253c0` | `0x376010` | No | Yes | RxHeapGetGlobalHeap |
| `_rwerror` | `—` | `0x32c620` | `0x376084` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x376090` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x3760a4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3760b0` | No | Yes | RwErrorSet |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x376114` | No | Yes | RxPipelineExecute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c60` | — | — | DATA | No | Yes |
| `0x32f76c` | RwIm3DRenderPrimitive | — | COMPUTED_CALL | Yes | Yes |
| `0x868ee8` | — | — | INDIRECTION | No | Yes |
| `0x8905a0` | — | — | DATA | No | Yes |
