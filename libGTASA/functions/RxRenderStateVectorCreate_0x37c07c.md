# Function: `RxRenderStateVectorCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37c07c` |
| **Signature** | `RxRenderStateVector * RxRenderStateVectorCreate(RwBool current)` |
| **Return Type** | `RxRenderStateVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x37c07c` .. `0x37c16b` |

## Function Metadata

**Comment:**

p2renderstate.cpp:153
DWARF DIE: 1146a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37c07c
 * Signature: RxRenderStateVector * RxRenderStateVectorCreate(RwBool current)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RxRenderStateVectorLoadDriverState @ 0x37c16c | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: undefined8 | undefined8
 * TYPE: RwRaster * | RwRaster
 * TYPE: RxRenderStateVector * | RxRenderStateVector
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* p2renderstate.cpp:153
   DWARF DIE: 1146a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxRenderStateVector * RxRenderStateVectorCreate(RwBool current)

{
  void *pvVar1;
  RwInt32 RVar2;
  RxRenderStateVector *rsvp;
  RxRenderStateVector *pRVar3;
  undefined8 uVar4;
  RwRaster *pRVar5;
  undefined8 uVar6;
  RwError local_28;
  
                    /* Unresolved local var: RxRenderStateVector * NewVector@[???] */
  if (*(int *)((long)RwEngineInstance + 0x280) == 3) {
    rsvp = (RxRenderStateVector *)(**(code **)((long)RwEngineInstance + 0x248))(0x30);
    RVar2 = _rxPipelineGlobalsOffset;
    pvVar1 = RwEngineInstance;
    if (rsvp == (RxRenderStateVector *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7fffffed,0x30);
      RwErrorSet(&local_28);
    }
    else if (current == 0) {
      uVar6 = *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x30);
      uVar4 = *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x28);
      rsvp->FogType = (int)uVar6;
      rsvp->FogColor = (RwRGBA)(int)((ulong)uVar6 >> 0x20);
      rsvp->FilterMode = (int)uVar4;
      rsvp->BorderColor = (RwRGBA)(int)((ulong)uVar4 >> 0x20);
      uVar4 = *(undefined8 *)((long)pvVar1 + (long)RVar2 + 0x20);
      pRVar5 = *(RwRaster **)((long)pvVar1 + (long)RVar2 + 0x18);
      rsvp->AddressModeU = (int)uVar4;
      rsvp->AddressModeV = (int)((ulong)uVar4 >> 0x20);
      rsvp->TextureRaster = pRVar5;
      uVar6 = *(undefined8 *)((long)pvVar1 + (long)RVar2 + 0x10);
      uVar4 = *(undefined8 *)((long)pvVar1 + (long)RVar2 + 8);
      rsvp->SrcBlend = (int)uVar6;
      rsvp->DestBlend = (int)((ulong)uVar6 >> 0x20);
      rsvp->Flags = (int)uVar4;
      rsvp->ShadeMode = (int)((ulong)uVar4 >> 0x20);
    }
    else {
      pRVar3 = RxRenderStateVectorLoadDriverState(rsvp);
      if (pRVar3 == (RxRenderStateVector *)0x0) {
                    /* Begin: inline void RxRenderStateVectorDestroy(RxRenderStateVector * rsvp) */
        (**(code **)((long)RwEngineInstance + 0x250))(rsvp);
      }
    }
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffe8);
    RwErrorSet(&local_28);
    rsvp = (RxRenderStateVector *)0x0;
  }
  return rsvp;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37c09c` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x280, 8)` | Integer addition |
