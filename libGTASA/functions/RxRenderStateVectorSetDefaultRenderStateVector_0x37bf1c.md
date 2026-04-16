# Function: `RxRenderStateVectorSetDefaultRenderStateVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37bf1c` |
| **Signature** | `RxRenderStateVector * RxRenderStateVectorSetDefaultRenderStateVector(RxRenderStateVector * rsvp)` |
| **Return Type** | `RxRenderStateVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x37bf1c` .. `0x37c013` |

## Function Metadata

**Comment:**

p2renderstate.cpp:52
DWARF DIE: 114596
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37bf1c
 * Signature: RxRenderStateVector * RxRenderStateVectorSetDefaultRenderStateVector(RxRenderStateVector * rsvp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRaster * | RwRaster
 * TYPE: void * | void
 * TYPE: RxRenderStateVector * | RxRenderStateVector
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwShadeMode | RwShadeMode
 */

/* p2renderstate.cpp:52
   DWARF DIE: 114596
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxRenderStateVector * RxRenderStateVectorSetDefaultRenderStateVector(RxRenderStateVector *rsvp)

{
  RxRenderStateVector *pRVar1;
  RwUInt32 RVar2;
  RwShadeMode RVar3;
  void *pvVar4;
  RwInt32 RVar5;
  undefined8 uVar6;
  RwRaster *pRVar7;
  undefined8 uVar8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18;
  RwInt32 local_14;
  
  RVar5 = _rxPipelineGlobalsOffset;
  pvVar4 = RwEngineInstance;
  if (rsvp == (RxRenderStateVector *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    local_14 = _rwerror(-0x7fffffea);
    RwErrorSet((RwError *)&local_18.field_0);
  }
  else {
    pRVar1 = (RxRenderStateVector *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 8);
    if (*(int *)((long)RwEngineInstance + 0x280) == 3) {
      uVar8 = *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x30);
      uVar6 = *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x28);
      rsvp->FogType = (int)uVar8;
      rsvp->FogColor = (RwRGBA)(int)((ulong)uVar8 >> 0x20);
      rsvp->FilterMode = (int)uVar6;
      rsvp->BorderColor = (RwRGBA)(int)((ulong)uVar6 >> 0x20);
      uVar6 = *(undefined8 *)((long)pvVar4 + (long)RVar5 + 0x20);
      pRVar7 = *(RwRaster **)((long)pvVar4 + (long)RVar5 + 0x18);
      rsvp->AddressModeU = (int)uVar6;
      rsvp->AddressModeV = (int)((ulong)uVar6 >> 0x20);
      rsvp->TextureRaster = pRVar7;
      uVar6 = *(undefined8 *)((long)pvVar4 + (long)RVar5 + 0x10);
      RVar2 = pRVar1->Flags;
      RVar3 = pRVar1->ShadeMode;
      rsvp->SrcBlend = (int)uVar6;
      rsvp->DestBlend = (int)((ulong)uVar6 >> 0x20);
      rsvp->Flags = RVar2;
      rsvp->ShadeMode = RVar3;
    }
    else if (pRVar1 == rsvp) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CRGBA OpaqueWhite@[???] */
      CRGBA::CRGBA((CRGBA *)&local_18.field_0,0xff,0xff,0xff,0xff);
      rsvp->TextureRaster = (RwRaster *)0x0;
      rsvp->AddressModeU = rwTEXTUREADDRESSWRAP;
      rsvp->AddressModeV = rwTEXTUREADDRESSWRAP;
      rsvp->SrcBlend = rwBLENDSRCALPHA;
      rsvp->DestBlend = rwBLENDINVSRCALPHA;
      rsvp->Flags = 7;
      rsvp->ShadeMode = rwSHADEMODEGOURAUD;
      rsvp->FilterMode = rwFILTERLINEAR;
      (rsvp->BorderColor).super_RwRGBA_Base.field_0 = local_18;
      rsvp->FogType = rwFOGTYPENAFOGTYPE;
      (rsvp->FogColor).super_RwRGBA_Base.field_0 = local_18;
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_18 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
      local_14 = _rwerror(-0x7fffffe8);
      RwErrorSet((RwError *)&local_18.field_0);
      rsvp = (RxRenderStateVector *)0x0;
    }
  }
  return rsvp;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37bf1c` | **COPY** | `(unique, 0x100001f9, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x37bf1c` | **COPY** | `(unique, 0x10000201, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 2 | `0x37bf34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x37bf34` | **CBRANCH** | `` | `(ram, 0x37bf80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37bf4c` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x280, 8)` | Integer addition |
| 5 | `0x37bf4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x37bf4c` | **CAST** | `(unique, 0x10000215, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x37bf4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 8 | `0x37bf50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x37bf50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x37bf50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x37bf50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000201, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x37bf50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000201, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x37bf50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000201, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x37bf54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 15 | `0x37bf5c` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (unique, 0x10000079, 8)` | Integer addition |
| 16 | `0x37bf5c` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x37bf5c` | **CAST** | `(unique, 0x10000225, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x37bf5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 19 | `0x37bf60` | **CBRANCH** | `` | `(ram, 0x37bfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x37bf64` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (unique, 0x10000081, 8)` | Integer addition |
| 21 | `0x37bf64` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 22 | `0x37bf64` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 23 | `0x37bf64` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (unique, 0x10000089, 8)` | Integer addition |
| 24 | `0x37bf64` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 25 | `0x37bf64` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 26 | `0x37bf64` | **CAST** | `(unique, 0x10000255, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x37bf64` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 28 | `0x37bf64` | **CAST** | `(unique, 0x10000265, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x37bf64` | **CAST** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 30 | `0x37bf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x5008, 4)` | Store value to memory address |
| 31 | `0x37bf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x37bf68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x37bf68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x37bf68` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37bf68` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37bf68` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x37bf68` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000161, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x37bf68` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37bf68` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37bf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x1000027d, 4)` | Store value to memory address |
| 41 | `0x37bf68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x37bf68` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000169, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x37bf68` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37bf68` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37bf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x10000289, 4)` | Store value to memory address |
| 46 | `0x37bf68` | **INT_RIGHT** | `(unique, 0x10000161, 8)` | `(unique, 0x10000275, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x37bf68` | **INT_RIGHT** | `(unique, 0x10000169, 8)` | `(unique, 0x10000281, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x37bf68` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 49 | `0x37bf68` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 50 | `0x37bf68` | **CAST** | `(unique, 0x10000281, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 51 | `0x37bf68` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 52 | `0x37bf6c` | **INT_ADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (unique, 0x10000091, 8)` | Integer addition |
| 53 | `0x37bf6c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 54 | `0x37bf6c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 55 | `0x37bf6c` | **INT_ADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (unique, 0x10000099, 8)` | Integer addition |
| 56 | `0x37bf6c` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer addition |
| 57 | `0x37bf6c` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x37bf6c` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 59 | `0x37bf6c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 60 | `0x37bf6c` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 61 | `0x37bf6c` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 62 | `0x37bf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x5008, 4)` | Store value to memory address |
| 63 | `0x37bf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 64 | `0x37bf70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37bf70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37bf70` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37bf70` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x37bf70` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37bf70` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x37bf70` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000181, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x37bf70` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37bf70` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x37bf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x500c, 4)` | Store value to memory address |
| 74 | `0x37bf70` | **INT_RIGHT** | `(unique, 0x10000181, 8)` | `(unique, 0x100002ad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x37bf70` | **CAST** | `(unique, 0x100002ad, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 76 | `0x37bf74` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 77 | `0x37bf74` | **INT_ADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (unique, 0x100000a1, 8)` | Integer addition |
| 78 | `0x37bf74` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 79 | `0x37bf74` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37bf74` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x37bf74` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 82 | `0x37bf74` | **LOAD** | `(unique, 0x100001ad, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 83 | `0x37bf74` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 84 | `0x37bf74` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 85 | `0x37bf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5008, 4)` | Store value to memory address |
| 86 | `0x37bf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x100001a9, 4)` | Store value to memory address |
| 87 | `0x37bf78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37bf78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x37bf78` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x37bf78` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x37bf78` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x37bf78` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100001c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x37bf78` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37bf78` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37bf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x500c, 4)` | Store value to memory address |
| 96 | `0x37bf78` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37bf78` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37bf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x100001ad, 4)` | Store value to memory address |
| 99 | `0x37bf78` | **INT_RIGHT** | `(unique, 0x100001c1, 8)` | `(unique, 0x100002c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x37bf78` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 101 | `0x37bf7c` | **BRANCH** | `` | `(ram, 0x37c004, 1)` | Unconditional jump to target address |
| 102 | `0x37bf88` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x37bf8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 104 | `0x37bf8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x37bf8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x37bf8c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x37bf94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x37bf98` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x1000020d, 8)` | Direct function call |
| 109 | `0x37bf98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x37bf98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x37bf98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37bf98` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37bf98` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x37bf98` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 115 | `0x37bf9c` | **BRANCH** | `` | `(ram, 0x37c004, 1)` | Unconditional jump to target address |
| 116 | `0x37bfa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 117 | `0x37bfa4` | **CBRANCH** | `` | `(ram, 0x37bfc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x37bfac` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x37bfb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000018, 4)` | Direct function call |
| 120 | `0x37bfb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x37bfb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x37bfb0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x37bfb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x37bfbc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 125 | `0x37bfbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x37bfbc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x37bfbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x37bfbc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x37bfbc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x37bfbc` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 131 | `0x37bfc0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x37bfc4` | **BRANCH** | `` | `(ram, 0x37c004, 1)` | Unconditional jump to target address |
| 133 | `0x37bfc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x37bfdc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000023d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 135 | `0x37bfdc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x37bfdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37bfdc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x37bfdc` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x37bfdc` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 140 | `0x37bfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x37bfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x1, 4)` | Store value to memory address |
| 142 | `0x37bfec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x37bfec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x37bfec` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x37bfec` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x37bfec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x37bfec` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x37bfec` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x37bfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x1, 4)` | Store value to memory address |
| 150 | `0x37bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x5, 4)` | Store value to memory address |
| 151 | `0x37bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x7, 4)` | Store value to memory address |
| 152 | `0x37bff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x37bff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x37bff4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x37bff4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x37bff4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37bff4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x37bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x6, 4)` | Store value to memory address |
| 159 | `0x37bff4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37bff4` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x37bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x2, 4)` | Store value to memory address |
| 162 | `0x37bffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4)` | Store value to memory address |
| 163 | `0x37bffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xffffffffffffffe...` | Store value to memory address |
| 164 | `0x37bffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x37bffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x37bffc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x37bffc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x37bffc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37bffc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37bffc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37bffc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x37c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xffffffffffffffe...` | Store value to memory address |
| 174 | `0x37c000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x37c000` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x37c000` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x37c000` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x37c000` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x37c000` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x37c000` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x37c000` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x37c004` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x37c004` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x37c004` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x37c008` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 186 | `0x37c010` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 187 | `0x37c010` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 188 | `0x37c010` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 448 | 448 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 188 | 446 | 258 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 446 | 447 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 447 | 447 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 113 | 449 | 336 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 449 | 450 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 450 | 450 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 174 | 448 | 274 |
| uVar6 | (register, 0x5000, 8) | ? | — | 216 | 601 | 385 |
| uVar6 | (register, 0x5008, 8) | ? | — | 218 | 607 | 389 |
| uVar6 | (register, 0x5008, 8) | ? | — | 221 | 610 | 389 |
| local_14 | (register, 0x4000, 4) | ? | — | 115 | 456 | 341 |
| local_14 | (register, 0x4000, 4) | ? | — | 190 | 453 | 263 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 453 | 453 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 456 | 456 | 0 |
| pRVar7 | (register, 0x5000, 8) | ? | — | 219 | 231 | 12 |
| pvVar4 | (unique, 0x100001f9, 8) | ? | — | 583 | 608 | 25 |
| RVar5 | (unique, 0x10000201, 4) | ? | — | 521 | 584 | 63 |
| uVar8 | (register, 0x5008, 8) | ? | — | 215 | 599 | 384 |
| rsvp | (register, 0x4000, 8) | ? | — | 21 | 581 | 560 |
| rsvp | (register, 0x4098, 8) | ? | — | 88 | 400 | 312 |
| rsvp | (register, 0x4098, 8) | ? | — | 127 | 400 | 273 |
| RVar2 | (unique, 0x100001a9, 4) | ? | — | 234 | 568 | 334 |
| RVar3 | (unique, 0x100001ad, 4) | ? | — | 569 | 572 | 3 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 98 | 590 | 492 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rsvp | RxRenderStateVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rsvp | (register, 0x4098, 8) | 0x37c004 | COPY@0x37c008 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 81

