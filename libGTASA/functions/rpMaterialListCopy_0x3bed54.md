# Function: `_rpMaterialListCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bed54` |
| **Signature** | `RpMaterialList * _rpMaterialListCopy(RpMaterialList * matListOut, RpMaterialList * matListIn)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x3bed54` .. `0x3bee93` |

## Function Metadata

**Comment:**

bamatlst.cpp:148
DWARF DIE: 1bb1b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bed54
 * Signature: RpMaterialList * _rpMaterialListCopy(RpMaterialList * matListOut, RpMaterialList * matListIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: int | int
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
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: long | long
 */

/* bamatlst.cpp:148
   DWARF DIE: 1bb1b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterialList * _rpMaterialListCopy(RpMaterialList *matListOut,RpMaterialList *matListIn)

{
  int iVar1;
  RpMaterial **ppRVar2;
  long lVar3;
  long lVar4;
  RwError local_28;
  
                    /* Unresolved local var: RwInt32 i@[???] */
  matListOut->numMaterials = matListIn->numMaterials;
  iVar1 = matListIn->space;
  matListOut->materials = (RpMaterial **)0x0;
  matListOut->space = iVar1;
  if (matListIn->materials != (RpMaterial **)0x0) {
                    /* Begin: inline RpMaterial * * _rpMaterialListAlloc(RwUInt32 count)
                       Unresolved local var: RwUInt32 memSize@[???]
                       Unresolved local var: RpMaterial * * result@[???] */
    ppRVar2 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 0x248))(iVar1 << 3);
    matListOut->materials = ppRVar2;
    if (ppRVar2 == (RpMaterial **)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: size_t memSize@[???] */
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7fffffed,(long)matListOut->space << 3);
      RwErrorSet(&local_28);
      matListOut = (RpMaterialList *)0x0;
    }
    else {
      if (matListOut->numMaterials < 1) {
        lVar4 = 0;
      }
      else {
        *ppRVar2 = *matListIn->materials;
        (*matListOut->materials)->refCount = (*matListOut->materials)->refCount + 1;
        if (matListOut->numMaterials < 2) {
          lVar4 = 1;
        }
        else {
          lVar3 = 1;
          do {
            lVar4 = lVar3 + 1;
            matListOut->materials[lVar3] = matListIn->materials[lVar3];
            matListOut->materials[lVar3]->refCount = matListOut->materials[lVar3]->refCount + 1;
            lVar3 = lVar4;
          } while (lVar4 < matListOut->numMaterials);
        }
      }
      if ((int)lVar4 < matListOut->space) {
        lVar4 = (long)(int)lVar4;
        do {
          matListOut->materials[lVar4] = (RpMaterial *)0x0;
          lVar4 = lVar4 + 1;
        } while (lVar4 < matListOut->space);
      }
    }
  }
  return matListOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bed68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bed68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x3bed70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bed70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bed74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3bed74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3bed78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3bed78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bed78` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x3bed7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bed7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bed80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 14 | `0x3bed80` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bed84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3bed84` | **CBRANCH** | `` | `(ram, 0x3bee80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3bed90` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 18 | `0x3bed98` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x248, 8)` | Integer addition |
| 19 | `0x3bed98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3bed98` | **CAST** | `(unique, 0x10000131, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3bed98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 22 | `0x3bed9c` | **CALLIND** | `(unique, 0x10000141, 8)` | `(register, 0x4048, 8), (unique, 0x4fd00, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x3bed9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3bed9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 25 | `0x3beda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x3beda0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3beda0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3beda4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x3beda4` | **CBRANCH** | `` | `(ram, 0x3bee20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3beda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3beda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bedb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 33 | `0x3bedb0` | **CBRANCH** | `` | `(ram, 0x3bee4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3bedb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 35 | `0x3bedb4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bedb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 37 | `0x3bedbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 38 | `0x3bedbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bedc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 40 | `0x3bedc0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3bedc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x3bedc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x3bedc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3bedcc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 45 | `0x3bedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 46 | `0x3bedd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3bedd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3bedd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3bedd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3beddc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 51 | `0x3beddc` | **CBRANCH** | `` | `(ram, 0x3bee54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3bede0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 53 | `0x3bede0` | **COPY** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 54 | `0x3bede4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 55 | `0x3bede4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000121, 8), (unique, 0x10000129, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3bede4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3bede4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3bedec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 59 | `0x3bedec` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3bedf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x3bedf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x3bedf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3bedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 64 | `0x3bedf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3bedf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3bedfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 67 | `0x3bedfc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3bee00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x3bee00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3bee04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x3bee04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3bee08` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 73 | `0x3bee0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 74 | `0x3bee0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bee0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3bee10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3bee10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x3bee10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3bee18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 80 | `0x3bee18` | **CBRANCH** | `` | `(ram, 0x3bede4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3bee18` | **COPY** | `(unique, 0x10000129, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x3bee20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x3bee20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x3bee20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3bee2c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x3bee30` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 87 | `0x3bee34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x3bee34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3bee34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bee3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3bee40` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x3bee40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bee40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3bee40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3bee44` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x3bee48` | **BRANCH** | `` | `(ram, 0x3bee80, 1)` | Unconditional jump to target address |
| 97 | `0x3bee4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x3bee50` | **BRANCH** | `` | `(ram, 0x3bee58, 1)` | Unconditional jump to target address |
| 99 | `0x3bee54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 100 | `0x3bee58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x3bee58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3bee58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3bee58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3bee5c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3bee60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 106 | `0x3bee60` | **CBRANCH** | `` | `(ram, 0x3bee80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3bee64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x3bee68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 109 | `0x3bee68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3bee68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3bee68` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3bee6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x3bee6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3bee6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3bee70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x3bee70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x3bee70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3bee74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x3bee7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 120 | `0x3bee7c` | **CBRANCH** | `` | `(ram, 0x3bee68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3bee80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 122 | `0x3bee80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3bee80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3bee90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x3bee90` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matListOut | (register, 0x4000, 8) | ? | — | 472 | 566 | 94 |
| matListOut | (register, 0x4098, 8) | ? | — | 212 | 472 | 260 |
| matListOut | (register, 0x4098, 8) | ? | — | 262 | 472 | 210 |
| matListIn | (register, 0x4008, 8) | ? | — | 547 | 558 | 11 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 28 | 42 | 14 |
| local_28 | (register, 0x4000, 4) | ? | — | 250 | 509 | 259 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 509 | 509 | 0 |
| ppRVar2 | (register, 0x4000, 8) | ? | — | 52 | 579 | 527 |
| lVar3 | (unique, 0x10000121, 8) | ? | — | 440 | 575 | 135 |
| lVar3 | (unique, 0x10000129, 8) | ? | — | 440 | 576 | 136 |
| lVar3 | (register, 0x4040, 8) | ? | — | 117 | 571 | 454 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 117 | 576 | 459 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 197 | 439 | 242 |
| lVar4 | (register, 0x4040, 8) | ? | — | 432 | 441 | 9 |
| lVar4 | (register, 0x4040, 8) | ? | — | 234 | 441 | 207 |
| lVar4 | (register, 0x4040, 8) | ? | — | 236 | 441 | 205 |
| lVar4 | (register, 0x4040, 8) | ? | — | 197 | 574 | 377 |
| lVar4 | (register, 0x4040, 8) | ? | — | 181 | 439 | 258 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matListOut | RpMaterialList * | 3 |
| matListIn | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matListOut | RpMaterialList * | (register, 0x4000, 8) |
| ppRVar2 | RpMaterial * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matListOut | (register, 0x4098, 8) | 0x3bee80 | COPY@0x3bee80 |
| lVar3 | (register, 0x4040, 8) | 0x3bede4 | INT_ADD@0x3bedf0, PTRADD@0x3bedf4, PTRADD@0x3bedf8, PTRADD@0x3bee00 |
| lVar4 | (register, 0x4040, 8) | 0x3bee58 | SUBPIECE@0x3bee5c |
| lVar4 | (register, 0x4040, 8) | 0x3bee68 | PTRADD@0x3bee6c, INT_ADD@0x3bee74 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 63

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bed54 | — |
| block_1 | BlockNode | B1 | 0x3bed88 | — |
| block_2 | BlockNode | B2 | 0x3bee20 | — |
| block_3 | BlockNode | B3 | 0x3beda8 | — |
| block_4 | BlockNode | B4 | 0x3bee4c | — |
| block_5 | BlockNode | B5 | 0x3bedb4 | — |
| block_6 | BlockNode | B6 | 0x3bee54 | — |
| block_7 | BlockNode | B7 | 0x3bede0 | — |
| block_8 | BlockNode | B8 | 0x3bede4 | — |
| block_9 | BlockNode | B9 | 0x3bee58 | — |
| block_10 | BlockNode | B10 | 0x3bee64 | — |
| block_11 | BlockNode | B11 | 0x3bee68 | — |
| block_12 | BlockNode | B12 | 0x3bee80 | — |
| stmt_0 | StmtNode | load | 0x3bed68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bed68 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3bed70 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bed70 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bed70 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3bed74 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bed74 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3bed78 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bed78 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bed78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3bed7c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bed7c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bed7c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3bed80 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bed80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bed84 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3bed84 | 16 |
| expr_33 | ExprNode | None (ram, 0x3bee80, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bed90 | 17 |
| expr_35 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bed98 | 18 |
| expr_37 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x248, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bed98 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bed98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000131, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bed98 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3bed9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000141, 8) (register, 0x4048, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bed9c | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bed9c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000141, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3beda0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3beda0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3beda0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3beda4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3beda4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3bee20, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3beda8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3beda8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bedb0 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3bedb0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3bee4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3bedb4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bedb4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3bedb8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3bedbc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bedbc | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3bedc0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bedc0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3bedc4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3bedc8 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bedc8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bedcc | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | store | 0x3bedd0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bedd0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bedd0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3bedd4 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bedd4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3beddc | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3beddc | 51 |
| expr_103 | ExprNode | None (ram, 0x3bee54, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bede0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bede0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3bede4 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bede4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x10000121, 8), (unique, 0x10000129, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bede4 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bede4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3bedec | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bedec | 59 |
| expr_119 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bedf0 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3bedf4 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bedf4 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_126 | StmtNode | store | 0x3bedf8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bedf8 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bedf8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | load | 0x3bedfc | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bedfc | 67 |
| expr_135 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3bee00 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bee00 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | load | 0x3bee04 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bee04 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bee08 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_146 | StmtNode | store | 0x3bee0c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bee0c | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bee0c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3bee10 | 76 |
| expr_153 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bee10 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bee10 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bee18 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3bee18 | 80 |
| expr_161 | ExprNode | None (ram, 0x3bede4, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bee18 | 81 |
| expr_163 | ExprNode | (unique, 0x10000129, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3bee20 | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bee20 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bee20 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bee2c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bee30 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3bee34 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x3bee34 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bee34 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bee3c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x3bee40 | 91 |
| expr_183 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bee40 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bee40 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x105, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bee40 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bee44 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3bee48 | 96 |
| expr_193 | ExprNode | None (ram, 0x3bee80, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bee4c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3bee50 | 98 |
| expr_197 | ExprNode | None (ram, 0x3bee58, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bee54 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3bee58 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bee58 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x3bee58 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bee58 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bee5c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bee60 | 105 |
| expr_211 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3bee60 | 106 |
| expr_213 | ExprNode | None (ram, 0x3bee80, 1), (unique, 0x2200, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bee64 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | load | 0x3bee68 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bee68 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bee68 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bee68 | 111 |
| expr_223 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3bee6c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bee6c | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bee6c | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_230 | StmtNode | load | 0x3bee70 | 115 |
| expr_231 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bee70 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bee70 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bee74 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bee7c | 119 |
| expr_239 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3bee7c | 120 |
| expr_241 | ExprNode | None (ram, 0x3bee68, 1), (unique, 0x2400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bee80 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bee80 | 122 |
| expr_245 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x3bee80 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_248 | StmtNode | return | 0x3bee90 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bee90 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bed68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bed68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3bed70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x3bed70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x3bed70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3bed74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3bed74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 7 | 0x3bed78 | *((unique, 0x10000059, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 8) | exact |
| 8 | 0x3bed78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 9 | 0x3bed78 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3bed7c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x3bed7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 12 | 0x3bed7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x3bed80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 14 | 0x3bed80 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bed84 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3bed84 | if ((unique, 0x31600, 1)) goto (ram, 0x3bee80, 1) |  | (ram, 0x3bee80, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3bed90 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 18 | 0x3bed98 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (const, 0x248, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x248, 8) | exact |
| 19 | 0x3bed98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3bed98 | (unique, 0x10000131, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000131, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3bed98 | (unique, 0xc200, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8) | inferred |
| 22 | 0x3bed9c | (unique, 0x10000141, 8) = (register, 0x4048, 8)((unique, 0x4fd00, 4)) | (unique, 0x10000141, 8) | (register, 0x4048, 8), (unique, 0x4fd00, 4) | inferred |
| 23 | 0x3bed9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 24 | 0x3bed9c | (register, 0x4000, 8) = cast((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (unique, 0x10000141, 8) | inferred |
| 25 | 0x3beda0 | *((unique, 0x10000071, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (register, 0x4000, 8) | exact |
| 26 | 0x3beda0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 27 | 0x3beda0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3beda4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3beda4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bee20, 1) |  | (ram, 0x3bee20, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3beda8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3beda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3bedb0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3bedb0 | if ((unique, 0x2400, 1)) goto (ram, 0x3bee4c, 1) |  | (ram, 0x3bee4c, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x3bedb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 35 | 0x3bedb4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3bedb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 37 | 0x3bedbc | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 38 | 0x3bedbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 39 | 0x3bedc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 40 | 0x3bedc0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3bedc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x3bedc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x3bedc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 44 | 0x3bedcc | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 45 | 0x3bedd0 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 46 | 0x3bedd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 47 | 0x3bedd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 48 | 0x3bedd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3bedd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3beddc | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 51 | 0x3beddc | if ((unique, 0x2400, 1)) goto (ram, 0x3bee54, 1) |  | (ram, 0x3bee54, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x3bede0 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 53 | 0x3bede0 | (unique, 0x10000121, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000121, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x3bede4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 55 | 0x3bede4 | (register, 0x4040, 8) = phi((unique, 0x10000121, 8), (unique, 0x10000129, 8)) | (register, 0x4040, 8) | (unique, 0x10000121, 8), (unique, 0x10000129, 8) | inferred |
| 56 | 0x3bede4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 57 | 0x3bede4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3bedec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 59 | 0x3bedec | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3bedf0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 61 | 0x3bedf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x3bedf4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3bedf8 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 64 | 0x3bedf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 65 | 0x3bedf8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3bedfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 67 | 0x3bedfc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3bee00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x3bee00 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3bee04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x3bee04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 72 | 0x3bee08 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 73 | 0x3bee0c | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 74 | 0x3bee0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 75 | 0x3bee0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 76 | 0x3bee10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3bee10 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x3bee10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3bee18 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 80 | 0x3bee18 | if ((unique, 0x2400, 1)) goto (ram, 0x3bede4, 1) |  | (ram, 0x3bede4, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x3bee18 | (unique, 0x10000129, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000129, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x3bee20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x3bee20 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x3bee20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 85 | 0x3bee2c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x3bee30 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 87 | 0x3bee34 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 88 | 0x3bee34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4) | inferred |
| 89 | 0x3bee34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 90 | 0x3bee3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 91 | 0x3bee40 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x3bee40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | inferred |
| 93 | 0x3bee40 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x105, 4) | inferred |
| 94 | 0x3bee40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 95 | 0x3bee44 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x3bee48 | branch((ram, 0x3bee80, 1)) |  | (ram, 0x3bee80, 1) | inferred |
| 97 | 0x3bee4c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x3bee50 | branch((ram, 0x3bee58, 1)) |  | (ram, 0x3bee58, 1) | inferred |
| 99 | 0x3bee54 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 100 | 0x3bee58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x3bee58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x3bee58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 103 | 0x3bee58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 104 | 0x3bee5c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3bee60 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 106 | 0x3bee60 | if ((unique, 0x2200, 1)) goto (ram, 0x3bee80, 1) |  | (ram, 0x3bee80, 1), (unique, 0x2200, 1) | inferred |
| 107 | 0x3bee64 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 108 | 0x3bee68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 109 | 0x3bee68 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x3bee68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 111 | 0x3bee68 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x3bee6c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 113 | 0x3bee6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 114 | 0x3bee6c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3bee70 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x3bee70 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 117 | 0x3bee70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 118 | 0x3bee74 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 119 | 0x3bee7c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 120 | 0x3bee7c | if ((unique, 0x2400, 1)) goto (ram, 0x3bee68, 1) |  | (ram, 0x3bee68, 1), (unique, 0x2400, 1) | inferred |
| 121 | 0x3bee80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 122 | 0x3bee80 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 123 | 0x3bee80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 124 | 0x3bee90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x3bee90 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3bed54\n0x3bed84"]
    BB1["Block 1\n0x3bed88\n0x3beda4"]
    BB2["Block 2\n0x3bee20\n0x3bee48"]
    BB3["Block 3\n0x3beda8\n0x3bedb0"]
    BB4["Block 4\n0x3bee4c\n0x3bee50"]
    BB5["Block 5\n0x3bedb4\n0x3beddc"]
    BB6["Block 6\n0x3bee54\n0x3bee54"]
    BB7["Block 7\n0x3bede0\n0x3bede0"]
    BB8["Block 8\n0x3bede4\n0x3bee18"]
    BB9["Block 9\n0x3bee58\n0x3bee60"]
    BB10["Block 10\n0x3bee64\n0x3bee64"]
    BB11["Block 11\n0x3bee68\n0x3bee7c"]
    BB12["Block 12\n0x3bee80\n0x3bee90"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bed54 | 0x3bed84 | 0 | 2 |
| 1 | 0x3bed88 | 0x3beda4 | 1 | 2 |
| 2 | 0x3bee20 | 0x3bee48 | 1 | 1 |
| 3 | 0x3beda8 | 0x3bedb0 | 1 | 2 |
| 4 | 0x3bee4c | 0x3bee50 | 1 | 1 |
| 5 | 0x3bedb4 | 0x3beddc | 1 | 2 |
| 6 | 0x3bee54 | 0x3bee54 | 1 | 1 |
| 7 | 0x3bede0 | 0x3bede0 | 1 | 1 |
| 8 | 0x3bede4 | 0x3bee18 | 2 | 2 |
| 9 | 0x3bee58 | 0x3bee60 | 3 | 2 |
| 10 | 0x3bee64 | 0x3bee64 | 1 | 1 |
| 11 | 0x3bee68 | 0x3bee7c | 2 | 2 |
| 12 | 0x3bee80 | 0x3bee90 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3bed54\n0x3bed87"]
    BB1["Block 1\n0x3bed88\n0x3beda7"]
    BB2["Block 2\n0x3beda8\n0x3bedb3"]
    BB3["Block 3\n0x3bedb4\n0x3beddf"]
    BB4["Block 4\n0x3bede0\n0x3bede3"]
    BB5["Block 5\n0x3bede4\n0x3bee1b"]
    BB6["Block 6\n0x3bee1c\n0x3bee1f"]
    BB7["Block 7\n0x3bee20\n0x3bee4b"]
    BB8["Block 8\n0x3bee4c\n0x3bee53"]
    BB9["Block 9\n0x3bee54\n0x3bee57"]
    BB10["Block 10\n0x3bee58\n0x3bee63"]
    BB11["Block 11\n0x3bee64\n0x3bee67"]
    BB12["Block 12\n0x3bee68\n0x3bee7f"]
    BB13["Block 13\n0x3bee80\n0x3bee93"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bed54 | 0x3bed87 | 13 |
| 1 | 0x3bed88 | 0x3beda7 | 8 |
| 2 | 0x3beda8 | 0x3bedb3 | 3 |
| 3 | 0x3bedb4 | 0x3beddf | 11 |
| 4 | 0x3bede0 | 0x3bede3 | 1 |
| 5 | 0x3bede4 | 0x3bee1b | 14 |
| 6 | 0x3bee1c | 0x3bee1f | 1 |
| 7 | 0x3bee20 | 0x3bee4b | 11 |
| 8 | 0x3bee4c | 0x3bee53 | 2 |
| 9 | 0x3bee54 | 0x3bee57 | 1 |
| 10 | 0x3bee58 | 0x3bee63 | 3 |
| 11 | 0x3bee64 | 0x3bee67 | 1 |
| 12 | 0x3bee68 | 0x3bee7f | 6 |
| 13 | 0x3bee80 | 0x3bee93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matListOut | RpMaterialList * |
| parameter | matListIn | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListCopy["_rpMaterialListCopy"]
    _rpMaterialListCopy_caller["_rpMaterialListCopy"]
    _rpMaterialListCopy_caller --> _rpMaterialListCopy
    None_callee[""]
    _rpMaterialListCopy --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpMaterialListCopy -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMaterialListCopy -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListCopy` | `—` | `0x326e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3bed9c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bee34` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bee40` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447c0` | — | — | DATA | No | Yes |
| `0x326e2c` | _rpMaterialListCopy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b110` | — | — | INDIRECTION | No | Yes |
| `0x898e78` | — | — | DATA | No | Yes |
