# Function: `_rwOpenGLGetRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x340e68` |
| **Signature** | `RwBool _rwOpenGLGetRenderState(RwRenderState state, void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x340e68` .. `0x340f97` |

## Function Metadata

**Comment:**

barstate.cpp:850
DWARF DIE: 1d58a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x340e68
 * Signature: RwBool _rwOpenGLGetRenderState(RwRenderState state, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 */

/* barstate.cpp:850
   DWARF DIE: 1d58a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwOpenGLGetRenderState(RwRenderState state,void *param)

{
  RwBool RVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar2;
  
  RVar1 = 0;
  switch(state) {
  case rwRENDERSTATETEXTURERASTER:
    *(RwRaster **)param = RenderState.texRaster[RenderState.activeTexUnit];
    goto LAB_00340f90;
  case rwRENDERSTATETEXTUREADDRESS:
    aVar2 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
             (RenderState.texAddressModeU + RenderState.activeTexUnit);
    if (aVar2 != *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                  (RenderState.texAddressModeV + RenderState.activeTexUnit)) {
      aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    }
    break;
  default:
    goto switchD_00340e88_caseD_3;
  case rwRENDERSTATETEXTUREPERSPECTIVE:
    *(undefined4 *)param = 1;
    return 1;
  case rwRENDERSTATEZTESTENABLE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.depthTestOn;
    break;
  case rwRENDERSTATESHADEMODE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.shadeMode;
    break;
  case rwRENDERSTATEZWRITEENABLE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.depthWriteOn;
    break;
  case rwRENDERSTATETEXTUREFILTER:
    aVar2 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
             (RenderState.texFilterMode + RenderState.activeTexUnit);
    break;
  case rwRENDERSTATESRCBLEND:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.srcBlend;
    break;
  case rwRENDERSTATEDESTBLEND:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.destBlend;
    break;
  case rwRENDERSTATEVERTEXALPHAENABLE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.alphaBlendingOn;
    break;
  case rwRENDERSTATEFOGENABLE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.fogOn;
    break;
  case rwRENDERSTATEFOGCOLOR:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
            RenderState.fogColor.super_RwRGBA_Base.field_0;
    break;
  case rwRENDERSTATEFOGTYPE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.fogType;
    break;
  case rwRENDERSTATECULLMODE:
    aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.cullMode;
  }
  *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)param = aVar2;
LAB_00340f90:
  RVar1 = 1;
switchD_00340e88_caseD_3:
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x340e70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x340e88` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x340e98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x340e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x340e9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x340ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 6 | `0x340ea0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x340ea0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x340ea0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x340ea0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x340ea0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x340ea0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x340ea0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x340ea0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x340ea0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x340ea0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x340ea0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x340ea0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x340ea0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x340ea0` | **INDIRECT** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x340ea0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x340ea0` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x340ea4` | **BRANCH** | `` | `(ram, 0x340f90, 1)` | Unconditional jump to target address |
| 23 | `0x340eb0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x340ebc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x340ebc` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x340ebc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 27 | `0x340ec0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x340ec0` | **PTRADD** | `(unique, 0x10000095, 8)` | `(ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x340ec0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 30 | `0x340ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 31 | `0x340ec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x340ec8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x340ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x1, 4)` | Store value to memory address |
| 34 | `0x340ed4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x340ed4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x340ed4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x340ed4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x340ed4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x340ed4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x340ed4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x340ed4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x340ed4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x340ed4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x340ed4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x340ed4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x340ed4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x340ed4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x340ed4` | **INDIRECT** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x340ed4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x340ed4` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x340ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 52 | `0x340ed8` | **COPY** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4)` | Direct copy/assignment of a value |
| 53 | `0x340ed8` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 54 | `0x340ed8` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 55 | `0x340ed8` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 56 | `0x340ed8` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 57 | `0x340ed8` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 58 | `0x340ed8` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 59 | `0x340ed8` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 60 | `0x340ed8` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 61 | `0x340ed8` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 62 | `0x340ed8` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 63 | `0x340ed8` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 64 | `0x340ed8` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 65 | `0x340ed8` | **COPY** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4)` | Direct copy/assignment of a value |
| 66 | `0x340ed8` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 67 | `0x340ee8` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 68 | `0x340ee8` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000081, 4)` | Direct copy/assignment of a value |
| 69 | `0x340ee8` | **CAST** | `(unique, 0x10000081, 4)` | `(ram, 0x99014c, 4)` | Type cast without changing bit representation |
| 70 | `0x340ef4` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 71 | `0x340ef4` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x1000007d, 4)` | Direct copy/assignment of a value |
| 72 | `0x340ef4` | **CAST** | `(unique, 0x1000007d, 4)` | `(ram, 0x990120, 4)` | Type cast without changing bit representation |
| 73 | `0x340f04` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 74 | `0x340f04` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| 75 | `0x340f04` | **CAST** | `(unique, 0x10000079, 4)` | `(ram, 0x990150, 4)` | Type cast without changing bit representation |
| 76 | `0x340f14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x340f18` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x340f18` | **PTRADD** | `(unique, 0x10000071, 8)` | `(ram, 0x990130, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x340f18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 80 | `0x340f1c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 81 | `0x340f2c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 82 | `0x340f2c` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x1000006d, 4)` | Direct copy/assignment of a value |
| 83 | `0x340f2c` | **CAST** | `(unique, 0x1000006d, 4)` | `(ram, 0x990154, 4)` | Type cast without changing bit representation |
| 84 | `0x340f3c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 85 | `0x340f3c` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 86 | `0x340f3c` | **CAST** | `(unique, 0x10000069, 4)` | `(ram, 0x990158, 4)` | Type cast without changing bit representation |
| 87 | `0x340f4c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 88 | `0x340f4c` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| 89 | `0x340f4c` | **CAST** | `(unique, 0x10000065, 4)` | `(ram, 0x99015c, 4)` | Type cast without changing bit representation |
| 90 | `0x340f5c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 91 | `0x340f5c` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| 92 | `0x340f5c` | **CAST** | `(unique, 0x10000061, 4)` | `(ram, 0x990160, 4)` | Type cast without changing bit representation |
| 93 | `0x340f6c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 94 | `0x340f6c` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x1000005d, 4)` | Direct copy/assignment of a value |
| 95 | `0x340f6c` | **CAST** | `(unique, 0x1000005d, 4)` | `(ram, 0x990164, 4)` | Type cast without changing bit representation |
| 96 | `0x340f7c` | **BRANCH** | `` | `(ram, 0x340f8c, 1)` | Unconditional jump to target address |
| 97 | `0x340f7c` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000059, 4)` | Direct copy/assignment of a value |
| 98 | `0x340f7c` | **CAST** | `(unique, 0x10000059, 4)` | `(ram, 0x990168, 4)` | Type cast without changing bit representation |
| 99 | `0x340f88` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| 100 | `0x340f88` | **CAST** | `(unique, 0x10000055, 4)` | `(ram, 0x99019c, 4)` | Type cast without changing bit representation |
| 101 | `0x340f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 102 | `0x340f8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000051, 4), (unique, 0x1000002d, 4), (unique, 0x10000031...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x340f8c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x340f8c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x340f8c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x340f8c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x340f8c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x340f8c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x340f8c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x340f8c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x340f8c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x340f8c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x340f8c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x340f8c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x340f8c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x340f8c` | **INDIRECT** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x340f8c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x340f8c` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x340f90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 120 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4), (ram, 0x990168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x340f90` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x340f94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 136 | `0x340f94` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 137 | `0x340f94` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x340f94` | **COPY** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4)` | Direct copy/assignment of a value |
| 139 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x340f94` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 141 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x340f94` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 143 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x340f94` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 145 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x340f94` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 147 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x340f94` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 149 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x340f94` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 151 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x340f94` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 153 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x340f94` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 155 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x340f94` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 157 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x340f94` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 159 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x340f94` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 161 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x340f94` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 163 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x340f94` | **COPY** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4)` | Direct copy/assignment of a value |
| 165 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x990168, 4)` | `(ram, 0x990168, 4), (ram, 0x990168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x340f94` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 167 | `0x340f94` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVar2 | (unique, 0x3b200, 4) | ? | — | 224 | 372 | 148 |
| aVar2 | (unique, 0x49a00, 4) | ? | — | 145 | 372 | 227 |
| aVar2 | (unique, 0x49a00, 4) | ? | — | 204 | 372 | 168 |
| aVar2 | (unique, 0x1000002d, 4) | ? | — | 372 | 494 | 122 |
| aVar2 | (unique, 0x10000031, 4) | ? | — | 372 | 495 | 123 |
| aVar2 | (unique, 0x10000035, 4) | ? | — | 372 | 496 | 124 |
| aVar2 | (unique, 0x10000039, 4) | ? | — | 372 | 497 | 125 |
| aVar2 | (unique, 0x1000003d, 4) | ? | — | 372 | 498 | 126 |
| aVar2 | (unique, 0x10000041, 4) | ? | — | 372 | 499 | 127 |
| aVar2 | (unique, 0x10000045, 4) | ? | — | 372 | 500 | 128 |
| aVar2 | (unique, 0x10000049, 4) | ? | — | 372 | 501 | 129 |
| aVar2 | (unique, 0x1000004d, 4) | ? | — | 372 | 502 | 130 |
| aVar2 | (unique, 0x10000051, 4) | ? | — | 372 | 503 | 131 |
| aVar2 | (register, 0x4040, 4) | ? | — | 54 | 372 | 318 |
| RVar1 | (register, 0x4000, 4) | ? | — | 339 | 366 | 27 |
| RVar1 | (register, 0x4000, 4) | ? | — | 365 | 366 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 366 | 367 | 1 |
| state | (register, 0x4000, 4) | ? | — | 39 | 39 | 0 |
| param | (register, 0x4008, 8) | ? | — | 515 | 519 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| param | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| state | RwRenderState | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| aVar2 | (register, 0x4040, 4) | 0x340f8c | STORE@0x340f8c |
| RVar1 | (register, 0x4000, 4) | 0x340f94 | COPY@0x340f94 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 39

## Decompiler AST

Nodes: 356 | Edges: 355

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x340e68 | — |
| block_1 | BlockNode | B1 | 0x340f80 | — |
| block_2 | BlockNode | B2 | 0x340f70 | — |
| block_3 | BlockNode | B3 | 0x340f60 | — |
| block_4 | BlockNode | B4 | 0x340f50 | — |
| block_5 | BlockNode | B5 | 0x340f40 | — |
| block_6 | BlockNode | B6 | 0x340f30 | — |
| block_7 | BlockNode | B7 | 0x340f20 | — |
| block_8 | BlockNode | B8 | 0x340f08 | — |
| block_9 | BlockNode | B9 | 0x340ef8 | — |
| block_10 | BlockNode | B10 | 0x340eec | — |
| block_11 | BlockNode | B11 | 0x340edc | — |
| block_12 | BlockNode | B12 | 0x340ed0 | — |
| block_13 | BlockNode | B13 | 0x340ea8 | — |
| block_14 | BlockNode | B14 | 0x340ec8 | — |
| block_15 | BlockNode | B15 | 0x340f8c | — |
| block_16 | BlockNode | B16 | 0x340e8c | — |
| block_17 | BlockNode | B17 | 0x340f90 | — |
| block_18 | BlockNode | B18 | 0x340f94 | — |
| stmt_0 | StmtNode | assignment | 0x340e70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x340e88 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x340e98 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x990124, 1) | — | — |
| stmt_6 | StmtNode | load | 0x340e9c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x340e9c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x340ea0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x340ea0 | 6 |
| expr_13 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0xf6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x340ea0 | 7 |
| expr_15 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xf6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x340ea0 | 8 |
| expr_17 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xf6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x340ea0 | 9 |
| expr_19 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0xf6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x340ea0 | 10 |
| expr_21 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xf6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x340ea0 | 11 |
| expr_23 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0xf6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x340ea0 | 12 |
| expr_25 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0xf6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x340ea0 | 13 |
| expr_27 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xf6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x340ea0 | 14 |
| expr_29 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0xf6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x340ea0 | 15 |
| expr_31 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0xf6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x340ea0 | 16 |
| expr_33 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xf6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x340ea0 | 17 |
| expr_35 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0xf6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x340ea0 | 18 |
| expr_37 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0xf6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x340ea0 | 19 |
| expr_39 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4), (const, 0xf6, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x340ea0 | 20 |
| expr_41 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xf6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x340ea0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x340ea4 | 22 |
| expr_45 | ExprNode | None (ram, 0x340f90, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x340eb0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_48 | StmtNode | load | 0x340ebc | 24 |
| expr_49 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x340ebc | 25 |
| expr_51 | ExprNode | (unique, 0x1000008d, 8) (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x340ebc | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x340ec0 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x340ec0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000095, 8) (ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x340ec0 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x340ec4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x340ec8 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x340ec8 | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x340ed4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x340ed4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x340ed4 | 35 |
| expr_71 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0xb3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x340ed4 | 36 |
| expr_73 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xb3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x340ed4 | 37 |
| expr_75 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xb3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x340ed4 | 38 |
| expr_77 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0xb3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x340ed4 | 39 |
| expr_79 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xb3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x340ed4 | 40 |
| expr_81 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0xb3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x340ed4 | 41 |
| expr_83 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0xb3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x340ed4 | 42 |
| expr_85 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xb3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x340ed4 | 43 |
| expr_87 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0xb3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x340ed4 | 44 |
| expr_89 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0xb3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x340ed4 | 45 |
| expr_91 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0xb3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x340ed4 | 46 |
| expr_93 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0xb3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x340ed4 | 47 |
| expr_95 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0xb3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x340ed4 | 48 |
| expr_97 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4), (const, 0xb3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x340ed4 | 49 |
| expr_99 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xb3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x340ed4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | return | 0x340ed8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x340ed8 | 52 |
| expr_105 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x340ed8 | 53 |
| expr_107 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x340ed8 | 54 |
| expr_109 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x340ed8 | 55 |
| expr_111 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x340ed8 | 56 |
| expr_113 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x340ed8 | 57 |
| expr_115 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x340ed8 | 58 |
| expr_117 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x340ed8 | 59 |
| expr_119 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x340ed8 | 60 |
| expr_121 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x340ed8 | 61 |
| expr_123 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x340ed8 | 62 |
| expr_125 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x340ed8 | 63 |
| expr_127 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x340ed8 | 64 |
| expr_129 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x340ed8 | 65 |
| expr_131 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x340ed8 | 66 |
| expr_133 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x340ee8 | 67 |
| expr_135 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x340ee8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x10000081, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x340ee8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000081, 4) (ram, 0x99014c, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x340ef4 | 70 |
| expr_141 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x340ef4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000049, 4) (unique, 0x1000007d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x340ef4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007d, 4) (ram, 0x990120, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x340f04 | 73 |
| expr_147 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x340f04 | 74 |
| expr_149 | ExprNode | (unique, 0x10000045, 4) (unique, 0x10000079, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x340f04 | 75 |
| expr_151 | ExprNode | (unique, 0x10000079, 4) (ram, 0x990150, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x340f14 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (ram, 0x990124, 1) | — | — |
| stmt_154 | StmtNode | load | 0x340f18 | 77 |
| expr_155 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x340f18 | 78 |
| expr_157 | ExprNode | (unique, 0x10000071, 8) (ram, 0x990130, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x340f18 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x340f1c | 80 |
| expr_161 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x340f2c | 81 |
| expr_163 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x340f2c | 82 |
| expr_165 | ExprNode | (unique, 0x10000041, 4) (unique, 0x1000006d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x340f2c | 83 |
| expr_167 | ExprNode | (unique, 0x1000006d, 4) (ram, 0x990154, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x340f3c | 84 |
| expr_169 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x340f3c | 85 |
| expr_171 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x10000069, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x340f3c | 86 |
| expr_173 | ExprNode | (unique, 0x10000069, 4) (ram, 0x990158, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x340f4c | 87 |
| expr_175 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x340f4c | 88 |
| expr_177 | ExprNode | (unique, 0x10000039, 4) (unique, 0x10000065, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x340f4c | 89 |
| expr_179 | ExprNode | (unique, 0x10000065, 4) (ram, 0x99015c, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x340f5c | 90 |
| expr_181 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x340f5c | 91 |
| expr_183 | ExprNode | (unique, 0x10000035, 4) (unique, 0x10000061, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x340f5c | 92 |
| expr_185 | ExprNode | (unique, 0x10000061, 4) (ram, 0x990160, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x340f6c | 93 |
| expr_187 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x340f6c | 94 |
| expr_189 | ExprNode | (unique, 0x10000031, 4) (unique, 0x1000005d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x340f6c | 95 |
| expr_191 | ExprNode | (unique, 0x1000005d, 4) (ram, 0x990164, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x340f7c | 96 |
| expr_193 | ExprNode | None (ram, 0x340f8c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x340f7c | 97 |
| expr_195 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x10000059, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x340f7c | 98 |
| expr_197 | ExprNode | (unique, 0x10000059, 4) (ram, 0x990168, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x340f88 | 99 |
| expr_199 | ExprNode | (unique, 0x10000051, 4) (unique, 0x10000055, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x340f88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000055, 4) (ram, 0x99019c, 4) | — | — |
| stmt_202 | StmtNode | store | 0x340f8c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x340f8c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x10000051, 4), (unique, 0x1000002d, 4), (uniq... | — | — |
| stmt_206 | StmtNode | assignment | 0x340f8c | 103 |
| expr_207 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0x36, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x340f8c | 104 |
| expr_209 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x36, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x340f8c | 105 |
| expr_211 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x36, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x340f8c | 106 |
| expr_213 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x36, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x340f8c | 107 |
| expr_215 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x36, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x340f8c | 108 |
| expr_217 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x36, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x340f8c | 109 |
| expr_219 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x36, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x340f8c | 110 |
| expr_221 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x36, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x340f8c | 111 |
| expr_223 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x36, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x340f8c | 112 |
| expr_225 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x36, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x340f8c | 113 |
| expr_227 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x36, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x340f8c | 114 |
| expr_229 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x36, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x340f8c | 115 |
| expr_231 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x36, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x340f8c | 116 |
| expr_233 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4), (const, 0x36, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x340f8c | 117 |
| expr_235 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x36, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x340f8c | 118 |
| expr_237 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x340f90 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x340f90 | 120 |
| expr_241 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (ram, 0x990120, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x340f90 | 121 |
| expr_243 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x340f90 | 122 |
| expr_245 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x340f90 | 123 |
| expr_247 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x340f90 | 124 |
| expr_249 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x340f90 | 125 |
| expr_251 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x340f90 | 126 |
| expr_253 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (ram, 0x99014c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x340f90 | 127 |
| expr_255 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x340f90 | 128 |
| expr_257 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (ram, 0x990154, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x340f90 | 129 |
| expr_259 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (ram, 0x990158, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x340f90 | 130 |
| expr_261 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x340f90 | 131 |
| expr_263 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (ram, 0x990160, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x340f90 | 132 |
| expr_265 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (ram, 0x990164, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x340f90 | 133 |
| expr_267 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4), (ram, 0x990168, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x340f90 | 134 |
| expr_269 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_270 | StmtNode | return | 0x340f94 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x340f94 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x340f94 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x340f94 | 138 |
| expr_277 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x340f94 | 139 |
| expr_279 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (ram, 0x990120, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x340f94 | 140 |
| expr_281 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x340f94 | 141 |
| expr_283 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x340f94 | 142 |
| expr_285 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x340f94 | 143 |
| expr_287 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x340f94 | 144 |
| expr_289 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x340f94 | 145 |
| expr_291 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x340f94 | 146 |
| expr_293 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x340f94 | 147 |
| expr_295 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x340f94 | 148 |
| expr_297 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x340f94 | 149 |
| expr_299 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x340f94 | 150 |
| expr_301 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x340f94 | 151 |
| expr_303 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (ram, 0x99014c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x340f94 | 152 |
| expr_305 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x340f94 | 153 |
| expr_307 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x340f94 | 154 |
| expr_309 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x340f94 | 155 |
| expr_311 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (ram, 0x990154, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x340f94 | 156 |
| expr_313 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x340f94 | 157 |
| expr_315 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (ram, 0x990158, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x340f94 | 158 |
| expr_317 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x340f94 | 159 |
| expr_319 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x340f94 | 160 |
| expr_321 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x340f94 | 161 |
| expr_323 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (ram, 0x990160, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x340f94 | 162 |
| expr_325 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x340f94 | 163 |
| expr_327 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (ram, 0x990164, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x340f94 | 164 |
| expr_329 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x340f94 | 165 |
| expr_331 | ExprNode | (ram, 0x990168, 4) (ram, 0x990168, 4), (ram, 0x990168, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x340f94 | 166 |
| expr_333 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x340f94 | 167 |
| expr_335 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x340e70 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x340e88 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x340e98 | (register, 0x4040, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4040, 8) | (ram, 0x990124, 1) | inferred |
| 3 | 0x340e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x340e9c | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x340ea0 | *((unique, 0x100000a5, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4040, 8) | exact |
| 6 | 0x340ea0 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xf6, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xf6, 4) | inferred |
| 7 | 0x340ea0 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xf6, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xf6, 4) | inferred |
| 8 | 0x340ea0 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xf6, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xf6, 4) | inferred |
| 9 | 0x340ea0 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xf6, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xf6, 4) | inferred |
| 10 | 0x340ea0 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xf6, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xf6, 4) | inferred |
| 11 | 0x340ea0 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xf6, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xf6, 4) | inferred |
| 12 | 0x340ea0 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0xf6, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0xf6, 4) | inferred |
| 13 | 0x340ea0 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xf6, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xf6, 4) | inferred |
| 14 | 0x340ea0 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0xf6, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0xf6, 4) | inferred |
| 15 | 0x340ea0 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0xf6, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0xf6, 4) | inferred |
| 16 | 0x340ea0 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xf6, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xf6, 4) | inferred |
| 17 | 0x340ea0 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0xf6, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0xf6, 4) | inferred |
| 18 | 0x340ea0 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0xf6, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0xf6, 4) | inferred |
| 19 | 0x340ea0 | (ram, 0x990168, 4) = indirect((ram, 0x990168, 4), (const, 0xf6, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4), (const, 0xf6, 4) | inferred |
| 20 | 0x340ea0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xf6, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xf6, 4) | inferred |
| 21 | 0x340ea0 | (unique, 0x100000a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x340ea4 | branch((ram, 0x340f90, 1)) |  | (ram, 0x340f90, 1) | inferred |
| 23 | 0x340eb0 | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 24 | 0x340ebc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x340ebc | (unique, 0x1000008d, 8) = ptradd((ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000008d, 8) | (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 26 | 0x340ebc | (unique, 0xe300, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8) | inferred |
| 27 | 0x340ec0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x340ec0 | (unique, 0x10000095, 8) = ptradd((ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000095, 8) | (ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 29 | 0x340ec0 | (unique, 0xe300, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8) | inferred |
| 30 | 0x340ec4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 31 | 0x340ec8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x340ec8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x340ed4 | *((unique, 0x10000085, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x1, 4) | exact |
| 34 | 0x340ed4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x340ed4 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xb3, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xb3, 4) | inferred |
| 36 | 0x340ed4 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xb3, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xb3, 4) | inferred |
| 37 | 0x340ed4 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xb3, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xb3, 4) | inferred |
| 38 | 0x340ed4 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xb3, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xb3, 4) | inferred |
| 39 | 0x340ed4 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xb3, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xb3, 4) | inferred |
| 40 | 0x340ed4 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xb3, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xb3, 4) | inferred |
| 41 | 0x340ed4 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0xb3, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0xb3, 4) | inferred |
| 42 | 0x340ed4 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xb3, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xb3, 4) | inferred |
| 43 | 0x340ed4 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0xb3, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0xb3, 4) | inferred |
| 44 | 0x340ed4 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0xb3, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0xb3, 4) | inferred |
| 45 | 0x340ed4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xb3, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xb3, 4) | inferred |
| 46 | 0x340ed4 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0xb3, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0xb3, 4) | inferred |
| 47 | 0x340ed4 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0xb3, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0xb3, 4) | inferred |
| 48 | 0x340ed4 | (ram, 0x990168, 4) = indirect((ram, 0x990168, 4), (const, 0xb3, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4), (const, 0xb3, 4) | inferred |
| 49 | 0x340ed4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xb3, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xb3, 4) | inferred |
| 50 | 0x340ed4 | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x340ed8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x340ed8 | (ram, 0x990120, 4) = copy((ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4) | inferred |
| 53 | 0x340ed8 | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |
| 54 | 0x340ed8 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |
| 55 | 0x340ed8 | (ram, 0x990130, 8) = copy((ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8) | inferred |
| 56 | 0x340ed8 | (ram, 0x990138, 8) = copy((ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8) | inferred |
| 57 | 0x340ed8 | (ram, 0x990140, 8) = copy((ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8) | inferred |
| 58 | 0x340ed8 | (ram, 0x99014c, 4) = copy((ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4) | inferred |
| 59 | 0x340ed8 | (ram, 0x990150, 4) = copy((ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4) | inferred |
| 60 | 0x340ed8 | (ram, 0x990154, 4) = copy((ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4) | inferred |
| 61 | 0x340ed8 | (ram, 0x990158, 4) = copy((ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4) | inferred |
| 62 | 0x340ed8 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |
| 63 | 0x340ed8 | (ram, 0x990160, 4) = copy((ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4) | inferred |
| 64 | 0x340ed8 | (ram, 0x990164, 4) = copy((ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4) | inferred |
| 65 | 0x340ed8 | (ram, 0x990168, 4) = copy((ram, 0x990168, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4) | inferred |
| 66 | 0x340ed8 | (ram, 0x99019c, 4) = copy((ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4) | inferred |
| 67 | 0x340ee8 | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 68 | 0x340ee8 | (unique, 0x1000004d, 4) = copy((unique, 0x10000081, 4)) | (unique, 0x1000004d, 4) | (unique, 0x10000081, 4) | inferred |
| 69 | 0x340ee8 | (unique, 0x10000081, 4) = cast((ram, 0x99014c, 4)) | (unique, 0x10000081, 4) | (ram, 0x99014c, 4) | inferred |
| 70 | 0x340ef4 | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 71 | 0x340ef4 | (unique, 0x10000049, 4) = copy((unique, 0x1000007d, 4)) | (unique, 0x10000049, 4) | (unique, 0x1000007d, 4) | inferred |
| 72 | 0x340ef4 | (unique, 0x1000007d, 4) = cast((ram, 0x990120, 4)) | (unique, 0x1000007d, 4) | (ram, 0x990120, 4) | inferred |
| 73 | 0x340f04 | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 74 | 0x340f04 | (unique, 0x10000045, 4) = copy((unique, 0x10000079, 4)) | (unique, 0x10000045, 4) | (unique, 0x10000079, 4) | inferred |
| 75 | 0x340f04 | (unique, 0x10000079, 4) = cast((ram, 0x990150, 4)) | (unique, 0x10000079, 4) | (ram, 0x990150, 4) | inferred |
| 76 | 0x340f14 | (register, 0x4040, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4040, 8) | (ram, 0x990124, 1) | inferred |
| 77 | 0x340f18 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x340f18 | (unique, 0x10000071, 8) = ptradd((ram, 0x990130, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000071, 8) | (ram, 0x990130, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 79 | 0x340f18 | (unique, 0xe300, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8) | inferred |
| 80 | 0x340f1c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 81 | 0x340f2c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 82 | 0x340f2c | (unique, 0x10000041, 4) = copy((unique, 0x1000006d, 4)) | (unique, 0x10000041, 4) | (unique, 0x1000006d, 4) | inferred |
| 83 | 0x340f2c | (unique, 0x1000006d, 4) = cast((ram, 0x990154, 4)) | (unique, 0x1000006d, 4) | (ram, 0x990154, 4) | inferred |
| 84 | 0x340f3c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 85 | 0x340f3c | (unique, 0x1000003d, 4) = copy((unique, 0x10000069, 4)) | (unique, 0x1000003d, 4) | (unique, 0x10000069, 4) | inferred |
| 86 | 0x340f3c | (unique, 0x10000069, 4) = cast((ram, 0x990158, 4)) | (unique, 0x10000069, 4) | (ram, 0x990158, 4) | inferred |
| 87 | 0x340f4c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 88 | 0x340f4c | (unique, 0x10000039, 4) = copy((unique, 0x10000065, 4)) | (unique, 0x10000039, 4) | (unique, 0x10000065, 4) | inferred |
| 89 | 0x340f4c | (unique, 0x10000065, 4) = cast((ram, 0x99015c, 4)) | (unique, 0x10000065, 4) | (ram, 0x99015c, 4) | inferred |
| 90 | 0x340f5c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 91 | 0x340f5c | (unique, 0x10000035, 4) = copy((unique, 0x10000061, 4)) | (unique, 0x10000035, 4) | (unique, 0x10000061, 4) | inferred |
| 92 | 0x340f5c | (unique, 0x10000061, 4) = cast((ram, 0x990160, 4)) | (unique, 0x10000061, 4) | (ram, 0x990160, 4) | inferred |
| 93 | 0x340f6c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 94 | 0x340f6c | (unique, 0x10000031, 4) = copy((unique, 0x1000005d, 4)) | (unique, 0x10000031, 4) | (unique, 0x1000005d, 4) | inferred |
| 95 | 0x340f6c | (unique, 0x1000005d, 4) = cast((ram, 0x990164, 4)) | (unique, 0x1000005d, 4) | (ram, 0x990164, 4) | inferred |
| 96 | 0x340f7c | branch((ram, 0x340f8c, 1)) |  | (ram, 0x340f8c, 1) | inferred |
| 97 | 0x340f7c | (unique, 0x1000002d, 4) = copy((unique, 0x10000059, 4)) | (unique, 0x1000002d, 4) | (unique, 0x10000059, 4) | inferred |
| 98 | 0x340f7c | (unique, 0x10000059, 4) = cast((ram, 0x990168, 4)) | (unique, 0x10000059, 4) | (ram, 0x990168, 4) | inferred |
| 99 | 0x340f88 | (unique, 0x10000051, 4) = copy((unique, 0x10000055, 4)) | (unique, 0x10000051, 4) | (unique, 0x10000055, 4) | inferred |
| 100 | 0x340f88 | (unique, 0x10000055, 4) = cast((ram, 0x99019c, 4)) | (unique, 0x10000055, 4) | (ram, 0x99019c, 4) | inferred |
| 101 | 0x340f8c | *((unique, 0x1000009d, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x4040, 4) | exact |
| 102 | 0x340f8c | (register, 0x4040, 4) = phi((unique, 0x10000051, 4), (unique, 0x1000002d, 4), (unique, 0x10000031, 4), (unique, 0x10000035, 4), (unique, 0x10000039, 4), (unique, 0x1000003d, 4), (unique, 0x10000041, 4), (unique, 0x49a00, 4), (unique, 0x10000045, 4), (unique, 0x10000049, 4), (unique, 0x1000004d, 4), (unique, 0x49a00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x10000051, 4), (unique, 0x1000002d, 4), (unique, 0x100000... | inferred |
| 103 | 0x340f8c | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0x36, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0x36, 4) | inferred |
| 104 | 0x340f8c | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x36, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x36, 4) | inferred |
| 105 | 0x340f8c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x36, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x36, 4) | inferred |
| 106 | 0x340f8c | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x36, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x36, 4) | inferred |
| 107 | 0x340f8c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x36, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x36, 4) | inferred |
| 108 | 0x340f8c | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x36, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x36, 4) | inferred |
| 109 | 0x340f8c | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x36, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x36, 4) | inferred |
| 110 | 0x340f8c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x36, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x36, 4) | inferred |
| 111 | 0x340f8c | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x36, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x36, 4) | inferred |
| 112 | 0x340f8c | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x36, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x36, 4) | inferred |
| 113 | 0x340f8c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x36, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x36, 4) | inferred |
| 114 | 0x340f8c | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x36, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x36, 4) | inferred |
| 115 | 0x340f8c | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x36, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x36, 4) | inferred |
| 116 | 0x340f8c | (ram, 0x990168, 4) = indirect((ram, 0x990168, 4), (const, 0x36, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4), (const, 0x36, 4) | inferred |
| 117 | 0x340f8c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x36, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x36, 4) | inferred |
| 118 | 0x340f8c | (unique, 0x1000009d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x340f90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 120 | 0x340f90 | (ram, 0x990120, 4) = phi((ram, 0x990120, 4), (ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (ram, 0x990120, 4) | inferred |
| 121 | 0x340f90 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 122 | 0x340f90 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 123 | 0x340f90 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 124 | 0x340f90 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 125 | 0x340f90 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 126 | 0x340f90 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 127 | 0x340f90 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 128 | 0x340f90 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 129 | 0x340f90 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 130 | 0x340f90 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 131 | 0x340f90 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 132 | 0x340f90 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 133 | 0x340f90 | (ram, 0x990168, 4) = phi((ram, 0x990168, 4), (ram, 0x990168, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4), (ram, 0x990168, 4) | inferred |
| 134 | 0x340f90 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 135 | 0x340f94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 136 | 0x340f94 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 137 | 0x340f94 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 138 | 0x340f94 | (ram, 0x990120, 4) = copy((ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4) | inferred |
| 139 | 0x340f94 | (ram, 0x990120, 4) = phi((ram, 0x990120, 4), (ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (ram, 0x990120, 4) | inferred |
| 140 | 0x340f94 | (ram, 0x990124, 1) = copy((ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1) | inferred |
| 141 | 0x340f94 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 142 | 0x340f94 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |
| 143 | 0x340f94 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 144 | 0x340f94 | (ram, 0x990130, 8) = copy((ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8) | inferred |
| 145 | 0x340f94 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 146 | 0x340f94 | (ram, 0x990138, 8) = copy((ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8) | inferred |
| 147 | 0x340f94 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 148 | 0x340f94 | (ram, 0x990140, 8) = copy((ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8) | inferred |
| 149 | 0x340f94 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 150 | 0x340f94 | (ram, 0x99014c, 4) = copy((ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4) | inferred |
| 151 | 0x340f94 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 152 | 0x340f94 | (ram, 0x990150, 4) = copy((ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4) | inferred |
| 153 | 0x340f94 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 154 | 0x340f94 | (ram, 0x990154, 4) = copy((ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4) | inferred |
| 155 | 0x340f94 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 156 | 0x340f94 | (ram, 0x990158, 4) = copy((ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4) | inferred |
| 157 | 0x340f94 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 158 | 0x340f94 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |
| 159 | 0x340f94 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 160 | 0x340f94 | (ram, 0x990160, 4) = copy((ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4) | inferred |
| 161 | 0x340f94 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 162 | 0x340f94 | (ram, 0x990164, 4) = copy((ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4) | inferred |
| 163 | 0x340f94 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 164 | 0x340f94 | (ram, 0x990168, 4) = copy((ram, 0x990168, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4) | inferred |
| 165 | 0x340f94 | (ram, 0x990168, 4) = phi((ram, 0x990168, 4), (ram, 0x990168, 4)) | (ram, 0x990168, 4) | (ram, 0x990168, 4), (ram, 0x990168, 4) | inferred |
| 166 | 0x340f94 | (ram, 0x99019c, 4) = copy((ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4) | inferred |
| 167 | 0x340f94 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x340e68\n0x340e88"]
    BB1["Block 1\n0x340f80\n0x340f88"]
    BB2["Block 2\n0x340f70\n0x340f7c"]
    BB3["Block 3\n0x340f60\n0x340f6c"]
    BB4["Block 4\n0x340f50\n0x340f5c"]
    BB5["Block 5\n0x340f40\n0x340f4c"]
    BB6["Block 6\n0x340f30\n0x340f3c"]
    BB7["Block 7\n0x340f20\n0x340f2c"]
    BB8["Block 8\n0x340f08\n0x340f1c"]
    BB9["Block 9\n0x340ef8\n0x340f04"]
    BB10["Block 10\n0x340eec\n0x340ef4"]
    BB11["Block 11\n0x340edc\n0x340ee8"]
    BB12["Block 12\n0x340ed0\n0x340ed8"]
    BB13["Block 13\n0x340ea8\n0x340ec8"]
    BB14["Block 14\n0x340ec8\n0x340ec8"]
    BB15["Block 15\n0x340f8c\n0x340f8c"]
    BB16["Block 16\n0x340e8c\n0x340ea4"]
    BB17["Block 17\n0x340f90\n0x340f90"]
    BB18["Block 18\n0x340f94\n0x340f94"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"fallthrough"| BB15
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x340e68 | 0x340e88 | 0 | 15 |
| 1 | 0x340f80 | 0x340f88 | 1 | 1 |
| 2 | 0x340f70 | 0x340f7c | 1 | 1 |
| 3 | 0x340f60 | 0x340f6c | 1 | 1 |
| 4 | 0x340f50 | 0x340f5c | 1 | 1 |
| 5 | 0x340f40 | 0x340f4c | 1 | 1 |
| 6 | 0x340f30 | 0x340f3c | 1 | 1 |
| 7 | 0x340f20 | 0x340f2c | 1 | 1 |
| 8 | 0x340f08 | 0x340f1c | 1 | 1 |
| 9 | 0x340ef8 | 0x340f04 | 1 | 1 |
| 10 | 0x340eec | 0x340ef4 | 1 | 1 |
| 11 | 0x340edc | 0x340ee8 | 1 | 1 |
| 12 | 0x340ed0 | 0x340ed8 | 1 | 0 |
| 13 | 0x340ea8 | 0x340ec8 | 1 | 2 |
| 14 | 0x340ec8 | 0x340ec8 | 1 | 1 |
| 15 | 0x340f8c | 0x340f8c | 13 | 1 |
| 16 | 0x340e8c | 0x340ea4 | 1 | 1 |
| 17 | 0x340f90 | 0x340f90 | 2 | 1 |
| 18 | 0x340f94 | 0x340f94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x340e68\n0x340e77"]
    BB1["Block 1\n0x340e78\n0x340e87"]
    BB2["Block 2\n0x340e88\n0x340e8b"]
    BB3["Block 3\n0x340e8c\n0x340ea7"]
    BB4["Block 4\n0x340ea8\n0x340ecf"]
    BB5["Block 5\n0x340ed0\n0x340edb"]
    BB6["Block 6\n0x340edc\n0x340eeb"]
    BB7["Block 7\n0x340eec\n0x340ef7"]
    BB8["Block 8\n0x340ef8\n0x340f07"]
    BB9["Block 9\n0x340f08\n0x340f1f"]
    BB10["Block 10\n0x340f20\n0x340f2f"]
    BB11["Block 11\n0x340f30\n0x340f3f"]
    BB12["Block 12\n0x340f40\n0x340f4f"]
    BB13["Block 13\n0x340f50\n0x340f5f"]
    BB14["Block 14\n0x340f60\n0x340f6f"]
    BB15["Block 15\n0x340f70\n0x340f7f"]
    BB16["Block 16\n0x340f80\n0x340f8b"]
    BB17["Block 17\n0x340f8c\n0x340f8f"]
    BB18["Block 18\n0x340f90\n0x340f93"]
    BB19["Block 19\n0x340f94\n0x340f97"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"UNCONDITIONAL JUMP"| BB18
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x340e68 | 0x340e77 | 4 |
| 1 | 0x340e78 | 0x340e87 | 4 |
| 2 | 0x340e88 | 0x340e8b | 1 |
| 3 | 0x340e8c | 0x340ea7 | 7 |
| 4 | 0x340ea8 | 0x340ecf | 10 |
| 5 | 0x340ed0 | 0x340edb | 3 |
| 6 | 0x340edc | 0x340eeb | 4 |
| 7 | 0x340eec | 0x340ef7 | 3 |
| 8 | 0x340ef8 | 0x340f07 | 4 |
| 9 | 0x340f08 | 0x340f1f | 6 |
| 10 | 0x340f20 | 0x340f2f | 4 |
| 11 | 0x340f30 | 0x340f3f | 4 |
| 12 | 0x340f40 | 0x340f4f | 4 |
| 13 | 0x340f50 | 0x340f5f | 4 |
| 14 | 0x340f60 | 0x340f6f | 4 |
| 15 | 0x340f70 | 0x340f7f | 4 |
| 16 | 0x340f80 | 0x340f8b | 3 |
| 17 | 0x340f8c | 0x340f8f | 1 |
| 18 | 0x340f90 | 0x340f93 | 1 |
| 19 | 0x340f94 | 0x340f97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 13 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 15 | 0..14 | 16, 13, 18, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=15 |
| indirect_branch | 0 | 0x340e88 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000009d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLGetRenderState["_rwOpenGLGetRenderState"]
    _rwOpenGLGetRenderState_caller["_rwOpenGLGetRenderState"]
    _rwOpenGLGetRenderState_caller --> _rwOpenGLGetRenderState
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949220` | — | — | DATA | No | Yes |
| `0x3302ec` | _rwOpenGLGetRenderState | — | COMPUTED_CALL | Yes | Yes |
| `0x952088` | — | — | DATA | No | Yes |
| `0x866fe0` | — | — | INDIRECTION | No | Yes |
| `0x888938` | — | — | DATA | No | Yes |
