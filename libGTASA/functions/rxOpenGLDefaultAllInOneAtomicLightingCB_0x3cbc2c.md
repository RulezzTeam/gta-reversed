# Function: `_rxOpenGLDefaultAllInOneAtomicLightingCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cbc2c` |
| **Signature** | `void _rxOpenGLDefaultAllInOneAtomicLightingCB(void * object)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x3cbc2c` .. `0x3cbd7f` |

## Function Metadata

**Comment:**

nodeOpenGLAtomicAllInOne.cpp:426
DWARF DIE: 1de573
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cbc2c
 * Signature: void _rxOpenGLDefaultAllInOneAtomicLightingCB(void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLLightsGlobalLightsEnable @ 0x32e3a0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RpAtomicGetWorldBoundingSphere @ 0x32c580 | (global)
 * CALLEE: _rwOpenGLLightsLocalLightEnable @ 0x324610 | (global)
 * CALLEE: _rwOpenGLLightsEnable @ 0x319d00 | (global)
 * TYPE: RwSphere * | RwSphere
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: long * | long
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* nodeOpenGLAtomicAllInOne.cpp:426
   DWARF DIE: 1de573
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rxOpenGLDefaultAllInOneAtomicLightingCB(void *object)

{
  uint enableLighting;
  uint uVar1;
  RwMatrix *pRVar2;
  RwSphere *pRVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
                    /* Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometryFlag geomFlags@[???] */
  if (((*(byte *)(*(long *)((long)object + 0x30) + 0x10) >> 5 & 1) == 0) ||
     (*(long *)((long)RwEngineInstance + 8) == 0)) {
    enableLighting = 0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwBool lightingEnabled@[???]
                       Unresolved local var: RwLLLink * curSector@[???]
                       Unresolved local var: RwLLLink * endSector@[???] */
    enableLighting = _rwOpenGLLightsGlobalLightsEnable(rpLIGHTLIGHTATOMICS);
    *(short *)((long)RwEngineInstance + 0x12) = *(short *)((long)RwEngineInstance + 0x12) + 1;
    for (plVar5 = *(long **)((long)object + 0x90); plVar5 != (long *)((long)object + 0x90);
        plVar5 = (long *)*plVar5) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwLLLink * curLight@[???]
                       Unresolved local var: RwLLLink * endLight@[???]
                       Unresolved local var: RpTie * tie@[???] */
      plVar6 = (long *)(plVar5[2] + 0x90);
      plVar7 = (long *)*plVar6;
joined_r0x003cbca0:
      if (plVar7 != plVar6) {
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpLightTie * lightTie@[???] */
          lVar4 = plVar7[2];
          if (((lVar4 != 0) &&
              (*(short *)(lVar4 + 0x60) != *(short *)((long)RwEngineInstance + 0x12))) &&
             ((*(byte *)(lVar4 + 2) & 1) != 0)) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RwV3d * lightPos@[???]
                       Unresolved local var: RwMatrix * lightLTM@[???]
                       Unresolved local var: RwSphere * atomicWorldBSphere@[???]
                       Unresolved local var: RwV3d lightToAtomicVector@[???]
                       Unresolved local var: RwReal atomicLightRadius@[???]
                       Unresolved local var: RwReal lightToAtomicDistSq@[???] */
            *(short *)(lVar4 + 0x60) = *(short *)((long)RwEngineInstance + 0x12);
            pRVar2 = RwFrameGetLTM(*(RwFrame **)(plVar7[2] + 8));
            pRVar3 = RpAtomicGetWorldBoundingSphere(object);
            uVar10 = (pRVar3->center).y;
            uVar11 = (pRVar3->center).z;
            uVar12 = (pRVar2->pos).y;
            uVar13 = (pRVar2->pos).z;
            fVar8 = (pRVar3->center).x - (pRVar2->pos).x;
            fVar9 = pRVar3->radius + ((RpLight *)plVar7[2])->radius;
            if (((float)uVar10 - (float)uVar12) * ((float)uVar10 - (float)uVar12) + fVar8 * fVar8 +
                ((float)uVar11 - (float)uVar13) * ((float)uVar11 - (float)uVar13) < fVar9 * fVar9)
            goto code_r0x003cbd3c;
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == plVar6) break;
        } while( true );
      }
    }
  }
  _rwOpenGLLightsEnable(enableLighting);
  return;
