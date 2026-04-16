# Function: `RpMaterialUVAnimSubAnimTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f8fc` |
| **Signature** | `RpMaterial * RpMaterialUVAnimSubAnimTime(RpMaterial * material, RwReal deltaTime)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x35f8fc` .. `0x35f9b7` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1435
DWARF DIE: 9c3a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f8fc
 * Signature: RpMaterial * RpMaterialUVAnimSubAnimTime(RpMaterial * material, RwReal deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorSubAnimTime @ 0x32c950 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: /DWARF/rpuvanim.h/RpUVAnimMaterialGlobalVars
pack()
Structure RpUVAnimMaterialGlobalVars {
   0   Rw | /DWARF/rpuvanim.h/RpUVAnimMaterialGlobalVars
pack()
Structure RpUVAnimMaterialGlobalVars {
   0   RwInt32   4   engineOffset   ""
}
Length: 4 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

/* rpuvanim.cpp:1435
   DWARF DIE: 9c3a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialUVAnimSubAnimTime(RpMaterial *material,RwReal deltaTime)

{
  RpUVAnimMaterialGlobalVars RVar1;
  RtAnimInterpolator *pRVar2;
  
                    /* Unresolved local var: RpUVAnimMaterialExtension * materialExt@[???] */
  RVar1.engineOffset = RpUVAnimMaterialGlobals.engineOffset;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: RpUVAnimInterpolator * interp@[???] */
  pRVar2 = *(RtAnimInterpolator **)
            ((long)&material->pipeline + (long)RpUVAnimMaterialGlobals.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)
            ((long)&(material->surfaceProps).ambient + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)
            ((long)&(material->surfaceProps).diffuse + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)((long)&material[1].texture + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)
            ((long)&material[1].color.super_RwRGBA_Base.field_0 + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)((long)&material[1].pipeline + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)
            ((long)&material[1].surfaceProps.ambient + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  pRVar2 = *(RtAnimInterpolator **)
            ((long)&material[1].surfaceProps.diffuse + (long)RVar1.engineOffset);
  if (pRVar2 != (RtAnimInterpolator *)0x0) {
    RtAnimInterpolatorSubAnimTime(pRVar2,deltaTime);
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f8fc` | **COPY** | `(unique, 0x100001e0, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 1 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x35f91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001e0, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x35f924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x35f924` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35f924` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (register, 0x4040, 8)` | Integer addition |
| 12 | `0x35f924` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 13 | `0x35f924` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 14 | `0x35f928` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x35f928` | **CBRANCH** | `` | `(ram, 0x35f934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x35f930` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 17 | `0x35f930` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35f934` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x35f934` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35f934` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x35f934` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35f934` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (register, 0x4040, 8)` | Integer addition |
| 23 | `0x35f934` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 24 | `0x35f934` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 25 | `0x35f938` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x35f938` | **CBRANCH** | `` | `(ram, 0x35f944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x35f940` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 28 | `0x35f940` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35f944` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x35f944` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x35f944` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35f944` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x35f944` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (register, 0x4040, 8)` | Integer addition |
| 34 | `0x35f944` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 35 | `0x35f944` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 36 | `0x35f948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x35f948` | **CBRANCH** | `` | `(ram, 0x35f954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x35f950` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 39 | `0x35f950` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35f954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x35f954` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35f954` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x35f954` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x35f954` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (register, 0x4040, 8)` | Integer addition |
| 45 | `0x35f954` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 46 | `0x35f954` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 47 | `0x35f958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x35f958` | **CBRANCH** | `` | `(ram, 0x35f964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x35f960` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 50 | `0x35f960` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35f964` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x35f964` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x35f964` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x35f964` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35f964` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x35f964` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x35f964` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (register, 0x4040, 8)` | Integer addition |
| 58 | `0x35f964` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 59 | `0x35f964` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 60 | `0x35f968` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x35f968` | **CBRANCH** | `` | `(ram, 0x35f974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x35f970` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 63 | `0x35f970` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35f974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x35f974` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x35f974` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x35f974` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35f974` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (register, 0x4040, 8)` | Integer addition |
| 69 | `0x35f974` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 70 | `0x35f974` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 71 | `0x35f978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x35f978` | **CBRANCH** | `` | `(ram, 0x35f984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x35f980` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 74 | `0x35f980` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35f984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x35f984` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x35f984` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x35f984` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x35f984` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x35f984` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (register, 0x4040, 8)` | Integer addition |
| 81 | `0x35f984` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 82 | `0x35f984` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 83 | `0x35f988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x35f988` | **CBRANCH** | `` | `(ram, 0x35f994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x35f990` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 86 | `0x35f990` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35f994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x35f994` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x35f994` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x35f994` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x35f994` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x35f994` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (register, 0x4040, 8)` | Integer addition |
| 93 | `0x35f994` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 94 | `0x35f994` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 95 | `0x35f998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x35f998` | **CBRANCH** | `` | `(ram, 0x35f9a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x35f9a0` | **CALL** | `` | `(ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 98 | `0x35f9a0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35f9a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x35f9a4` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x35f9b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x35f9b4` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 110 | 584 | 474 |
| RVar1 | (unique, 0x100001e0, 4) | ? | — | 552 | 601 | 49 |
| deltaTime | (register, 0x5000, 4) | ? | — | 46 | 109 | 63 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 39 | 46 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 48 | 55 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 57 | 64 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 66 | 73 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 75 | 82 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 84 | 91 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 93 | 100 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 102 | 109 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| deltaTime | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |
| pRVar2 | RtAnimInterpolator * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 49

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f8fc | — |
| block_1 | BlockNode | B1 | 0x35f92c | — |
| block_2 | BlockNode | B2 | 0x35f934 | — |
| block_3 | BlockNode | B3 | 0x35f93c | — |
| block_4 | BlockNode | B4 | 0x35f944 | — |
| block_5 | BlockNode | B5 | 0x35f94c | — |
| block_6 | BlockNode | B6 | 0x35f954 | — |
| block_7 | BlockNode | B7 | 0x35f95c | — |
| block_8 | BlockNode | B8 | 0x35f964 | — |
| block_9 | BlockNode | B9 | 0x35f96c | — |
| block_10 | BlockNode | B10 | 0x35f974 | — |
| block_11 | BlockNode | B11 | 0x35f97c | — |
| block_12 | BlockNode | B12 | 0x35f984 | — |
| block_13 | BlockNode | B13 | 0x35f98c | — |
| block_14 | BlockNode | B14 | 0x35f994 | — |
| block_15 | BlockNode | B15 | 0x35f99c | — |
| block_16 | BlockNode | B16 | 0x35f9a4 | — |
| stmt_0 | StmtNode | assignment | 0x35f8fc | 0 |
| expr_1 | ExprNode | (unique, 0x100001e0, 4) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f91c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f91c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f91c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f91c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f91c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f91c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f91c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35f91c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x35f924 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35f924 | 10 |
| expr_21 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f924 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35f924 | 12 |
| expr_25 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f924 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35f928 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x35f928 | 15 |
| expr_31 | ExprNode | None (ram, 0x35f934, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x35f930 | 16 |
| expr_33 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35f930 | 17 |
| expr_35 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | load | 0x35f934 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f934 | 19 |
| expr_39 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35f934 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35f934 | 21 |
| expr_43 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35f934 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35f934 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000170, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35f934 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f938 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x35f938 | 26 |
| expr_53 | ExprNode | None (ram, 0x35f944, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x35f940 | 27 |
| expr_55 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f940 | 28 |
| expr_57 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | load | 0x35f944 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35f944 | 30 |
| expr_61 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35f944 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f944 | 32 |
| expr_65 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f944 | 33 |
| expr_67 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35f944 | 34 |
| expr_69 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000188, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f944 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35f948 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x35f948 | 37 |
| expr_75 | ExprNode | None (ram, 0x35f954, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x35f950 | 38 |
| expr_77 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35f950 | 39 |
| expr_79 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | load | 0x35f954 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35f954 | 41 |
| expr_83 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35f954 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35f954 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f954 | 44 |
| expr_89 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35f954 | 45 |
| expr_91 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35f954 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35f958 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x35f958 | 48 |
| expr_97 | ExprNode | None (ram, 0x35f964, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x35f960 | 49 |
| expr_99 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35f960 | 50 |
| expr_101 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x49, 4) | — | — |
| stmt_102 | StmtNode | load | 0x35f964 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f964 | 52 |
| expr_105 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f964 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35f964 | 54 |
| expr_109 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35f964 | 55 |
| expr_111 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35f964 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35f964 | 57 |
| expr_115 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f964 | 58 |
| expr_117 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35f964 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35f968 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x35f968 | 61 |
| expr_123 | ExprNode | None (ram, 0x35f974, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x35f970 | 62 |
| expr_125 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35f970 | 63 |
| expr_127 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x52, 4) | — | — |
| stmt_128 | StmtNode | load | 0x35f974 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35f974 | 65 |
| expr_131 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35f974 | 66 |
| expr_133 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35f974 | 67 |
| expr_135 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35f974 | 68 |
| expr_137 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35f974 | 69 |
| expr_139 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000120, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35f974 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35f978 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x35f978 | 72 |
| expr_145 | ExprNode | None (ram, 0x35f984, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x35f980 | 73 |
| expr_147 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35f980 | 74 |
| expr_149 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x5b, 4) | — | — |
| stmt_150 | StmtNode | load | 0x35f984 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35f984 | 76 |
| expr_153 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35f984 | 77 |
| expr_155 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35f984 | 78 |
| expr_157 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35f984 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35f984 | 80 |
| expr_161 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35f984 | 81 |
| expr_163 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35f984 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35f988 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x35f988 | 84 |
| expr_169 | ExprNode | None (ram, 0x35f994, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x35f990 | 85 |
| expr_171 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35f990 | 86 |
| expr_173 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x64, 4) | — | — |
| stmt_174 | StmtNode | load | 0x35f994 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35f994 | 88 |
| expr_177 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35f994 | 89 |
| expr_179 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35f994 | 90 |
| expr_181 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35f994 | 91 |
| expr_183 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35f994 | 92 |
| expr_185 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35f994 | 93 |
| expr_187 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35f994 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35f998 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x35f998 | 96 |
| expr_193 | ExprNode | None (ram, 0x35f9a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | call | 0x35f9a0 | 97 |
| expr_195 | ExprNode | None (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35f9a0 | 98 |
| expr_197 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x6d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35f9a4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35f9a4 | 100 |
| expr_201 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_202 | StmtNode | return | 0x35f9b4 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35f9b4 | 102 |
| expr_205 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f8fc | (unique, 0x100001e0, 4) = copy((ram, 0x996050, 4)) | (unique, 0x100001e0, 4) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f91c | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 2 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 3 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 4 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 5 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 6 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 7 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 8 | 0x35f91c | (register, 0x4040, 8) = int_sext((unique, 0x100001e0, 4)) | (register, 0x4040, 8) | (unique, 0x100001e0, 4) | inferred |
| 9 | 0x35f924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x35f924 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x35f924 | (unique, 0x100001ec, 8) = (unique, 0x100001e4, 8) + (register, 0x4040, 8) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (register, 0x4040, 8) | exact |
| 12 | 0x35f924 | (unique, 0x100001e4, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000098, 8) | inferred |
| 13 | 0x35f924 | (unique, 0xc200, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8) | inferred |
| 14 | 0x35f928 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x35f928 | if ((unique, 0x31600, 1)) goto (ram, 0x35f934, 1) |  | (ram, 0x35f934, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x35f930 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 17 | 0x35f930 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x2e, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x35f934 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x35f934 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 20 | 0x35f934 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x35f934 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35f934 | (unique, 0x100001fc, 8) = (unique, 0x100001f4, 8) + (register, 0x4040, 8) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (register, 0x4040, 8) | exact |
| 23 | 0x35f934 | (unique, 0x100001f4, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000170, 8) | inferred |
| 24 | 0x35f934 | (unique, 0xc200, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fc, 8) | inferred |
| 25 | 0x35f938 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35f938 | if ((unique, 0x31600, 1)) goto (ram, 0x35f944, 1) |  | (ram, 0x35f944, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x35f940 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x35f940 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x37, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x37, 4) | inferred |
| 29 | 0x35f944 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x35f944 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 31 | 0x35f944 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x35f944 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 33 | 0x35f944 | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (register, 0x4040, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (register, 0x4040, 8) | exact |
| 34 | 0x35f944 | (unique, 0x10000204, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000188, 8) | inferred |
| 35 | 0x35f944 | (unique, 0xc200, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8) | inferred |
| 36 | 0x35f948 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x35f948 | if ((unique, 0x31600, 1)) goto (ram, 0x35f954, 1) |  | (ram, 0x35f954, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x35f950 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 39 | 0x35f950 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x40, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x40, 4) | inferred |
| 40 | 0x35f954 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x35f954 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 42 | 0x35f954 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 43 | 0x35f954 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x35f954 | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (register, 0x4040, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (register, 0x4040, 8) | exact |
| 45 | 0x35f954 | (unique, 0x10000214, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000e0, 8) | inferred |
| 46 | 0x35f954 | (unique, 0xc200, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8) | inferred |
| 47 | 0x35f958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x35f958 | if ((unique, 0x31600, 1)) goto (ram, 0x35f964, 1) |  | (ram, 0x35f964, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x35f960 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 50 | 0x35f960 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x49, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x49, 4) | inferred |
| 51 | 0x35f964 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x35f964 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 53 | 0x35f964 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 54 | 0x35f964 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 55 | 0x35f964 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x35f964 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 57 | 0x35f964 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (register, 0x4040, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (register, 0x4040, 8) | exact |
| 58 | 0x35f964 | (unique, 0x10000224, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001d0, 8) | inferred |
| 59 | 0x35f964 | (unique, 0xc200, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8) | inferred |
| 60 | 0x35f968 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x35f968 | if ((unique, 0x31600, 1)) goto (ram, 0x35f974, 1) |  | (ram, 0x35f974, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x35f970 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 63 | 0x35f970 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x52, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x52, 4) | inferred |
| 64 | 0x35f974 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x35f974 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 66 | 0x35f974 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 67 | 0x35f974 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x10, 8) | inferred |
| 68 | 0x35f974 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (register, 0x4040, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (register, 0x4040, 8) | exact |
| 69 | 0x35f974 | (unique, 0x10000234, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000120, 8) | inferred |
| 70 | 0x35f974 | (unique, 0xc200, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8) | inferred |
| 71 | 0x35f978 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x35f978 | if ((unique, 0x31600, 1)) goto (ram, 0x35f984, 1) |  | (ram, 0x35f984, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x35f980 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 74 | 0x35f980 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x5b, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x5b, 4) | inferred |
| 75 | 0x35f984 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x35f984 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 77 | 0x35f984 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 78 | 0x35f984 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 79 | 0x35f984 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 80 | 0x35f984 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (register, 0x4040, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (register, 0x4040, 8) | exact |
| 81 | 0x35f984 | (unique, 0x10000244, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001a8, 8) | inferred |
| 82 | 0x35f984 | (unique, 0xc200, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8) | inferred |
| 83 | 0x35f988 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x35f988 | if ((unique, 0x31600, 1)) goto (ram, 0x35f994, 1) |  | (ram, 0x35f994, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x35f990 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 86 | 0x35f990 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x64, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x64, 4) | inferred |
| 87 | 0x35f994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x35f994 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 89 | 0x35f994 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 90 | 0x35f994 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x18, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x18, 8) | inferred |
| 91 | 0x35f994 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 92 | 0x35f994 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (register, 0x4040, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (register, 0x4040, 8) | exact |
| 93 | 0x35f994 | (unique, 0x10000254, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001c0, 8) | inferred |
| 94 | 0x35f994 | (unique, 0xc200, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8) | inferred |
| 95 | 0x35f998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x35f998 | if ((unique, 0x31600, 1)) goto (ram, 0x35f9a4, 1) |  | (ram, 0x35f9a4, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x35f9a0 | (ram, 0x32c950, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32c950, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 98 | 0x35f9a0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x6d, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x6d, 4) | inferred |
| 99 | 0x35f9a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x35f9a4 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 101 | 0x35f9b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x35f9b4 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x35f8fc\n0x35f928"]
    BB1["Block 1\n0x35f92c\n0x35f930"]
    BB2["Block 2\n0x35f934\n0x35f938"]
    BB3["Block 3\n0x35f93c\n0x35f940"]
    BB4["Block 4\n0x35f944\n0x35f948"]
    BB5["Block 5\n0x35f94c\n0x35f950"]
    BB6["Block 6\n0x35f954\n0x35f958"]
    BB7["Block 7\n0x35f95c\n0x35f960"]
    BB8["Block 8\n0x35f964\n0x35f968"]
    BB9["Block 9\n0x35f96c\n0x35f970"]
    BB10["Block 10\n0x35f974\n0x35f978"]
    BB11["Block 11\n0x35f97c\n0x35f980"]
    BB12["Block 12\n0x35f984\n0x35f988"]
    BB13["Block 13\n0x35f98c\n0x35f990"]
    BB14["Block 14\n0x35f994\n0x35f998"]
    BB15["Block 15\n0x35f99c\n0x35f9a0"]
    BB16["Block 16\n0x35f9a4\n0x35f9b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f8fc | 0x35f928 | 0 | 2 |
| 1 | 0x35f92c | 0x35f930 | 1 | 1 |
| 2 | 0x35f934 | 0x35f938 | 2 | 2 |
| 3 | 0x35f93c | 0x35f940 | 1 | 1 |
| 4 | 0x35f944 | 0x35f948 | 2 | 2 |
| 5 | 0x35f94c | 0x35f950 | 1 | 1 |
| 6 | 0x35f954 | 0x35f958 | 2 | 2 |
| 7 | 0x35f95c | 0x35f960 | 1 | 1 |
| 8 | 0x35f964 | 0x35f968 | 2 | 2 |
| 9 | 0x35f96c | 0x35f970 | 1 | 1 |
| 10 | 0x35f974 | 0x35f978 | 2 | 2 |
| 11 | 0x35f97c | 0x35f980 | 1 | 1 |
| 12 | 0x35f984 | 0x35f988 | 2 | 2 |
| 13 | 0x35f98c | 0x35f990 | 1 | 1 |
| 14 | 0x35f994 | 0x35f998 | 2 | 2 |
| 15 | 0x35f99c | 0x35f9a0 | 1 | 1 |
| 16 | 0x35f9a4 | 0x35f9b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x35f8fc\n0x35f92b"]
    BB1["Block 1\n0x35f92c\n0x35f933"]
    BB2["Block 2\n0x35f934\n0x35f93b"]
    BB3["Block 3\n0x35f93c\n0x35f943"]
    BB4["Block 4\n0x35f944\n0x35f94b"]
    BB5["Block 5\n0x35f94c\n0x35f953"]
    BB6["Block 6\n0x35f954\n0x35f95b"]
    BB7["Block 7\n0x35f95c\n0x35f963"]
    BB8["Block 8\n0x35f964\n0x35f96b"]
    BB9["Block 9\n0x35f96c\n0x35f973"]
    BB10["Block 10\n0x35f974\n0x35f97b"]
    BB11["Block 11\n0x35f97c\n0x35f983"]
    BB12["Block 12\n0x35f984\n0x35f98b"]
    BB13["Block 13\n0x35f98c\n0x35f993"]
    BB14["Block 14\n0x35f994\n0x35f99b"]
    BB15["Block 15\n0x35f99c\n0x35f9a3"]
    BB16["Block 16\n0x35f9a4\n0x35f9b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f8fc | 0x35f92b | 12 |
| 1 | 0x35f92c | 0x35f933 | 2 |
| 2 | 0x35f934 | 0x35f93b | 2 |
| 3 | 0x35f93c | 0x35f943 | 2 |
| 4 | 0x35f944 | 0x35f94b | 2 |
| 5 | 0x35f94c | 0x35f953 | 2 |
| 6 | 0x35f954 | 0x35f95b | 2 |
| 7 | 0x35f95c | 0x35f963 | 2 |
| 8 | 0x35f964 | 0x35f96b | 2 |
| 9 | 0x35f96c | 0x35f973 | 2 |
| 10 | 0x35f974 | 0x35f97b | 2 |
| 11 | 0x35f97c | 0x35f983 | 2 |
| 12 | 0x35f984 | 0x35f98b | 2 |
| 13 | 0x35f98c | 0x35f993 | 2 |
| 14 | 0x35f994 | 0x35f99b | 2 |
| 15 | 0x35f99c | 0x35f9a3 | 2 |
| 16 | 0x35f9a4 | 0x35f9b7 | 5 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | deltaTime | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| call_arg | callee: (ram, 0x32c950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialUVAnimSubAnimTime["RpMaterialUVAnimSubAnimTime"]
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
    RtAnimInterpolatorSubAnimTime_callee["RtAnimInterpolatorSubAnimTime"]
    RpMaterialUVAnimSubAnimTime -->|"call"| RtAnimInterpolatorSubAnimTime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f930` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f940` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f950` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f960` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f970` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f980` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f990` | No | Yes | RtAnimInterpolatorSubAnimTime |
| `RtAnimInterpolatorSubAnimTime` | `—` | `0x32c950` | `0x35f9a0` | No | Yes | RtAnimInterpolatorSubAnimTime |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8681d8` | — | — | INDIRECTION | No | Yes |
| `0x88d1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMaterialUVAnimSubAnimTime | — | WRITE | Yes | Yes |