| 1 | `0x37c09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x37c09c` | **CAST** | `(unique, 0x10000160, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37c09c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 4 | `0x37c0a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x37c0ac` | **CBRANCH** | `` | `(ram, 0x37c0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37c0b0` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x248, 8)` | Integer addition |
| 7 | `0x37c0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x37c0b0` | **CAST** | `(unique, 0x10000170, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x37c0b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 10 | `0x37c0b8` | **CALLIND** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x37c0b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37c0b8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x37c0b8` | **COPY** | `(unique, 0x10000154, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 14 | `0x37c0b8` | **COPY** | `(unique, 0x1000015c, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 15 | `0x37c0b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 16 | `0x37c0c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x37c0c0` | **CBRANCH** | `` | `(ram, 0x37c108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x37c0c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x37c0c4` | **CBRANCH** | `` | `(ram, 0x37c12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x37c0cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37c16c, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x37c0cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37c0cc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37c0d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x37c0d0` | **CBRANCH** | `` | `(ram, 0x37c158, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x37c0dc` | **INT_ADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x250, 8)` | Integer addition |
| 26 | `0x37c0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x37c0dc` | **CAST** | `(unique, 0x10000218, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x37c0dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 29 | `0x37c0e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x37c0e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37c0e0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37c0e4` | **BRANCH** | `` | `(ram, 0x37c158, 1)` | Unconditional jump to target address |
| 33 | `0x37c0ec` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x37c0f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000018, 4)` | Direct function call |
| 35 | `0x37c0f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37c0f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37c0f0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x37c0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37c0fc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x37c0fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37c0fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37c0fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37c0fc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37c100` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x37c104` | **BRANCH** | `` | `(ram, 0x37c158, 1)` | Unconditional jump to target address |
| 46 | `0x37c114` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x37c118` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x30, 8)` | Direct function call |
| 48 | `0x37c118` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37c118` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37c118` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37c120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37c124` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x37c124` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37c124` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37c124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37c124` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x37c128` | **BRANCH** | `` | `(ram, 0x37c158, 1)` | Unconditional jump to target address |
| 58 | `0x37c138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x37c138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x37c138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000015c, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x37c138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000015c, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x37c138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000015c, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x37c138` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000015c, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x37c140` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (unique, 0x10000084, 8)` | Integer addition |
| 65 | `0x37c140` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 66 | `0x37c140` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 67 | `0x37c140` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (unique, 0x1000008c, 8)` | Integer addition |
| 68 | `0x37c140` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 69 | `0x37c140` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 70 | `0x37c140` | **CAST** | `(unique, 0x10000188, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 71 | `0x37c140` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 72 | `0x37c140` | **CAST** | `(unique, 0x10000198, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 73 | `0x37c140` | **CAST** | `(unique, 0x1000003f, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 74 | `0x37c144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (register, 0x5008, 4)` | Store value to memory address |
| 75 | `0x37c144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x37c144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37c144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x37c144` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37c144` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37c144` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x37c144` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100000fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x37c144` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37c144` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37c144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100001b0, 4)` | Store value to memory address |
| 85 | `0x37c144` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x37c144` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000104, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x37c144` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x37c144` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37c144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100001bc, 4)` | Store value to memory address |
| 90 | `0x37c144` | **INT_RIGHT** | `(unique, 0x100000fc, 8)` | `(unique, 0x100001a8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x37c144` | **INT_RIGHT** | `(unique, 0x10000104, 8)` | `(unique, 0x100001b4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x37c144` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 93 | `0x37c144` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 94 | `0x37c144` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 95 | `0x37c144` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 96 | `0x37c148` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (unique, 0x10000094, 8)` | Integer addition |
| 97 | `0x37c148` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 98 | `0x37c148` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 99 | `0x37c148` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (unique, 0x1000009c, 8)` | Integer addition |
| 100 | `0x37c148` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 101 | `0x37c148` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 102 | `0x37c148` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 103 | `0x37c148` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 104 | `0x37c148` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 105 | `0x37c148` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 106 | `0x37c14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5008, 4)` | Store value to memory address |
| 107 | `0x37c14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 108 | `0x37c14c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x37c14c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37c14c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x37c14c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37c14c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x37c14c` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x37c14c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x1000011c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x37c14c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37c14c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37c14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x500c, 4)` | Store value to memory address |
| 118 | `0x37c14c` | **INT_RIGHT** | `(unique, 0x1000011c, 8)` | `(unique, 0x100001e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x37c14c` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 120 | `0x37c150` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (unique, 0x100000a4, 8)` | Integer addition |
| 121 | `0x37c150` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 122 | `0x37c150` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 123 | `0x37c150` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (unique, 0x100000ac, 8)` | Integer addition |
| 124 | `0x37c150` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 125 | `0x37c150` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 126 | `0x37c150` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 127 | `0x37c150` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 128 | `0x37c150` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 129 | `0x37c150` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 130 | `0x37c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5008, 4)` | Store value to memory address |
| 131 | `0x37c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x37c154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x37c154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x37c154` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x37c154` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x37c154` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x37c154` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000144, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x37c154` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x37c154` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (register, 0x500c, 4)` | Store value to memory address |
| 141 | `0x37c154` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x37c154` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000014c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x37c154` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37c154` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x37c154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5004, 4)` | Store value to memory address |
| 146 | `0x37c154` | **INT_RIGHT** | `(unique, 0x10000144, 8)` | `(unique, 0x10000208, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x37c154` | **INT_RIGHT** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x37c154` | **CAST** | `(unique, 0x10000208, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 149 | `0x37c154` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 150 | `0x37c158` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 151 | `0x37c158` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x37c158` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x37c158` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x37c168` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 155 | `0x37c168` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 156 | `0x37c168` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000154, 8) | ? | — | 532 | 554 | 22 |
| RVar2 | (unique, 0x1000015c, 4) | ? | — | 493 | 533 | 40 |
| local_28 | (register, 0x4000, 4) | ? | — | 136 | 416 | 280 |
| local_28 | (register, 0x4000, 4) | ? | — | 160 | 413 | 253 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 413 | 413 | 0 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 416 | 416 | 0 |
| uVar4 | (register, 0x5000, 8) | ? | — | 192 | 545 | 353 |
| uVar4 | (register, 0x5000, 8) | ? | — | 198 | 557 | 359 |
| uVar4 | (register, 0x5008, 8) | ? | — | 194 | 551 | 357 |
| pRVar5 | (register, 0x5000, 8) | ? | — | 195 | 204 | 9 |
| rsvp | (register, 0x4000, 8) | ? | — | 56 | 538 | 482 |
| rsvp | (register, 0x4098, 8) | ? | — | 74 | 351 | 277 |
| rsvp | (register, 0x4098, 8) | ? | — | 172 | 351 | 179 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| uVar6 | (register, 0x5008, 8) | ? | — | 191 | 543 | 352 |
| uVar6 | (register, 0x5008, 8) | ? | — | 197 | 556 | 359 |
| current | (register, 0x4000, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| current | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | (register, 0x4000, 8) |
| pRVar3 | RxRenderStateVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rsvp | (register, 0x4098, 8) | 0x37c158 | COPY@0x37c158 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 59

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37c07c | — |
| block_1 | BlockNode | B1 | 0x37c0e8 | — |
| block_2 | BlockNode | B2 | 0x37c0b0 | — |
| block_3 | BlockNode | B3 | 0x37c108 | — |
| block_4 | BlockNode | B4 | 0x37c0c4 | — |
| block_5 | BlockNode | B5 | 0x37c12c | — |
| block_6 | BlockNode | B6 | 0x37c0c8 | — |
| block_7 | BlockNode | B7 | 0x37c0d4 | — |
| block_8 | BlockNode | B8 | 0x37c158 | — |
| stmt_0 | StmtNode | assignment | 0x37c09c | 0 |
| expr_1 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x280, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37c09c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37c09c | 2 |
| expr_5 | ExprNode | (unique, 0x10000160, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37c09c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37c0a0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37c0ac | 5 |
| expr_11 | ExprNode | None (ram, 0x37c0e8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37c0b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x248, 8) | — | — |
| stmt_14 | StmtNode | load | 0x37c0b0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37c0b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000170, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37c0b0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8) | — | — |
| stmt_20 | StmtNode | call | 0x37c0b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37c0b8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37c0b8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37c0b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000154, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37c0b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015c, 4) (ram, 0x99a778, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37c0b8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000180, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37c0c0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x37c0c0 | 17 |
| expr_35 | ExprNode | None (ram, 0x37c108, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x37c0c4 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x37c0c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x37c12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x37c0cc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x37c16c, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37c0cc | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37c0cc | 22 |
| expr_45 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37c0d0 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x37c0d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x37c158, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x37c0dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x250, 8) | — | — |
| stmt_52 | StmtNode | load | 0x37c0dc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37c0dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000218, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37c0dc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000220, 8) | — | — |
| stmt_58 | StmtNode | call | 0x37c0e0 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37c0e0 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37c0e0 | 31 |
| expr_63 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x37c0e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x37c158, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37c0ec | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x37c0f0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000018, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37c0f0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37c0f0 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37c0f0 | 37 |
| expr_75 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xa0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37c0f8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x37c0fc | 39 |
| expr_79 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37c0fc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37c0fc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xab, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37c0fc | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37c0fc | 43 |
| expr_87 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xab, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37c100 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x37c104 | 45 |
| expr_91 | ExprNode | None (ram, 0x37c158, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x37c114 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x37c118 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x3... | — | — |
| stmt_96 | StmtNode | assignment | 0x37c118 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37c118 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37c118 | 50 |
| expr_101 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37c120 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x37c124 | 52 |
| expr_105 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37c124 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37c124 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37c124 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37c124 | 56 |
| expr_113 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x37c128 | 57 |
| expr_115 | ExprNode | None (ram, 0x37c158, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x37c138 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37c138 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37c138 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37c138 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37c138 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37c138 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37c140 | 64 |
| expr_129 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (unique, 0x10000084, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37c140 | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37c140 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37c140 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37c140 | 68 |
| expr_137 | ExprNode | (unique, 0x10000084, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37c140 | 69 |
| expr_139 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37c140 | 70 |
| expr_141 | ExprNode | (unique, 0x10000188, 8) (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37c140 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000190, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37c140 | 72 |
| expr_145 | ExprNode | (unique, 0x10000198, 8) (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37c140 | 73 |
| expr_147 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x37c144 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (register, 0x5008, 4) | — | — |
| stmt_150 | StmtNode | store | 0x37c144 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37c144 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37c144 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37c144 | 78 |
| expr_157 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xc8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37c144 | 79 |
| expr_159 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xc9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37c144 | 80 |
| expr_161 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37c144 | 81 |
| expr_163 | ExprNode | (register, 0x500c, 4) (unique, 0x100000fc, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37c144 | 82 |
| expr_165 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37c144 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x37c144 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100001b0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37c144 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37c144 | 86 |
| expr_173 | ExprNode | (register, 0x5004, 4) (unique, 0x10000104, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37c144 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37c144 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_178 | StmtNode | store | 0x37c144 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100001bc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37c144 | 90 |
| expr_181 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100001a8, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37c144 | 91 |
| expr_183 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100001b4, 8), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37c144 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a8, 8) (register, 0x5008, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37c144 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b0, 4) (register, 0x500c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37c144 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b4, 8) (register, 0x5000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37c144 | 95 |
| expr_191 | ExprNode | (unique, 0x100001bc, 4) (register, 0x5004, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37c148 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (unique, 0x10000094, 8) | — | — |
| stmt_194 | StmtNode | load | 0x37c148 | 97 |
| expr_195 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_196 | StmtNode | load | 0x37c148 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37c148 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37c148 | 100 |
| expr_201 | ExprNode | (unique, 0x10000094, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37c148 | 101 |
| expr_203 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37c148 | 102 |
| expr_205 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000154, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37c148 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37c148 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000154, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37c148 | 105 |
| expr_211 | ExprNode | (unique, 0x10000047, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_212 | StmtNode | store | 0x37c14c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5008, 4) | — | — |
| stmt_214 | StmtNode | store | 0x37c14c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37c14c | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37c14c | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37c14c | 110 |
| expr_221 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xcb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37c14c | 111 |
| expr_223 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xcc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37c14c | 112 |
| expr_225 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37c14c | 113 |
| expr_227 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37c14c | 114 |
| expr_229 | ExprNode | (register, 0x500c, 4) (unique, 0x1000011c, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37c14c | 115 |
| expr_231 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37c14c | 116 |
| expr_233 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_234 | StmtNode | store | 0x37c14c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x500c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37c14c | 118 |
| expr_237 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100001e0, 8), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37c14c | 119 |
| expr_239 | ExprNode | (unique, 0x100001e0, 8) (register, 0x5008, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37c150 | 120 |
| expr_241 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x37c150 | 121 |
| expr_243 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_244 | StmtNode | load | 0x37c150 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37c150 | 123 |
| expr_247 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37c150 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37c150 | 125 |
| expr_251 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37c150 | 126 |
| expr_253 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000154, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37c150 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37c150 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000154, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37c150 | 129 |
| expr_259 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000200, 8) | — | — |
| stmt_260 | StmtNode | store | 0x37c154 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5008, 4) | — | — |
| stmt_262 | StmtNode | store | 0x37c154 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37c154 | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37c154 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37c154 | 134 |
| expr_269 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xce, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37c154 | 135 |
| expr_271 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xcf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37c154 | 136 |
| expr_273 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37c154 | 137 |
| expr_275 | ExprNode | (register, 0x500c, 4) (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37c154 | 138 |
| expr_277 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37c154 | 139 |
| expr_279 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | store | 0x37c154 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (register, 0x500c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37c154 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37c154 | 142 |
| expr_285 | ExprNode | (register, 0x5004, 4) (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37c154 | 143 |
| expr_287 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37c154 | 144 |
| expr_289 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x37c154 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5004, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37c154 | 146 |
| expr_293 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000208, 8), (const, 0x20, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37c154 | 147 |
| expr_295 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000210, 8), (const, 0x20, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37c154 | 148 |
| expr_297 | ExprNode | (unique, 0x10000208, 8) (register, 0x5008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37c154 | 149 |
| expr_299 | ExprNode | (unique, 0x10000210, 8) (register, 0x5000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37c158 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37c158 | 151 |
| expr_303 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x37c158 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_306 | StmtNode | assignment | 0x37c158 | 153 |
| expr_307 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)... | — | — |
| stmt_308 | StmtNode | return | 0x37c168 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37c168 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37c168 | 156 |
| expr_313 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37c09c | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x280, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x280, 8) | exact |
| 1 | 0x37c09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x37c09c | (unique, 0x10000160, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000160, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37c09c | (unique, 0xc000, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8) | inferred |
| 4 | 0x37c0a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x37c0ac | if ((register, 0x108, 1)) goto (ram, 0x37c0e8, 1) |  | (ram, 0x37c0e8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x37c0b0 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x248, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x248, 8) | exact |
| 7 | 0x37c0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x37c0b0 | (unique, 0x10000170, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000170, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x37c0b0 | (unique, 0xc200, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8) | inferred |
| 10 | 0x37c0b8 | (unique, 0x10000180, 8) = (register, 0x4040, 8)((const, 0x30, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x37c0b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 12 | 0x37c0b8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x36, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x36, 4) | inferred |
| 13 | 0x37c0b8 | (unique, 0x10000154, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000154, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x37c0b8 | (unique, 0x1000015c, 4) = copy((ram, 0x99a778, 4)) | (unique, 0x1000015c, 4) | (ram, 0x99a778, 4) | inferred |
| 15 | 0x37c0b8 | (register, 0x4000, 8) = cast((unique, 0x10000180, 8)) | (register, 0x4000, 8) | (unique, 0x10000180, 8) | inferred |
| 16 | 0x37c0c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37c0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x37c108, 1) |  | (ram, 0x37c108, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x37c0c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x37c0c4 | if ((unique, 0x31500, 1)) goto (ram, 0x37c12c, 1) |  | (ram, 0x37c12c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x37c0cc | (register, 0x4000, 8) = (ram, 0x37c16c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37c16c, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x37c0cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 22 | 0x37c0cc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3e, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x37c0d0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x37c0d0 | if ((unique, 0x31400, 1)) goto (ram, 0x37c158, 1) |  | (ram, 0x37c158, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x37c0dc | (unique, 0x10000220, 8) = (unique, 0x10000218, 8) + (const, 0x250, 8) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x250, 8) | exact |
| 26 | 0x37c0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x37c0dc | (unique, 0x10000218, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000218, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x37c0dc | (unique, 0xc200, 8) = cast((unique, 0x10000220, 8)) | (unique, 0xc200, 8) | (unique, 0x10000220, 8) | inferred |
| 29 | 0x37c0e0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x37c0e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 31 | 0x37c0e0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x48, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x48, 4) | inferred |
| 32 | 0x37c0e4 | branch((ram, 0x37c158, 1)) |  | (ram, 0x37c158, 1) | inferred |
| 33 | 0x37c0ec | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x37c0f0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000018, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000018, 4) | inferred |
| 35 | 0x37c0f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4) | inferred |
| 36 | 0x37c0f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 37 | 0x37c0f0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xa0, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xa0, 4) | inferred |
| 38 | 0x37c0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 39 | 0x37c0fc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x37c0fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | inferred |
| 41 | 0x37c0fc | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xab, 4) | inferred |
| 42 | 0x37c0fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 43 | 0x37c0fc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xab, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xab, 4) | inferred |
| 44 | 0x37c100 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x37c104 | branch((ram, 0x37c158, 1)) |  | (ram, 0x37c158, 1) | inferred |
| 46 | 0x37c114 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x37c118 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x30, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x30, 8) | inferred |
| 48 | 0x37c118 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x88, 4) | inferred |
| 49 | 0x37c118 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 50 | 0x37c118 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x88, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x88, 4) | inferred |
| 51 | 0x37c120 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 52 | 0x37c124 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x37c124 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | inferred |
| 54 | 0x37c124 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x93, 4) | inferred |
| 55 | 0x37c124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 56 | 0x37c124 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x93, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x93, 4) | inferred |
| 57 | 0x37c128 | branch((ram, 0x37c158, 1)) |  | (ram, 0x37c158, 1) | inferred |
| 58 | 0x37c138 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 59 | 0x37c138 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 60 | 0x37c138 | (register, 0x4048, 8) = int_sext((unique, 0x1000015c, 4)) | (register, 0x4048, 8) | (unique, 0x1000015c, 4) | inferred |
| 61 | 0x37c138 | (register, 0x4048, 8) = int_sext((unique, 0x1000015c, 4)) | (register, 0x4048, 8) | (unique, 0x1000015c, 4) | inferred |
| 62 | 0x37c138 | (register, 0x4048, 8) = int_sext((unique, 0x1000015c, 4)) | (register, 0x4048, 8) | (unique, 0x1000015c, 4) | inferred |
| 63 | 0x37c138 | (register, 0x4048, 8) = int_sext((unique, 0x1000015c, 4)) | (register, 0x4048, 8) | (unique, 0x1000015c, 4) | inferred |
| 64 | 0x37c140 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (unique, 0x10000084, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (unique, 0x10000084, 8) | exact |
| 65 | 0x37c140 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 66 | 0x37c140 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 67 | 0x37c140 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (unique, 0x1000008c, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (unique, 0x1000008c, 8) | exact |
| 68 | 0x37c140 | (unique, 0x10000084, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000084, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 69 | 0x37c140 | (unique, 0x1000008c, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000008c, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 70 | 0x37c140 | (unique, 0x10000188, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000188, 8) | (ram, 0x99a358, 8) | inferred |
| 71 | 0x37c140 | (unique, 0xcb00, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000190, 8) | inferred |
| 72 | 0x37c140 | (unique, 0x10000198, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000198, 8) | (ram, 0x99a358, 8) | inferred |
| 73 | 0x37c140 | (unique, 0x1000003f, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x100001a0, 8) | inferred |
| 74 | 0x37c144 | *((unique, 0x100000dc, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (register, 0x5008, 4) | exact |
| 75 | 0x37c144 | *((unique, 0x100000ec, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x5000, 4) | exact |
| 76 | 0x37c144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc8, 4) | inferred |
| 77 | 0x37c144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 78 | 0x37c144 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xc8, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xc8, 4) | inferred |
| 79 | 0x37c144 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xc9, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xc9, 4) | inferred |
| 80 | 0x37c144 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 81 | 0x37c144 | (register, 0x500c, 4) = subpiece((unique, 0x100000fc, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100000fc, 8), (const, 0x0, 4) | inferred |
| 82 | 0x37c144 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x37c144 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 84 | 0x37c144 | *((unique, 0x100000e4, 8)) = (unique, 0x100001b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x100001b0, 4) | exact |
| 85 | 0x37c144 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x37c144 | (register, 0x5004, 4) = subpiece((unique, 0x10000104, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000104, 8), (const, 0x0, 4) | inferred |
| 87 | 0x37c144 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x37c144 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 89 | 0x37c144 | *((unique, 0x100000f4, 8)) = (unique, 0x100001bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100001bc, 4) | exact |
| 90 | 0x37c144 | (unique, 0x100000fc, 8) = int_right((unique, 0x100001a8, 8), (const, 0x20, 4)) | (unique, 0x100000fc, 8) | (unique, 0x100001a8, 8), (const, 0x20, 4) | inferred |
| 91 | 0x37c144 | (unique, 0x10000104, 8) = int_right((unique, 0x100001b4, 8), (const, 0x20, 4)) | (unique, 0x10000104, 8) | (unique, 0x100001b4, 8), (const, 0x20, 4) | inferred |
| 92 | 0x37c144 | (unique, 0x100001a8, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001a8, 8) | (register, 0x5008, 8) | inferred |
| 93 | 0x37c144 | (unique, 0x100001b0, 4) = cast((register, 0x500c, 4)) | (unique, 0x100001b0, 4) | (register, 0x500c, 4) | inferred |
| 94 | 0x37c144 | (unique, 0x100001b4, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001b4, 8) | (register, 0x5000, 8) | inferred |
| 95 | 0x37c144 | (unique, 0x100001bc, 4) = cast((register, 0x5004, 4)) | (unique, 0x100001bc, 4) | (register, 0x5004, 4) | inferred |
| 96 | 0x37c148 | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (unique, 0x10000094, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (unique, 0x10000094, 8) | exact |
| 97 | 0x37c148 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 98 | 0x37c148 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 99 | 0x37c148 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (unique, 0x1000009c, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (unique, 0x1000009c, 8) | exact |
| 100 | 0x37c148 | (unique, 0x10000094, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000094, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 101 | 0x37c148 | (unique, 0x1000009c, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000009c, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 102 | 0x37c148 | (unique, 0x100001c0, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000154, 8) | inferred |
| 103 | 0x37c148 | (unique, 0xcb00, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c8, 8) | inferred |
| 104 | 0x37c148 | (unique, 0x100001d0, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000154, 8) | inferred |
| 105 | 0x37c148 | (unique, 0x10000047, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000047, 8) | (unique, 0x100001d8, 8) | inferred |
| 106 | 0x37c14c | *((unique, 0x1000010c, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5008, 4) | exact |
| 107 | 0x37c14c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 108 | 0x37c14c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 109 | 0x37c14c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 110 | 0x37c14c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xcb, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xcb, 4) | inferred |
| 111 | 0x37c14c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xcc, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xcc, 4) | inferred |
| 112 | 0x37c14c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 113 | 0x37c14c | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 114 | 0x37c14c | (register, 0x500c, 4) = subpiece((unique, 0x1000011c, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x1000011c, 8), (const, 0x0, 4) | inferred |
| 115 | 0x37c14c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x37c14c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 117 | 0x37c14c | *((unique, 0x10000114, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x500c, 4) | exact |
| 118 | 0x37c14c | (unique, 0x1000011c, 8) = int_right((unique, 0x100001e0, 8), (const, 0x20, 4)) | (unique, 0x1000011c, 8) | (unique, 0x100001e0, 8), (const, 0x20, 4) | inferred |
| 119 | 0x37c14c | (unique, 0x100001e0, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001e0, 8) | (register, 0x5008, 8) | inferred |
| 120 | 0x37c150 | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (unique, 0x100000a4, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (unique, 0x100000a4, 8) | exact |
| 121 | 0x37c150 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 122 | 0x37c150 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 123 | 0x37c150 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (unique, 0x100000ac, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (unique, 0x100000ac, 8) | exact |
| 124 | 0x37c150 | (unique, 0x100000a4, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000a4, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 125 | 0x37c150 | (unique, 0x100000ac, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000ac, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 126 | 0x37c150 | (unique, 0x100001e8, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000154, 8) | inferred |
| 127 | 0x37c150 | (unique, 0xcb00, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f0, 8) | inferred |
| 128 | 0x37c150 | (unique, 0x100001f8, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000154, 8) | inferred |
| 129 | 0x37c150 | (unique, 0x1000004f, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000200, 8) | inferred |
| 130 | 0x37c154 | *((unique, 0x10000124, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5008, 4) | exact |
| 131 | 0x37c154 | *((unique, 0x10000134, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (register, 0x5000, 4) | exact |
| 132 | 0x37c154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 133 | 0x37c154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcf, 4) | inferred |
| 134 | 0x37c154 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xce, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xce, 4) | inferred |
| 135 | 0x37c154 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xcf, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xcf, 4) | inferred |
| 136 | 0x37c154 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 137 | 0x37c154 | (register, 0x500c, 4) = subpiece((unique, 0x10000144, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000144, 8), (const, 0x0, 4) | inferred |
| 138 | 0x37c154 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 139 | 0x37c154 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 140 | 0x37c154 | *((unique, 0x1000012c, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (register, 0x500c, 4) | exact |
| 141 | 0x37c154 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x37c154 | (register, 0x5004, 4) = subpiece((unique, 0x1000014c, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000014c, 8), (const, 0x0, 4) | inferred |
| 143 | 0x37c154 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x37c154 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 145 | 0x37c154 | *((unique, 0x1000013c, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (register, 0x5004, 4) | exact |
| 146 | 0x37c154 | (unique, 0x10000144, 8) = int_right((unique, 0x10000208, 8), (const, 0x20, 4)) | (unique, 0x10000144, 8) | (unique, 0x10000208, 8), (const, 0x20, 4) | inferred |
| 147 | 0x37c154 | (unique, 0x1000014c, 8) = int_right((unique, 0x10000210, 8), (const, 0x20, 4)) | (unique, 0x1000014c, 8) | (unique, 0x10000210, 8), (const, 0x20, 4) | inferred |
| 148 | 0x37c154 | (unique, 0x10000208, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000208, 8) | (register, 0x5008, 8) | inferred |
| 149 | 0x37c154 | (unique, 0x10000210, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000210, 8) | (register, 0x5000, 8) | inferred |
| 150 | 0x37c158 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 151 | 0x37c158 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 152 | 0x37c158 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 153 | 0x37c158 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0... | inferred |
| 154 | 0x37c168 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x37c168 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 156 | 0x37c168 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x37c07c\n0x37c0ac"]
    BB1["Block 1\n0x37c0e8\n0x37c104"]
    BB2["Block 2\n0x37c0b0\n0x37c0c0"]
    BB3["Block 3\n0x37c108\n0x37c128"]
    BB4["Block 4\n0x37c0c4\n0x37c0c4"]
    BB5["Block 5\n0x37c12c\n0x37c154"]
    BB6["Block 6\n0x37c0c8\n0x37c0d0"]
    BB7["Block 7\n0x37c0d4\n0x37c0e4"]
    BB8["Block 8\n0x37c158\n0x37c168"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37c07c | 0x37c0ac | 0 | 2 |
| 1 | 0x37c0e8 | 0x37c104 | 1 | 1 |
| 2 | 0x37c0b0 | 0x37c0c0 | 1 | 2 |
| 3 | 0x37c108 | 0x37c128 | 1 | 1 |
| 4 | 0x37c0c4 | 0x37c0c4 | 1 | 2 |
| 5 | 0x37c12c | 0x37c154 | 1 | 1 |
| 6 | 0x37c0c8 | 0x37c0d0 | 1 | 2 |
| 7 | 0x37c0d4 | 0x37c0e4 | 1 | 1 |
| 8 | 0x37c158 | 0x37c168 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x37c07c\n0x37c0af"]
    BB1["Block 1\n0x37c0b0\n0x37c0c3"]
    BB2["Block 2\n0x37c0c4\n0x37c0c7"]
    BB3["Block 3\n0x37c0c8\n0x37c0d3"]
    BB4["Block 4\n0x37c0d4\n0x37c0e7"]
    BB5["Block 5\n0x37c0e8\n0x37c107"]
    BB6["Block 6\n0x37c108\n0x37c12b"]
    BB7["Block 7\n0x37c12c\n0x37c157"]
    BB8["Block 8\n0x37c158\n0x37c16b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37c07c | 0x37c0af | 13 |
| 1 | 0x37c0b0 | 0x37c0c3 | 5 |
| 2 | 0x37c0c4 | 0x37c0c7 | 1 |
| 3 | 0x37c0c8 | 0x37c0d3 | 3 |
| 4 | 0x37c0d4 | 0x37c0e7 | 5 |
| 5 | 0x37c0e8 | 0x37c107 | 8 |
| 6 | 0x37c108 | 0x37c12b | 9 |
| 7 | 0x37c12c | 0x37c157 | 11 |
| 8 | 0x37c158 | 0x37c16b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | current | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x37c16c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxRenderStateVectorCreate["RxRenderStateVectorCreate"]
    None_callee[""]
    RxRenderStateVectorCreate --->|"indirect"| None_callee
    RxRenderStateVectorLoadDriverState_callee["RxRenderStateVectorLoadDriverState"]
    RxRenderStateVectorCreate -->|"call"| RxRenderStateVectorLoadDriverState_callee
    None_callee[""]
    RxRenderStateVectorCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorCreate -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorCreate -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37c0b8` | Yes | No |  |
| `RxRenderStateVectorLoadDriverState` | `—` | `0x37c16c` | `0x37c0cc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37c0e0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37c0f0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37c0fc` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x37c118` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37c124` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8691c0` | — | — | INDIRECTION | No | Yes |
| `0x891140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RxRenderStateVectorCreate | — | WRITE | Yes | Yes |
