# Function: `_rpSkinPrepareAtomicMatrixWorldSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35cc7c` |
| **Signature** | `RwMatrix * _rpSkinPrepareAtomicMatrixWorldSpace(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x35cc7c` .. `0x35cdcf` |

## Function Metadata

**Comment:**

x86matbl.cpp:247
DWARF DIE: 8f9a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35cc7c
 * Signature: RwMatrix * _rpSkinPrepareAtomicMatrixWorldSpace(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGetSkinToBoneMatrices @ 0x330e50 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * TYPE: long | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* x86matbl.cpp:247
   DWARF DIE: 8f9a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix *
_rpSkinPrepareAtomicMatrixWorldSpace(RpAtomic *atomic,RpSkin *skin,RpHAnimHierarchy *hierarchy)

{
  RwMatrix *pRVar1;
  RwMatrix *pRVar2;
  RwMatrix *pRVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  RwMatrix RStack_80;
  
  pRVar3 = _rpSkinGlobals.matrixCache.aligned;
                    /* Unresolved local var: RwMatrix * matrixArray@[???] */
  if (hierarchy == (RpHAnimHierarchy *)0x0) {
    pRVar3 = (RwMatrix *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * skinToBone@[???]
                       Unresolved local var: RwInt32 i@[???] */
    pRVar1 = RpSkinGetSkinToBoneMatrices(skin);
    if (((uint)hierarchy->flags >> 1 & 1) == 0) {
      if (((uint)hierarchy->flags >> 0xe & 1) == 0) {
        if (0 < hierarchy->numNodes) {
          lVar4 = 0;
          lVar5 = 0;
          do {
            RwMatrixMultiply((RwMatrix *)((long)&(pRVar3->right).x + lVar4),
                             (RwMatrix *)((long)&(pRVar1->right).x + lVar4),
                             (RwMatrix *)((long)&(hierarchy->pMatrixArray->right).x + lVar4));
            lVar5 = lVar5 + 1;
            lVar4 = lVar4 + 0x40;
          } while (lVar5 < hierarchy->numNodes);
        }
      }
      else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwMatrix * localToWorld@[???]
                       Unresolved local var: RwMatrix temmatrix@[???] */
        pRVar2 = RwFrameGetLTM((atomic->object).object.parent);
        if (0 < hierarchy->numNodes) {
          lVar4 = 0;
          lVar5 = 0;
          do {
            RwMatrixMultiply(&RStack_80,(RwMatrix *)((long)&(pRVar1->right).x + lVar4),
                             (RwMatrix *)((long)&(hierarchy->pMatrixArray->right).x + lVar4));
            RwMatrixMultiply((RwMatrix *)((long)&(pRVar3->right).x + lVar4),&RStack_80,pRVar2);
            lVar5 = lVar5 + 1;
            lVar4 = lVar4 + 0x40;
          } while (lVar5 < hierarchy->numNodes);
        }
      }
    }
    else if (0 < hierarchy->numNodes) {
      lVar4 = 0;
      lVar5 = 0;
      lVar6 = 0x10;
      do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwMatrix * ltm@[???] */
        pRVar2 = RwFrameGetLTM(*(RwFrame **)((long)&hierarchy->pNodeInfo->nodeID + lVar6));
        RwMatrixMultiply((RwMatrix *)((long)&(pRVar3->right).x + lVar4),
                         (RwMatrix *)((long)&(pRVar1->right).x + lVar4),pRVar2);
        lVar5 = lVar5 + 1;
        lVar4 = lVar4 + 0x40;
        lVar6 = lVar6 + 0x18;
      } while (lVar5 < hierarchy->numNodes);
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35cc7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35cc7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35cc7c` | **COPY** | `(unique, 0x10000206, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 3 | `0x35cc9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x35cc9c` | **CBRANCH** | `` | `(ram, 0x35cd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35ccb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330e50, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x35ccb0` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35ccb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 8 | `0x35ccb4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x35ccbc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000020e, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x35ccbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x35ccbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x35ccbc` | **CBRANCH** | `` | `(ram, 0x35cd0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35ccbc` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x35ccc0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000242, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x35ccc0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x35ccc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x35ccc0` | **CBRANCH** | `` | `(ram, 0x35cd5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35ccc0` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 19 | `0x35ccc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x35ccc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x35cccc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 22 | `0x35cccc` | **CBRANCH** | `` | `(ram, 0x35cdb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35ccd0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x35ccd4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x35ccd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x35ccd8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35ccd8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35ccd8` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35ccd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35ccdc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35ccdc` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35ccdc` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (register, 0x40b0, 8)` | Integer addition |
| 33 | `0x35ccdc` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 34 | `0x35ccdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 35 | `0x35cce0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35cce0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x35cce0` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (register, 0x40b0, 8)` | Integer addition |
| 38 | `0x35cce0` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 39 | `0x35cce0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 40 | `0x35cce4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35cce4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35cce4` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (register, 0x40b0, 8)` | Integer addition |
| 43 | `0x35cce4` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 44 | `0x35cce4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 45 | `0x35cce8` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 46 | `0x35cce8` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35ccec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x35ccec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x35ccec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x35ccf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x35ccf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 52 | `0x35ccfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 53 | `0x35ccfc` | **CBRANCH** | `` | `(ram, 0x35ccd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x35cd04` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x35cd08` | **BRANCH** | `` | `(ram, 0x35cdb4, 1)` | Unconditional jump to target address |
| 56 | `0x35cd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x35cd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x35cd14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 59 | `0x35cd14` | **CBRANCH** | `` | `(ram, 0x35cdb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x35cd18` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x35cd1c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x35cd20` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 63 | `0x35cd24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x35cd24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x35cd24` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x35cd24` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x35cd24` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x35cd24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x35cd28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x35cd28` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x35cd28` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (register, 0x40c0, 8)` | Integer addition |
| 72 | `0x35cd28` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 73 | `0x35cd28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 74 | `0x35cd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x35cd2c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35cd34` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x35cd34` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35cd34` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (register, 0x40b0, 8)` | Integer addition |
| 79 | `0x35cd34` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 80 | `0x35cd34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 81 | `0x35cd38` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x35cd38` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x35cd38` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (register, 0x40b0, 8)` | Integer addition |
| 84 | `0x35cd38` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 85 | `0x35cd38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 86 | `0x35cd3c` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 87 | `0x35cd3c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x35cd40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x35cd40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x35cd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x35cd44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x35cd48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 93 | `0x35cd4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 94 | `0x35cd54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 95 | `0x35cd54` | **CBRANCH** | `` | `(ram, 0x35cd24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x35cd5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x35cd5c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x35cd5c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x35cd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x35cd60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x35cd60` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x35cd64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x35cd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x35cd70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 105 | `0x35cd70` | **CBRANCH** | `` | `(ram, 0x35cdb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x35cd74` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x35cd78` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x35cd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x35cd7c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x35cd7c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x35cd7c` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x35cd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x35cd80` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x35cd80` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x35cd80` | **INT_ADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (register, 0x40b8, 8)` | Integer addition |
| 116 | `0x35cd80` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 117 | `0x35cd80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 118 | `0x35cd88` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x35cd88` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x35cd88` | **INT_ADD** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (register, 0x40b8, 8)` | Integer addition |
| 121 | `0x35cd88` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 122 | `0x35cd88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 123 | `0x35cd8c` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x8, 8), (unique, 0x24100, 8), (unique...` | Direct function call |
| 124 | `0x35cd8c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x35cd90` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x35cd90` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x35cd90` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (register, 0x40b8, 8)` | Integer addition |
| 128 | `0x35cd90` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 129 | `0x35cd90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 130 | `0x35cd9c` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x24100, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 131 | `0x35cd9c` | **INDIRECT** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x35cda0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x35cda0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x35cda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x35cda4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 136 | `0x35cda8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 137 | `0x35cdb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 138 | `0x35cdb0` | **CBRANCH** | `` | `(ram, 0x35cd7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x35cdb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 140 | `0x35cdb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000206, 8), (unique, 0x10000206, 8), (unique, 0x10000206...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x35cdb4` | **MULTIEQUAL** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x35cdcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 143 | `0x35cdcc` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 300 | 540 | 240 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 228 | 542 | 314 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 113 | 538 | 425 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 300 | 709 | 409 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 258 | 540 | 282 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 113 | 705 | 592 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 73 | 538 | 465 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 228 | 717 | 489 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 183 | 542 | 359 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 293 | 544 | 251 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 221 | 546 | 325 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 106 | 543 | 437 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 293 | 544 | 251 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 259 | 544 | 285 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 106 | 543 | 437 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 74 | 543 | 469 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 221 | 546 | 325 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 184 | 546 | 362 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 307 | 547 | 240 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 307 | 683 | 376 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 260 | 547 | 287 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 43 | 693 | 650 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 269 | 286 | 17 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 166 | 214 | 48 |
| pRVar3 | (unique, 0x10000206, 8) | ? | — | 536 | 719 | 183 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 129 | 536 | 407 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 323 | 536 | 213 |
| atomic | (register, 0x4000, 8) | ? | — | 689 | 689 | 0 |
| skin | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |
| hierarchy | (register, 0x4010, 8) | ? | — | 34 | 699 | 665 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| skin | RpSkin * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x35cd24 | INT_ADD@0x35cd34, INT_ADD@0x35cd38, INT_ADD@0x35cd48 |
| lVar4 | (register, 0x40b0, 8) | 0x35ccd8 | INT_ADD@0x35ccdc, INT_ADD@0x35cce0, INT_ADD@0x35cce4, INT_ADD@0x35ccf4 |
| lVar4 | (register, 0x40b8, 8) | 0x35cd7c | INT_ADD@0x35cd80, INT_ADD@0x35cd88, INT_ADD@0x35cd90, INT_ADD@0x35cda8 |
| lVar5 | (register, 0x40b8, 8) | 0x35cd24 | INT_ADD@0x35cd44 |
| lVar5 | (register, 0x40b8, 8) | 0x35ccd8 | INT_ADD@0x35ccf0 |
| lVar5 | (register, 0x40c0, 8) | 0x35cd7c | INT_ADD@0x35cda4 |
| lVar6 | (register, 0x40c0, 8) | 0x35cd24 | INT_ADD@0x35cd28, INT_ADD@0x35cd4c |
| pRVar3 | (register, 0x4098, 8) | 0x35cdb4 | COPY@0x35cdb4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 89

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35cc7c | — |
| block_1 | BlockNode | B1 | 0x35cd04 | — |
| block_2 | BlockNode | B2 | 0x35cca0 | — |
| block_3 | BlockNode | B3 | 0x35cd0c | — |
| block_4 | BlockNode | B4 | 0x35cd18 | — |
| block_5 | BlockNode | B5 | 0x35cd24 | — |
| block_6 | BlockNode | B6 | 0x35ccc0 | — |
| block_7 | BlockNode | B7 | 0x35cd5c | — |
| block_8 | BlockNode | B8 | 0x35cd74 | — |
| block_9 | BlockNode | B9 | 0x35cd7c | — |
| block_10 | BlockNode | B10 | 0x35ccc4 | — |
| block_11 | BlockNode | B11 | 0x35ccd0 | — |
| block_12 | BlockNode | B12 | 0x35ccd8 | — |
| block_13 | BlockNode | B13 | 0x35cdb4 | — |
| stmt_0 | StmtNode | assignment | 0x35cc7c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35cc7c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35cc7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000206, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35cc9c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x35cc9c | 4 |
| expr_9 | ExprNode | None (ram, 0x35cd04, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x35ccb0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x330e50, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ccb0 | 6 |
| expr_13 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | load | 0x35ccb4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ccb4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ccbc | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000020e, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35ccbc | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35ccbc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35ccbc | 12 |
| expr_25 | ExprNode | None (ram, 0x35cd0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ccbc | 13 |
| expr_27 | ExprNode | (unique, 0x1000020e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35ccc0 | 14 |
| expr_29 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000242, 4), (const, 0xe, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ccc0 | 15 |
| expr_31 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ccc0 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35ccc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x35cd5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ccc0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000242, 4) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x35ccc4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ccc4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35cccc | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x35cccc | 22 |
| expr_45 | ExprNode | None (ram, 0x35cdb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ccd0 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ccd4 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35ccd8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ccd8 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ccd8 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ccd8 | 28 |
| expr_57 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ccd8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ccdc | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ccdc | 31 |
| expr_63 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35ccdc | 32 |
| expr_65 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35ccdc | 33 |
| expr_67 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35ccdc | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35cce0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35cce0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35cce0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (register, 0x40b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35cce0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35cce0 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35cce4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35cce4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35cce4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35cce4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35cce4 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_90 | StmtNode | call | 0x35cce8 | 45 |
| expr_91 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique,... | — | — |
| stmt_92 | StmtNode | assignment | 0x35cce8 | 46 |
| expr_93 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | load | 0x35ccec | 47 |
| expr_95 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35ccec | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35ccec | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35ccf0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35ccf4 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35ccfc | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x35ccfc | 53 |
| expr_107 | ExprNode | None (ram, 0x35ccd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x35cd04 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x35cd08 | 55 |
| expr_111 | ExprNode | None (ram, 0x35cdb4, 1) | — | — |
| stmt_112 | StmtNode | load | 0x35cd0c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35cd0c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35cd14 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x35cd14 | 59 |
| expr_119 | ExprNode | None (ram, 0x35cdb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x35cd18 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35cd1c | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35cd20 | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 8) (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | load | 0x35cd24 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35cd24 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35cd24 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35cd24 | 66 |
| expr_133 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35cd24 | 67 |
| expr_135 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35cd24 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x35cd28 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35cd28 | 70 |
| expr_141 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35cd28 | 71 |
| expr_143 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (register, 0x40c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35cd28 | 72 |
| expr_145 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000de, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35cd28 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_148 | StmtNode | call | 0x35cd2c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35cd2c | 75 |
| expr_151 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x10d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35cd34 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35cd34 | 77 |
| expr_155 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35cd34 | 78 |
| expr_157 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (register, 0x40b0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35cd34 | 79 |
| expr_159 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35cd34 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35cd38 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35cd38 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35cd38 | 83 |
| expr_167 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (register, 0x40b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35cd38 | 84 |
| expr_169 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35cd38 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_172 | StmtNode | call | 0x35cd3c | 86 |
| expr_173 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (registe... | — | — |
| stmt_174 | StmtNode | assignment | 0x35cd3c | 87 |
| expr_175 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0x11e, 4) | — | — |
| stmt_176 | StmtNode | load | 0x35cd40 | 88 |
| expr_177 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35cd40 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35cd40 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35cd44 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35cd48 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35cd4c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35cd54 | 94 |
| expr_189 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x35cd54 | 95 |
| expr_191 | ExprNode | None (ram, 0x35cd24, 1), (unique, 0x2400, 1) | — | — |
| stmt_192 | StmtNode | load | 0x35cd5c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x35cd5c | 97 |
| expr_195 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35cd5c | 98 |
| expr_197 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35cd5c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x35cd60 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x35cd60 | 101 |
| expr_203 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | load | 0x35cd64 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35cd64 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35cd70 | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x35cd70 | 105 |
| expr_211 | ExprNode | None (ram, 0x35cdb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x35cd74 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35cd78 | 107 |
| expr_215 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x35cd7c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x35cd7c | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35cd7c | 110 |
| expr_221 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35cd7c | 111 |
| expr_223 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35cd7c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35cd80 | 113 |
| expr_227 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35cd80 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35cd80 | 115 |
| expr_231 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (register, 0x40b8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35cd80 | 116 |
| expr_233 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x35cd80 | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x35cd88 | 118 |
| expr_237 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x35cd88 | 119 |
| expr_239 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35cd88 | 120 |
| expr_241 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (register, 0x40b8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35cd88 | 121 |
| expr_243 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001de, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x35cd88 | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_246 | StmtNode | call | 0x35cd8c | 123 |
| expr_247 | ExprNode | None (ram, 0x330c30, 8), (register, 0x8, 8), (unique, 0x24100, 8), (unique, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x35cd8c | 124 |
| expr_249 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xcb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35cd90 | 125 |
| expr_251 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35cd90 | 126 |
| expr_253 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35cd90 | 127 |
| expr_255 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (register, 0x40b8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35cd90 | 128 |
| expr_257 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35cd90 | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_260 | StmtNode | call | 0x35cd9c | 130 |
| expr_261 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x24100, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_262 | StmtNode | assignment | 0x35cd9c | 131 |
| expr_263 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (const, 0xd6, 4) | — | — |
| stmt_264 | StmtNode | load | 0x35cda0 | 132 |
| expr_265 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35cda0 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x35cda0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35cda4 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35cda8 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x40, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35cdb0 | 137 |
| expr_275 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x35cdb0 | 138 |
| expr_277 | ExprNode | None (ram, 0x35cd7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x35cdb4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x35cdb4 | 140 |
| expr_281 | ExprNode | (register, 0x4098, 8) (unique, 0x10000206, 8), (unique, 0x10000206, 8), (uniq... | — | — |
| stmt_282 | StmtNode | assignment | 0x35cdb4 | 141 |
| expr_283 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)... | — | — |
| stmt_284 | StmtNode | return | 0x35cdcc | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35cdcc | 143 |
| expr_287 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35cc7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x35cc7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x35cc7c | (unique, 0x10000206, 8) = copy((ram, 0x9947a8, 8)) | (unique, 0x10000206, 8) | (ram, 0x9947a8, 8) | inferred |
| 3 | 0x35cc9c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35cc9c | if ((unique, 0x31600, 1)) goto (ram, 0x35cd04, 1) |  | (ram, 0x35cd04, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x35ccb0 | (register, 0x4000, 8) = (ram, 0x330e50, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x330e50, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x35ccb0 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x2b, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x35ccb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 8 | 0x35ccb4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x35ccbc | (unique, 0x30900, 4) = int_right((unique, 0x1000020e, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x1000020e, 4), (const, 0x1, 4) | inferred |
| 10 | 0x35ccbc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x35ccbc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x35ccbc | if ((unique, 0x30c00, 1)) goto (ram, 0x35cd0c, 1) |  | (ram, 0x35cd0c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x35ccbc | (unique, 0x1000020e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000020e, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x35ccc0 | (unique, 0x30900, 4) = int_right((unique, 0x10000242, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x10000242, 4), (const, 0xe, 4) | inferred |
| 15 | 0x35ccc0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 16 | 0x35ccc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x35ccc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x35cd5c, 1) |  | (ram, 0x35cd5c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x35ccc0 | (unique, 0x10000242, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000242, 4) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x35ccc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x35ccc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 21 | 0x35cccc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x35cccc | if ((unique, 0x2400, 1)) goto (ram, 0x35cdb4, 1) |  | (ram, 0x35cdb4, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x35ccd0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x35ccd4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x35ccd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x35ccd8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x35ccd8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x35ccd8 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 29 | 0x35ccd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 30 | 0x35ccdc | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 31 | 0x35ccdc | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 32 | 0x35ccdc | (unique, 0x1000027e, 8) = (unique, 0x10000276, 8) + (register, 0x40b0, 8) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (register, 0x40b0, 8) | exact |
| 33 | 0x35ccdc | (unique, 0x10000276, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000016e, 8) | inferred |
| 34 | 0x35ccdc | (unique, 0x24100, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000027e, 8) | inferred |
| 35 | 0x35cce0 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x35cce0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x35cce0 | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (register, 0x40b0, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (register, 0x40b0, 8) | exact |
| 38 | 0x35cce0 | (unique, 0x10000286, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000017e, 8) | inferred |
| 39 | 0x35cce0 | (unique, 0x24100, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000028e, 8) | inferred |
| 40 | 0x35cce4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35cce4 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x35cce4 | (unique, 0x1000029e, 8) = (unique, 0x10000296, 8) + (register, 0x40b0, 8) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (register, 0x40b0, 8) | exact |
| 43 | 0x35cce4 | (unique, 0x10000296, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000018e, 8) | inferred |
| 44 | 0x35cce4 | (unique, 0x24100, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000029e, 8) | inferred |
| 45 | 0x35cce8 | (ram, 0x330c30, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un... | inferred |
| 46 | 0x35cce8 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x63, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x63, 4) | inferred |
| 47 | 0x35ccec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x35ccec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x35ccec | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 50 | 0x35ccf0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 51 | 0x35ccf4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 52 | 0x35ccfc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x35ccfc | if ((unique, 0x2400, 1)) goto (ram, 0x35ccd8, 1) |  | (ram, 0x35ccd8, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x35cd04 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x35cd08 | branch((ram, 0x35cdb4, 1)) |  | (ram, 0x35cdb4, 1) | inferred |
| 56 | 0x35cd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x35cd0c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 58 | 0x35cd14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x35cd14 | if ((unique, 0x2400, 1)) goto (ram, 0x35cdb4, 1) |  | (ram, 0x35cdb4, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x35cd18 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x35cd1c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x35cd20 | (register, 0x40c0, 8) = copy((const, 0x10, 8)) | (register, 0x40c0, 8) | (const, 0x10, 8) | inferred |
| 63 | 0x35cd24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x35cd24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x35cd24 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x35cd24 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x35cd24 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 68 | 0x35cd24 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 69 | 0x35cd28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x35cd28 | (unique, 0x100000de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x35cd28 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (register, 0x40c0, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (register, 0x40c0, 8) | exact |
| 72 | 0x35cd28 | (unique, 0x10000212, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000de, 8) | inferred |
| 73 | 0x35cd28 | (unique, 0xe300, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021a, 8) | inferred |
| 74 | 0x35cd2c | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x35cd2c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x10d, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x10d, 4) | inferred |
| 76 | 0x35cd34 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 77 | 0x35cd34 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35cd34 | (unique, 0x1000022a, 8) = (unique, 0x10000222, 8) + (register, 0x40b0, 8) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (register, 0x40b0, 8) | exact |
| 79 | 0x35cd34 | (unique, 0x10000222, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000019e, 8) | inferred |
| 80 | 0x35cd34 | (unique, 0x24100, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022a, 8) | inferred |
| 81 | 0x35cd38 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x35cd38 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 83 | 0x35cd38 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (register, 0x40b0, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (register, 0x40b0, 8) | exact |
| 84 | 0x35cd38 | (unique, 0x10000232, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001ae, 8) | inferred |
| 85 | 0x35cd38 | (unique, 0x24100, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000023a, 8) | inferred |
| 86 | 0x35cd3c | (ram, 0x330c30, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4000, 8)) |  | (ram, 0x330c30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 87 | 0x35cd3c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0x11e, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0x11e, 4) | inferred |
| 88 | 0x35cd40 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x35cd40 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x35cd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 91 | 0x35cd44 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 92 | 0x35cd48 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 93 | 0x35cd4c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | exact |
| 94 | 0x35cd54 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 95 | 0x35cd54 | if ((unique, 0x2400, 1)) goto (ram, 0x35cd24, 1) |  | (ram, 0x35cd24, 1), (unique, 0x2400, 1) | inferred |
| 96 | 0x35cd5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x35cd5c | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x35cd5c | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 99 | 0x35cd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 100 | 0x35cd60 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x35cd60 | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xa6, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xa6, 4) | inferred |
| 102 | 0x35cd64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x35cd64 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 104 | 0x35cd70 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x35cd70 | if ((unique, 0x2400, 1)) goto (ram, 0x35cdb4, 1) |  | (ram, 0x35cdb4, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x35cd74 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x35cd78 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x35cd7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x35cd7c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x35cd7c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x35cd7c | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8) | inferred |
| 112 | 0x35cd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 113 | 0x35cd80 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x35cd80 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 115 | 0x35cd80 | (unique, 0x1000024e, 8) = (unique, 0x10000246, 8) + (register, 0x40b8, 8) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (register, 0x40b8, 8) | exact |
| 116 | 0x35cd80 | (unique, 0x10000246, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001ce, 8) | inferred |
| 117 | 0x35cd80 | (unique, 0x24100, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024e, 8) | inferred |
| 118 | 0x35cd88 | (unique, 0x10000146, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x35cd88 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 120 | 0x35cd88 | (unique, 0x1000025e, 8) = (unique, 0x10000256, 8) + (register, 0x40b8, 8) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (register, 0x40b8, 8) | exact |
| 121 | 0x35cd88 | (unique, 0x10000256, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001de, 8) | inferred |
| 122 | 0x35cd88 | (unique, 0x24100, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025e, 8) | inferred |
| 123 | 0x35cd8c | (ram, 0x330c30, 8)((register, 0x8, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x330c30, 8), (register, 0x8, 8), (unique, 0x24100, 8), (uniq... | inferred |
| 124 | 0x35cd8c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xcb, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xcb, 4) | inferred |
| 125 | 0x35cd90 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 126 | 0x35cd90 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 127 | 0x35cd90 | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (register, 0x40b8, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (register, 0x40b8, 8) | exact |
| 128 | 0x35cd90 | (unique, 0x10000266, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001ee, 8) | inferred |
| 129 | 0x35cd90 | (unique, 0x24100, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000026e, 8) | inferred |
| 130 | 0x35cd9c | (ram, 0x330c30, 8)((unique, 0x24100, 8), (register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x330c30, 8), (unique, 0x24100, 8), (register, 0x8, 8), (regi... | inferred |
| 131 | 0x35cd9c | (ram, 0x9947a8, 8) = indirect((ram, 0x9947a8, 8), (const, 0xd6, 4)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (const, 0xd6, 4) | inferred |
| 132 | 0x35cda0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x35cda0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 134 | 0x35cda0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 135 | 0x35cda4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 136 | 0x35cda8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x40, 8) | exact |
| 137 | 0x35cdb0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 138 | 0x35cdb0 | if ((unique, 0x2400, 1)) goto (ram, 0x35cd7c, 1) |  | (ram, 0x35cd7c, 1), (unique, 0x2400, 1) | inferred |
| 139 | 0x35cdb4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 140 | 0x35cdb4 | (register, 0x4098, 8) = phi((unique, 0x10000206, 8), (unique, 0x10000206, 8), (unique, 0x10000206, 8), (unique, 0x10000206, 8), (register, 0x4098, 8), (unique, 0x10000206, 8), (unique, 0x10000206, 8)) | (register, 0x4098, 8) | (unique, 0x10000206, 8), (unique, 0x10000206, 8), (unique, 0x100002... | inferred |
| 141 | 0x35cdb4 | (ram, 0x9947a8, 8) = phi((ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0x9947a8, 8), (ram, 0... | inferred |
| 142 | 0x35cdcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x35cdcc | (ram, 0x9947a8, 8) = copy((ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8) | inferred |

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
    BB0["Block 0\n0x35cc7c\n0x35cc9c"]
    BB1["Block 1\n0x35cd04\n0x35cd08"]
    BB2["Block 2\n0x35cca0\n0x35ccbc"]
    BB3["Block 3\n0x35cd0c\n0x35cd14"]
    BB4["Block 4\n0x35cd18\n0x35cd20"]
    BB5["Block 5\n0x35cd24\n0x35cd54"]
    BB6["Block 6\n0x35ccc0\n0x35ccc0"]
    BB7["Block 7\n0x35cd5c\n0x35cd70"]
    BB8["Block 8\n0x35cd74\n0x35cd78"]
    BB9["Block 9\n0x35cd7c\n0x35cdb0"]
    BB10["Block 10\n0x35ccc4\n0x35cccc"]
    BB11["Block 11\n0x35ccd0\n0x35ccd4"]
    BB12["Block 12\n0x35ccd8\n0x35ccfc"]
    BB13["Block 13\n0x35cdb4\n0x35cdcc"]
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
| 0 | 0x35cc7c | 0x35cc9c | 0 | 2 |
| 1 | 0x35cd04 | 0x35cd08 | 1 | 1 |
| 2 | 0x35cca0 | 0x35ccbc | 1 | 2 |
| 3 | 0x35cd0c | 0x35cd14 | 1 | 2 |
| 4 | 0x35cd18 | 0x35cd20 | 1 | 1 |
| 5 | 0x35cd24 | 0x35cd54 | 2 | 2 |
| 6 | 0x35ccc0 | 0x35ccc0 | 1 | 2 |
| 7 | 0x35cd5c | 0x35cd70 | 1 | 2 |
| 8 | 0x35cd74 | 0x35cd78 | 1 | 1 |
| 9 | 0x35cd7c | 0x35cdb0 | 2 | 2 |
| 10 | 0x35ccc4 | 0x35cccc | 1 | 2 |
| 11 | 0x35ccd0 | 0x35ccd4 | 1 | 1 |
| 12 | 0x35ccd8 | 0x35ccfc | 2 | 2 |
| 13 | 0x35cdb4 | 0x35cdcc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x35cc7c\n0x35cc9f"]
    BB1["Block 1\n0x35cca0\n0x35ccbf"]
    BB2["Block 2\n0x35ccc0\n0x35ccc3"]
    BB3["Block 3\n0x35ccc4\n0x35cccf"]
    BB4["Block 4\n0x35ccd0\n0x35ccd7"]
    BB5["Block 5\n0x35ccd8\n0x35ccff"]
    BB6["Block 6\n0x35cd00\n0x35cd03"]
    BB7["Block 7\n0x35cd04\n0x35cd0b"]
    BB8["Block 8\n0x35cd0c\n0x35cd17"]
    BB9["Block 9\n0x35cd18\n0x35cd23"]
    BB10["Block 10\n0x35cd24\n0x35cd57"]
    BB11["Block 11\n0x35cd58\n0x35cd5b"]
    BB12["Block 12\n0x35cd5c\n0x35cd73"]
    BB13["Block 13\n0x35cd74\n0x35cd7b"]
    BB14["Block 14\n0x35cd7c\n0x35cdb3"]
    BB15["Block 15\n0x35cdb4\n0x35cdcf"]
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
| 0 | 0x35cc7c | 0x35cc9f | 9 |
| 1 | 0x35cca0 | 0x35ccbf | 8 |
| 2 | 0x35ccc0 | 0x35ccc3 | 1 |
| 3 | 0x35ccc4 | 0x35cccf | 3 |
| 4 | 0x35ccd0 | 0x35ccd7 | 2 |
| 5 | 0x35ccd8 | 0x35ccff | 10 |
| 6 | 0x35cd00 | 0x35cd03 | 1 |
| 7 | 0x35cd04 | 0x35cd0b | 2 |
| 8 | 0x35cd0c | 0x35cd17 | 3 |
| 9 | 0x35cd18 | 0x35cd23 | 3 |
| 10 | 0x35cd24 | 0x35cd57 | 13 |
| 11 | 0x35cd58 | 0x35cd5b | 1 |
| 12 | 0x35cd5c | 0x35cd73 | 6 |
| 13 | 0x35cd74 | 0x35cd7b | 2 |
| 14 | 0x35cd7c | 0x35cdb3 | 14 |
| 15 | 0x35cdb4 | 0x35cdcf | 7 |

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
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPrepareAtomicMatrixWorldSpace["_rpSkinPrepareAtomicMatrixWorldSpace"]
    RpSkinGetSkinToBoneMatrices_callee["RpSkinGetSkinToBoneMatrices"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RpSkinGetSkinToBoneMatrices_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RwMatrixMultiply_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RwFrameGetLTM_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RwMatrixMultiply_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RwFrameGetLTM_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RwMatrixMultiply_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    _rpSkinPrepareAtomicMatrixWorldSpace -->|"call"| RwMatrixMultiply_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGetSkinToBoneMatrices` | `—` | `0x330e50` | `0x35ccb0` | No | Yes | RpSkinGetSkinToBoneMatrices |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cce8` | No | Yes | RwMatrixMultiply |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x35cd2c` | No | Yes | RwFrameGetLTM |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cd3c` | No | Yes | RwMatrixMultiply |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x35cd60` | No | Yes | RwFrameGetLTM |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cd8c` | No | Yes | RwMatrixMultiply |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x35cd9c` | No | Yes | RwMatrixMultiply |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867fa0` | — | — | INDIRECTION | No | Yes |
| `0x88c9c0` | — | — | DATA | No | Yes |
