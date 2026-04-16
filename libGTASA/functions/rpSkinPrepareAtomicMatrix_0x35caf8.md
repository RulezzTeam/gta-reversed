# Function: `_rpSkinPrepareAtomicMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35caf8` |
| **Signature** | `RwMatrix * _rpSkinPrepareAtomicMatrix(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x35caf8` .. `0x35cc7b` |

## Function Metadata

**Comment:**

x86matbl.cpp:132
DWARF DIE: 8f871
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35caf8
 * Signature: RwMatrix * _rpSkinPrepareAtomicMatrix(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGetSkinToBoneMatrices @ 0x330e50 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwMatrixInvert @ 0x325b40 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: long | long
 */

/* x86matbl.cpp:132
   DWARF DIE: 8f871
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * _rpSkinPrepareAtomicMatrix(RpAtomic *atomic,RpSkin *skin,RpHAnimHierarchy *hierarchy)

{
  RwMatrix *src1;
  RwMatrix *pRVar1;
  RwMatrix *src2;
  RwMatrix *pRVar2;
  long lVar3;
  long lVar4;
  RwMatrix RStack_c0;
  RwMatrix RStack_80;
  
  pRVar2 = _rpSkinGlobals.matrixCache.aligned;
                    /* Unresolved local var: RwMatrix * matrixArray@[???] */
  if (hierarchy == (RpHAnimHierarchy *)0x0) {
    pRVar2 = (RwMatrix *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * skinToBone@[???]
                       Unresolved local var: RwInt32 i@[???] */
    src1 = RpSkinGetSkinToBoneMatrices(skin);
    if (((uint)hierarchy->flags >> 1 & 1) == 0) {
      if (((uint)hierarchy->flags >> 0xe & 1) == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwMatrix inverseAtomicLTM@[???]
                       Unresolved local var: RwMatrix temmatrix@[???] */
        pRVar1 = RwFrameGetLTM((atomic->object).object.parent);
        RwMatrixInvert(&RStack_80,pRVar1);
        if (0 < hierarchy->numNodes) {
          lVar3 = 0;
          lVar4 = 0;
          do {
            RwMatrixMultiply(&RStack_c0,(RwMatrix *)((long)&(src1->right).x + lVar3),
                             (RwMatrix *)((long)&(hierarchy->pMatrixArray->right).x + lVar3));
            RwMatrixMultiply((RwMatrix *)((long)&(pRVar2->right).x + lVar3),&RStack_c0,&RStack_80);
            lVar4 = lVar4 + 1;
            lVar3 = lVar3 + 0x40;
          } while (lVar4 < hierarchy->numNodes);
        }
      }
      else if (0 < hierarchy->numNodes) {
        lVar3 = 0;
        lVar4 = 0;
        do {
          RwMatrixMultiply((RwMatrix *)((long)&(pRVar2->right).x + lVar3),
                           (RwMatrix *)((long)&(src1->right).x + lVar3),
                           (RwMatrix *)((long)&(hierarchy->pMatrixArray->right).x + lVar3));
          lVar4 = lVar4 + 1;
          lVar3 = lVar3 + 0x40;
        } while (lVar4 < hierarchy->numNodes);
      }
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwMatrix * ltm@[???]
                       Unresolved local var: RwMatrix inverseAtomicLTM@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwMatrix temmatrix@[???] */
      pRVar1 = RwFrameGetLTM((atomic->object).object.parent);
      RwMatrixInvert(&RStack_80,pRVar1);
      if (0 < hierarchy->numNodes) {
        lVar4 = 0;
        lVar3 = 0x10;
        pRVar1 = pRVar2;
        do {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RwFrame * node@[???]
                       Unresolved local var: RwMatrix * ltm@[???] */
          src2 = RwFrameGetLTM(*(RwFrame **)((long)&hierarchy->pNodeInfo->nodeID + lVar3));
          RwMatrixMultiply(&RStack_c0,src1,src2);
          RwMatrixMultiply(pRVar1,&RStack_c0,&RStack_80);
          lVar4 = lVar4 + 1;
          src1 = src1 + 1;
          pRVar1 = pRVar1 + 1;
          lVar3 = lVar3 + 0x18;
        } while (lVar4 < hierarchy->numNodes);
      }
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35caf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35caf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35caf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35caf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35caf8` | **COPY** | `(unique, 0x10000252, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 5 | `0x35cb18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x35cb18` | **CBRANCH** | `` | `(ram, 0x35cba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35cb2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x35cb2c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35cb30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 10 | `0x35cb30` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35cb38` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000262, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x35cb38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x35cb38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x35cb38` | **CBRANCH** | `` | `(ram, 0x35cbac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35cb38` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x35cb3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000276, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x35cb3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x35cb3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x35cb3c` | **CBRANCH** | `` | `(ram, 0x35cc24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x35cb3c` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x35cb40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x35cb40` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35cb40` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x35cb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35cb44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x35cb44` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35cb4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35cb50` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x35cb50` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35cb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x35cb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35cb5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 33 | `0x35cb5c` | **CBRANCH** | `` | `(ram, 0x35cc60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x35cb60` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x35cb64` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x35cb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x35cb68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x35cb68` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x35cb68` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35cb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35cb6c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35cb6c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x35cb6c` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (register, 0x40b0, 8)` | Integer addition |
| 44 | `0x35cb6c` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 45 | `0x35cb6c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 46 | `0x35cb74` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x35cb74` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x35cb74` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (register, 0x40b0, 8)` | Integer addition |
| 49 | `0x35cb74` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 50 | `0x35cb74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 51 | `0x35cb78` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x8, 8), (unique, 0x24100, 8), (unique...` | Direct function call |
| 52 | `0x35cb78` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35cb7c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x35cb7c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35cb7c` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (register, 0x40b0, 8)` | Integer addition |
| 56 | `0x35cb7c` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 57 | `0x35cb7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 58 | `0x35cb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x35cb88` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x24100, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 60 | `0x35cb88` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x35cb8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x35cb8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x35cb8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x35cb90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x35cb94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 66 | `0x35cb9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 67 | `0x35cb9c` | **CBRANCH** | `` | `(ram, 0x35cb68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x35cba4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x35cba8` | **BRANCH** | `` | `(ram, 0x35cc60, 1)` | Unconditional jump to target address |
| 70 | `0x35cbac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x35cbac` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x35cbac` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35cbac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35cbb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x35cbb0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35cbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x35cbbc` | **CALL** | `` | `(ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x35cbbc` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x35cbc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x35cbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x35cbc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 82 | `0x35cbc8` | **CBRANCH** | `` | `(ram, 0x35cc60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x35cbcc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x35cbd0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 85 | `0x35cbd4` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8)` | Direct copy/assignment of a value |
| 86 | `0x35cbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x35cbd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x35cbd8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000025a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x35cbd8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x35cbd8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x35cbd8` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x35cbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x35cbdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x35cbdc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x35cbdc` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (register, 0x40c0, 8)` | Integer addition |
| 96 | `0x35cbdc` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 97 | `0x35cbdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 98 | `0x35cbe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x35cbe0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35cbf0` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x8, 8), (register, 0x40a8, 8), (regis...` | Direct function call |
| 101 | `0x35cbf0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35cbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x35cc00` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x40b0, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 104 | `0x35cc00` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35cc04` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x35cc04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x35cc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x35cc08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x35cc0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x35cc10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x35cc18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 112 | `0x35cc1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 113 | `0x35cc1c` | **CBRANCH** | `` | `(ram, 0x35cbd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x35cc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x35cc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x35cc2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 117 | `0x35cc2c` | **CBRANCH** | `` | `(ram, 0x35cc60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x35cc30` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x35cc34` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x35cc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x35cc38` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x35cc38` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x35cc38` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x35cc38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x35cc3c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x35cc3c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x35cc3c` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (register, 0x40b0, 8)` | Integer addition |
| 128 | `0x35cc3c` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 129 | `0x35cc3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 130 | `0x35cc40` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x35cc40` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x35cc40` | **INT_ADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (register, 0x40b0, 8)` | Integer addition |
| 133 | `0x35cc40` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 134 | `0x35cc40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 135 | `0x35cc44` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x35cc44` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x35cc44` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (register, 0x40b0, 8)` | Integer addition |
| 138 | `0x35cc44` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 139 | `0x35cc44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 140 | `0x35cc48` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 141 | `0x35cc48` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x35cc4c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x35cc4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x35cc4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x35cc50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x35cc54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 147 | `0x35cc5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 148 | `0x35cc5c` | **CBRANCH** | `` | `(ram, 0x35cc38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 149 | `0x35cc60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 150 | `0x35cc60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000252, 8), (unique, 0x10000252, 8), (unique, 0x10000252...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x35cc60` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x35cc78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 153 | `0x35cc78` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 801 | 814 | 13 |
| skin | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |
| hierarchy | (register, 0x4010, 8) | ? | — | 34 | 833 | 799 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 631 | 824 | 193 |
| pRVar1 | (unique, 0x1000025a, 8) | ? | — | 631 | 853 | 222 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 261 | 271 | 10 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 61 | 71 | 10 |
| pRVar1 | (register, 0x40b0, 8) | ? | — | 314 | 824 | 510 |
| src1 | (unique, 0x23700, 8) | ? | — | 626 | 823 | 197 |
| src1 | (register, 0x4000, 8) | ? | — | 43 | 829 | 786 |
| src1 | (register, 0x40a8, 8) | ? | — | 303 | 823 | 520 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 321 | 635 | 314 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 236 | 633 | 397 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 131 | 634 | 503 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 321 | 635 | 314 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 287 | 635 | 348 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 236 | 633 | 397 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 204 | 633 | 429 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 131 | 634 | 503 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 88 | 634 | 546 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 351 | 636 | 285 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 243 | 629 | 386 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 138 | 630 | 492 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 243 | 849 | 606 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 203 | 629 | 426 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 138 | 841 | 703 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 87 | 630 | 543 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 351 | 820 | 469 |
| lVar3 | (register, 0x40c0, 8) | ? | — | 288 | 636 | 348 |
| pRVar2 | (unique, 0x10000252, 8) | ? | — | 625 | 853 | 228 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 154 | 625 | 471 |
| pRVar2 | (register, 0x4098, 8) | ? | — | 358 | 625 | 267 |
| src2 | (register, 0x4000, 8) | ? | — | 298 | 303 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| skin | RpSkin * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |
| src1 | RwMatrix * | (register, 0x4000, 8) |
| src2 | RwMatrix * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x40b0, 8) | 0x35cbd8 | CALL@0x35cc00, PTRADD@0x35cc10 |
| src1 | (register, 0x40a8, 8) | 0x35cbd8 | CALL@0x35cbf0, PTRADD@0x35cc0c |
| lVar4 | (register, 0x40b8, 8) | 0x35cbd8 | INT_ADD@0x35cc08 |
| lVar4 | (register, 0x40b8, 8) | 0x35cc38 | INT_ADD@0x35cc50 |
| lVar4 | (register, 0x40b8, 8) | 0x35cb68 | INT_ADD@0x35cb90 |
| lVar3 | (register, 0x40b0, 8) | 0x35cc38 | INT_ADD@0x35cc3c, INT_ADD@0x35cc40, INT_ADD@0x35cc44, INT_ADD@0x35cc54 |
| lVar3 | (register, 0x40b0, 8) | 0x35cb68 | INT_ADD@0x35cb6c, INT_ADD@0x35cb74, INT_ADD@0x35cb7c, INT_ADD@0x35cb94 |
| lVar3 | (register, 0x40c0, 8) | 0x35cbd8 | INT_ADD@0x35cbdc, INT_ADD@0x35cc18 |
| pRVar2 | (register, 0x4098, 8) | 0x35cc60 | COPY@0x35cc60 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 96

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35caf8 | — |
| block_1 | BlockNode | B1 | 0x35cba4 | — |
| block_2 | BlockNode | B2 | 0x35cb1c | — |
| block_3 | BlockNode | B3 | 0x35cbac | — |
| block_4 | BlockNode | B4 | 0x35cbcc | — |
| block_5 | BlockNode | B5 | 0x35cbd8 | — |
| block_6 | BlockNode | B6 | 0x35cb3c | — |
| block_7 | BlockNode | B7 | 0x35cc24 | — |
| block_8 | BlockNode | B8 | 0x35cc30 | — |
| block_9 | BlockNode | B9 | 0x35cc38 | — |
| block_10 | BlockNode | B10 | 0x35cb40 | — |
| block_11 | BlockNode | B11 | 0x35cb60 | — |
| block_12 | BlockNode | B12 | 0x35cb68 | — |
| block_13 | BlockNode | B13 | 0x35cc60 | — |
| stmt_0 | StmtNode | assignment | 0x35caf8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35caf8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35caf8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35caf8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35caf8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000252, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35cb18 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35cb18 | 6 |
| expr_13 | ExprNode | None (ram, 0x35cba4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x35cb2c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x330e50, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35cb2c | 8 |
| expr_17 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | load | 0x35cb30 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35cb30 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35cb38 | 11 |
| expr_23 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000262, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35cb38 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35cb38 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35cb38 | 14 |
| expr_29 | ExprNode | None (ram, 0x35cbac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35cb38 | 15 |
| expr_31 | ExprNode | (unique, 0x10000262, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35cb3c | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000276, 4), (const, 0xe, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35cb3c | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35cb3c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x35cb3c | 19 |
| expr_39 | ExprNode | None (ram, 0x35cc24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x35cb3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000276, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x35cb40 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35cb40 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35cb40 | 23 |
| expr_47 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35cb40 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x35cb44 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35cb44 | 26 |
| expr_53 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35cb4c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_56 | StmtNode | call | 0x35cb50 | 28 |
| expr_57 | ExprNode | None (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35cb50 | 29 |
| expr_59 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | load | 0x35cb54 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35cb54 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35cb5c | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x35cb5c | 33 |
| expr_67 | ExprNode | None (ram, 0x35cc60, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x35cb60 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35cb64 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x35cb68 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35cb68 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35cb68 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35cb68 | 39 |
| expr_79 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35cb68 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35cb6c | 41 |
| expr_83 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35cb6c | 42 |
| expr_85 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35cb6c | 43 |
| expr_87 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35cb6c | 44 |
| expr_89 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35cb6c | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35cb74 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35cb74 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35cb74 | 48 |
| expr_97 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35cb74 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35cb74 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_102 | StmtNode | call | 0x35cb78 | 51 |
| expr_103 | ExprNode | None (ram, 0x330c30, 8), (register, 0x8, 8), (unique, 0x24100, 8), (unique, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x35cb78 | 52 |
| expr_105 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35cb7c | 53 |
| expr_107 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35cb7c | 54 |
| expr_109 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35cb7c | 55 |
| expr_111 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (register, 0x40b0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35cb7c | 56 |
| expr_113 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35cb7c | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35cb84 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_118 | StmtNode | call | 0x35cb88 | 59 |
| expr_119 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x24100, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x35cb88 | 60 |
| expr_121 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | load | 0x35cb8c | 61 |
| expr_123 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35cb8c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35cb8c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35cb90 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35cb94 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35cb9c | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x35cb9c | 67 |
| expr_135 | ExprNode | None (ram, 0x35cb68, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x35cba4 | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x35cba8 | 69 |
| expr_139 | ExprNode | None (ram, 0x35cc60, 1) | — | — |
| stmt_140 | StmtNode | load | 0x35cbac | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35cbac | 71 |
| expr_143 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35cbac | 72 |
| expr_145 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35cbac | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x35cbb0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35cbb0 | 75 |
| expr_151 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x105, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35cbb8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_154 | StmtNode | call | 0x35cbbc | 77 |
| expr_155 | ExprNode | None (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35cbbc | 78 |
| expr_157 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x10f, 4) | — | — |
| stmt_158 | StmtNode | load | 0x35cbc0 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35cbc0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35cbc8 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x35cbc8 | 82 |
| expr_165 | ExprNode | None (ram, 0x35cc60, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x35cbcc | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35cbd0 | 84 |
| expr_169 | ExprNode | (register, 0x40c0, 8) (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35cbd4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8) | — | — |
| stmt_172 | StmtNode | load | 0x35cbd8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35cbd8 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35cbd8 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000025a, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35cbd8 | 89 |
| expr_179 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35cbd8 | 90 |
| expr_181 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35cbd8 | 91 |
| expr_183 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35cbd8 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x35cbdc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35cbdc | 94 |
| expr_189 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35cbdc | 95 |
| expr_191 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (register, 0x40c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35cbdc | 96 |
| expr_193 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35cbdc | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_196 | StmtNode | call | 0x35cbe0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35cbe0 | 99 |
| expr_199 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x12a, 4) | — | — |
| stmt_200 | StmtNode | call | 0x35cbf0 | 100 |
| expr_201 | ExprNode | None (ram, 0x330c30, 8), (register, 0x8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x35cbf0 | 101 |
| expr_203 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x12f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35cbf8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_206 | StmtNode | call | 0x35cc00 | 103 |
| expr_207 | ExprNode | None (ram, 0x330c30, 8), (register, 0x40b0, 8), (register, 0x8, 8), (unique, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x35cc00 | 104 |
| expr_209 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x13a, 4) | — | — |
| stmt_210 | StmtNode | load | 0x35cc04 | 105 |
| expr_211 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35cc04 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35cc04 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35cc08 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x35cc0c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35cc10 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35cc18 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35cc1c | 112 |
| expr_225 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x35cc1c | 113 |
| expr_227 | ExprNode | None (ram, 0x35cbd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_228 | StmtNode | load | 0x35cc24 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35cc24 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35cc2c | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x35cc2c | 117 |
| expr_235 | ExprNode | None (ram, 0x35cc60, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x35cc30 | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35cc34 | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x35cc38 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35cc38 | 121 |
| expr_243 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35cc38 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35cc38 | 123 |
| expr_247 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35cc38 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35cc3c | 125 |
| expr_251 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35cc3c | 126 |
| expr_253 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35cc3c | 127 |
| expr_255 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (register, 0x40b0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35cc3c | 128 |
| expr_257 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000212, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35cc3c | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000282, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35cc40 | 130 |
| expr_261 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35cc40 | 131 |
| expr_263 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35cc40 | 132 |
| expr_265 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (register, 0x40b0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35cc40 | 133 |
| expr_267 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000222, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x35cc40 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000292, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35cc44 | 135 |
| expr_271 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35cc44 | 136 |
| expr_273 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35cc44 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (register, 0x40b0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35cc44 | 138 |
| expr_277 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000232, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x35cc44 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_280 | StmtNode | call | 0x35cc48 | 140 |
| expr_281 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique,... | — | — |
| stmt_282 | StmtNode | assignment | 0x35cc48 | 141 |
| expr_283 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xe5, 4) | — | — |
| stmt_284 | StmtNode | load | 0x35cc4c | 142 |
| expr_285 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35cc4c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35cc4c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x35cc50 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x35cc54 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x35cc5c | 147 |
| expr_295 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x35cc5c | 148 |
| expr_297 | ExprNode | None (ram, 0x35cc38, 1), (unique, 0x2400, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x35cc60 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x35cc60 | 150 |
| expr_301 | ExprNode | (register, 0x4098, 8) (unique, 0x10000252, 8), (unique, 0x10000252, 8), (uniq... | — | — |
| stmt_302 | StmtNode | assignment | 0x35cc60 | 151 |
| expr_303 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)... | — | — |
| stmt_304 | StmtNode | return | 0x35cc78 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x35cc78 | 153 |
| expr_307 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35caf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x35caf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x35caf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x35caf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x35caf8 | (unique, 0x10000252, 8) = copy((ram, 0x9947a8, 8)) | (unique, 0x10000252, 8) | (ram, 0x9947a8, 8) | inferred |
| 5 | 0x35cb18 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35cb18 | if ((unique, 0x31600, 1)) goto (ram, 0x35cba4, 1) |  | (ram, 0x35cba4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35cb2c | (register, 0x4000, 8) = (ram, 0x330e50, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x330e50, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x35cb2c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x2b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x35cb30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 10 | 0x35cb30 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x35cb38 | (unique, 0x30900, 4) = int_right((unique, 0x10000262, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000262, 4), (const, 0x1, 4) | inferred |
| 12 | 0x35cb38 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 13 | 0x35cb38 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x35cb38 | if ((unique, 0x30c00, 1)) goto (ram, 0x35cbac, 1) |  | (ram, 0x35cbac, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x35cb38 | (unique, 0x10000262, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000262, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x35cb3c | (unique, 0x30900, 4) = int_right((unique, 0x10000276, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x10000276, 4), (const, 0xe, 4) | inferred |
| 17 | 0x35cb3c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x35cb3c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x35cb3c | if ((unique, 0x30c00, 1)) goto (ram, 0x35cc24, 1) |  | (ram, 0x35cc24, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x35cb3c | (unique, 0x10000276, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000276, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x35cb40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x35cb40 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35cb40 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 24 | 0x35cb40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x35cb44 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x35cb44 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x3d, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x3d, 4) | inferred |
| 27 | 0x35cb4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 28 | 0x35cb50 | (ram, 0x325b40, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x35cb50 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x47, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x47, 4) | inferred |
| 30 | 0x35cb54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x35cb54 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 32 | 0x35cb5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x35cb5c | if ((unique, 0x2400, 1)) goto (ram, 0x35cc60, 1) |  | (ram, 0x35cc60, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x35cb60 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x35cb64 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x35cb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x35cb68 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x35cb68 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x35cb68 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 40 | 0x35cb68 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 41 | 0x35cb6c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x35cb6c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 43 | 0x35cb6c | (unique, 0x100002b2, 8) = (unique, 0x100002aa, 8) + (register, 0x40b0, 8) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (register, 0x40b0, 8) | exact |
| 44 | 0x35cb6c | (unique, 0x100002aa, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001d2, 8) | inferred |
| 45 | 0x35cb6c | (unique, 0x24100, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002b2, 8) | inferred |
| 46 | 0x35cb74 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x35cb74 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x35cb74 | (unique, 0x100002c2, 8) = (unique, 0x100002ba, 8) + (register, 0x40b0, 8) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (register, 0x40b0, 8) | exact |
| 49 | 0x35cb74 | (unique, 0x100002ba, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001e2, 8) | inferred |
| 50 | 0x35cb74 | (unique, 0x24100, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c2, 8) | inferred |
| 51 | 0x35cb78 | (ram, 0x330c30, 8)((register, 0x8, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x330c30, 8), (register, 0x8, 8), (unique, 0x24100, 8), (uniq... | inferred |
| 52 | 0x35cb78 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x6b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x6b, 4) | inferred |
| 53 | 0x35cb7c | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 54 | 0x35cb7c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 55 | 0x35cb7c | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (register, 0x40b0, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (register, 0x40b0, 8) | exact |
| 56 | 0x35cb7c | (unique, 0x100002ca, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001f2, 8) | inferred |
| 57 | 0x35cb7c | (unique, 0x24100, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d2, 8) | inferred |
| 58 | 0x35cb84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 59 | 0x35cb88 | (ram, 0x330c30, 8)((unique, 0x24100, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x330c30, 8), (unique, 0x24100, 8), (register, 0x8, 8), (uniq... | inferred |
| 60 | 0x35cb88 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x7c, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x7c, 4) | inferred |
| 61 | 0x35cb8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x35cb8c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x35cb8c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 64 | 0x35cb90 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 65 | 0x35cb94 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 66 | 0x35cb9c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x35cb9c | if ((unique, 0x2400, 1)) goto (ram, 0x35cb68, 1) |  | (ram, 0x35cb68, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x35cba4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x35cba8 | branch((ram, 0x35cc60, 1)) |  | (ram, 0x35cc60, 1) | inferred |
| 70 | 0x35cbac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x35cbac | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x35cbac | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 73 | 0x35cbac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 74 | 0x35cbb0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x35cbb0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x105, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x105, 4) | inferred |
| 76 | 0x35cbb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 77 | 0x35cbbc | (ram, 0x325b40, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x325b40, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x35cbbc | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x10f, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x10f, 4) | inferred |
| 79 | 0x35cbc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x35cbc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 81 | 0x35cbc8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 82 | 0x35cbc8 | if ((unique, 0x2400, 1)) goto (ram, 0x35cc60, 1) |  | (ram, 0x35cc60, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x35cbcc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x35cbd0 | (register, 0x40c0, 8) = copy((const, 0x10, 8)) | (register, 0x40c0, 8) | (const, 0x10, 8) | inferred |
| 85 | 0x35cbd4 | (unique, 0x1000025a, 8) = copy((unique, 0x10000252, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8) | inferred |
| 86 | 0x35cbd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x35cbd8 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x35cbd8 | (register, 0x40b0, 8) = phi((unique, 0x1000025a, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x1000025a, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x35cbd8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x35cbd8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x35cbd8 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 92 | 0x35cbd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 93 | 0x35cbdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x35cbdc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x35cbdc | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (register, 0x40c0, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (register, 0x40c0, 8) | exact |
| 96 | 0x35cbdc | (unique, 0x10000266, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000014a, 8) | inferred |
| 97 | 0x35cbdc | (unique, 0xe300, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026e, 8) | inferred |
| 98 | 0x35cbe0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x35cbe0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x12a, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x12a, 4) | inferred |
| 100 | 0x35cbf0 | (ram, 0x330c30, 8)((register, 0x8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) |  | (ram, 0x330c30, 8), (register, 0x8, 8), (register, 0x40a8, 8), (reg... | inferred |
| 101 | 0x35cbf0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x12f, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x12f, 4) | inferred |
| 102 | 0x35cbf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 103 | 0x35cc00 | (ram, 0x330c30, 8)((register, 0x40b0, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x330c30, 8), (register, 0x40b0, 8), (register, 0x8, 8), (uni... | inferred |
| 104 | 0x35cc00 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x13a, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x13a, 4) | inferred |
| 105 | 0x35cc04 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x35cc04 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 107 | 0x35cc04 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 108 | 0x35cc08 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 109 | 0x35cc0c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 110 | 0x35cc10 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 111 | 0x35cc18 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | exact |
| 112 | 0x35cc1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x35cc1c | if ((unique, 0x2400, 1)) goto (ram, 0x35cbd8, 1) |  | (ram, 0x35cbd8, 1), (unique, 0x2400, 1) | inferred |
| 114 | 0x35cc24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x35cc24 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 116 | 0x35cc2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 117 | 0x35cc2c | if ((unique, 0x2400, 1)) goto (ram, 0x35cc60, 1) |  | (ram, 0x35cc60, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x35cc30 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x35cc34 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x35cc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x35cc38 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x35cc38 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x35cc38 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 124 | 0x35cc38 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 125 | 0x35cc3c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 126 | 0x35cc3c | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 127 | 0x35cc3c | (unique, 0x10000282, 8) = (unique, 0x1000027a, 8) + (register, 0x40b0, 8) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (register, 0x40b0, 8) | exact |
| 128 | 0x35cc3c | (unique, 0x1000027a, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000212, 8) | inferred |
| 129 | 0x35cc3c | (unique, 0x24100, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x24100, 8) | (unique, 0x10000282, 8) | inferred |
| 130 | 0x35cc40 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x35cc40 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x35cc40 | (unique, 0x10000292, 8) = (unique, 0x1000028a, 8) + (register, 0x40b0, 8) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (register, 0x40b0, 8) | exact |
| 133 | 0x35cc40 | (unique, 0x1000028a, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000222, 8) | inferred |
| 134 | 0x35cc40 | (unique, 0x24100, 8) = cast((unique, 0x10000292, 8)) | (unique, 0x24100, 8) | (unique, 0x10000292, 8) | inferred |
| 135 | 0x35cc44 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x35cc44 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 137 | 0x35cc44 | (unique, 0x100002a2, 8) = (unique, 0x1000029a, 8) + (register, 0x40b0, 8) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (register, 0x40b0, 8) | exact |
| 138 | 0x35cc44 | (unique, 0x1000029a, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000232, 8) | inferred |
| 139 | 0x35cc44 | (unique, 0x24100, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a2, 8) | inferred |
| 140 | 0x35cc48 | (ram, 0x330c30, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un... | inferred |
| 141 | 0x35cc48 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xe5, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xe5, 4) | inferred |
| 142 | 0x35cc4c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x35cc4c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 144 | 0x35cc4c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 145 | 0x35cc50 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 146 | 0x35cc54 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 147 | 0x35cc5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x35cc5c | if ((unique, 0x2400, 1)) goto (ram, 0x35cc38, 1) |  | (ram, 0x35cc38, 1), (unique, 0x2400, 1) | inferred |
| 149 | 0x35cc60 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 150 | 0x35cc60 | (register, 0x4098, 8) = phi((unique, 0x10000252, 8), (unique, 0x10000252, 8), (unique, 0x10000252, 8), (unique, 0x10000252, 8), (register, 0x4098, 8), (unique, 0x10000252, 8), (unique, 0x10000252, 8)) | (register, 0x4098, 8) | (unique, 0x10000252, 8), (unique, 0x10000252, 8), (unique, 0x100002... | inferred |
| 151 | 0x35cc60 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0... | inferred |
| 152 | 0x35cc78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x35cc78 | (ram, 0x9947a8, 8) = copy((ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x35caf8\n0x35cb18"]
    BB1["Block 1\n0x35cba4\n0x35cba8"]
    BB2["Block 2\n0x35cb1c\n0x35cb38"]
    BB3["Block 3\n0x35cbac\n0x35cbc8"]
    BB4["Block 4\n0x35cbcc\n0x35cbd4"]
    BB5["Block 5\n0x35cbd8\n0x35cc1c"]
    BB6["Block 6\n0x35cb3c\n0x35cb3c"]
    BB7["Block 7\n0x35cc24\n0x35cc2c"]
    BB8["Block 8\n0x35cc30\n0x35cc34"]
    BB9["Block 9\n0x35cc38\n0x35cc5c"]
    BB10["Block 10\n0x35cb40\n0x35cb5c"]
    BB11["Block 11\n0x35cb60\n0x35cb64"]
    BB12["Block 12\n0x35cb68\n0x35cb9c"]
    BB13["Block 13\n0x35cc60\n0x35cc78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35caf8 | 0x35cb18 | 0 | 2 |
| 1 | 0x35cba4 | 0x35cba8 | 1 | 1 |
| 2 | 0x35cb1c | 0x35cb38 | 1 | 2 |
| 3 | 0x35cbac | 0x35cbc8 | 1 | 2 |
| 4 | 0x35cbcc | 0x35cbd4 | 1 | 1 |
| 5 | 0x35cbd8 | 0x35cc1c | 2 | 2 |
| 6 | 0x35cb3c | 0x35cb3c | 1 | 2 |
| 7 | 0x35cc24 | 0x35cc2c | 1 | 2 |
| 8 | 0x35cc30 | 0x35cc34 | 1 | 1 |
| 9 | 0x35cc38 | 0x35cc5c | 2 | 2 |
| 10 | 0x35cb40 | 0x35cb5c | 1 | 2 |
| 11 | 0x35cb60 | 0x35cb64 | 1 | 1 |
| 12 | 0x35cb68 | 0x35cb9c | 2 | 2 |
| 13 | 0x35cc60 | 0x35cc78 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x35caf8\n0x35cb1b"]
    BB1["Block 1\n0x35cb1c\n0x35cb3b"]
    BB2["Block 2\n0x35cb3c\n0x35cb3f"]
    BB3["Block 3\n0x35cb40\n0x35cb5f"]
    BB4["Block 4\n0x35cb60\n0x35cb67"]
    BB5["Block 5\n0x35cb68\n0x35cb9f"]
    BB6["Block 6\n0x35cba0\n0x35cba3"]
    BB7["Block 7\n0x35cba4\n0x35cbab"]
    BB8["Block 8\n0x35cbac\n0x35cbcb"]
    BB9["Block 9\n0x35cbcc\n0x35cbd7"]
    BB10["Block 10\n0x35cbd8\n0x35cc1f"]
    BB11["Block 11\n0x35cc20\n0x35cc23"]
    BB12["Block 12\n0x35cc24\n0x35cc2f"]
    BB13["Block 13\n0x35cc30\n0x35cc37"]
    BB14["Block 14\n0x35cc38\n0x35cc5f"]
    BB15["Block 15\n0x35cc60\n0x35cc7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35caf8 | 0x35cb1b | 9 |
| 1 | 0x35cb1c | 0x35cb3b | 8 |
| 2 | 0x35cb3c | 0x35cb3f | 1 |
| 3 | 0x35cb40 | 0x35cb5f | 8 |
| 4 | 0x35cb60 | 0x35cb67 | 2 |
| 5 | 0x35cb68 | 0x35cb9f | 14 |
| 6 | 0x35cba0 | 0x35cba3 | 1 |
| 7 | 0x35cba4 | 0x35cbab | 2 |
| 8 | 0x35cbac | 0x35cbcb | 8 |
| 9 | 0x35cbcc | 0x35cbd7 | 3 |
| 10 | 0x35cbd8 | 0x35cc1f | 18 |
| 11 | 0x35cc20 | 0x35cc23 | 1 |
| 12 | 0x35cc24 | 0x35cc2f | 3 |
| 13 | 0x35cc30 | 0x35cc37 | 2 |
| 14 | 0x35cc38 | 0x35cc5f | 10 |
| 15 | 0x35cc60 | 0x35cc7b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | skin | RpSkin * |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330e50, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x325b40, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPrepareAtomicMatrix["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_caller["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix_caller --> _rpSkinPrepareAtomicMatrix
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RpSkinGetSkinToBoneMatrices_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwFrameGetLTM_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixInvert_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixMultiply_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixMultiply_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwFrameGetLTM_callee
    RwMatrixInvert_callee["RwMatrixInvert"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixInvert_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwFrameGetLTM_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixMultiply_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixMultiply_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrix -->|"call"| RwMatrixMultiply_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x3238e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` | `0x35cb2c` | No | Yes | RpSkinGetSkinToBoneMatrices |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x35cb44` | No | Yes | RwFrameGetLTM |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x35cb50` | No | Yes | RwMatrixInvert |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cb78` | No | Yes | RwMatrixMultiply |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cb88` | No | Yes | RwMatrixMultiply |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x35cbb0` | No | Yes | RwFrameGetLTM |
| `RwMatrixInvert` | `—` | `0x325b40` | `0x35cbbc` | No | Yes | RwMatrixInvert |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x35cbe0` | No | Yes | RwFrameGetLTM |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cbf0` | No | Yes | RwMatrixMultiply |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cc00` | No | Yes | RwMatrixMultiply |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cc48` | No | Yes | RwMatrixMultiply |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d20` | — | — | DATA | No | Yes |
| `0x3238ec` | _rpSkinPrepareAtomicMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x867f98` | — | — | INDIRECTION | No | Yes |
| `0x88c998` | — | — | DATA | No | Yes |