## Decompiler AST

Nodes: 387 | Edges: 386

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37bf1c | — |
| block_1 | BlockNode | B1 | 0x37bf80 | — |
| block_2 | BlockNode | B2 | 0x37bf38 | — |
| block_3 | BlockNode | B3 | 0x37bfa0 | — |
| block_4 | BlockNode | B4 | 0x37bfc8 | — |
| block_5 | BlockNode | B5 | 0x37bfa8 | — |
| block_6 | BlockNode | B6 | 0x37bf64 | — |
| block_7 | BlockNode | B7 | 0x37c004 | — |
| stmt_0 | StmtNode | assignment | 0x37bf1c | 0 |
| expr_1 | ExprNode | (unique, 0x100001f9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37bf1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000201, 4) (ram, 0x99a778, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37bf34 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x37bf34 | 3 |
| expr_7 | ExprNode | None (ram, 0x37bf80, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37bf4c | 4 |
| expr_9 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x280, 8) | — | — |
| stmt_10 | StmtNode | load | 0x37bf4c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37bf4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000215, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37bf4c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37bf50 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (ram, 0x99a778, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37bf50 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x99a778, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37bf50 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (ram, 0x99a778, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37bf50 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x10000201, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37bf50 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x10000201, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37bf50 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x10000201, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37bf54 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37bf5c | 15 |
| expr_31 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (unique, 0x10000079, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37bf5c | 16 |
| expr_33 | ExprNode | (unique, 0x10000079, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37bf5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000225, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37bf5c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x37bf60 | 19 |
| expr_39 | ExprNode | None (ram, 0x37bfa0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x37bf64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (unique, 0x10000081, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37bf64 | 21 |
| expr_43 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_44 | StmtNode | load | 0x37bf64 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37bf64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (unique, 0x10000089, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37bf64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000081, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37bf64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000089, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37bf64 | 26 |
| expr_53 | ExprNode | (unique, 0x10000255, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37bf64 | 27 |
| expr_55 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37bf64 | 28 |
| expr_57 | ExprNode | (unique, 0x10000265, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37bf64 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_60 | StmtNode | store | 0x37bf68 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x5008, 4) | — | — |
| stmt_62 | StmtNode | store | 0x37bf68 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37bf68 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37bf68 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37bf68 | 34 |
| expr_69 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37bf68 | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37bf68 | 36 |
| expr_73 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37bf68 | 37 |
| expr_75 | ExprNode | (register, 0x500c, 4) (unique, 0x10000161, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37bf68 | 38 |
| expr_77 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37bf68 | 39 |
| expr_79 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x37bf68 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x1000027d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37bf68 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37bf68 | 42 |
| expr_85 | ExprNode | (register, 0x5004, 4) (unique, 0x10000169, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37bf68 | 43 |
| expr_87 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37bf68 | 44 |
| expr_89 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | store | 0x37bf68 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x10000289, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37bf68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000275, 8), (const, 0x20, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37bf68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000281, 8), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37bf68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000275, 8) (register, 0x5008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37bf68 | 49 |
| expr_99 | ExprNode | (unique, 0x1000027d, 4) (register, 0x500c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37bf68 | 50 |
| expr_101 | ExprNode | (unique, 0x10000281, 8) (register, 0x5000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37bf68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000289, 4) (register, 0x5004, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37bf6c | 52 |
| expr_105 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (unique, 0x10000091, 8) | — | — |
| stmt_106 | StmtNode | load | 0x37bf6c | 53 |
| expr_107 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_108 | StmtNode | load | 0x37bf6c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37bf6c | 55 |
| expr_111 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (unique, 0x10000099, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37bf6c | 56 |
| expr_113 | ExprNode | (unique, 0x10000091, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37bf6c | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37bf6c | 58 |
| expr_117 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37bf6c | 59 |
| expr_119 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000295, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37bf6c | 60 |
| expr_121 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37bf6c | 61 |
| expr_123 | ExprNode | (unique, 0x10000035, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_124 | StmtNode | store | 0x37bf70 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x5008, 4) | — | — |
| stmt_126 | StmtNode | store | 0x37bf70 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37bf70 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37bf70 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37bf70 | 66 |
| expr_133 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37bf70 | 67 |
| expr_135 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37bf70 | 68 |
| expr_137 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37bf70 | 69 |
| expr_139 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37bf70 | 70 |
| expr_141 | ExprNode | (register, 0x500c, 4) (unique, 0x10000181, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37bf70 | 71 |
| expr_143 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37bf70 | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x37bf70 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x500c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37bf70 | 74 |
| expr_149 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100002ad, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37bf70 | 75 |
| expr_151 | ExprNode | (unique, 0x100002ad, 8) (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | load | 0x37bf74 | 76 |
| expr_153 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37bf74 | 77 |
| expr_155 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37bf74 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37bf74 | 79 |
| expr_159 | ExprNode | (unique, 0x10000199, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37bf74 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x37bf74 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a9, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_164 | StmtNode | load | 0x37bf74 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ad, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37bf74 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37bf74 | 84 |
| expr_169 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_170 | StmtNode | store | 0x37bf78 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5008, 4) | — | — |
| stmt_172 | StmtNode | store | 0x37bf78 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x100001a9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37bf78 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37bf78 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xea, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37bf78 | 89 |
| expr_179 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37bf78 | 90 |
| expr_181 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xea, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37bf78 | 91 |
| expr_183 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37bf78 | 92 |
| expr_185 | ExprNode | (register, 0x500c, 4) (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37bf78 | 93 |
| expr_187 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37bf78 | 94 |
| expr_189 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | store | 0x37bf78 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x500c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37bf78 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37bf78 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x37bf78 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x100001ad, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37bf78 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100002c5, 8), (const, 0x20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37bf78 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c5, 8) (register, 0x5008, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x37bf7c | 101 |
| expr_203 | ExprNode | None (ram, 0x37c004, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x37bf88 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x37bf8c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37bf8c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37bf8c | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37bf8c | 106 |
| expr_213 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xbe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37bf94 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x37bf98 | 108 |
| expr_217 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37bf98 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37bf98 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0xc9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37bf98 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37bf98 | 112 |
| expr_225 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xc9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37bf98 | 113 |
| expr_227 | ExprNode | (unique, 0x10000205, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37bf98 | 114 |
| expr_229 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x37bf9c | 115 |
| expr_231 | ExprNode | None (ram, 0x37c004, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x37bfa0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x37bfa4 | 117 |
| expr_235 | ExprNode | None (ram, 0x37bfc8, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x37bfac | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | call | 0x37bfb0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000018, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37bfb0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x73, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37bfb0 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37bfb0 | 122 |
| expr_245 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x73, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37bfb8 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x37bfbc | 124 |
| expr_249 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x1000024d, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37bfbc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37bfbc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x7e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37bfbc | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37bfbc | 128 |
| expr_257 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x7e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37bfbc | 129 |
| expr_259 | ExprNode | (unique, 0x10000245, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37bfbc | 130 |
| expr_261 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37bfc0 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x37bfc4 | 132 |
| expr_265 | ExprNode | None (ram, 0x37c004, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x37bfc8 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x37bfdc | 134 |
| expr_269 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000023d, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x37bfdc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x95, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37bfdc | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37bfdc | 137 |
| expr_275 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x95, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37bfdc | 138 |
| expr_277 | ExprNode | (unique, 0x10000235, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x37bfdc | 139 |
| expr_279 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8) | — | — |
| stmt_280 | StmtNode | store | 0x37bfec | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | store | 0x37bfec | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37bfec | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37bfec | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37bfec | 144 |
| expr_289 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xa0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37bfec | 145 |
| expr_291 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xa2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37bfec | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37bfec | 147 |
| expr_295 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37bfec | 148 |
| expr_297 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | store | 0x37bfec | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | store | 0x37bff4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x5, 4) | — | — |
| stmt_302 | StmtNode | store | 0x37bff4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37bff4 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37bff4 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37bff4 | 154 |
| expr_309 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xec, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37bff4 | 155 |
| expr_311 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xed, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37bff4 | 156 |
| expr_313 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37bff4 | 157 |
| expr_315 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | store | 0x37bff4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x37bff4 | 159 |
| expr_319 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37bff4 | 160 |
| expr_321 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | store | 0x37bff4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | store | 0x37bffc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4) | — | — |
| stmt_326 | StmtNode | store | 0x37bffc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37bffc | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37bffc | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37bffc | 166 |
| expr_333 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xac, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37bffc | 167 |
| expr_335 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xae, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37bffc | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37bffc | 169 |
| expr_339 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37bffc | 170 |
| expr_341 | ExprNode | (unique, 0x10000121, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37bffc | 171 |
| expr_343 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x37c000 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | store | 0x37c000 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37c000 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37c000 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37c000 | 176 |
| expr_353 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xb3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37c000 | 177 |
| expr_355 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xb5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37c000 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37c000 | 179 |
| expr_359 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37c000 | 180 |
| expr_361 | ExprNode | (unique, 0x10000129, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37c000 | 181 |
| expr_363 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37c004 | 182 |
| expr_365 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x37c004 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x37c004 | 184 |
| expr_369 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x37c008 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_372 | StmtNode | return | 0x37c010 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37c010 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37c010 | 188 |
| expr_377 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37bf1c | (unique, 0x100001f9, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001f9, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x37bf1c | (unique, 0x10000201, 4) = copy((ram, 0x99a778, 4)) | (unique, 0x10000201, 4) | (ram, 0x99a778, 4) | inferred |
| 2 | 0x37bf34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37bf34 | if ((unique, 0x31600, 1)) goto (ram, 0x37bf80, 1) |  | (ram, 0x37bf80, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x37bf4c | (unique, 0x1000021d, 8) = (unique, 0x10000215, 8) + (const, 0x280, 8) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x280, 8) | exact |
| 5 | 0x37bf4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x37bf4c | (unique, 0x10000215, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000215, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x37bf4c | (unique, 0xc000, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8) | inferred |
| 8 | 0x37bf50 | (register, 0x4050, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4050, 8) | (ram, 0x99a778, 4) | inferred |
| 9 | 0x37bf50 | (register, 0x4050, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4050, 8) | (ram, 0x99a778, 4) | inferred |
| 10 | 0x37bf50 | (register, 0x4050, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4050, 8) | (ram, 0x99a778, 4) | inferred |
| 11 | 0x37bf50 | (register, 0x4050, 8) = int_sext((unique, 0x10000201, 4)) | (register, 0x4050, 8) | (unique, 0x10000201, 4) | inferred |
| 12 | 0x37bf50 | (register, 0x4050, 8) = int_sext((unique, 0x10000201, 4)) | (register, 0x4050, 8) | (unique, 0x10000201, 4) | inferred |
| 13 | 0x37bf50 | (register, 0x4050, 8) = int_sext((unique, 0x10000201, 4)) | (register, 0x4050, 8) | (unique, 0x10000201, 4) | inferred |
| 14 | 0x37bf54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 15 | 0x37bf5c | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (unique, 0x10000079, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (unique, 0x10000079, 8) | exact |
| 16 | 0x37bf5c | (unique, 0x10000079, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000079, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 17 | 0x37bf5c | (unique, 0x10000225, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000225, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x37bf5c | (unique, 0x23700, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022d, 8) | inferred |
| 19 | 0x37bf60 | if ((register, 0x108, 1)) goto (ram, 0x37bfa0, 1) |  | (ram, 0x37bfa0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x37bf64 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (unique, 0x10000081, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (unique, 0x10000081, 8) | exact |
| 21 | 0x37bf64 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 22 | 0x37bf64 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 23 | 0x37bf64 | (unique, 0x1000026d, 8) = (unique, 0x10000265, 8) + (unique, 0x10000089, 8) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (unique, 0x10000089, 8) | exact |
| 24 | 0x37bf64 | (unique, 0x10000081, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x10000081, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 25 | 0x37bf64 | (unique, 0x10000089, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000089, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 26 | 0x37bf64 | (unique, 0x10000255, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000255, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x37bf64 | (unique, 0xc400, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xc400, 8) | (unique, 0x1000025d, 8) | inferred |
| 28 | 0x37bf64 | (unique, 0x10000265, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000265, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x37bf64 | (unique, 0x1000002d, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000026d, 8) | inferred |
| 30 | 0x37bf68 | *((unique, 0x10000141, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x5008, 4) | exact |
| 31 | 0x37bf68 | *((unique, 0x10000151, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (register, 0x5000, 4) | exact |
| 32 | 0x37bf68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 33 | 0x37bf68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 34 | 0x37bf68 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe3, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe3, 4) | inferred |
| 35 | 0x37bf68 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe4, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe4, 4) | inferred |
| 36 | 0x37bf68 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 37 | 0x37bf68 | (register, 0x500c, 4) = subpiece((unique, 0x10000161, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000161, 8), (const, 0x0, 4) | inferred |
| 38 | 0x37bf68 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x37bf68 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x37bf68 | *((unique, 0x10000149, 8)) = (unique, 0x1000027d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x1000027d, 4) | exact |
| 41 | 0x37bf68 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x37bf68 | (register, 0x5004, 4) = subpiece((unique, 0x10000169, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000169, 8), (const, 0x0, 4) | inferred |
| 43 | 0x37bf68 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x37bf68 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 45 | 0x37bf68 | *((unique, 0x10000159, 8)) = (unique, 0x10000289, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x10000289, 4) | exact |
| 46 | 0x37bf68 | (unique, 0x10000161, 8) = int_right((unique, 0x10000275, 8), (const, 0x20, 4)) | (unique, 0x10000161, 8) | (unique, 0x10000275, 8), (const, 0x20, 4) | inferred |
| 47 | 0x37bf68 | (unique, 0x10000169, 8) = int_right((unique, 0x10000281, 8), (const, 0x20, 4)) | (unique, 0x10000169, 8) | (unique, 0x10000281, 8), (const, 0x20, 4) | inferred |
| 48 | 0x37bf68 | (unique, 0x10000275, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000275, 8) | (register, 0x5008, 8) | inferred |
| 49 | 0x37bf68 | (unique, 0x1000027d, 4) = cast((register, 0x500c, 4)) | (unique, 0x1000027d, 4) | (register, 0x500c, 4) | inferred |
| 50 | 0x37bf68 | (unique, 0x10000281, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000281, 8) | (register, 0x5000, 8) | inferred |
| 51 | 0x37bf68 | (unique, 0x10000289, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000289, 4) | (register, 0x5004, 4) | inferred |
| 52 | 0x37bf6c | (unique, 0x10000295, 8) = (unique, 0x1000028d, 8) + (unique, 0x10000091, 8) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (unique, 0x10000091, 8) | exact |
| 53 | 0x37bf6c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 54 | 0x37bf6c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 55 | 0x37bf6c | (unique, 0x100002a5, 8) = (unique, 0x1000029d, 8) + (unique, 0x10000099, 8) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (unique, 0x10000099, 8) | exact |
| 56 | 0x37bf6c | (unique, 0x10000091, 8) = (register, 0x4050, 8) + (const, 0x18, 8) | (unique, 0x10000091, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 57 | 0x37bf6c | (unique, 0x10000099, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x10000099, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 58 | 0x37bf6c | (unique, 0x1000028d, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100001f9, 8) | inferred |
| 59 | 0x37bf6c | (unique, 0xc400, 8) = cast((unique, 0x10000295, 8)) | (unique, 0xc400, 8) | (unique, 0x10000295, 8) | inferred |
| 60 | 0x37bf6c | (unique, 0x1000029d, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001f9, 8) | inferred |
| 61 | 0x37bf6c | (unique, 0x10000035, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0x10000035, 8) | (unique, 0x100002a5, 8) | inferred |
| 62 | 0x37bf70 | *((unique, 0x10000171, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x5008, 4) | exact |
| 63 | 0x37bf70 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 64 | 0x37bf70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 65 | 0x37bf70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 66 | 0x37bf70 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe6, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe6, 4) | inferred |
| 67 | 0x37bf70 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe7, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe7, 4) | inferred |
| 68 | 0x37bf70 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x37bf70 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 70 | 0x37bf70 | (register, 0x500c, 4) = subpiece((unique, 0x10000181, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000181, 8), (const, 0x0, 4) | inferred |
| 71 | 0x37bf70 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x37bf70 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x37bf70 | *((unique, 0x10000179, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x500c, 4) | exact |
| 74 | 0x37bf70 | (unique, 0x10000181, 8) = int_right((unique, 0x100002ad, 8), (const, 0x20, 4)) | (unique, 0x10000181, 8) | (unique, 0x100002ad, 8), (const, 0x20, 4) | inferred |
| 75 | 0x37bf70 | (unique, 0x100002ad, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002ad, 8) | (register, 0x5008, 8) | inferred |
| 76 | 0x37bf74 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 77 | 0x37bf74 | (unique, 0x100002bd, 8) = (unique, 0x100002b5, 8) + (unique, 0x100000a1, 8) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (unique, 0x100000a1, 8) | exact |
| 78 | 0x37bf74 | (unique, 0x100000a1, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x100000a1, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 79 | 0x37bf74 | (unique, 0x10000199, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 80 | 0x37bf74 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100001a1, 8) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 81 | 0x37bf74 | (unique, 0x100001a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a9, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 82 | 0x37bf74 | (unique, 0x100001ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ad, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 83 | 0x37bf74 | (unique, 0x100002b5, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001f9, 8) | inferred |
| 84 | 0x37bf74 | (unique, 0x1000003d, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0x1000003d, 8) | (unique, 0x100002bd, 8) | inferred |
| 85 | 0x37bf78 | *((unique, 0x10000189, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5008, 4) | exact |
| 86 | 0x37bf78 | *((unique, 0x100001b1, 8)) = (unique, 0x100001a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x100001a9, 4) | exact |
| 87 | 0x37bf78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 88 | 0x37bf78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 89 | 0x37bf78 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe9, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe9, 4) | inferred |
| 90 | 0x37bf78 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xea, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xea, 4) | inferred |
| 91 | 0x37bf78 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 92 | 0x37bf78 | (register, 0x500c, 4) = subpiece((unique, 0x100001c1, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100001c1, 8), (const, 0x0, 4) | inferred |
| 93 | 0x37bf78 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x37bf78 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 95 | 0x37bf78 | *((unique, 0x10000191, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x500c, 4) | exact |
| 96 | 0x37bf78 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x37bf78 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 98 | 0x37bf78 | *((unique, 0x100001b9, 8)) = (unique, 0x100001ad, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x100001ad, 4) | exact |
| 99 | 0x37bf78 | (unique, 0x100001c1, 8) = int_right((unique, 0x100002c5, 8), (const, 0x20, 4)) | (unique, 0x100001c1, 8) | (unique, 0x100002c5, 8), (const, 0x20, 4) | inferred |
| 100 | 0x37bf78 | (unique, 0x100002c5, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002c5, 8) | (register, 0x5008, 8) | inferred |
| 101 | 0x37bf7c | branch((ram, 0x37c004, 1)) |  | (ram, 0x37c004, 1) | inferred |
| 102 | 0x37bf88 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x37bf8c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 104 | 0x37bf8c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4) | inferred |
| 105 | 0x37bf8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 106 | 0x37bf8c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xbe, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xbe, 4) | inferred |
| 107 | 0x37bf94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 108 | 0x37bf98 | (ram, 0x31c910, 8)((unique, 0x1000020d, 8)) |  | (ram, 0x31c910, 8), (unique, 0x1000020d, 8) | inferred |
| 109 | 0x37bf98 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xc9, 4) | inferred |
| 110 | 0x37bf98 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0xc9, 4) | inferred |
| 111 | 0x37bf98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 112 | 0x37bf98 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xc9, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xc9, 4) | inferred |
| 113 | 0x37bf98 | (unique, 0x10000205, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000205, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 114 | 0x37bf98 | (unique, 0x1000020d, 8) = cast((unique, 0x10000205, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8) | inferred |
| 115 | 0x37bf9c | branch((ram, 0x37c004, 1)) |  | (ram, 0x37c004, 1) | inferred |
| 116 | 0x37bfa0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x37bfa4 | if ((register, 0x108, 1)) goto (ram, 0x37bfc8, 1) |  | (ram, 0x37bfc8, 1), (register, 0x108, 1) | inferred |
| 118 | 0x37bfac | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x37bfb0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000018, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000018, 4) | inferred |
| 120 | 0x37bfb0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x73, 4) | inferred |
| 121 | 0x37bfb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 122 | 0x37bfb0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x73, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x73, 4) | inferred |
| 123 | 0x37bfb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 124 | 0x37bfbc | (ram, 0x31c910, 8)((unique, 0x1000024d, 8)) |  | (ram, 0x31c910, 8), (unique, 0x1000024d, 8) | inferred |
| 125 | 0x37bfbc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4) | inferred |
| 126 | 0x37bfbc | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x7e, 4) | inferred |
| 127 | 0x37bfbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 128 | 0x37bfbc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x7e, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x7e, 4) | inferred |
| 129 | 0x37bfbc | (unique, 0x10000245, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000245, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x37bfbc | (unique, 0x1000024d, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8) | inferred |
| 131 | 0x37bfc0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x37bfc4 | branch((ram, 0x37c004, 1)) |  | (ram, 0x37c004, 1) | inferred |
| 133 | 0x37bfc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 134 | 0x37bfdc | (ram, 0x327980, 8)((unique, 0x1000023d, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000023d, 8), (const, 0xff, 1), (con... | inferred |
| 135 | 0x37bfdc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x95, 4) | inferred |
| 136 | 0x37bfdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 137 | 0x37bfdc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x95, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x95, 4) | inferred |
| 138 | 0x37bfdc | (unique, 0x10000235, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 139 | 0x37bfdc | (unique, 0x1000023d, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8) | inferred |
| 140 | 0x37bfec | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 141 | 0x37bfec | *((unique, 0x100001c9, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x1, 4) | exact |
| 142 | 0x37bfec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 143 | 0x37bfec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 144 | 0x37bfec | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xa0, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xa0, 4) | inferred |
| 145 | 0x37bfec | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xa2, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xa2, 4) | inferred |
| 146 | 0x37bfec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 147 | 0x37bfec | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x37bfec | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x37bfec | *((unique, 0x100001d1, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x1, 4) | exact |
| 150 | 0x37bff4 | *((unique, 0x100001d9, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x5, 4) | exact |
| 151 | 0x37bff4 | *((unique, 0x100001e9, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x7, 4) | exact |
| 152 | 0x37bff4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xec, 4) | inferred |
| 153 | 0x37bff4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 154 | 0x37bff4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xec, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xec, 4) | inferred |
| 155 | 0x37bff4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xed, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xed, 4) | inferred |
| 156 | 0x37bff4 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 157 | 0x37bff4 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 158 | 0x37bff4 | *((unique, 0x100001e1, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x6, 4) | exact |
| 159 | 0x37bff4 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x37bff4 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 161 | 0x37bff4 | *((unique, 0x100001f1, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x2, 4) | exact |
| 162 | 0x37bffc | *((unique, 0xef00, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x2, 4) | exact |
| 163 | 0x37bffc | *((unique, 0x10000131, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (stack, 0xfffffffffffff... | exact |
| 164 | 0x37bffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 165 | 0x37bffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 166 | 0x37bffc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xac, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xac, 4) | inferred |
| 167 | 0x37bffc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xae, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xae, 4) | inferred |
| 168 | 0x37bffc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x37bffc | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 170 | 0x37bffc | (unique, 0x10000121, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x37bffc | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 172 | 0x37c000 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 173 | 0x37c000 | *((unique, 0x10000139, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (stack, 0xfffffffffffff... | exact |
| 174 | 0x37c000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 175 | 0x37c000 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 176 | 0x37c000 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xb3, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xb3, 4) | inferred |
| 177 | 0x37c000 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xb5, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xb5, 4) | inferred |
| 178 | 0x37c000 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 179 | 0x37c000 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 180 | 0x37c000 | (unique, 0x10000129, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x37c000 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 182 | 0x37c004 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 183 | 0x37c004 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 184 | 0x37c004 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0... | inferred |
| 185 | 0x37c008 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 186 | 0x37c010 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x37c010 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 188 | 0x37c010 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x37bf1c\n0x37bf34"]
    BB1["Block 1\n0x37bf80\n0x37bf9c"]
    BB2["Block 2\n0x37bf38\n0x37bf60"]
    BB3["Block 3\n0x37bfa0\n0x37bfa4"]
    BB4["Block 4\n0x37bfc8\n0x37c000"]
    BB5["Block 5\n0x37bfa8\n0x37bfc4"]
    BB6["Block 6\n0x37bf64\n0x37bf7c"]
    BB7["Block 7\n0x37c004\n0x37c010"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37bf1c | 0x37bf34 | 0 | 2 |
| 1 | 0x37bf80 | 0x37bf9c | 1 | 1 |
| 2 | 0x37bf38 | 0x37bf60 | 1 | 2 |
| 3 | 0x37bfa0 | 0x37bfa4 | 1 | 2 |
| 4 | 0x37bfc8 | 0x37c000 | 1 | 1 |
| 5 | 0x37bfa8 | 0x37bfc4 | 1 | 1 |
| 6 | 0x37bf64 | 0x37bf7c | 1 | 1 |
| 7 | 0x37c004 | 0x37c010 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x37bf1c\n0x37bf37"]
    BB1["Block 1\n0x37bf38\n0x37bf63"]
    BB2["Block 2\n0x37bf64\n0x37bf7f"]
    BB3["Block 3\n0x37bf80\n0x37bf9f"]
    BB4["Block 4\n0x37bfa0\n0x37bfa7"]
    BB5["Block 5\n0x37bfa8\n0x37bfc7"]
    BB6["Block 6\n0x37bfc8\n0x37c003"]
    BB7["Block 7\n0x37c004\n0x37c013"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37bf1c | 0x37bf37 | 7 |
| 1 | 0x37bf38 | 0x37bf63 | 11 |
| 2 | 0x37bf64 | 0x37bf7f | 7 |
| 3 | 0x37bf80 | 0x37bf9f | 8 |
| 4 | 0x37bfa0 | 0x37bfa7 | 2 |
| 5 | 0x37bfa8 | 0x37bfc7 | 8 |
| 6 | 0x37bfc8 | 0x37c003 | 15 |
| 7 | 0x37c004 | 0x37c013 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rsvp | RxRenderStateVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxRenderStateVectorSetDefaultRenderStateVector["RxRenderStateVectorSetDefaultRenderStateVector"]
    RxRenderStateVectorSetDefaultRenderStateVector_caller["RxRenderStateVectorSetDefaultRenderStateVector"]
    RxRenderStateVectorSetDefaultRenderStateVector_caller --> RxRenderStateVectorSetDefaultRenderStateVector
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorSetDefaultRenderStateVector -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorSetDefaultRenderStateVector -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RxRenderStateVectorSetDefaultRenderStateVector -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxRenderStateVectorSetDefaultRenderStateVector -->|"call"| RwErrorSet_callee
    CRGBA_callee["CRGBA"]
    RxRenderStateVectorSetDefaultRenderStateVector -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxRenderStateVectorSetDefaultRenderStateVector` | `—` | `0x3223f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x37bf8c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37bf98` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x37bfb0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37bfbc` | No | Yes | RwErrorSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x37bfdc` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422a8` | — | — | DATA | No | Yes |
| `0x3223fc` | RxRenderStateVectorSetDefaultRenderStateVector | — | COMPUTED_CALL | Yes | Yes |
| `0x8691b0` | — | — | INDIRECTION | No | Yes |
| `0x891100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxRenderStateVectorSetDefaultRenderStateVector | — | WRITE | Yes | Yes |
