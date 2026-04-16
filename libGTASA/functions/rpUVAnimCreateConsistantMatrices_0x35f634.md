# Function: `_rpUVAnimCreateConsistantMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f634` |
| **Signature** | `RpUVAnimMaterialExtension * _rpUVAnimCreateConsistantMatrices(RpUVAnimMaterialExtension * matExt)` |
| **Return Type** | `RpUVAnimMaterialExtension *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x35f634` .. `0x35f74b` |

## Function Metadata

**Comment:**

rpuvanim.cpp:442
DWARF DIE: 9c146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f634
 * Signature: RpUVAnimMaterialExtension * _rpUVAnimCreateConsistantMatrices(RpUVAnimMaterialExtension * matExt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: bool | bool
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: RpUVAnimMaterialExtension * | RpUVAnimMaterialExtension
 */

/* WARNING: Type propagation algorithm not settling */
/* rpuvanim.cpp:442
   DWARF DIE: 9c146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpUVAnimMaterialExtension * _rpUVAnimCreateConsistantMatrices(RpUVAnimMaterialExtension *matExt)

{
  uint uVar1;
  bool bVar2;
  RwMatrix *pRVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  RtAnimInterpolator *pRVar7;
  
                    /* Unresolved local var: RwUInt32 channel@[???] */
  uVar4 = 0;
  uVar5 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwBool needAMatrix@[???]
                       Unresolved local var: RwUInt32 node@[???]
                       Unresolved local var: RwUInt32 slot@[???]
                       Unresolved local var: RwMatrix * * matrix@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RpUVAnimInterpolator * interp@[???] */
    pRVar7 = matExt->interp[uVar5];
    if (pRVar7 == (RtAnimInterpolator *)0x0) {
      uVar6 = 1;
      uVar1 = uVar4;
    }
    else {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RpUVAnim * anim@[???] */
      if (*(int *)((long)pRVar7->pCurrentAnim->customData + (ulong)uVar4 * 4 + 0x20) == 0) {
        if (matExt->uv[0] == (RwMatrix *)0x0) {
          pRVar3 = RwMatrixCreate();
          matExt->uv[0] = pRVar3;
          if (pRVar3 == (RwMatrix *)0x0) {
            return (RpUVAnimMaterialExtension *)0x0;
          }
        }
        goto LAB_0035f6bc;
      }
      bVar2 = (uint)pRVar7->numNodes <= uVar4 + 1;
      uVar6 = (uint)bVar2;
      uVar1 = 0;
      if (!bVar2) {
        uVar1 = uVar4 + 1;
      }
    }
    uVar4 = uVar1;
    uVar5 = uVar6 + uVar5;
  } while (uVar5 < 8);
  if (matExt->uv[0] != (RwMatrix *)0x0) {
    RwMatrixDestroy(matExt->uv[0]);
    matExt->uv[0] = (RwMatrix *)0x0;
  }