code_r0x003cbd3c:
  uVar1 = _rwOpenGLLightsLocalLightEnable((RpLight *)plVar7[2]);
  plVar7 = (long *)*plVar7;
  enableLighting = uVar1 | enableLighting;
  goto joined_r0x003cbca0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cbc48` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x3cbc48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3cbc48` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3cbc48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 4 | `0x3cbc4c` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x3cbc4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3cbc4c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 7 | `0x3cbc50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x3cbc50` | **CBRANCH** | `` | `(ram, 0x3cbd64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3cbc50` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3cbc50` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x3cbc60` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x3cbc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3cbc60` | **CAST** | `(unique, 0x10000181, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3cbc60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 15 | `0x3cbc64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3cbc64` | **CBRANCH** | `` | `(ram, 0x3cbd64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3cbc6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e3a0, 8), (const, 0x1, 4)` | Direct function call |
| 18 | `0x3cbc6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cbc7c` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x12, 8)` | Integer addition |
| 20 | `0x3cbc7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x3cbc7c` | **CAST** | `(unique, 0x10000191, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x3cbc7c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 23 | `0x3cbc80` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 24 | `0x3cbc84` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x12, 8)` | Integer addition |
| 25 | `0x3cbc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 26 | `0x3cbc84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3cbc84` | **CAST** | `(unique, 0x100001a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x3cbc84` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 29 | `0x3cbc88` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x90, 8)` | Integer addition |
| 30 | `0x3cbc88` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 31 | `0x3cbc88` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x3cbc88` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 33 | `0x3cbc88` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 34 | `0x3cbc8c` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x10000071, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3cbc90` | **CBRANCH** | `` | `(ram, 0x3cbd5c, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3cbc90` | **MULTIEQUAL** | `(unique, 0x10000071, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3cbc90` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(register, 0x4000, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3cbc90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3cbc94` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3cbc94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3cbc98` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(register, 0x40c8, 8), (const, 0x90, 8)` | Integer addition |
| 42 | `0x3cbc98` | **LOAD** | `(unique, 0x100001d1, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 43 | `0x3cbc98` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 44 | `0x3cbc98` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 45 | `0x3cbc9c` | **INT_NOTEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000110, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3cbca0` | **CBRANCH** | `` | `(ram, 0x3cbcb4, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3cbca0` | **MULTIEQUAL** | `(unique, 0x10000110, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3cbca0` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(unique, 0x1000007a, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3cbca0` | **MULTIEQUAL** | `(unique, 0x1000011d, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3cbca8` | **LOAD** | `(unique, 0x10000221, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 51 | `0x3cbca8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3cbca8` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 53 | `0x3cbcac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 54 | `0x3cbcb0` | **CBRANCH** | `` | `(ram, 0x3cbd50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3cbcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3cbcb4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000110, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3cbcb4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000011d, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3cbcb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3cbcb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3cbcb8` | **CBRANCH** | `` | `(ram, 0x3cbca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3cbcc0` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 62 | `0x3cbcc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x3cbcc0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 64 | `0x3cbcc4` | **INT_ADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x12, 8)` | Integer addition |
| 65 | `0x3cbcc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x3cbcc4` | **CAST** | `(unique, 0x100001e1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x3cbcc4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 68 | `0x3cbcc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 69 | `0x3cbccc` | **CBRANCH** | `` | `(ram, 0x3cbca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3cbcd0` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 71 | `0x3cbcd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3cbcd0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 73 | `0x3cbcd4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x3cbcd4` | **CBRANCH** | `` | `(ram, 0x3cbca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3cbcd4` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0x3cbcd8` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 77 | `0x3cbcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 78 | `0x3cbcd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3cbcd8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 80 | `0x3cbcdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x3cbcdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3cbce0` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 83 | `0x3cbce0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3cbce0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 85 | `0x3cbce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x3cbce4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3cbcf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c580, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x3cbcf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3cbcf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 90 | `0x3cbcf8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3cbcf8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3cbcfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 93 | `0x3cbcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3cbcfc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3cbd00` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3cbd00` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3cbd00` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3cbd00` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3cbd00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 100 | `0x3cbd00` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 101 | `0x3cbd04` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3cbd04` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3cbd04` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3cbd04` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3cbd04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 106 | `0x3cbd04` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 107 | `0x3cbd08` | **LOAD** | `(unique, 0x10000209, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3cbd08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3cbd08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 110 | `0x3cbd0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 111 | `0x3cbd10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x3cbd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3cbd14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| 114 | `0x3cbd14` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000021d, 4)` | Floating-point subtraction |
| 115 | `0x3cbd14` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 116 | `0x3cbd14` | **CAST** | `(unique, 0x10000215, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 117 | `0x3cbd14` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 118 | `0x3cbd14` | **CAST** | `(unique, 0x1000021d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 119 | `0x3cbd18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x3cbd18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3cbd1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x3cbd1c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 123 | `0x3cbd20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x3cbd20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x3cbd28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 126 | `0x3cbd2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 127 | `0x3cbd30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 128 | `0x3cbd34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 129 | `0x3cbd38` | **CBRANCH** | `` | `(ram, 0x3cbca8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3cbd3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324610, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x3cbd3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3cbd40` | **LOAD** | `(unique, 0x10000229, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 133 | `0x3cbd40` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 134 | `0x3cbd44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x10000119, 4)` | Bitwise OR |
| 135 | `0x3cbd50` | **LOAD** | `(unique, 0x10000231, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 136 | `0x3cbd50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000011d, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3cbd50` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 138 | `0x3cbd64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x3cbd68` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3cbd68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cbd7c` | **CALL** | `` | `(ram, 0x319d00, 8), (register, 0x4000, 4)` | Direct function call |
| 142 | `0x3cbd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x3cbd7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3cbd7c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | ? | — | 195 | 1116 | 921 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 191 | 1123 | 932 |
| plVar5 | (unique, 0x10000071, 8) | ? | — | 83 | 1078 | 995 |
| plVar5 | (register, 0x40c0, 8) | ? | — | 78 | 1056 | 978 |
| plVar5 | (register, 0x40c0, 8) | ? | — | 1056 | 1155 | 99 |
| lVar4 | (register, 0x4040, 8) | ? | — | 154 | 183 | 29 |
| object | (register, 0x4000, 8) | ? | — | 195 | 1137 | 942 |
| uVar1 | (register, 0x4000, 4) | ? | — | 285 | 288 | 3 |
| enableLighting | (unique, 0x5a100, 4) | ? | — | 288 | 1108 | 820 |
| enableLighting | (unique, 0x1000007a, 4) | ? | — | 921 | 1108 | 187 |
| enableLighting | (unique, 0x10000119, 4) | ? | — | 288 | 1108 | 820 |
| enableLighting | (register, 0x4000, 4) | ? | — | 151 | 921 | 770 |
| enableLighting | (register, 0x4000, 4) | ? | — | 920 | 921 | 1 |
| enableLighting | (register, 0x4000, 4) | ? | — | 59 | 1058 | 999 |
| uVar11 | (register, 0x5044, 4) | ? | — | 1120 | 1151 | 31 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1119 | 1149 | 30 |
| uVar13 | (register, 0x5064, 4) | ? | — | 1127 | 1152 | 25 |
| uVar12 | (register, 0x5060, 4) | ? | — | 1126 | 1150 | 24 |
| plVar7 | (unique, 0x10000110, 8) | ? | — | 97 | 1106 | 1009 |
| plVar7 | (register, 0x40d0, 8) | ? | — | 287 | 1088 | 801 |
| plVar7 | (register, 0x40d0, 8) | ? | — | 307 | 1153 | 846 |
| plVar7 | (register, 0x40d0, 8) | ? | — | 1106 | 1141 | 35 |
| plVar7 | (register, 0x40d0, 8) | ? | — | 1106 | 1154 | 48 |
| plVar6 | (register, 0x40c8, 8) | ? | — | 92 | 1140 | 1048 |
| fVar9 | (register, 0x5020, 4) | ? | — | 255 | 265 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 221 | 248 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar5 | (unique, 0x10000071, 8) | 0x3cbc90 | INT_NOTEQUAL@0x3cbc8c, PTRADD@0x3cbc94, LOAD@0x3cbd50 |
| enableLighting | (unique, 0x1000007a, 4) | 0x3cbc90 | MULTIEQUAL@0x3cbca0, MULTIEQUAL@0x3cbd68 |
| enableLighting | (unique, 0x10000119, 4) | 0x3cbca0 | MULTIEQUAL@0x3cbc90, INT_OR@0x3cbd44 |
| enableLighting | (register, 0x4000, 4) | 0x3cbd68 | CALL@0x3cbd7c |
| plVar7 | (unique, 0x10000110, 8) | 0x3cbca0 | INT_NOTEQUAL@0x3cbc9c, MULTIEQUAL@0x3cbcb4 |
| plVar7 | (register, 0x40d0, 8) | 0x3cbcb4 | PTRADD@0x3cbcb4, PTRADD@0x3cbcdc, PTRADD@0x3cbd08, LOAD@0x3cbca8, LOAD@0x3cbd40 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 75

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cbc2c | — |
| block_1 | BlockNode | B1 | 0x3cbc54 | — |
| block_2 | BlockNode | B2 | 0x3cbd64 | — |
| block_3 | BlockNode | B3 | 0x3cbc68 | — |
| block_4 | BlockNode | B4 | 0x3cbc90 | — |
| block_5 | BlockNode | B5 | 0x3cbc94 | — |
| block_6 | BlockNode | B6 | 0x3cbca0 | — |
| block_7 | BlockNode | B7 | 0x3cbcb4 | — |
| block_8 | BlockNode | B8 | 0x3cbcbc | — |
| block_9 | BlockNode | B9 | 0x3cbcd0 | — |
| block_10 | BlockNode | B10 | 0x3cbcd8 | — |
| block_11 | BlockNode | B11 | 0x3cbca8 | — |
| block_12 | BlockNode | B12 | 0x3cbd3c | — |
| block_13 | BlockNode | B13 | 0x3cbd50 | — |
| block_14 | BlockNode | B14 | 0x3cbd68 | — |
| stmt_0 | StmtNode | assignment | 0x3cbc48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cbc48 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cbc48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cbc48 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cbc4c | 4 |
| expr_9 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cbc4c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cbc4c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000179, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cbc50 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000065, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3cbc50 | 8 |
| expr_17 | ExprNode | None (ram, 0x3cbd64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cbc50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cbc50 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000064, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cbc60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3cbc60 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cbc60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000181, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cbc60 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cbc64 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3cbc64 | 16 |
| expr_33 | ExprNode | None (ram, 0x3cbd64, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3cbc6c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32e3a0, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cbc6c | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cbc7c | 19 |
| expr_39 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x12, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3cbc7c | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cbc7c | 21 |
| expr_43 | ExprNode | (unique, 0x10000191, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cbc7c | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000199, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cbc80 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cbc84 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x12, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3cbc84 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cbc84 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cbc84 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cbc84 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cbc88 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x90, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3cbc88 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cbc88 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cbc88 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cbc88 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cbc8c | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 1) (unique, 0x10000071, 8), (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3cbc90 | 35 |
| expr_71 | ExprNode | None (ram, 0x3cbd5c, 1), (unique, 0x10000079, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cbc90 | 36 |
| expr_73 | ExprNode | (unique, 0x10000071, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cbc90 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007a, 4) (register, 0x4000, 4), (unique, 0x10000119, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cbc90 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3cbc94 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cbc94 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cbc98 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40c8, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3cbc98 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d1, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cbc98 | 43 |
| expr_87 | ExprNode | (register, 0x40c8, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cbc98 | 44 |
| expr_89 | ExprNode | (register, 0x40d0, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cbc9c | 45 |
| expr_91 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000110, 8), (register, 0x40c8, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3cbca0 | 46 |
| expr_93 | ExprNode | None (ram, 0x3cbcb4, 1), (unique, 0x10000118, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cbca0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000110, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cbca0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000119, 4) (unique, 0x1000007a, 4), (unique, 0x5a100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cbca0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011d, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3cbca8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000221, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cbca8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x3cbca8 | 52 |
| expr_105 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000221, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cbcac | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x40c8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3cbcb0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3cbd50, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x3cbcb4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cbcb4 | 56 |
| expr_113 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000110, 8), (register, 0x40d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cbcb4 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000011d, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cbcb4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cbcb8 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3cbcb8 | 60 |
| expr_121 | ExprNode | None (ram, 0x3cbca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cbcc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3cbcc0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cbcc0 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cbcc4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x12, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3cbcc4 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cbcc4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cbcc4 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cbcc8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x3cbccc | 69 |
| expr_139 | ExprNode | None (ram, 0x3cbca8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cbcd0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3cbcd0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cbcd0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cbcd4 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000066, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3cbcd4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3cbca8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cbcd4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000066, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cbcd8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3cbcd8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cbcd8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cbcd8 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3cbcdc | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cbcdc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cbce0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3cbce0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cbce0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3cbce4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cbce4 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3cbcf0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x32c580, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cbcf0 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3cbcf8 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cbcf8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cbcf8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3cbcfc | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cbcfc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cbcfc | 94 |
| expr_189 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cbd00 | 95 |
| expr_191 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cbd00 | 96 |
| expr_193 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cbd00 | 97 |
| expr_195 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cbd00 | 98 |
| expr_197 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3cbd00 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3cbd00 | 100 |
| expr_201 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cbd04 | 101 |
| expr_203 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cbd04 | 102 |
| expr_205 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cbd04 | 103 |
| expr_207 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cbd04 | 104 |
| expr_209 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3cbd04 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3cbd04 | 106 |
| expr_213 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3cbd08 | 107 |
| expr_215 | ExprNode | (unique, 0x10000209, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cbd08 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cbd08 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x10000209, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cbd0c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | load | 0x3cbd10 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cbd10 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cbd14 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (unique, 0x10000211, 4), (unique, 0x10000215, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cbd14 | 114 |
| expr_229 | ExprNode | (register, 0x5044, 4) (unique, 0x10000219, 4), (unique, 0x1000021d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cbd14 | 115 |
| expr_231 | ExprNode | (unique, 0x10000211, 4) (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cbd14 | 116 |
| expr_233 | ExprNode | (unique, 0x10000215, 4) (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cbd14 | 117 |
| expr_235 | ExprNode | (unique, 0x10000219, 4) (register, 0x5044, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cbd14 | 118 |
| expr_237 | ExprNode | (unique, 0x1000021d, 4) (register, 0x5064, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3cbd18 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cbd18 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cbd1c | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cbd1c | 122 |
| expr_245 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cbd20 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cbd20 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cbd28 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cbd2c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5044, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cbd30 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cbd34 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3cbd38 | 129 |
| expr_259 | ExprNode | None (ram, 0x3cbca8, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3cbd3c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (ram, 0x324610, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cbd3c | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11d, 4) | — | — |
| stmt_264 | StmtNode | load | 0x3cbd40 | 132 |
| expr_265 | ExprNode | (unique, 0x10000229, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cbd40 | 133 |
| expr_267 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000229, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cbd44 | 134 |
| expr_269 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x10000119, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3cbd50 | 135 |
| expr_271 | ExprNode | (unique, 0x10000231, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cbd50 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000011d, 8), (ram, 0x99a358, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cbd50 | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000231, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cbd64 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cbd68 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cbd68 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | call | 0x3cbd7c | 141 |
| expr_283 | ExprNode | None (ram, 0x319d00, 8), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | return | 0x3cbd7c | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cbd7c | 143 |
| expr_287 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cbd7c | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cbc48 | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (const, 0x30, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x30, 8) | exact |
| 1 | 0x3cbc48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3cbc48 | (unique, 0x10000169, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3cbc48 | (unique, 0xc200, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8) | inferred |
| 4 | 0x3cbc4c | (unique, 0x10000179, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 5 | 0x3cbc4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3cbc4c | (unique, 0xbc00, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000179, 8) | inferred |
| 7 | 0x3cbc50 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3cbc50 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cbd64, 1) |  | (ram, 0x3cbd64, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3cbc50 | (unique, 0x10000064, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 10 | 0x3cbc50 | (unique, 0x10000065, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 11 | 0x3cbc60 | (unique, 0x10000189, 8) = (unique, 0x10000181, 8) + (const, 0x8, 8) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | exact |
| 12 | 0x3cbc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3cbc60 | (unique, 0x10000181, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000181, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3cbc60 | (unique, 0xc200, 8) = cast((unique, 0x10000189, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8) | inferred |
| 15 | 0x3cbc64 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3cbc64 | if ((unique, 0x31600, 1)) goto (ram, 0x3cbd64, 1) |  | (ram, 0x3cbd64, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3cbc6c | (register, 0x4000, 4) = (ram, 0x32e3a0, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32e3a0, 8), (const, 0x1, 4) | inferred |
| 18 | 0x3cbc6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x3cbc7c | (unique, 0x10000199, 8) = (unique, 0x10000191, 8) + (const, 0x12, 8) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x12, 8) | exact |
| 20 | 0x3cbc7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x3cbc7c | (unique, 0x10000191, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000191, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3cbc7c | (unique, 0xbe00, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000199, 8) | inferred |
| 23 | 0x3cbc80 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 24 | 0x3cbc84 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x12, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x12, 8) | exact |
| 25 | 0x3cbc84 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 26 | 0x3cbc84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 27 | 0x3cbc84 | (unique, 0x100001a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a1, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x3cbc84 | (unique, 0xbe00, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a9, 8) | inferred |
| 29 | 0x3cbc88 | (unique, 0x100001b9, 8) = (unique, 0x100001b1, 8) + (const, 0x90, 8) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x90, 8) | exact |
| 30 | 0x3cbc88 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 31 | 0x3cbc88 | (unique, 0x100001b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3cbc88 | (register, 0x40b8, 8) = cast((unique, 0x100001b9, 8)) | (register, 0x40b8, 8) | (unique, 0x100001b9, 8) | inferred |
| 33 | 0x3cbc88 | (unique, 0x100001c1, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8) | inferred |
| 34 | 0x3cbc8c | (unique, 0x10000079, 1) = int_notequal((unique, 0x10000071, 8), (register, 0x40b8, 8)) | (unique, 0x10000079, 1) | (unique, 0x10000071, 8), (register, 0x40b8, 8) | inferred |
| 35 | 0x3cbc90 | if ((unique, 0x10000079, 1)) goto (ram, 0x3cbd5c, 1) |  | (ram, 0x3cbd5c, 1), (unique, 0x10000079, 1) | inferred |
| 36 | 0x3cbc90 | (unique, 0x10000071, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x10000071, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 37 | 0x3cbc90 | (unique, 0x1000007a, 4) = phi((register, 0x4000, 4), (unique, 0x10000119, 4)) | (unique, 0x1000007a, 4) | (register, 0x4000, 4), (unique, 0x10000119, 4) | inferred |
| 38 | 0x3cbc90 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 39 | 0x3cbc94 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3cbc94 | (unique, 0xc200, 8) = ptradd((unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3cbc98 | (unique, 0x100001c9, 8) = (register, 0x40c8, 8) + (const, 0x90, 8) | (unique, 0x100001c9, 8) | (register, 0x40c8, 8), (const, 0x90, 8) | exact |
| 42 | 0x3cbc98 | (unique, 0x100001d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 43 | 0x3cbc98 | (register, 0x40c8, 8) = cast((unique, 0x100001c9, 8)) | (register, 0x40c8, 8) | (unique, 0x100001c9, 8) | inferred |
| 44 | 0x3cbc98 | (register, 0x40d0, 8) = cast((unique, 0x100001d1, 8)) | (register, 0x40d0, 8) | (unique, 0x100001d1, 8) | inferred |
| 45 | 0x3cbc9c | (unique, 0x10000118, 1) = int_notequal((unique, 0x10000110, 8), (register, 0x40c8, 8)) | (unique, 0x10000118, 1) | (unique, 0x10000110, 8), (register, 0x40c8, 8) | inferred |
| 46 | 0x3cbca0 | if ((unique, 0x10000118, 1)) goto (ram, 0x3cbcb4, 1) |  | (ram, 0x3cbcb4, 1), (unique, 0x10000118, 1) | inferred |
| 47 | 0x3cbca0 | (unique, 0x10000110, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (unique, 0x10000110, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 48 | 0x3cbca0 | (unique, 0x10000119, 4) = phi((unique, 0x1000007a, 4), (unique, 0x5a100, 4)) | (unique, 0x10000119, 4) | (unique, 0x1000007a, 4), (unique, 0x5a100, 4) | inferred |
| 49 | 0x3cbca0 | (unique, 0x1000011d, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000011d, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x3cbca8 | (unique, 0x10000221, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000221, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 51 | 0x3cbca8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 52 | 0x3cbca8 | (register, 0x40d0, 8) = cast((unique, 0x10000221, 8)) | (register, 0x40d0, 8) | (unique, 0x10000221, 8) | inferred |
| 53 | 0x3cbcac | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x40c8, 8) | inferred |
| 54 | 0x3cbcb0 | if ((register, 0x108, 1)) goto (ram, 0x3cbd50, 1) |  | (ram, 0x3cbd50, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3cbcb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3cbcb4 | (register, 0x40d0, 8) = phi((unique, 0x10000110, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x10000110, 8), (register, 0x40d0, 8) | inferred |
| 57 | 0x3cbcb4 | (ram, 0x99a358, 8) = phi((unique, 0x1000011d, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000011d, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x3cbcb4 | (unique, 0xc200, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3cbcb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3cbcb8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cbca8, 1) |  | (ram, 0x3cbca8, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x3cbcc0 | (unique, 0x100001d9, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 62 | 0x3cbcc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x3cbcc0 | (unique, 0xbe00, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d9, 8) | inferred |
| 64 | 0x3cbcc4 | (unique, 0x100001e9, 8) = (unique, 0x100001e1, 8) + (const, 0x12, 8) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x12, 8) | exact |
| 65 | 0x3cbcc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x3cbcc4 | (unique, 0x100001e1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e1, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x3cbcc4 | (unique, 0xbe00, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e9, 8) | inferred |
| 68 | 0x3cbcc8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 69 | 0x3cbccc | if ((register, 0x108, 1)) goto (ram, 0x3cbca8, 1) |  | (ram, 0x3cbca8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3cbcd0 | (unique, 0x100001f1, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 71 | 0x3cbcd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x3cbcd0 | (unique, 0xbc00, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f1, 8) | inferred |
| 73 | 0x3cbcd4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000066, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 1) | inferred |
| 74 | 0x3cbcd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cbca8, 1) |  | (ram, 0x3cbca8, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x3cbcd4 | (unique, 0x10000066, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000066, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 76 | 0x3cbcd8 | (unique, 0x100001f9, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 77 | 0x3cbcd8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 78 | 0x3cbcd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 79 | 0x3cbcd8 | (unique, 0xbe00, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f9, 8) | inferred |
| 80 | 0x3cbcdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x3cbcdc | (unique, 0xc200, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3cbce0 | (unique, 0x10000201, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 83 | 0x3cbce0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3cbce0 | (unique, 0xc200, 8) = cast((unique, 0x10000201, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8) | inferred |
| 85 | 0x3cbce4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x3cbce4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 87 | 0x3cbcf0 | (register, 0x4000, 8) = (ram, 0x32c580, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c580, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x3cbcf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 89 | 0x3cbcf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 90 | 0x3cbcf8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3cbcf8 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3cbcfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 93 | 0x3cbcfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x3cbcfc | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3cbd00 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3cbd00 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 97 | 0x3cbd00 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3cbd00 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3cbd00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 100 | 0x3cbd00 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 101 | 0x3cbd04 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x3cbd04 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 103 | 0x3cbd04 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 104 | 0x3cbd04 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3cbd04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 106 | 0x3cbd04 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 107 | 0x3cbd08 | (unique, 0x10000209, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000209, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3cbd08 | (unique, 0xc200, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3cbd08 | (register, 0x4000, 8) = cast((unique, 0x10000209, 8)) | (register, 0x4000, 8) | (unique, 0x10000209, 8) | inferred |
| 110 | 0x3cbd0c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x3cbd10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x3cbd10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 113 | 0x3cbd14 | (register, 0x5040, 4) = float_sub((unique, 0x10000211, 4), (unique, 0x10000215, 4)) | (register, 0x5040, 4) | (unique, 0x10000211, 4), (unique, 0x10000215, 4) | inferred |
| 114 | 0x3cbd14 | (register, 0x5044, 4) = float_sub((unique, 0x10000219, 4), (unique, 0x1000021d, 4)) | (register, 0x5044, 4) | (unique, 0x10000219, 4), (unique, 0x1000021d, 4) | inferred |
| 115 | 0x3cbd14 | (unique, 0x10000211, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000211, 4) | (register, 0x5040, 4) | inferred |
| 116 | 0x3cbd14 | (unique, 0x10000215, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000215, 4) | (register, 0x5060, 4) | inferred |
| 117 | 0x3cbd14 | (unique, 0x10000219, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000219, 4) | (register, 0x5044, 4) | inferred |
| 118 | 0x3cbd14 | (unique, 0x1000021d, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000021d, 4) | (register, 0x5064, 4) | inferred |
| 119 | 0x3cbd18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x3cbd18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x3cbd1c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x3cbd1c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 123 | 0x3cbd20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x3cbd20 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x3cbd28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x3cbd2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 127 | 0x3cbd30 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x3cbd34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x3cbd38 | if ((register, 0x100, 1)) goto (ram, 0x3cbca8, 1) |  | (ram, 0x3cbca8, 1), (register, 0x100, 1) | inferred |
| 130 | 0x3cbd3c | (register, 0x4000, 4) = (ram, 0x324610, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324610, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x3cbd3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |
| 132 | 0x3cbd40 | (unique, 0x10000229, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000229, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 133 | 0x3cbd40 | (register, 0x40d0, 8) = cast((unique, 0x10000229, 8)) | (register, 0x40d0, 8) | (unique, 0x10000229, 8) | inferred |
| 134 | 0x3cbd44 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x10000119, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x10000119, 4) | inferred |
| 135 | 0x3cbd50 | (unique, 0x10000231, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000231, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 136 | 0x3cbd50 | (ram, 0x99a358, 8) = phi((unique, 0x1000011d, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000011d, 8), (ram, 0x99a358, 8) | inferred |
| 137 | 0x3cbd50 | (register, 0x40c0, 8) = cast((unique, 0x10000231, 8)) | (register, 0x40c0, 8) | (unique, 0x10000231, 8) | inferred |
| 138 | 0x3cbd64 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x3cbd68 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x1000007a, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x1000007a, 4) | inferred |
| 140 | 0x3cbd68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 141 | 0x3cbd7c | (ram, 0x319d00, 8)((register, 0x4000, 4)) |  | (ram, 0x319d00, 8), (register, 0x4000, 4) | inferred |
| 142 | 0x3cbd7c | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x3cbd7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 144 | 0x3cbd7c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbc2c\n0x3cbc50"]
    BB1["Block 1\n0x3cbc54\n0x3cbc64"]
    BB2["Block 2\n0x3cbd64\n0x3cbd64"]
    BB3["Block 3\n0x3cbc68\n0x3cbc90"]
    BB4["Block 4\n0x3cbc90\n0x3cbc90"]
    BB5["Block 5\n0x3cbc94\n0x3cbca0"]
    BB6["Block 6\n0x3cbca0\n0x3cbca0"]
    BB7["Block 7\n0x3cbcb4\n0x3cbcb8"]
    BB8["Block 8\n0x3cbcbc\n0x3cbccc"]
    BB9["Block 9\n0x3cbcd0\n0x3cbcd4"]
    BB10["Block 10\n0x3cbcd8\n0x3cbd38"]
    BB11["Block 11\n0x3cbca8\n0x3cbcb0"]
    BB12["Block 12\n0x3cbd3c\n0x3cbd4c"]
    BB13["Block 13\n0x3cbd50\n0x3cbd58"]
    BB14["Block 14\n0x3cbd68\n0x3cbd7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB7
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB6
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cbc2c | 0x3cbc50 | 0 | 2 |
| 1 | 0x3cbc54 | 0x3cbc64 | 1 | 2 |
| 2 | 0x3cbd64 | 0x3cbd64 | 2 | 1 |
| 3 | 0x3cbc68 | 0x3cbc90 | 1 | 1 |
| 4 | 0x3cbc90 | 0x3cbc90 | 2 | 2 |
| 5 | 0x3cbc94 | 0x3cbca0 | 1 | 1 |
| 6 | 0x3cbca0 | 0x3cbca0 | 2 | 2 |
| 7 | 0x3cbcb4 | 0x3cbcb8 | 2 | 2 |
| 8 | 0x3cbcbc | 0x3cbccc | 1 | 2 |
| 9 | 0x3cbcd0 | 0x3cbcd4 | 1 | 2 |
| 10 | 0x3cbcd8 | 0x3cbd38 | 1 | 2 |
| 11 | 0x3cbca8 | 0x3cbcb0 | 4 | 2 |
| 12 | 0x3cbd3c | 0x3cbd4c | 1 | 1 |
| 13 | 0x3cbd50 | 0x3cbd58 | 2 | 1 |
| 14 | 0x3cbd68 | 0x3cbd7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbc2c\n0x3cbc53"]
    BB1["Block 1\n0x3cbc54\n0x3cbc67"]
    BB2["Block 2\n0x3cbc68\n0x3cbc93"]
    BB3["Block 3\n0x3cbc94\n0x3cbca3"]
    BB4["Block 4\n0x3cbca4\n0x3cbca7"]
    BB5["Block 5\n0x3cbca8\n0x3cbcb3"]
    BB6["Block 6\n0x3cbcb4\n0x3cbcbb"]
    BB7["Block 7\n0x3cbcbc\n0x3cbccf"]
    BB8["Block 8\n0x3cbcd0\n0x3cbcd7"]
    BB9["Block 9\n0x3cbcd8\n0x3cbd3b"]
    BB10["Block 10\n0x3cbd3c\n0x3cbd4f"]
    BB11["Block 11\n0x3cbd50\n0x3cbd5b"]
    BB12["Block 12\n0x3cbd5c\n0x3cbd63"]
    BB13["Block 13\n0x3cbd64\n0x3cbd67"]
    BB14["Block 14\n0x3cbd68\n0x3cbd7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cbc2c | 0x3cbc53 | 10 |
| 1 | 0x3cbc54 | 0x3cbc67 | 5 |
| 2 | 0x3cbc68 | 0x3cbc93 | 11 |
| 3 | 0x3cbc94 | 0x3cbca3 | 4 |
| 4 | 0x3cbca4 | 0x3cbca7 | 1 |
| 5 | 0x3cbca8 | 0x3cbcb3 | 3 |
| 6 | 0x3cbcb4 | 0x3cbcbb | 2 |
| 7 | 0x3cbcbc | 0x3cbccf | 5 |
| 8 | 0x3cbcd0 | 0x3cbcd7 | 2 |
| 9 | 0x3cbcd8 | 0x3cbd3b | 25 |
| 10 | 0x3cbd3c | 0x3cbd4f | 5 |
| 11 | 0x3cbd50 | 0x3cbd5b | 3 |
| 12 | 0x3cbd5c | 0x3cbd63 | 2 |
| 13 | 0x3cbd64 | 0x3cbd67 | 1 |
| 14 | 0x3cbd68 | 0x3cbd7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 10 | 12 |
| 6 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e3a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32c580, 8) |
| call_arg | callee: (ram, 0x324610, 8) |
| call_arg | callee: (ram, 0x319d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLDefaultAllInOneAtomicLightingCB["_rxOpenGLDefaultAllInOneAtomicLightingCB"]
    _rwOpenGLLightsGlobalLightsEnable_callee["_rwOpenGLLightsGlobalLightsEnable"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB -->|"call"| _rwOpenGLLightsGlobalLightsEnable_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB -->|"call"| RwFrameGetLTM_callee
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB -->|"call"| RpAtomicGetWorldBoundingSphere_callee
    _rwOpenGLLightsLocalLightEnable_callee["_rwOpenGLLightsLocalLightEnable"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB -->|"call"| _rwOpenGLLightsLocalLightEnable_callee
    _rwOpenGLLightsEnable_callee["_rwOpenGLLightsEnable"]
    _rxOpenGLDefaultAllInOneAtomicLightingCB -->|"call"| _rwOpenGLLightsEnable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x32e3a0` | `0x3cbc6c` | No | Yes | _rwOpenGLLightsGlobalLightsEnable |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3cbce4` | No | Yes | RwFrameGetLTM |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` | `0x3cbcf0` | No | Yes | RpAtomicGetWorldBoundingSphere |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x324610` | `0x3cbd3c` | No | Yes | _rwOpenGLLightsLocalLightEnable |
| `_rwOpenGLLightsEnable` | `—` | `0x319d00` | `0x3cbd7c` | No | Yes | _rwOpenGLLightsEnable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951428` | — | — | DATA | No | Yes |
| `0x86b6d0` | — | — | INDIRECTION | No | Yes |
| `0x89a5c0` | — | — | DATA | No | Yes |
| `0x3cb810` | openglAtomicAllInOnePipelineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rxOpenGLDefaultAllInOneAtomicLightingCB | — | WRITE | Yes | Yes |