LAB_0035f6bc:
  uVar4 = 0;
  uVar5 = 0;
  do {
    pRVar7 = matExt->interp[uVar5];
    if (pRVar7 == (RtAnimInterpolator *)0x0) {
      uVar6 = 1;
      uVar1 = uVar4;
    }
    else {
      if (*(int *)((long)pRVar7->pCurrentAnim->customData + (ulong)uVar4 * 4 + 0x20) == 1) {
        if (matExt->uv[1] != (RwMatrix *)0x0) {
          return matExt;
        }
        pRVar3 = RwMatrixCreate();
        matExt->uv[1] = pRVar3;
        if (pRVar3 == (RwMatrix *)0x0) {
          return (RpUVAnimMaterialExtension *)0x0;
        }
        return matExt;
      }
      bVar2 = (uint)pRVar7->numNodes <= uVar4 + 1;
      uVar6 = (uint)bVar2;
      uVar1 = 0;
      if (!bVar2) {
        uVar1 = uVar4 + 1;
      }
    }
    uVar4 = uVar1;
    uVar5 = uVar6 + uVar5;
    if (7 < uVar5) {
      if (matExt->uv[1] != (RwMatrix *)0x0) {
        RwMatrixDestroy(matExt->uv[1]);
        matExt->uv[1] = (RwMatrix *)0x0;
      }
      return matExt;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f644` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x35f648` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x35f64c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x35f64c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x35f64c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x35f650` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x35f650` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35f650` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x35f654` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x35f654` | **CBRANCH** | `` | `(ram, 0x35f684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x35f658` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 11 | `0x35f658` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x35f65c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x35f65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x35f660` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x35f660` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 16 | `0x35f664` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (unique, 0x10000128, 8)` | Integer addition |
| 17 | `0x35f664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x35f664` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0xb900, 8), (const, 0x20, 8)` | Integer addition |
| 19 | `0x35f664` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 20 | `0x35f664` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 21 | `0x35f668` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x35f668` | **CBRANCH** | `` | `(ram, 0x35f6a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35f66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x35f66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35f670` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x35f674` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000177, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x35f674` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 28 | `0x35f678` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x35f67c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x35f67c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 31 | `0x35f67c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x35f67c` | **BOOL_NEGATE** | `(unique, 0x10000028, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 33 | `0x35f67c` | **COPY** | `(unique, 0x1000014b, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 34 | `0x35f67c` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 35 | `0x35f684` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 36 | `0x35f684` | **COPY** | `(unique, 0x10000147, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 37 | `0x35f688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 38 | `0x35f688` | **MULTIEQUAL** | `(unique, 0x10000153, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4), (unique, 0x1000014f...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x35f688` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35f688` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10000153, 4)` | Direct copy/assignment of a value |
| 41 | `0x35f68c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 42 | `0x35f690` | **CBRANCH** | `` | `(ram, 0x35f64c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x35f694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 44 | `0x35f694` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35f698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x35f698` | **CBRANCH** | `` | `(ram, 0x35f6bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x35f69c` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x35f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x35f6a0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x35f6a4` | **BRANCH** | `` | `(ram, 0x35f6bc, 1)` | Unconditional jump to target address |
| 51 | `0x35f6a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 52 | `0x35f6a8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x35f6ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x35f6ac` | **CBRANCH** | `` | `(ram, 0x35f6bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x35f6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 56 | `0x35f6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x35f6b4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x35f6b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x35f6b8` | **CBRANCH** | `` | `(ram, 0x35f738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x35f6bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x35f6c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x35f6c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x35f6c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x35f6c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x35f6c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x35f6c8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x35f6c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x35f6cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x35f6cc` | **CBRANCH** | `` | `(ram, 0x35f700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x35f6d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 71 | `0x35f6d0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x35f6d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x35f6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35f6d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x35f6d8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 76 | `0x35f6dc` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (unique, 0x10000138, 8)` | Integer addition |
| 77 | `0x35f6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x35f6dc` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0xb900, 8), (const, 0x20, 8)` | Integer addition |
| 79 | `0x35f6dc` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 80 | `0x35f6dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 81 | `0x35f6e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 82 | `0x35f6e4` | **CBRANCH** | `` | `(ram, 0x35f724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x35f6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x35f6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x35f6ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x35f6f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x1000018b, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 87 | `0x35f6f0` | **CAST** | `(unique, 0x1000018b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 88 | `0x35f6f4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x35f6f8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x35f6f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 91 | `0x35f6f8` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x35f6f8` | **BOOL_NEGATE** | `(unique, 0x1000002b, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 93 | `0x35f6f8` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 94 | `0x35f6f8` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 95 | `0x35f700` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 96 | `0x35f700` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 97 | `0x35f704` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 98 | `0x35f704` | **MULTIEQUAL** | `(unique, 0x10000163, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4), (unique, 0x1000015f...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x35f704` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x35f704` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10000163, 4)` | Direct copy/assignment of a value |
| 101 | `0x35f708` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 102 | `0x35f70c` | **CBRANCH** | `` | `(ram, 0x35f6c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x35f710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x35f710` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x35f710` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x35f714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x35f714` | **CBRANCH** | `` | `(ram, 0x35f73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x35f718` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x35f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x35f71c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x35f71c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x35f720` | **BRANCH** | `` | `(ram, 0x35f73c, 1)` | Unconditional jump to target address |
| 113 | `0x35f724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x35f724` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x35f724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x35f728` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x35f728` | **CBRANCH** | `` | `(ram, 0x35f73c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x35f72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 119 | `0x35f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 120 | `0x35f730` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x35f730` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x35f734` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x35f734` | **CBRANCH** | `` | `(ram, 0x35f73c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x35f740` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 125 | `0x35f740` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x35f740` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 127 | `0x35f740` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x35f740` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x35f748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x35f748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 131 | `0x35f748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x35f748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 133 | `0x35f748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000147, 4) | ? | — | 589 | 695 | 106 |
| uVar1 | (unique, 0x1000014b, 4) | ? | — | 589 | 696 | 107 |
| uVar1 | (unique, 0x1000014f, 4) | ? | — | 589 | 697 | 108 |
| uVar1 | (unique, 0x10000153, 4) | ? | — | 589 | 698 | 109 |
| uVar1 | (unique, 0x10000157, 4) | ? | — | 602 | 699 | 97 |
| uVar1 | (unique, 0x1000015b, 4) | ? | — | 602 | 700 | 98 |
| uVar1 | (unique, 0x1000015f, 4) | ? | — | 602 | 701 | 99 |
| uVar1 | (unique, 0x10000163, 4) | ? | — | 602 | 702 | 100 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 239 | 242 | 3 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 227 | 230 | 3 |
| bVar2 | (register, 0x105, 1) | ? | — | 64 | 635 | 571 |
| bVar2 | (register, 0x105, 1) | ? | — | 165 | 638 | 473 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 83 | 592 | 509 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 184 | 605 | 421 |
| uVar5 | (register, 0x4048, 4) | ? | — | 21 | 592 | 571 |
| uVar5 | (register, 0x4048, 4) | ? | — | 591 | 592 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 113 | 605 | 492 |
| uVar5 | (register, 0x4048, 4) | ? | — | 604 | 605 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 39 | 695 | 656 |
| uVar4 | (register, 0x4040, 4) | ? | — | 587 | 588 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 588 | 698 | 110 |
| uVar4 | (register, 0x4040, 4) | ? | — | 131 | 699 | 568 |
| uVar4 | (register, 0x4040, 4) | ? | — | 600 | 601 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 601 | 702 | 101 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 32 | 670 | 638 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 124 | 672 | 548 |
| uVar6 | (register, 0x4050, 4) | ? | — | 83 | 599 | 516 |
| uVar6 | (register, 0x4050, 4) | ? | — | 598 | 599 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 597 | 599 | 2 |
| uVar6 | (register, 0x4050, 4) | ? | — | 184 | 613 | 429 |
| uVar6 | (register, 0x4050, 4) | ? | — | 612 | 613 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 611 | 613 | 2 |
| matExt | (register, 0x4000, 8) | ? | — | 216 | 684 | 468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matExt | RpUVAnimMaterialExtension * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwMatrix * | (register, 0x4000, 8) |
| pRVar3 | RwMatrix * | (register, 0x4000, 8) |
| matExt | RpUVAnimMaterialExtension * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000153, 4) | 0x35f688 | COPY@0x35f688 |
| uVar1 | (unique, 0x10000163, 4) | 0x35f704 | COPY@0x35f704 |
| uVar5 | (register, 0x4048, 4) | 0x35f64c | INT_ZEXT@0x35f64c, INT_ADD@0x35f688 |
| uVar5 | (register, 0x4048, 4) | 0x35f6c4 | INT_ZEXT@0x35f6c4, INT_ADD@0x35f704 |
| uVar4 | (register, 0x4040, 4) | 0x35f64c | COPY@0x35f684, INT_ZEXT@0x35f660, INT_ADD@0x35f670, INT_ADD@0x35f67c |
| uVar4 | (register, 0x4040, 4) | 0x35f6c4 | COPY@0x35f700, INT_ZEXT@0x35f6d8, INT_ADD@0x35f6ec, INT_ADD@0x35f6f8 |
| uVar6 | (register, 0x4050, 4) | 0x35f688 | INT_ADD@0x35f688 |
| uVar6 | (register, 0x4050, 4) | 0x35f704 | INT_ADD@0x35f704 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 97

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f634 | — |
| block_1 | BlockNode | B1 | 0x35f64c | — |
| block_2 | BlockNode | B2 | 0x35f684 | — |
| block_3 | BlockNode | B3 | 0x35f658 | — |
| block_4 | BlockNode | B4 | 0x35f6a8 | — |
| block_5 | BlockNode | B5 | 0x35f6b0 | — |
| block_6 | BlockNode | B6 | 0x35f738 | — |
| block_7 | BlockNode | B7 | 0x35f66c | — |
| block_8 | BlockNode | B8 | 0x35f67c | — |
| block_9 | BlockNode | B9 | 0x35f688 | — |
| block_10 | BlockNode | B10 | 0x35f694 | — |
| block_11 | BlockNode | B11 | 0x35f69c | — |
| block_12 | BlockNode | B12 | 0x35f6bc | — |
| block_13 | BlockNode | B13 | 0x35f6c4 | — |
| block_14 | BlockNode | B14 | 0x35f700 | — |
| block_15 | BlockNode | B15 | 0x35f6d0 | — |
| block_16 | BlockNode | B16 | 0x35f724 | — |
| block_17 | BlockNode | B17 | 0x35f73c | — |
| block_18 | BlockNode | B18 | 0x35f72c | — |
| block_19 | BlockNode | B19 | 0x35f73c | — |
| block_20 | BlockNode | B20 | 0x35f738 | — |
| block_21 | BlockNode | B21 | 0x35f6e8 | — |
| block_22 | BlockNode | B22 | 0x35f6f8 | — |
| block_23 | BlockNode | B23 | 0x35f704 | — |
| block_24 | BlockNode | B24 | 0x35f710 | — |
| block_25 | BlockNode | B25 | 0x35f718 | — |
| block_26 | BlockNode | B26 | 0x35f73c | — |
| stmt_0 | StmtNode | assignment | 0x35f644 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f648 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f64c | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f64c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f64c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x35f650 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f650 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f650 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x35f654 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x35f654 | 9 |
| expr_19 | ExprNode | None (ram, 0x35f684, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x35f658 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f658 | 11 |
| expr_23 | ExprNode | (unique, 0x10000100, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x35f65c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f65c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35f660 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35f660 | 15 |
| expr_31 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35f664 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (unique, 0x10000128, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35f664 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f664 | 18 |
| expr_37 | ExprNode | (unique, 0x10000128, 8) (unique, 0xb900, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f664 | 19 |
| expr_39 | ExprNode | (unique, 0x10000167, 8) (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35f664 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35f668 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x35f668 | 22 |
| expr_45 | ExprNode | None (ram, 0x35f6a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x35f66c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35f66c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f670 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35f674 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x10000177, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35f674 | 27 |
| expr_55 | ExprNode | (unique, 0x10000177, 4) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f678 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 4) (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x35f67c | 29 |
| expr_59 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x35f67c | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (unique, 0x10000028, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x35f67c | 31 |
| expr_63 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f67c | 32 |
| expr_65 | ExprNode | (unique, 0x10000028, 1) (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f67c | 33 |
| expr_67 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x3c500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35f67c | 34 |
| expr_69 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x3c500, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f684 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35f684 | 36 |
| expr_73 | ExprNode | (unique, 0x10000147, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35f688 | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35f688 | 38 |
| expr_77 | ExprNode | (unique, 0x10000153, 4) (unique, 0x10000147, 4), (unique, 0x1000014b, 4), (un... | — | — |
| stmt_78 | StmtNode | assignment | 0x35f688 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x35f688 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x10000153, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35f68c | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x35f690 | 42 |
| expr_85 | ExprNode | None (ram, 0x35f64c, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | load | 0x35f694 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f694 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35f698 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x35f698 | 46 |
| expr_93 | ExprNode | None (ram, 0x35f6bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x35f69c | 47 |
| expr_95 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x35f6a0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35f6a0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x35f6a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x35f6bc, 1) | — | — |
| stmt_102 | StmtNode | load | 0x35f6a8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f6a8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f6ac | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x35f6ac | 54 |
| expr_109 | ExprNode | None (ram, 0x35f6bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | call | 0x35f6b0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_112 | StmtNode | store | 0x35f6b4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35f6b4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f6b8 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x35f6b8 | 59 |
| expr_119 | ExprNode | None (ram, 0x35f738, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x35f6bc | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x35f6c0 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35f6c4 | 62 |
| expr_125 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35f6c4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35f6c4 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x35f6c8 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35f6c8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35f6c8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_136 | StmtNode | assignment | 0x35f6cc | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x35f6cc | 69 |
| expr_139 | ExprNode | None (ram, 0x35f700, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x35f6d0 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35f6d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000110, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x35f6d4 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35f6d4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35f6d8 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35f6d8 | 75 |
| expr_151 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35f6dc | 76 |
| expr_153 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (unique, 0x10000138, 8) | — | — |
| stmt_154 | StmtNode | load | 0x35f6dc | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35f6dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000138, 8) (unique, 0xb900, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35f6dc | 79 |
| expr_159 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4058, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35f6dc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35f6e0 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x35f6e4 | 82 |
| expr_165 | ExprNode | None (ram, 0x35f724, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x35f6e8 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35f6e8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35f6ec | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35f6f0 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (unique, 0x1000018b, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35f6f0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x35f6f4 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x35f6f8 | 89 |
| expr_179 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x35f6f8 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x35f6f8 | 91 |
| expr_183 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35f6f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000002b, 1) (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x35f6f8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x3c500, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35f6f8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x3c500, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35f700 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35f700 | 96 |
| expr_193 | ExprNode | (unique, 0x10000157, 4) (register, 0x4040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35f704 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35f704 | 98 |
| expr_197 | ExprNode | (unique, 0x10000163, 4) (unique, 0x10000157, 4), (unique, 0x1000015b, 4), (un... | — | — |
| stmt_198 | StmtNode | assignment | 0x35f704 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x35f704 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (unique, 0x10000163, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35f708 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x23d00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x35f70c | 102 |
| expr_205 | ExprNode | None (ram, 0x35f6c4, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | load | 0x35f710 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35f710 | 104 |
| expr_209 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35f710 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35f714 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x35f714 | 107 |
| expr_215 | ExprNode | None (ram, 0x35f73c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x35f718 | 108 |
| expr_217 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | store | 0x35f71c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35f71c | 110 |
| expr_221 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35f71c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x35f720 | 112 |
| expr_225 | ExprNode | None (ram, 0x35f73c, 1) | — | — |
| stmt_226 | StmtNode | load | 0x35f724 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35f724 | 114 |
| expr_229 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35f724 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35f728 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x35f728 | 117 |
| expr_235 | ExprNode | None (ram, 0x35f73c, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | call | 0x35f72c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_238 | StmtNode | store | 0x35f730 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35f730 | 120 |
| expr_241 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35f730 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35f734 | 122 |
| expr_245 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x35f734 | 123 |
| expr_247 | ExprNode | None (ram, 0x35f73c, 1), (unique, 0x31400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x35f740 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35f740 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35f740 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35f740 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35f740 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | return | 0x35f748 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x35f748 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x35f748 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | return | 0x35f748 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x35f748 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f644 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x35f648 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x35f64c | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 3 | 0x35f64c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 4 | 0x35f64c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 5 | 0x35f650 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x35f650 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x35f650 | (unique, 0xc200, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x35f654 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x35f654 | if ((unique, 0x31600, 1)) goto (ram, 0x35f684, 1) |  | (ram, 0x35f684, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x35f658 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 11 | 0x35f658 | (unique, 0x10000100, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 12 | 0x35f65c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x35f65c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 14 | 0x35f660 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 15 | 0x35f660 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 16 | 0x35f664 | (unique, 0x1000016f, 8) = (unique, 0x10000167, 8) + (unique, 0x10000128, 8) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (unique, 0x10000128, 8) | exact |
| 17 | 0x35f664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x35f664 | (unique, 0x10000128, 8) = (unique, 0xb900, 8) + (const, 0x20, 8) | (unique, 0x10000128, 8) | (unique, 0xb900, 8), (const, 0x20, 8) | exact |
| 19 | 0x35f664 | (unique, 0x10000167, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000167, 8) | (register, 0x4058, 8) | inferred |
| 20 | 0x35f664 | (unique, 0xc000, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8) | inferred |
| 21 | 0x35f668 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x35f668 | if ((unique, 0x31500, 1)) goto (ram, 0x35f6a8, 1) |  | (ram, 0x35f6a8, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x35f66c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x35f66c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 25 | 0x35f670 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 26 | 0x35f674 | (register, 0x105, 1) = int_lessequal((unique, 0x10000177, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x10000177, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x35f674 | (unique, 0x10000177, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000177, 4) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x35f678 | (register, 0x4050, 4) = int_zext((register, 0x105, 1)) | (register, 0x4050, 4) | (register, 0x105, 1) | inferred |
| 29 | 0x35f67c | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x35f67c | if ((unique, 0x10000028, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000028, 1) | inferred |
| 31 | 0x35f67c | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 32 | 0x35f67c | (unique, 0x10000028, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x10000028, 1) | (register, 0x105, 1) | inferred |
| 33 | 0x35f67c | (unique, 0x1000014b, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000014b, 4) | (unique, 0x3c500, 4) | inferred |
| 34 | 0x35f67c | (unique, 0x1000014f, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000014f, 4) | (unique, 0x3c500, 4) | inferred |
| 35 | 0x35f684 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 36 | 0x35f684 | (unique, 0x10000147, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000147, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x35f688 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 38 | 0x35f688 | (unique, 0x10000153, 4) = phi((unique, 0x10000147, 4), (unique, 0x1000014b, 4), (unique, 0x1000014f, 4)) | (unique, 0x10000153, 4) | (unique, 0x10000147, 4), (unique, 0x1000014b, 4), (unique, 0x100001... | inferred |
| 39 | 0x35f688 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 40 | 0x35f688 | (register, 0x4040, 4) = copy((unique, 0x10000153, 4)) | (register, 0x4040, 4) | (unique, 0x10000153, 4) | inferred |
| 41 | 0x35f68c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 42 | 0x35f690 | if ((register, 0x105, 1)) goto (ram, 0x35f64c, 1) |  | (ram, 0x35f64c, 1), (register, 0x105, 1) | inferred |
| 43 | 0x35f694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 44 | 0x35f694 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x35f698 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x35f698 | if ((unique, 0x31600, 1)) goto (ram, 0x35f6bc, 1) |  | (ram, 0x35f6bc, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x35f69c | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x35f6a0 | *((unique, 0x10000057, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8) | exact |
| 49 | 0x35f6a0 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x35f6a4 | branch((ram, 0x35f6bc, 1)) |  | (ram, 0x35f6bc, 1) | inferred |
| 51 | 0x35f6a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 52 | 0x35f6a8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x35f6ac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x35f6ac | if ((unique, 0x31400, 1)) goto (ram, 0x35f6bc, 1) |  | (ram, 0x35f6bc, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x35f6b0 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 56 | 0x35f6b4 | *((unique, 0x10000067, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4000, 8) | exact |
| 57 | 0x35f6b4 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x35f6b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x35f6b8 | if ((unique, 0x31600, 1)) goto (ram, 0x35f738, 1) |  | (ram, 0x35f738, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x35f6bc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x35f6c0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x35f6c4 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 63 | 0x35f6c4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 64 | 0x35f6c4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x23d00, 4) | inferred |
| 65 | 0x35f6c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x35f6c8 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x35f6c8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 68 | 0x35f6cc | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x35f6cc | if ((unique, 0x31600, 1)) goto (ram, 0x35f700, 1) |  | (ram, 0x35f700, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x35f6d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 71 | 0x35f6d0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 72 | 0x35f6d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x35f6d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 74 | 0x35f6d8 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 75 | 0x35f6d8 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 76 | 0x35f6dc | (unique, 0x10000183, 8) = (unique, 0x1000017b, 8) + (unique, 0x10000138, 8) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (unique, 0x10000138, 8) | exact |
| 77 | 0x35f6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x35f6dc | (unique, 0x10000138, 8) = (unique, 0xb900, 8) + (const, 0x20, 8) | (unique, 0x10000138, 8) | (unique, 0xb900, 8), (const, 0x20, 8) | exact |
| 79 | 0x35f6dc | (unique, 0x1000017b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000017b, 8) | (register, 0x4058, 8) | inferred |
| 80 | 0x35f6dc | (unique, 0xc000, 8) = cast((unique, 0x10000183, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8) | inferred |
| 81 | 0x35f6e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 82 | 0x35f6e4 | if ((register, 0x108, 1)) goto (ram, 0x35f724, 1) |  | (ram, 0x35f724, 1), (register, 0x108, 1) | inferred |
| 83 | 0x35f6e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x35f6e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4c, 8) | inferred |
| 85 | 0x35f6ec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 86 | 0x35f6f0 | (register, 0x105, 1) = int_lessequal((unique, 0x1000018b, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x1000018b, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x35f6f0 | (unique, 0x1000018b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000018b, 4) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x35f6f4 | (register, 0x4050, 4) = int_zext((register, 0x105, 1)) | (register, 0x4050, 4) | (register, 0x105, 1) | inferred |
| 89 | 0x35f6f8 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x35f6f8 | if ((unique, 0x1000002b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002b, 1) | inferred |
| 91 | 0x35f6f8 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 92 | 0x35f6f8 | (unique, 0x1000002b, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x1000002b, 1) | (register, 0x105, 1) | inferred |
| 93 | 0x35f6f8 | (unique, 0x1000015b, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000015b, 4) | (unique, 0x3c500, 4) | inferred |
| 94 | 0x35f6f8 | (unique, 0x1000015f, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000015f, 4) | (unique, 0x3c500, 4) | inferred |
| 95 | 0x35f700 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 96 | 0x35f700 | (unique, 0x10000157, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000157, 4) | (register, 0x4040, 4) | inferred |
| 97 | 0x35f704 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 98 | 0x35f704 | (unique, 0x10000163, 4) = phi((unique, 0x10000157, 4), (unique, 0x1000015b, 4), (unique, 0x1000015f, 4)) | (unique, 0x10000163, 4) | (unique, 0x10000157, 4), (unique, 0x1000015b, 4), (unique, 0x100001... | inferred |
| 99 | 0x35f704 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 100 | 0x35f704 | (register, 0x4040, 4) = copy((unique, 0x10000163, 4)) | (register, 0x4040, 4) | (unique, 0x10000163, 4) | inferred |
| 101 | 0x35f708 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x23d00, 4) | inferred |
| 102 | 0x35f70c | if ((register, 0x105, 1)) goto (ram, 0x35f6c4, 1) |  | (ram, 0x35f6c4, 1), (register, 0x105, 1) | inferred |
| 103 | 0x35f710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x35f710 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x35f710 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 106 | 0x35f714 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x35f714 | if ((unique, 0x31600, 1)) goto (ram, 0x35f73c, 1) |  | (ram, 0x35f73c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x35f718 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x35f71c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x35f71c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x35f71c | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 112 | 0x35f720 | branch((ram, 0x35f73c, 1)) |  | (ram, 0x35f73c, 1) | inferred |
| 113 | 0x35f724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x35f724 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x35f724 | (unique, 0xc200, 8) = ptradd((unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 116 | 0x35f728 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x35f728 | if ((unique, 0x31400, 1)) goto (ram, 0x35f73c, 1) |  | (ram, 0x35f73c, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x35f72c | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 119 | 0x35f730 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 120 | 0x35f730 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x35f730 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x35f734 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x35f734 | if ((unique, 0x31400, 1)) goto (ram, 0x35f73c, 1) |  | (ram, 0x35f73c, 1), (unique, 0x31400, 1) | inferred |
| 124 | 0x35f740 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x35f740 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x35f740 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x35f740 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x35f740 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x35f748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x35f748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x35f748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x35f748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x35f748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x35f634\n0x35f648"]
    BB1["Block 1\n0x35f64c\n0x35f654"]
    BB2["Block 2\n0x35f684\n0x35f684"]
    BB3["Block 3\n0x35f658\n0x35f668"]
    BB4["Block 4\n0x35f6a8\n0x35f6ac"]
    BB5["Block 5\n0x35f6b0\n0x35f6b8"]
    BB6["Block 6\n0x35f738\n0x35f748"]
    BB7["Block 7\n0x35f66c\n0x35f67c"]
    BB8["Block 8\n0x35f67c\n0x35f67c"]
    BB9["Block 9\n0x35f688\n0x35f690"]
    BB10["Block 10\n0x35f694\n0x35f698"]
    BB11["Block 11\n0x35f69c\n0x35f6a4"]
    BB12["Block 12\n0x35f6bc\n0x35f6c0"]
    BB13["Block 13\n0x35f6c4\n0x35f6cc"]
    BB14["Block 14\n0x35f700\n0x35f700"]
    BB15["Block 15\n0x35f6d0\n0x35f6e4"]
    BB16["Block 16\n0x35f724\n0x35f728"]
    BB17["Block 17\n0x35f73c\n0x35f748"]
    BB18["Block 18\n0x35f72c\n0x35f734"]
    BB19["Block 19\n0x35f73c\n0x35f748"]
    BB20["Block 20\n0x35f738\n0x35f748"]
    BB21["Block 21\n0x35f6e8\n0x35f6f8"]
    BB22["Block 22\n0x35f6f8\n0x35f6f8"]
    BB23["Block 23\n0x35f704\n0x35f70c"]
    BB24["Block 24\n0x35f710\n0x35f714"]
    BB25["Block 25\n0x35f718\n0x35f720"]
    BB26["Block 26\n0x35f73c\n0x35f748"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB13
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f634 | 0x35f648 | 0 | 1 |
| 1 | 0x35f64c | 0x35f654 | 2 | 2 |
| 2 | 0x35f684 | 0x35f684 | 1 | 1 |
| 3 | 0x35f658 | 0x35f668 | 1 | 2 |
| 4 | 0x35f6a8 | 0x35f6ac | 1 | 2 |
| 5 | 0x35f6b0 | 0x35f6b8 | 1 | 2 |
| 6 | 0x35f738 | 0x35f748 | 1 | 0 |
| 7 | 0x35f66c | 0x35f67c | 1 | 2 |
| 8 | 0x35f67c | 0x35f67c | 1 | 1 |
| 9 | 0x35f688 | 0x35f690 | 3 | 2 |
| 10 | 0x35f694 | 0x35f698 | 1 | 2 |
| 11 | 0x35f69c | 0x35f6a4 | 1 | 1 |
| 12 | 0x35f6bc | 0x35f6c0 | 4 | 1 |
| 13 | 0x35f6c4 | 0x35f6cc | 2 | 2 |
| 14 | 0x35f700 | 0x35f700 | 1 | 1 |
| 15 | 0x35f6d0 | 0x35f6e4 | 1 | 2 |
| 16 | 0x35f724 | 0x35f728 | 1 | 2 |
| 17 | 0x35f73c | 0x35f748 | 1 | 0 |
| 18 | 0x35f72c | 0x35f734 | 1 | 2 |
| 19 | 0x35f73c | 0x35f748 | 1 | 0 |
| 20 | 0x35f738 | 0x35f748 | 1 | 0 |
| 21 | 0x35f6e8 | 0x35f6f8 | 1 | 2 |
| 22 | 0x35f6f8 | 0x35f6f8 | 1 | 1 |
| 23 | 0x35f704 | 0x35f70c | 3 | 2 |
| 24 | 0x35f710 | 0x35f714 | 1 | 2 |
| 25 | 0x35f718 | 0x35f720 | 1 | 1 |
| 26 | 0x35f73c | 0x35f748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x35f634\n0x35f64b"]
    BB1["Block 1\n0x35f64c\n0x35f657"]
    BB2["Block 2\n0x35f658\n0x35f66b"]
    BB3["Block 3\n0x35f66c\n0x35f683"]
    BB4["Block 4\n0x35f684\n0x35f687"]
    BB5["Block 5\n0x35f688\n0x35f693"]
    BB6["Block 6\n0x35f694\n0x35f69b"]
    BB7["Block 7\n0x35f69c\n0x35f6a7"]
    BB8["Block 8\n0x35f6a8\n0x35f6af"]
    BB9["Block 9\n0x35f6b0\n0x35f6bb"]
    BB10["Block 10\n0x35f6bc\n0x35f6c3"]
    BB11["Block 11\n0x35f6c4\n0x35f6cf"]
    BB12["Block 12\n0x35f6d0\n0x35f6e7"]
    BB13["Block 13\n0x35f6e8\n0x35f6ff"]
    BB14["Block 14\n0x35f700\n0x35f703"]
    BB15["Block 15\n0x35f704\n0x35f70f"]
    BB16["Block 16\n0x35f710\n0x35f717"]
    BB17["Block 17\n0x35f718\n0x35f723"]
    BB18["Block 18\n0x35f724\n0x35f72b"]
    BB19["Block 19\n0x35f72c\n0x35f737"]
    BB20["Block 20\n0x35f738\n0x35f73b"]
    BB21["Block 21\n0x35f73c\n0x35f74b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f634 | 0x35f64b | 6 |
| 1 | 0x35f64c | 0x35f657 | 3 |
| 2 | 0x35f658 | 0x35f66b | 5 |
| 3 | 0x35f66c | 0x35f683 | 6 |
| 4 | 0x35f684 | 0x35f687 | 1 |
| 5 | 0x35f688 | 0x35f693 | 3 |
| 6 | 0x35f694 | 0x35f69b | 2 |
| 7 | 0x35f69c | 0x35f6a7 | 3 |
| 8 | 0x35f6a8 | 0x35f6af | 2 |
| 9 | 0x35f6b0 | 0x35f6bb | 3 |
| 10 | 0x35f6bc | 0x35f6c3 | 2 |
| 11 | 0x35f6c4 | 0x35f6cf | 3 |
| 12 | 0x35f6d0 | 0x35f6e7 | 6 |
| 13 | 0x35f6e8 | 0x35f6ff | 6 |
| 14 | 0x35f700 | 0x35f703 | 1 |
| 15 | 0x35f704 | 0x35f70f | 3 |
| 16 | 0x35f710 | 0x35f717 | 2 |
| 17 | 0x35f718 | 0x35f723 | 3 |
| 18 | 0x35f724 | 0x35f72b | 2 |
| 19 | 0x35f72c | 0x35f737 | 3 |
| 20 | 0x35f738 | 0x35f73b | 1 |
| 21 | 0x35f73c | 0x35f74b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 18 |
| 1 | 20 |
| 15 | 21 |
| 21 | 22 |
| 13 | 23 |
| 23 | 24 |
| 24 | 25 |
| 13 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matExt | RpUVAnimMaterialExtension * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpUVAnimCreateConsistantMatrices["_rpUVAnimCreateConsistantMatrices"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> _rpUVAnimCreateConsistantMatrices
    RpMaterialSetUVAnim_caller["RpMaterialSetUVAnim"]
    RpMaterialSetUVAnim_caller --> _rpUVAnimCreateConsistantMatrices
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    _rpUVAnimCreateConsistantMatrices -->|"call"| RwMatrixDestroy_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    _rpUVAnimCreateConsistantMatrices -->|"call"| RwMatrixCreate_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    _rpUVAnimCreateConsistantMatrices -->|"call"| RwMatrixDestroy_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    _rpUVAnimCreateConsistantMatrices -->|"call"| RwMatrixCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `RpMaterialSetUVAnim` | `—` | `0x35f580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x35f69c` | No | Yes | RwMatrixDestroy |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x35f6b0` | No | Yes | RwMatrixCreate |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x35f718` | No | Yes | RwMatrixDestroy |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x35f72c` | No | Yes | RwMatrixCreate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8681b0` | — | — | INDIRECTION | No | Yes |
| `0x88d158` | — | — | DATA | No | Yes |
| `0x35edf8` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f5f4` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpUVAnimCreateConsistantMatrices | — | WRITE | Yes | Yes |
